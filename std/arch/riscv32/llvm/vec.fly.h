// fly-abi 6
namespace fly.llvm.vec

import fly.arch.riscv32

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
public float convert_bf16_f32(const riscv32.bfloat16_t a) nofail keeps
public int convert_i16_i32(const short a) nofail keeps
public int convert_i8_i32(const byte a) nofail keeps
public riscv32.bfloat16_t convert_f32_bf16(const float a) nofail keeps
public uint convert_i32_u32(const int a) nofail keeps
public uint convert_u16_u32(const ushort a) nofail keeps
public uint convert_u8_u32(const byte a) nofail keeps
