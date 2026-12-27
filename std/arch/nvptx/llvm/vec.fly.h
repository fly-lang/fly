// fly-abi 6
namespace fly.llvm.vec

import fly.arch.nvptx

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
public byte load_ptr1_i8(const pointer a) nofail keeps
public byte load_ptr1_u8(const pointer a) nofail keeps
public double atomic_fadd_f64(const pointer a, const double b) nofail keeps
public double convert_i32_f64(const int a) nofail keeps
public double convert_i64_f64(const long a) nofail keeps
public double convert_u32_f64(const uint a) nofail keeps
public double convert_u64_f64(const ulong a) nofail keeps
public double div_f64(const double a, const double b) nofail keeps
public double load4_double(const pointer a) nofail keeps
public double load_ptr1_f64(const pointer a) nofail keeps
public float atomic_fadd_f32(const pointer a, const float b) nofail keeps
public float convert_i32_f32(const int a) nofail keeps
public float convert_i64_f32(const long a) nofail keeps
public float convert_u32_f32(const uint a) nofail keeps
public float convert_u64_f32(const ulong a) nofail keeps
public float load4_float(const pointer a) nofail keeps
public float load_ptr1_f32(const pointer a) nofail keeps
public int atomic_add_i32(const pointer a, const int b) nofail keeps
public int atomic_and_i32(const pointer a, const int b) nofail keeps
public int atomic_cas_i32(const pointer a, const int b, const int c) nofail keeps
public int atomic_max_i32(const pointer a, const int b) nofail keeps
public int atomic_min_i32(const pointer a, const int b) nofail keeps
public int atomic_or_i32(const pointer a, const int b) nofail keeps
public int atomic_sub_i32(const pointer a, const int b) nofail keeps
public int atomic_xchg_i32(const pointer a, const int b) nofail keeps
public int atomic_xor_i32(const pointer a, const int b) nofail keeps
public int load4_int(const pointer a) nofail keeps
public int load_ptr1_i32(const pointer a) nofail keeps
public long atomic_add_i64(const pointer a, const long b) nofail keeps
public long atomic_and_i64(const pointer a, const long b) nofail keeps
public long atomic_cas_i64(const pointer a, const long b, const long c) nofail keeps
public long atomic_max_i64(const pointer a, const long b) nofail keeps
public long atomic_min_i64(const pointer a, const long b) nofail keeps
public long atomic_or_i64(const pointer a, const long b) nofail keeps
public long atomic_sub_i64(const pointer a, const long b) nofail keeps
public long atomic_xchg_i64(const pointer a, const long b) nofail keeps
public long atomic_xor_i64(const pointer a, const long b) nofail keeps
public long load_ptr1_i64(const pointer a) nofail keeps
public nvptx.char2 load_ptr1_v2i8(const pointer a) nofail keeps
public nvptx.char4 load_ptr1_v4i8(const pointer a) nofail keeps
public nvptx.double2 load_ptr1_v2f64(const pointer a) nofail keeps
public nvptx.float2 load_ptr1_v2f32(const pointer a) nofail keeps
public nvptx.float4 load_ptr1_v4f32(const pointer a) nofail keeps
public nvptx.half2 load4_v2f16(const pointer a) nofail keeps
public nvptx.int2 load_ptr1_v2i32(const pointer a) nofail keeps
public nvptx.int4 load_ptr1_v4i32(const pointer a) nofail keeps
public nvptx.long2 load_ptr1_v2i64(const pointer a) nofail keeps
public nvptx.short2 load_ptr1_v2i16(const pointer a) nofail keeps
public nvptx.short4 load_ptr1_v4i16(const pointer a) nofail keeps
public nvptx.uchar2 as_v2u8(const nvptx.char2 a) nofail keeps
public nvptx.uchar2 load_ptr1_v2u8(const pointer a) nofail keeps
public nvptx.uchar4 as_v4u8(const nvptx.char4 a) nofail keeps
public nvptx.uchar4 load_ptr1_v4u8(const pointer a) nofail keeps
public nvptx.uint2 as_v2u32(const nvptx.int2 a) nofail keeps
public nvptx.uint2 load_ptr1_v2u32(const pointer a) nofail keeps
public nvptx.uint4 as_v4u32(const nvptx.int4 a) nofail keeps
public nvptx.uint4 load_ptr1_v4u32(const pointer a) nofail keeps
public nvptx.ulong2 as_v2u64(const nvptx.long2 a) nofail keeps
public nvptx.ulong2 load_ptr1_v2u64(const pointer a) nofail keeps
public nvptx.ushort2 as_v2u16(const nvptx.short2 a) nofail keeps
public nvptx.ushort2 load_ptr1_v2u16(const pointer a) nofail keeps
public nvptx.ushort4 as_v4u16(const nvptx.short4 a) nofail keeps
public nvptx.ushort4 load_ptr1_v4u16(const pointer a) nofail keeps
public short atomic_cas_i16(const pointer a, const short b, const short c) nofail keeps
public short convert_u16_i16(const ushort a) nofail keeps
public short load_ptr1_i16(const pointer a) nofail keeps
public uint atomic_udec_wrap_i32(const pointer a, const uint b) nofail keeps
public uint atomic_uinc_wrap_i32(const pointer a, const uint b) nofail keeps
public uint atomic_umax_i32(const pointer a, const uint b) nofail keeps
public uint atomic_umin_i32(const pointer a, const uint b) nofail keeps
public uint convert_i32_u32(const int a) nofail keeps
public uint load_ptr1_u32(const pointer a) nofail keeps
public ulong atomic_umax_i64(const pointer a, const ulong b) nofail keeps
public ulong atomic_umin_i64(const pointer a, const ulong b) nofail keeps
public ulong convert_i64_u64(const long a) nofail keeps
public ulong load_ptr1_u64(const pointer a) nofail keeps
public ushort convert_i16_u16(const short a) nofail keeps
public ushort load_ptr1_u16(const pointer a) nofail keeps
public void store4_double(const pointer a, const double b) nofail keeps
public void store4_float(const pointer a, const float b) nofail keeps
public void store4_int(const pointer a, const int b) nofail keeps
public void store4_v2f16(const pointer a, const nvptx.half2 b) nofail keeps
