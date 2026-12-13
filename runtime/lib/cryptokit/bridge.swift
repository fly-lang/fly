// AES-256-GCM of CryptoKit as two C functions, for runtime/lib/cryptokit/aes_load.fly
// (fly-lang/fly#474). The one file of the runtime that is not written in Fly: Apple
// offers authenticated encryption to Swift only, and Fly calls C functions.
//
// It holds nothing else. The checks, the failures and the nonce are Fly's. Every
// buffer belongs to the caller: a key is 32 bytes, a nonce 12, a sealed text the
// encrypted one and the 16 bytes of the tag.
//
// ci/linux/build_cryptokit.sh compiles it. `@_cdecl` is the spelling every Swift 5
// and 6 knows; Swift 6.3 made it official as `@c` (SE-0495).

import CryptoKit
import Foundation

private let keySize = 32
private let nonceSize = 12
private let tagSize = 16

// An empty text may come without an address, and CryptoKit stops the program for a
// buffer that has none: it gets one that is never read.
private func bytes(_ p: UnsafeRawPointer?, _ n: Int) -> UnsafeRawBufferPointer {
    return UnsafeRawBufferPointer(start: p ?? UnsafeRawPointer(bitPattern: 16), count: n)
}

// 0 when it worked, 2 when CryptoKit failed.
@_cdecl("fly_cryptokit_seal")
public func flyCryptoKitSeal(_ key: UnsafeRawPointer, _ nonce: UnsafeRawPointer,
                             _ text: UnsafeRawPointer?, _ len: Int32,
                             _ aad: UnsafeRawPointer?, _ aadLen: Int32,
                             _ sealed: UnsafeMutableRawPointer) -> Int32 {
    do {
        let box = try AES.GCM.seal(bytes(text, Int(len)),
                                   using: SymmetricKey(data: bytes(key, keySize)),
                                   nonce: AES.GCM.Nonce(data: bytes(nonce, nonceSize)),
                                   authenticating: bytes(aad, Int(aadLen)))
        let n = Int(len)
        UnsafeMutableRawBufferPointer(start: sealed, count: n).copyBytes(from: box.ciphertext)
        UnsafeMutableRawBufferPointer(start: sealed + n, count: tagSize).copyBytes(from: box.tag)
        return 0
    } catch {
        return 2
    }
}

// 0 when it worked, 1 when the sealed text is refused, 2 when CryptoKit failed;
// nothing is written at `text` unless it worked.
@_cdecl("fly_cryptokit_open")
public func flyCryptoKitOpen(_ key: UnsafeRawPointer, _ nonce: UnsafeRawPointer,
                             _ sealed: UnsafeRawPointer, _ len: Int32,
                             _ aad: UnsafeRawPointer?, _ aadLen: Int32,
                             _ text: UnsafeMutableRawPointer) -> Int32 {
    do {
        let n = Int(len)
        let box = try AES.GCM.SealedBox(nonce: AES.GCM.Nonce(data: bytes(nonce, nonceSize)),
                                        ciphertext: bytes(sealed, n),
                                        tag: bytes(sealed + n, tagSize))
        let plain = try AES.GCM.open(box,
                                     using: SymmetricKey(data: bytes(key, keySize)),
                                     authenticating: bytes(aad, Int(aadLen)))
        UnsafeMutableRawBufferPointer(start: text, count: n).copyBytes(from: plain)
        return 0
    } catch CryptoKitError.authenticationFailure {
        return 1
    } catch {
        return 2
    }
}
