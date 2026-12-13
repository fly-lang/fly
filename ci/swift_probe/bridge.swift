// The Swift side of ci/linux/test_swift.sh (fly-lang/fly#471): AES-256-GCM of
// CryptoKit, which Apple offers to Swift only, exposed as two C functions.
//
// Every buffer belongs to the caller. A key is 32 bytes, a nonce 12, a tag 16.

import CryptoKit
import Foundation

private let keySize = 32
private let nonceSize = 12
private let tagSize = 16

// fly_probe_seal writes the encrypted text (textLen bytes) and the tag (16
// bytes) at out. 0 when it worked.
@_cdecl("fly_probe_seal")
public func flyProbeSeal(_ key: UnsafeRawPointer, _ nonce: UnsafeRawPointer,
                         _ text: UnsafeRawPointer, _ textLen: Int32,
                         _ aad: UnsafeRawPointer, _ aadLen: Int32,
                         _ out: UnsafeMutableRawPointer) -> Int32 {
    do {
        let box = try AES.GCM.seal(
            UnsafeRawBufferPointer(start: text, count: Int(textLen)),
            using: SymmetricKey(data: UnsafeRawBufferPointer(start: key, count: keySize)),
            nonce: AES.GCM.Nonce(data: UnsafeRawBufferPointer(start: nonce, count: nonceSize)),
            authenticating: UnsafeRawBufferPointer(start: aad, count: Int(aadLen)))
        let room = UnsafeMutableRawBufferPointer(start: out, count: Int(textLen) + tagSize)
        room.copyBytes(from: box.ciphertext)
        UnsafeMutableRawBufferPointer(rebasing: room[Int(textLen)...]).copyBytes(from: box.tag)
        return 0
    } catch {
        return 2
    }
}

// fly_probe_open reads what fly_probe_seal wrote and writes the text (textLen
// bytes) at out. 0 when it worked, 1 when the message is not authentic: nothing
// is written then.
@_cdecl("fly_probe_open")
public func flyProbeOpen(_ key: UnsafeRawPointer, _ nonce: UnsafeRawPointer,
                         _ sealed: UnsafeRawPointer, _ textLen: Int32,
                         _ aad: UnsafeRawPointer, _ aadLen: Int32,
                         _ out: UnsafeMutableRawPointer) -> Int32 {
    do {
        let box = try AES.GCM.SealedBox(
            nonce: AES.GCM.Nonce(data: UnsafeRawBufferPointer(start: nonce, count: nonceSize)),
            ciphertext: UnsafeRawBufferPointer(start: sealed, count: Int(textLen)),
            tag: UnsafeRawBufferPointer(start: sealed + Int(textLen), count: tagSize))
        let text = try AES.GCM.open(
            box,
            using: SymmetricKey(data: UnsafeRawBufferPointer(start: key, count: keySize)),
            authenticating: UnsafeRawBufferPointer(start: aad, count: Int(aadLen)))
        UnsafeMutableRawBufferPointer(start: out, count: Int(textLen)).copyBytes(from: text)
        return 0
    } catch CryptoKitError.authenticationFailure {
        return 1
    } catch {
        return 2
    }
}
