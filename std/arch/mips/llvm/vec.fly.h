// fly-abi 6
namespace fly.llvm.vec

import fly.arch.mips

public void fixed(const int a) nofail keeps
public void fixed(const int a, const string b) nofail keeps
public void fixed(const uint a) nofail keeps
public void fixed(const uint a, const string b) nofail keeps
public void fixed(const long a) nofail keeps
public void fixed(const long a, const string b) nofail keeps
public void fixed(const ulong a) nofail keeps
public void fixed(const ulong a, const string b) nofail keeps
public void fixed(const byte a) nofail keeps
public void fixed(const byte a, const string b) nofail keeps
public void fixed(const string a) nofail keeps
public void fixed(const string a, const string b) nofail keeps
public void fixed(const bool a) nofail keeps
public void fixed(const bool a, const string b) nofail keeps
public mips.v16u8 as_v16u8(const mips.v16i8 a) nofail keeps
public mips.v2u64 as_v2u64(const mips.v2i64 a) nofail keeps
public mips.v2u64 as_v2u64(const mips.v4i32 a) nofail keeps
public mips.v4u32 as_v4u32(const mips.v4i32 a) nofail keeps
public mips.v4u32 as_v4u32(const mips.v8i16 a) nofail keeps
public mips.v8u16 as_v8u16(const mips.v8i16 a) nofail keeps
