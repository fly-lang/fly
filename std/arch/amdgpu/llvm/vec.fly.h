// fly-abi 6
namespace fly.llvm.vec

import fly.arch.amdgpu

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
public amdgpu.bfloat16_t bits_i16_bf16(const short a) nofail keeps
public amdgpu.bfloat2 as_v2bf16(const amdgpu.short2 a) nofail keeps
public amdgpu.bfloat2 atomic_fadd_agent_monotonic_v2bf16(const pointer a, const amdgpu.bfloat2 b) nofail keeps
public amdgpu.bfloat2 atomic_fadd_ptr1_agent_monotonic_v2bf16(const pointer a, const amdgpu.bfloat2 b) nofail keeps
public amdgpu.bfloat2 atomic_fadd_ptr3_agent_monotonic_v2bf16(const pointer a, const amdgpu.bfloat2 b) nofail keeps
public amdgpu.float3 shuffle_v4f32_v3f32(const amdgpu.float4 a, const amdgpu.float4 b, const int[] c) nofail keeps
public amdgpu.half2 atomic_fadd_agent_monotonic_v2f16(const pointer a, const amdgpu.half2 b) nofail keeps
public amdgpu.half2 atomic_fadd_ptr1_agent_monotonic_v2f16(const pointer a, const amdgpu.half2 b) nofail keeps
public amdgpu.half2 atomic_fadd_ptr3_agent_monotonic_v2f16(const pointer a, const amdgpu.half2 b) nofail keeps
public amdgpu.half_v3f16 shuffle_v4f16_v3f16(const amdgpu.half4 a, const amdgpu.half4 b, const int[] c) nofail keeps
public amdgpu.int8 load32_v8i32(const pointer a) nofail keeps
public amdgpu.short2 as_v2i16(const amdgpu.bfloat2 a) nofail keeps
public amdgpu.uint2 as_v2u32(const amdgpu.int2 a) nofail keeps
public amdgpu.uint2 set_v2u32(const uint a, const uint b) nofail keeps
public amdgpu.uint3 as_v3u32(const amdgpu.int3 a) nofail keeps
public amdgpu.uint4 as_v4u32(const amdgpu.int4 a) nofail keeps
public amdgpu.ulong2 set_v2u64(const ulong a, const ulong b) nofail keeps
public amdgpu.ushort2 as_v2u16(const amdgpu.short2 a) nofail keeps
public double atomic_fadd_agent_monotonic_f64(const pointer a, const double b) nofail keeps
public double atomic_fadd_ptr1_agent_monotonic_f64(const pointer a, const double b) nofail keeps
public double atomic_fadd_ptr3_agent_monotonic_f64(const pointer a, const double b) nofail keeps
public double atomic_fmax_agent_monotonic_f64(const pointer a, const double b) nofail keeps
public double atomic_fmax_ptr1_agent_monotonic_f64(const pointer a, const double b) nofail keeps
public double atomic_fmin_agent_monotonic_f64(const pointer a, const double b) nofail keeps
public double atomic_fmin_ptr1_agent_monotonic_f64(const pointer a, const double b) nofail keeps
public float atomic_fadd_agent_monotonic_f32(const pointer a, const float b) nofail keeps
public float atomic_fadd_ptr1_agent_monotonic_f32(const pointer a, const float b) nofail keeps
public float atomic_fadd_ptr3_agent_monotonic_f32(const pointer a, const float b) nofail keeps
public int undefined_int() nofail keeps
public short bits_bf16_i16(const amdgpu.bfloat16_t a) nofail keeps
public short convert_i32_i16(const int a) nofail keeps
public uint convert_i32_u32(const int a) nofail keeps
public uint convert_u64_u32(const ulong a) nofail keeps
public uint load_ptr4_u32(const pointer a) nofail keeps
public ulong convert_i64_u64(const long a) nofail keeps
public ulong convert_u32_u64(const uint a) nofail keeps
public ulong shr_n_u64(const ulong a, const int b) nofail keeps
public ushort convert_i16_u16(const short a) nofail keeps
public ushort load_ptr4_u16(const pointer a) nofail keeps
public void store16_v3f32(const pointer a, const amdgpu.float3 b) nofail keeps
public void store_byte(const pointer a, const byte b) nofail keeps
