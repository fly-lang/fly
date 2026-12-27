// fly-abi 6
namespace fly.llvm.vec

import fly.arch.riscv64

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
public float convert_bf16_f32(const riscv64.bfloat16_t a) nofail keeps
public riscv64.bfloat16_t convert_f32_bf16(const float a) nofail keeps
public uint convert_i32_u32(const int a) nofail keeps
public uint convert_u64_u32(const ulong a) nofail keeps
public ulong convert_i64_u64(const long a) nofail keeps
public ulong convert_u32_u64(const uint a) nofail keeps
