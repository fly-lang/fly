// fly-abi 6
namespace fly.llvm.vec

import fly.arch.x86

public void fixed(const int a) nofail keeps
public void fixed(const int a, const string b) nofail keeps
public void fixed(const uint a) nofail keeps
public void fixed(const uint a, const string b) nofail keeps
public void fixed(const long a) nofail keeps
public void fixed(const long a, const string b) nofail keeps
public void fixed(const ulong a) nofail keeps
public void fixed(const ulong a, const string b) nofail keeps
public void fixed(const string a) nofail keeps
public void fixed(const string a, const string b) nofail keeps
public x86.__m256i abs_v16i16(const x86.__m256i a) nofail keeps
public x86.__m512i abs_v16i32(const x86.__m512i a) nofail keeps
public x86.__m128i abs_v16i8(const x86.__m128i a) nofail keeps
public x86.__m64 abs_v2i32(const x86.__m64 a) nofail keeps
public x86.__m128i abs_v2i64(const x86.__m128i a) nofail keeps
public x86.__m512i abs_v32i16(const x86.__m512i a) nofail keeps
public x86.__m256i abs_v32i8(const x86.__m256i a) nofail keeps
public x86.__m64 abs_v4i16(const x86.__m64 a) nofail keeps
public x86.__m128i abs_v4i32(const x86.__m128i a) nofail keeps
public x86.__m256i abs_v4i64(const x86.__m256i a) nofail keeps
public x86.__m512i abs_v64i8(const x86.__m512i a) nofail keeps
public x86.__m128i abs_v8i16(const x86.__m128i a) nofail keeps
public x86.__m256i abs_v8i32(const x86.__m256i a) nofail keeps
public x86.__m512i abs_v8i64(const x86.__m512i a) nofail keeps
public x86.__m64 abs_v8i8(const x86.__m64 a) nofail keeps
public short addAll_v16i16(const x86.__m256i a) nofail keeps
public int addAll_v16i32(const x86.__m512i a) nofail keeps
public byte addAll_v16i8(const x86.__m128i a) nofail keeps
public byte addAll_v32i8(const x86.__m256i a) nofail keeps
public short addAll_v8i16(const x86.__m128i a) nofail keeps
public long addAll_v8i64(const x86.__m512i a) nofail keeps
public short add_f16(const short a, const short b) nofail keeps
public x86.__m256i add_sat_v16i16(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m128i add_sat_v16i8(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i add_sat_v16u16(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m128i add_sat_v16u8(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m512i add_sat_v32i16(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m256i add_sat_v32i8(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m512i add_sat_v32u16(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m256i add_sat_v32u8(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m64 add_sat_v4i16(const x86.__m64 a, const x86.__m64 b) nofail keeps
public x86.__m64 add_sat_v4u16(const x86.__m64 a, const x86.__m64 b) nofail keeps
public x86.__m512i add_sat_v64i8(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m512i add_sat_v64u8(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m128i add_sat_v8i16(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m64 add_sat_v8i8(const x86.__m64 a, const x86.__m64 b) nofail keeps
public x86.__m128i add_sat_v8u16(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m64 add_sat_v8u8(const x86.__m64 a, const x86.__m64 b) nofail keeps
public uint add_u32(const uint a, const uint b) nofail keeps
public ulong add_u64(const ulong a, const ulong b) nofail keeps
public x86.__m256bh add_v16bf16(const x86.__m256bh a, const x86.__m256bh b) nofail keeps
public x86.__m256h add_v16f16(const x86.__m256h a, const x86.__m256h b) nofail keeps
public x86.__m512 add_v16f32(const x86.__m512 a, const x86.__m512 b) nofail keeps
public x86.__m256i add_v16u16(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m512i add_v16u32(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m128i add_v16u8(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m128d add_v2f64(const x86.__m128d a, const x86.__m128d b) nofail keeps
public x86.__m64 add_v2u32(const x86.__m64 a, const x86.__m64 b) nofail keeps
public x86.__m128i add_v2u64(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m512bh add_v32bf16(const x86.__m512bh a, const x86.__m512bh b) nofail keeps
public x86.__m512h add_v32f16(const x86.__m512h a, const x86.__m512h b) nofail keeps
public x86.__m512i add_v32u16(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m256i add_v32u8(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m128 add_v4f32(const x86.__m128 a, const x86.__m128 b) nofail keeps
public x86.__m256d add_v4f64(const x86.__m256d a, const x86.__m256d b) nofail keeps
public x86.__m64 add_v4u16(const x86.__m64 a, const x86.__m64 b) nofail keeps
public x86.__m128i add_v4u32(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i add_v4u64(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m512i add_v64u8(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m128bh add_v8bf16(const x86.__m128bh a, const x86.__m128bh b) nofail keeps
public x86.__m128h add_v8f16(const x86.__m128h a, const x86.__m128h b) nofail keeps
public x86.__m256 add_v8f32(const x86.__m256 a, const x86.__m256 b) nofail keeps
public x86.__m512d add_v8f64(const x86.__m512d a, const x86.__m512d b) nofail keeps
public x86.__m128i add_v8u16(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i add_v8u32(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m512i add_v8u64(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m64 add_v8u8(const x86.__m64 a, const x86.__m64 b) nofail keeps
public short andAll_v16i16(const x86.__m256i a) nofail keeps
public int andAll_v16i32(const x86.__m512i a) nofail keeps
public byte andAll_v16i8(const x86.__m128i a) nofail keeps
public byte andAll_v32i8(const x86.__m256i a) nofail keeps
public short andAll_v8i16(const x86.__m128i a) nofail keeps
public long andAll_v8i64(const x86.__m512i a) nofail keeps
public uint and_u32(const uint a, const uint b) nofail keeps
public x86.__m512i and_v16u32(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m64 and_v1u64(const x86.__m64 a, const x86.__m64 b) nofail keeps
public x86.__m128i and_v2u64(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m128i and_v4u32(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i and_v4u64(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m256i and_v8u32(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m512i and_v8u64(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m128 as_m128(const x86.__m128d a) nofail keeps
public x86.__m128 as_m128(const x86.__m128i a) nofail keeps
public x86.__m128 as_m128(const x86.__m128h a) nofail keeps
public x86.__m128 as_m128(const x86.__m128bh a) nofail keeps
public x86.__m128bh as_m128bh(const x86.__m128 a) nofail keeps
public x86.__m128bh as_m128bh(const x86.__m128d a) nofail keeps
public x86.__m128bh as_m128bh(const x86.__m128i a) nofail keeps
public x86.__m128bh as_m128bh(const x86.__m128h a) nofail keeps
public x86.__m128d as_m128d(const x86.__m128 a) nofail keeps
public x86.__m128d as_m128d(const x86.__m128i a) nofail keeps
public x86.__m128d as_m128d(const x86.__m128h a) nofail keeps
public x86.__m128d as_m128d(const x86.__m128bh a) nofail keeps
public x86.__m128h as_m128h(const x86.__m128 a) nofail keeps
public x86.__m128h as_m128h(const x86.__m128d a) nofail keeps
public x86.__m128h as_m128h(const x86.__m128i a) nofail keeps
public x86.__m128h as_m128h(const x86.__m128bh a) nofail keeps
public x86.__m128i as_m128i(const x86.__m128 a) nofail keeps
public x86.__m128i as_m128i(const x86.__m128d a) nofail keeps
public x86.__m128i as_m128i(const x86.__m128h a) nofail keeps
public x86.__m128i as_m128i(const x86.__m128bh a) nofail keeps
public x86.__m256 as_m256(const x86.__m256d a) nofail keeps
public x86.__m256 as_m256(const x86.__m256i a) nofail keeps
public x86.__m256 as_m256(const x86.__m256h a) nofail keeps
public x86.__m256 as_m256(const x86.__m256bh a) nofail keeps
public x86.__m256bh as_m256bh(const x86.__m256 a) nofail keeps
public x86.__m256bh as_m256bh(const x86.__m256d a) nofail keeps
public x86.__m256bh as_m256bh(const x86.__m256i a) nofail keeps
public x86.__m256bh as_m256bh(const x86.__m256h a) nofail keeps
public x86.__m256d as_m256d(const x86.__m256 a) nofail keeps
public x86.__m256d as_m256d(const x86.__m256i a) nofail keeps
public x86.__m256d as_m256d(const x86.__m256h a) nofail keeps
public x86.__m256d as_m256d(const x86.__m256bh a) nofail keeps
public x86.__m256h as_m256h(const x86.__m256 a) nofail keeps
public x86.__m256h as_m256h(const x86.__m256d a) nofail keeps
public x86.__m256h as_m256h(const x86.__m256i a) nofail keeps
public x86.__m256h as_m256h(const x86.__m256bh a) nofail keeps
public x86.__m256i as_m256i(const x86.__m256 a) nofail keeps
public x86.__m256i as_m256i(const x86.__m256d a) nofail keeps
public x86.__m256i as_m256i(const x86.__m256h a) nofail keeps
public x86.__m256i as_m256i(const x86.__m256bh a) nofail keeps
public x86.__m512 as_m512(const x86.__m512d a) nofail keeps
public x86.__m512 as_m512(const x86.__m512i a) nofail keeps
public x86.__m512 as_m512(const x86.__m512h a) nofail keeps
public x86.__m512 as_m512(const x86.__m512bh a) nofail keeps
public x86.__m512bh as_m512bh(const x86.__m512 a) nofail keeps
public x86.__m512bh as_m512bh(const x86.__m512d a) nofail keeps
public x86.__m512bh as_m512bh(const x86.__m512i a) nofail keeps
public x86.__m512bh as_m512bh(const x86.__m512h a) nofail keeps
public x86.__m512d as_m512d(const x86.__m512 a) nofail keeps
public x86.__m512d as_m512d(const x86.__m512i a) nofail keeps
public x86.__m512d as_m512d(const x86.__m512h a) nofail keeps
public x86.__m512d as_m512d(const x86.__m512bh a) nofail keeps
public x86.__m512h as_m512h(const x86.__m512 a) nofail keeps
public x86.__m512h as_m512h(const x86.__m512d a) nofail keeps
public x86.__m512h as_m512h(const x86.__m512i a) nofail keeps
public x86.__m512h as_m512h(const x86.__m512bh a) nofail keeps
public x86.__m512i as_m512i(const x86.__m512 a) nofail keeps
public x86.__m512i as_m512i(const x86.__m512d a) nofail keeps
public x86.__m512i as_m512i(const x86.__m512h a) nofail keeps
public x86.__m512i as_m512i(const x86.__m512bh a) nofail keeps
public int bits_f32_i32(const float a) nofail keeps
public uint bits_f32_u32(const float a) nofail keeps
public ulong bits_f64_u64(const double a) nofail keeps
public float bits_i32_f32(const int a) nofail keeps
public double bits_i64_f64(const long a) nofail keeps
public float bits_u32_f32(const uint a) nofail keeps
public double bits_u64_f64(const ulong a) nofail keeps
public ushort bswap_u16(const ushort a) nofail keeps
public uint bswap_u32(const uint a) nofail keeps
public ulong bswap_u64(const ulong a) nofail keeps
public uint clz_u32(const uint a) nofail keeps
public ulong clz_u64(const ulong a) nofail keeps
public x86.__m512i clzg_v16i32(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m128i clzg_v2i64(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m128i clzg_v4i32(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i clzg_v4i64(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m256i clzg_v8i32(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m512i clzg_v8i64(const x86.__m512i a, const x86.__m512i b) nofail keeps
public float convert_bf16_f32(const short a) nofail keeps
public float convert_f16_f32(const short a) nofail keeps
public ushort convert_i16_u16(const short a) nofail keeps
public short convert_i32_f16(const int a) nofail keeps
public float convert_i32_f32(const int a) nofail keeps
public double convert_i32_f64(const int a) nofail keeps
public short convert_i32_i16(const int a) nofail keeps
public byte convert_i32_i8(const int a) nofail keeps
public ushort convert_i32_u16(const int a) nofail keeps
public uint convert_i32_u32(const int a) nofail keeps
public ulong convert_i32_u64(const int a) nofail keeps
public byte convert_i32_u8(const int a) nofail keeps
public short convert_i64_f16(const long a) nofail keeps
public float convert_i64_f32(const long a) nofail keeps
public double convert_i64_f64(const long a) nofail keeps
public int convert_i64_i32(const long a) nofail keeps
public ulong convert_i64_u64(const long a) nofail keeps
public short convert_u16_i16(const ushort a) nofail keeps
public byte convert_u16_i8(const ushort a) nofail keeps
public byte convert_u16_u8(const ushort a) nofail keeps
public short convert_u32_f16(const uint a) nofail keeps
public float convert_u32_f32(const uint a) nofail keeps
public double convert_u32_f64(const uint a) nofail keeps
public int convert_u32_i32(const uint a) nofail keeps
public ushort convert_u32_u16(const uint a) nofail keeps
public byte convert_u32_u8(const uint a) nofail keeps
public short convert_u64_f16(const ulong a) nofail keeps
public float convert_u64_f32(const ulong a) nofail keeps
public double convert_u64_f64(const ulong a) nofail keeps
public int convert_u64_i32(const ulong a) nofail keeps
public long convert_u64_i64(const ulong a) nofail keeps
public uint convert_u64_u32(const ulong a) nofail keeps
public x86.__m512 convert_v16bf16_v16f32(const x86.__m256bh a) nofail keeps
public x86.__m256h convert_v16i16_v16f16(const x86.__m256i a) nofail keeps
public x86.__m512i convert_v16i16_v16i32(const x86.__m256i a) nofail keeps
public x86.__m128i convert_v16i16_v16i8(const x86.__m256i a) nofail keeps
public x86.__m512 convert_v16i32_v16f32(const x86.__m512i a) nofail keeps
public x86.__m256i convert_v16i8_v16i16(const x86.__m128i a) nofail keeps
public x86.__m512i convert_v16i8_v16i32(const x86.__m128i a) nofail keeps
public x86.__m256h convert_v16u16_v16f16(const x86.__m256i a) nofail keeps
public x86.__m512i convert_v16u16_v16i32(const x86.__m256i a) nofail keeps
public x86.__m512 convert_v16u32_v16f32(const x86.__m512i a) nofail keeps
public x86.__m256i convert_v16u8_v16i16(const x86.__m128i a) nofail keeps
public x86.__m512i convert_v16u8_v16i32(const x86.__m128i a) nofail keeps
public x86.__m128d convert_v2f32_v2f64(const x86.__m64 a) nofail keeps
public x86.__m128i convert_v2i16_v2i64(const x86.__m64 a) nofail keeps
public x86.__m128d convert_v2i32_v2f64(const x86.__m64 a) nofail keeps
public x86.__m128i convert_v2i32_v2i64(const x86.__m64 a) nofail keeps
public x86.__m128d convert_v2i64_v2f64(const x86.__m128i a) nofail keeps
public x86.__m64 convert_v2i64_v2i16(const x86.__m128i a) nofail keeps
public x86.__m64 convert_v2i64_v2i32(const x86.__m128i a) nofail keeps
public x86.__m64 convert_v2i64_v2i8(const x86.__m128i a) nofail keeps
public x86.__m128i convert_v2i8_v2i64(const x86.__m64 a) nofail keeps
public x86.__m128i convert_v2u16_v2i64(const x86.__m64 a) nofail keeps
public x86.__m128d convert_v2u32_v2f64(const x86.__m64 a) nofail keeps
public x86.__m128i convert_v2u32_v2i64(const x86.__m64 a) nofail keeps
public x86.__m128d convert_v2u64_v2f64(const x86.__m128i a) nofail keeps
public x86.__m128i convert_v2u8_v2i64(const x86.__m64 a) nofail keeps
public x86.__m512i convert_v32i8_v32i16(const x86.__m256i a) nofail keeps
public x86.__m512i convert_v32u8_v32i16(const x86.__m256i a) nofail keeps
public x86.__m128 convert_v4f16_v4f32(const x86.__m64 a) nofail keeps
public x86.__m256d convert_v4f32_v4f64(const x86.__m128 a) nofail keeps
public x86.__m128 convert_v4i16_v4f32(const x86.__m64 a) nofail keeps
public x86.__m128i convert_v4i16_v4i32(const x86.__m64 a) nofail keeps
public x86.__m256i convert_v4i16_v4i64(const x86.__m64 a) nofail keeps
public x86.__m128 convert_v4i32_v4f32(const x86.__m128i a) nofail keeps
public x86.__m256d convert_v4i32_v4f64(const x86.__m128i a) nofail keeps
public x86.__m64 convert_v4i32_v4i16(const x86.__m128i a) nofail keeps
public x86.__m256i convert_v4i32_v4i64(const x86.__m128i a) nofail keeps
public x86.__m64 convert_v4i32_v4i8(const x86.__m128i a) nofail keeps
public x86.__m128 convert_v4i64_v4f32(const x86.__m256i a) nofail keeps
public x86.__m256d convert_v4i64_v4f64(const x86.__m256i a) nofail keeps
public x86.__m64 convert_v4i64_v4i16(const x86.__m256i a) nofail keeps
public x86.__m128i convert_v4i64_v4i32(const x86.__m256i a) nofail keeps
public x86.__m64 convert_v4i64_v4i8(const x86.__m256i a) nofail keeps
public x86.__m128 convert_v4i8_v4f32(const x86.__m64 a) nofail keeps
public x86.__m128i convert_v4i8_v4i32(const x86.__m64 a) nofail keeps
public x86.__m256i convert_v4i8_v4i64(const x86.__m64 a) nofail keeps
public x86.__m128 convert_v4u16_v4f32(const x86.__m64 a) nofail keeps
public x86.__m128i convert_v4u16_v4i32(const x86.__m64 a) nofail keeps
public x86.__m256i convert_v4u16_v4i64(const x86.__m64 a) nofail keeps
public x86.__m128 convert_v4u32_v4f32(const x86.__m128i a) nofail keeps
public x86.__m256d convert_v4u32_v4f64(const x86.__m128i a) nofail keeps
public x86.__m256i convert_v4u32_v4i64(const x86.__m128i a) nofail keeps
public x86.__m128 convert_v4u64_v4f32(const x86.__m256i a) nofail keeps
public x86.__m256d convert_v4u64_v4f64(const x86.__m256i a) nofail keeps
public x86.__m128 convert_v4u8_v4f32(const x86.__m64 a) nofail keeps
public x86.__m128i convert_v4u8_v4i32(const x86.__m64 a) nofail keeps
public x86.__m256i convert_v4u8_v4i64(const x86.__m64 a) nofail keeps
public x86.__m256 convert_v8bf16_v8f32(const x86.__m128bh a) nofail keeps
public x86.__m256 convert_v8f16_v8f32(const x86.__m128i a) nofail keeps
public x86.__m512d convert_v8f32_v8f64(const x86.__m256 a) nofail keeps
public x86.__m128h convert_v8i16_v8f16(const x86.__m128i a) nofail keeps
public x86.__m256i convert_v8i16_v8i32(const x86.__m128i a) nofail keeps
public x86.__m512i convert_v8i16_v8i64(const x86.__m128i a) nofail keeps
public x86.__m64 convert_v8i16_v8i8(const x86.__m128i a) nofail keeps
public x86.__m128h convert_v8i32_v8f16(const x86.__m256i a) nofail keeps
public x86.__m256 convert_v8i32_v8f32(const x86.__m256i a) nofail keeps
public x86.__m512d convert_v8i32_v8f64(const x86.__m256i a) nofail keeps
public x86.__m128i convert_v8i32_v8i16(const x86.__m256i a) nofail keeps
public x86.__m512i convert_v8i32_v8i64(const x86.__m256i a) nofail keeps
public x86.__m64 convert_v8i32_v8i8(const x86.__m256i a) nofail keeps
public x86.__m512d convert_v8i64_v8f64(const x86.__m512i a) nofail keeps
public x86.__m128i convert_v8i8_v8i16(const x86.__m64 a) nofail keeps
public x86.__m256i convert_v8i8_v8i32(const x86.__m64 a) nofail keeps
public x86.__m512i convert_v8i8_v8i64(const x86.__m64 a) nofail keeps
public x86.__m128h convert_v8u16_v8f16(const x86.__m128i a) nofail keeps
public x86.__m256i convert_v8u16_v8i32(const x86.__m128i a) nofail keeps
public x86.__m512i convert_v8u16_v8i64(const x86.__m128i a) nofail keeps
public x86.__m128h convert_v8u32_v8f16(const x86.__m256i a) nofail keeps
public x86.__m256 convert_v8u32_v8f32(const x86.__m256i a) nofail keeps
public x86.__m512d convert_v8u32_v8f64(const x86.__m256i a) nofail keeps
public x86.__m512i convert_v8u32_v8i64(const x86.__m256i a) nofail keeps
public x86.__m512d convert_v8u64_v8f64(const x86.__m512i a) nofail keeps
public x86.__m128i convert_v8u8_v8i16(const x86.__m64 a) nofail keeps
public x86.__m256i convert_v8u8_v8i32(const x86.__m64 a) nofail keeps
public x86.__m512i convert_v8u8_v8i64(const x86.__m64 a) nofail keeps
public uint ctz_u32(const uint a) nofail keeps
public ulong ctz_u64(const ulong a) nofail keeps
public short div_f16(const short a, const short b) nofail keeps
public x86.__m256bh div_v16bf16(const x86.__m256bh a, const x86.__m256bh b) nofail keeps
public x86.__m256h div_v16f16(const x86.__m256h a, const x86.__m256h b) nofail keeps
public x86.__m512 div_v16f32(const x86.__m512 a, const x86.__m512 b) nofail keeps
public x86.__m128d div_v2f64(const x86.__m128d a, const x86.__m128d b) nofail keeps
public x86.__m512bh div_v32bf16(const x86.__m512bh a, const x86.__m512bh b) nofail keeps
public x86.__m512h div_v32f16(const x86.__m512h a, const x86.__m512h b) nofail keeps
public x86.__m128 div_v4f32(const x86.__m128 a, const x86.__m128 b) nofail keeps
public x86.__m256d div_v4f64(const x86.__m256d a, const x86.__m256d b) nofail keeps
public x86.__m128bh div_v8bf16(const x86.__m128bh a, const x86.__m128bh b) nofail keeps
public x86.__m128h div_v8f16(const x86.__m128h a, const x86.__m128h b) nofail keeps
public x86.__m256 div_v8f32(const x86.__m256 a, const x86.__m256 b) nofail keeps
public x86.__m512d div_v8f64(const x86.__m512d a, const x86.__m512d b) nofail keeps
public x86.__m256i eq_v16i16(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m128i eq_v16i8(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m64 eq_v2i32(const x86.__m64 a, const x86.__m64 b) nofail keeps
public x86.__m128i eq_v2i64(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i eq_v32i8(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m64 eq_v4i16(const x86.__m64 a, const x86.__m64 b) nofail keeps
public x86.__m128i eq_v4i32(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i eq_v4i64(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m128i eq_v8i16(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i eq_v8i32(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m64 eq_v8i8(const x86.__m64 a, const x86.__m64 b) nofail keeps
public x86.__m256bh every_v16bf16(const short a) nofail keeps
public x86.__m256h every_v16f16(const short a) nofail keeps
public x86.__m512bh every_v32bf16(const short a) nofail keeps
public x86.__m512h every_v32f16(const short a) nofail keeps
public x86.__m128bh every_v8bf16(const short a) nofail keeps
public x86.__m128h every_v8f16(const short a) nofail keeps
public double fma_double(const double a, const double b, const double c) nofail keeps
public float fma_float(const float a, const float b, const float c) nofail keeps
public x86.__m256bh fma_v16bf16(const x86.__m256bh a, const x86.__m256bh b, const x86.__m256bh c) nofail keeps
public x86.__m256h fma_v16f16(const x86.__m256h a, const x86.__m256h b, const x86.__m256h c) nofail keeps
public x86.__m512 fma_v16f32(const x86.__m512 a, const x86.__m512 b, const x86.__m512 c) nofail keeps
public x86.__m128d fma_v2f64(const x86.__m128d a, const x86.__m128d b, const x86.__m128d c) nofail keeps
public x86.__m512bh fma_v32bf16(const x86.__m512bh a, const x86.__m512bh b, const x86.__m512bh c) nofail keeps
public x86.__m128 fma_v4f32(const x86.__m128 a, const x86.__m128 b, const x86.__m128 c) nofail keeps
public x86.__m256d fma_v4f64(const x86.__m256d a, const x86.__m256d b, const x86.__m256d c) nofail keeps
public x86.__m128bh fma_v8bf16(const x86.__m128bh a, const x86.__m128bh b, const x86.__m128bh c) nofail keeps
public x86.__m128h fma_v8f16(const x86.__m128h a, const x86.__m128h b, const x86.__m128h c) nofail keeps
public x86.__m256 fma_v8f32(const x86.__m256 a, const x86.__m256 b, const x86.__m256 c) nofail keeps
public x86.__m512d fma_v8f64(const x86.__m512d a, const x86.__m512d b, const x86.__m512d c) nofail keeps
public ushort fshl_u16(const ushort a, const ushort b, const ushort c) nofail keeps
public uint fshl_u32(const uint a, const uint b, const uint c) nofail keeps
public ulong fshl_u64(const ulong a, const ulong b, const ulong c) nofail keeps
public byte fshl_u8(const byte a, const byte b, const byte c) nofail keeps
public x86.__m256i fshl_v16u16(const x86.__m256i a, const x86.__m256i b, const x86.__m256i c) nofail keeps
public x86.__m512i fshl_v16u32(const x86.__m512i a, const x86.__m512i b, const x86.__m512i c) nofail keeps
public x86.__m128i fshl_v16u8(const x86.__m128i a, const x86.__m128i b, const x86.__m128i c) nofail keeps
public x86.__m128i fshl_v2u64(const x86.__m128i a, const x86.__m128i b, const x86.__m128i c) nofail keeps
public x86.__m512i fshl_v32u16(const x86.__m512i a, const x86.__m512i b, const x86.__m512i c) nofail keeps
public x86.__m128i fshl_v4u32(const x86.__m128i a, const x86.__m128i b, const x86.__m128i c) nofail keeps
public x86.__m256i fshl_v4u64(const x86.__m256i a, const x86.__m256i b, const x86.__m256i c) nofail keeps
public x86.__m128i fshl_v8u16(const x86.__m128i a, const x86.__m128i b, const x86.__m128i c) nofail keeps
public x86.__m256i fshl_v8u32(const x86.__m256i a, const x86.__m256i b, const x86.__m256i c) nofail keeps
public x86.__m512i fshl_v8u64(const x86.__m512i a, const x86.__m512i b, const x86.__m512i c) nofail keeps
public ushort fshr_u16(const ushort a, const ushort b, const ushort c) nofail keeps
public uint fshr_u32(const uint a, const uint b, const uint c) nofail keeps
public ulong fshr_u64(const ulong a, const ulong b, const ulong c) nofail keeps
public byte fshr_u8(const byte a, const byte b, const byte c) nofail keeps
public x86.__m256i fshr_v16u16(const x86.__m256i a, const x86.__m256i b, const x86.__m256i c) nofail keeps
public x86.__m512i fshr_v16u32(const x86.__m512i a, const x86.__m512i b, const x86.__m512i c) nofail keeps
public x86.__m128i fshr_v2u64(const x86.__m128i a, const x86.__m128i b, const x86.__m128i c) nofail keeps
public x86.__m512i fshr_v32u16(const x86.__m512i a, const x86.__m512i b, const x86.__m512i c) nofail keeps
public x86.__m128i fshr_v4u32(const x86.__m128i a, const x86.__m128i b, const x86.__m128i c) nofail keeps
public x86.__m256i fshr_v4u64(const x86.__m256i a, const x86.__m256i b, const x86.__m256i c) nofail keeps
public x86.__m128i fshr_v8u16(const x86.__m128i a, const x86.__m128i b, const x86.__m128i c) nofail keeps
public x86.__m256i fshr_v8u32(const x86.__m256i a, const x86.__m256i b, const x86.__m256i c) nofail keeps
public x86.__m512i fshr_v8u64(const x86.__m512i a, const x86.__m512i b, const x86.__m512i c) nofail keeps
public short get_v16bf16(const x86.__m256bh a, const int b) nofail keeps
public short get_v16f16(const x86.__m256h a, const int b) nofail keeps
public float get_v16f32(const x86.__m512 a, const int b) nofail keeps
public int get_v16i32(const x86.__m512i a, const int b) nofail keeps
public long get_v1i64(const x86.__m64 a, const int b) nofail keeps
public ulong get_v1u64(const x86.__m64 a, const int b) nofail keeps
public double get_v2f64(const x86.__m128d a, const int b) nofail keeps
public int get_v2i32(const x86.__m64 a, const int b) nofail keeps
public long get_v2i64(const x86.__m128i a, const int b) nofail keeps
public short get_v32f16(const x86.__m512h a, const int b) nofail keeps
public float get_v4f32(const x86.__m128 a, const int b) nofail keeps
public double get_v4f64(const x86.__m256d a, const int b) nofail keeps
public int get_v4i32(const x86.__m128i a, const int b) nofail keeps
public short get_v8bf16(const x86.__m128bh a, const int b) nofail keeps
public short get_v8f16(const x86.__m128h a, const int b) nofail keeps
public float get_v8f32(const x86.__m256 a, const int b) nofail keeps
public double get_v8f64(const x86.__m512d a, const int b) nofail keeps
public short get_v8i16(const x86.__m128i a, const int b) nofail keeps
public int get_v8i32(const x86.__m256i a, const int b) nofail keeps
public x86.__m256i gt_v16i16(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m128i gt_v16i8(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m64 gt_v2i32(const x86.__m64 a, const x86.__m64 b) nofail keeps
public x86.__m128i gt_v2i64(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i gt_v32i8(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m64 gt_v4i16(const x86.__m64 a, const x86.__m64 b) nofail keeps
public x86.__m128i gt_v4i32(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i gt_v4i64(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m128i gt_v8i16(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i gt_v8i32(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m64 gt_v8i8(const x86.__m64 a, const x86.__m64 b) nofail keeps
public byte load_byte(const pointer a) nofail keeps
public double load_double(const pointer a) nofail keeps
public float load_float(const pointer a) nofail keeps
public short load_float16(const pointer a) nofail keeps
public int load_int(const pointer a) nofail keeps
public long load_long(const pointer a) nofail keeps
public x86.__m128 load_m128(const pointer a) nofail keeps
public x86.__m128bh load_m128bh(const pointer a) nofail keeps
public x86.__m128d load_m128d(const pointer a) nofail keeps
public x86.__m128h load_m128h(const pointer a) nofail keeps
public x86.__m128i load_m128i(const pointer a) nofail keeps
public x86.__m256 load_m256(const pointer a) nofail keeps
public x86.__m256bh load_m256bh(const pointer a) nofail keeps
public x86.__m256d load_m256d(const pointer a) nofail keeps
public x86.__m256h load_m256h(const pointer a) nofail keeps
public x86.__m256i load_m256i(const pointer a) nofail keeps
public x86.__m512 load_m512(const pointer a) nofail keeps
public x86.__m512bh load_m512bh(const pointer a) nofail keeps
public x86.__m512d load_m512d(const pointer a) nofail keeps
public x86.__m512h load_m512h(const pointer a) nofail keeps
public x86.__m512i load_m512i(const pointer a) nofail keeps
public x86.__m64 load_m64(const pointer a) nofail keeps
public short load_short(const pointer a) nofail keeps
public uint load_uint(const pointer a) nofail keeps
public ulong load_ulong(const pointer a) nofail keeps
public ushort load_ushort(const pointer a) nofail keeps
public short maxAll_v16i16(const x86.__m256i a) nofail keeps
public int maxAll_v16i32(const x86.__m512i a) nofail keeps
public byte maxAll_v16i8(const x86.__m128i a) nofail keeps
public ushort maxAll_v16u16(const x86.__m256i a) nofail keeps
public uint maxAll_v16u32(const x86.__m512i a) nofail keeps
public byte maxAll_v16u8(const x86.__m128i a) nofail keeps
public byte maxAll_v32i8(const x86.__m256i a) nofail keeps
public byte maxAll_v32u8(const x86.__m256i a) nofail keeps
public short maxAll_v8i16(const x86.__m128i a) nofail keeps
public long maxAll_v8i64(const x86.__m512i a) nofail keeps
public ushort maxAll_v8u16(const x86.__m128i a) nofail keeps
public ulong maxAll_v8u64(const x86.__m512i a) nofail keeps
public x86.__m256i max_v16i16(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m512i max_v16i32(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m128i max_v16i8(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i max_v16u16(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m512i max_v16u32(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m128i max_v16u8(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m128i max_v2i64(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m128i max_v2u64(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m512i max_v32i16(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m256i max_v32i8(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m512i max_v32u16(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m256i max_v32u8(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m64 max_v4i16(const x86.__m64 a, const x86.__m64 b) nofail keeps
public x86.__m128i max_v4i32(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i max_v4i64(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m128i max_v4u32(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i max_v4u64(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m512i max_v64i8(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m512i max_v64u8(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m128i max_v8i16(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i max_v8i32(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m512i max_v8i64(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m128i max_v8u16(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i max_v8u32(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m512i max_v8u64(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m64 max_v8u8(const x86.__m64 a, const x86.__m64 b) nofail keeps
public short minAll_v16i16(const x86.__m256i a) nofail keeps
public int minAll_v16i32(const x86.__m512i a) nofail keeps
public byte minAll_v16i8(const x86.__m128i a) nofail keeps
public ushort minAll_v16u16(const x86.__m256i a) nofail keeps
public uint minAll_v16u32(const x86.__m512i a) nofail keeps
public byte minAll_v16u8(const x86.__m128i a) nofail keeps
public byte minAll_v32i8(const x86.__m256i a) nofail keeps
public byte minAll_v32u8(const x86.__m256i a) nofail keeps
public short minAll_v8i16(const x86.__m128i a) nofail keeps
public long minAll_v8i64(const x86.__m512i a) nofail keeps
public ushort minAll_v8u16(const x86.__m128i a) nofail keeps
public ulong minAll_v8u64(const x86.__m512i a) nofail keeps
public x86.__m256i min_v16i16(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m512i min_v16i32(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m128i min_v16i8(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i min_v16u16(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m512i min_v16u32(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m128i min_v16u8(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m128i min_v2i64(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m128i min_v2u64(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m512i min_v32i16(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m256i min_v32i8(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m512i min_v32u16(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m256i min_v32u8(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m64 min_v4i16(const x86.__m64 a, const x86.__m64 b) nofail keeps
public x86.__m128i min_v4i32(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i min_v4i64(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m128i min_v4u32(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i min_v4u64(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m512i min_v64i8(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m512i min_v64u8(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m128i min_v8i16(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i min_v8i32(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m512i min_v8i64(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m128i min_v8u16(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i min_v8u32(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m512i min_v8u64(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m64 min_v8u8(const x86.__m64 a, const x86.__m64 b) nofail keeps
public short mulAll_v16i16(const x86.__m256i a) nofail keeps
public int mulAll_v16i32(const x86.__m512i a) nofail keeps
public byte mulAll_v16i8(const x86.__m128i a) nofail keeps
public byte mulAll_v32i8(const x86.__m256i a) nofail keeps
public short mulAll_v8i16(const x86.__m128i a) nofail keeps
public long mulAll_v8i64(const x86.__m512i a) nofail keeps
public short mul_f16(const short a, const short b) nofail keeps
public ulong mul_u64(const ulong a, const ulong b) nofail keeps
public x86.__m256bh mul_v16bf16(const x86.__m256bh a, const x86.__m256bh b) nofail keeps
public x86.__m256h mul_v16f16(const x86.__m256h a, const x86.__m256h b) nofail keeps
public x86.__m512 mul_v16f32(const x86.__m512 a, const x86.__m512 b) nofail keeps
public x86.__m256i mul_v16u16(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m512i mul_v16u32(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m128d mul_v2f64(const x86.__m128d a, const x86.__m128d b) nofail keeps
public x86.__m128i mul_v2u64(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m512bh mul_v32bf16(const x86.__m512bh a, const x86.__m512bh b) nofail keeps
public x86.__m512h mul_v32f16(const x86.__m512h a, const x86.__m512h b) nofail keeps
public x86.__m512i mul_v32u16(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m128 mul_v4f32(const x86.__m128 a, const x86.__m128 b) nofail keeps
public x86.__m256d mul_v4f64(const x86.__m256d a, const x86.__m256d b) nofail keeps
public x86.__m64 mul_v4u16(const x86.__m64 a, const x86.__m64 b) nofail keeps
public x86.__m128i mul_v4u32(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i mul_v4u64(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m128bh mul_v8bf16(const x86.__m128bh a, const x86.__m128bh b) nofail keeps
public x86.__m128h mul_v8f16(const x86.__m128h a, const x86.__m128h b) nofail keeps
public x86.__m256 mul_v8f32(const x86.__m256 a, const x86.__m256 b) nofail keeps
public x86.__m512d mul_v8f64(const x86.__m512d a, const x86.__m512d b) nofail keeps
public x86.__m128i mul_v8u16(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i mul_v8u32(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m512i mul_v8u64(const x86.__m512i a, const x86.__m512i b) nofail keeps
public ulong mulhi_u64(const ulong a, const ulong b) nofail keeps
public uint neg_u32(const uint a) nofail keeps
public ulong neg_u64(const ulong a) nofail keeps
public x86.__m256bh neg_v16bf16(const x86.__m256bh a) nofail keeps
public x86.__m256h neg_v16f16(const x86.__m256h a) nofail keeps
public x86.__m512 neg_v16f32(const x86.__m512 a) nofail keeps
public x86.__m128d neg_v2f64(const x86.__m128d a) nofail keeps
public x86.__m512bh neg_v32bf16(const x86.__m512bh a) nofail keeps
public x86.__m512h neg_v32f16(const x86.__m512h a) nofail keeps
public x86.__m128 neg_v4f32(const x86.__m128 a) nofail keeps
public x86.__m256d neg_v4f64(const x86.__m256d a) nofail keeps
public x86.__m128bh neg_v8bf16(const x86.__m128bh a) nofail keeps
public x86.__m128h neg_v8f16(const x86.__m128h a) nofail keeps
public x86.__m256 neg_v8f32(const x86.__m256 a) nofail keeps
public x86.__m512d neg_v8f64(const x86.__m512d a) nofail keeps
public x86.__m512i not_v16u32(const x86.__m512i a) nofail keeps
public x86.__m64 not_v1u64(const x86.__m64 a) nofail keeps
public x86.__m128i not_v2u64(const x86.__m128i a) nofail keeps
public x86.__m128i not_v4u32(const x86.__m128i a) nofail keeps
public x86.__m256i not_v4u64(const x86.__m256i a) nofail keeps
public x86.__m256i not_v8u32(const x86.__m256i a) nofail keeps
public x86.__m512i not_v8u64(const x86.__m512i a) nofail keeps
public short orAll_v16i16(const x86.__m256i a) nofail keeps
public int orAll_v16i32(const x86.__m512i a) nofail keeps
public byte orAll_v16i8(const x86.__m128i a) nofail keeps
public byte orAll_v32i8(const x86.__m256i a) nofail keeps
public short orAll_v8i16(const x86.__m128i a) nofail keeps
public long orAll_v8i64(const x86.__m512i a) nofail keeps
public x86.__m512i or_v16u32(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m64 or_v1u64(const x86.__m64 a, const x86.__m64 b) nofail keeps
public x86.__m128i or_v2u64(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m128i or_v4u32(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i or_v4u64(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m256i or_v8u32(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m512i or_v8u64(const x86.__m512i a, const x86.__m512i b) nofail keeps
public uint popcount_u32(const uint a) nofail keeps
public ulong popcount_u64(const ulong a) nofail keeps
public x86.__m256i popcount_v16u16(const x86.__m256i a) nofail keeps
public x86.__m512i popcount_v16u32(const x86.__m512i a) nofail keeps
public x86.__m128i popcount_v16u8(const x86.__m128i a) nofail keeps
public x86.__m128i popcount_v2u64(const x86.__m128i a) nofail keeps
public x86.__m512i popcount_v32u16(const x86.__m512i a) nofail keeps
public x86.__m256i popcount_v32u8(const x86.__m256i a) nofail keeps
public x86.__m128i popcount_v4u32(const x86.__m128i a) nofail keeps
public x86.__m256i popcount_v4u64(const x86.__m256i a) nofail keeps
public x86.__m512i popcount_v64u8(const x86.__m512i a) nofail keeps
public x86.__m128i popcount_v8u16(const x86.__m128i a) nofail keeps
public x86.__m256i popcount_v8u32(const x86.__m256i a) nofail keeps
public x86.__m512i popcount_v8u64(const x86.__m512i a) nofail keeps
public void prefetch(const pointer a, const int b, const int c) nofail keeps
public void prefetch_code(const pointer a, const int b, const int c) nofail keeps
public x86.__m128d put_v2f64(const x86.__m128d a, const int b, const double c) nofail keeps
public x86.__m128 put_v4f32(const x86.__m128 a, const int b, const float c) nofail keeps
public x86.__m128bh put_v8bf16(const x86.__m128bh a, const int b, const short c) nofail keeps
public x86.__m128h put_v8f16(const x86.__m128h a, const int b, const short c) nofail keeps
public x86.__m256bh set_v16bf16(const short a, const short b, const short c, const short d, const short e, const short f, const short g, const short h, const short i, const short j, const short k, const short l, const short m, const short n, const short o, const short p) nofail keeps
public x86.__m256h set_v16f16(const short a, const short b, const short c, const short d, const short e, const short f, const short g, const short h, const short i, const short j, const short k, const short l, const short m, const short n, const short o, const short p) nofail keeps
public x86.__m512 set_v16f32(const float a, const float b, const float c, const float d, const float e, const float f, const float g, const float h, const float i, const float j, const float k, const float l, const float m, const float n, const float o, const float p) nofail keeps
public x86.__m256i set_v16i16(const short a, const short b, const short c, const short d, const short e, const short f, const short g, const short h, const short i, const short j, const short k, const short l, const short m, const short n, const short o, const short p) nofail keeps
public x86.__m512i set_v16i32(const int a, const int b, const int c, const int d, const int e, const int f, const int g, const int h, const int i, const int j, const int k, const int l, const int m, const int n, const int o, const int p) nofail keeps
public x86.__m128i set_v16i8(const byte a, const byte b, const byte c, const byte d, const byte e, const byte f, const byte g, const byte h, const byte i, const byte j, const byte k, const byte l, const byte m, const byte n, const byte o, const byte p) nofail keeps
public x86.__m64 set_v1i64(const long a) nofail keeps
public x86.__m128d set_v2f64(const double a, const double b) nofail keeps
public x86.__m64 set_v2i16(const short a, const short b) nofail keeps
public x86.__m64 set_v2i32(const int a, const int b) nofail keeps
public x86.__m128i set_v2i64(const long a, const long b) nofail keeps
public x86.__m64 set_v2i8(const byte a, const byte b) nofail keeps
public x86.__m512bh set_v32bf16(const short a, const short b, const short c, const short d, const short e, const short f, const short g, const short h, const short i, const short j, const short k, const short l, const short m, const short n, const short o, const short p, const short q, const short r, const short s, const short t, const short u, const short v, const short w, const short x, const short y, const short z, const short aa, const short bb, const short cc, const short dd, const short ee, const short ff) nofail keeps
public x86.__m512h set_v32f16(const short a, const short b, const short c, const short d, const short e, const short f, const short g, const short h, const short i, const short j, const short k, const short l, const short m, const short n, const short o, const short p, const short q, const short r, const short s, const short t, const short u, const short v, const short w, const short x, const short y, const short z, const short aa, const short bb, const short cc, const short dd, const short ee, const short ff) nofail keeps
public x86.__m512i set_v32i16(const short a0, const short a1, const short a2, const short a3, const short a4, const short a5, const short a6, const short a7, const short a8, const short a9, const short a10, const short a11, const short a12, const short a13, const short a14, const short a15, const short a16, const short a17, const short a18, const short a19, const short a20, const short a21, const short a22, const short a23, const short a24, const short a25, const short a26, const short a27, const short a28, const short a29, const short a30, const short a31) nofail keeps
public x86.__m256i set_v32i8(const byte a0, const byte a1, const byte a2, const byte a3, const byte a4, const byte a5, const byte a6, const byte a7, const byte a8, const byte a9, const byte a10, const byte a11, const byte a12, const byte a13, const byte a14, const byte a15, const byte a16, const byte a17, const byte a18, const byte a19, const byte a20, const byte a21, const byte a22, const byte a23, const byte a24, const byte a25, const byte a26, const byte a27, const byte a28, const byte a29, const byte a30, const byte a31) nofail keeps
public x86.__m128 set_v4f32(const float a, const float b, const float c, const float d) nofail keeps
public x86.__m256d set_v4f64(const double a, const double b, const double c, const double d) nofail keeps
public x86.__m64 set_v4i16(const short a, const short b, const short c, const short d) nofail keeps
public x86.__m128i set_v4i32(const int a, const int b, const int c, const int d) nofail keeps
public x86.__m256i set_v4i64(const long a, const long b, const long c, const long d) nofail keeps
public x86.__m64 set_v4i8(const byte a, const byte b, const byte c, const byte d) nofail keeps
public x86.__m512i set_v64i8(const byte a0, const byte a1, const byte a2, const byte a3, const byte a4, const byte a5, const byte a6, const byte a7, const byte a8, const byte a9, const byte a10, const byte a11, const byte a12, const byte a13, const byte a14, const byte a15, const byte a16, const byte a17, const byte a18, const byte a19, const byte a20, const byte a21, const byte a22, const byte a23, const byte a24, const byte a25, const byte a26, const byte a27, const byte a28, const byte a29, const byte a30, const byte a31, const byte a32, const byte a33, const byte a34, const byte a35, const byte a36, const byte a37, const byte a38, const byte a39, const byte a40, const byte a41, const byte a42, const byte a43, const byte a44, const byte a45, const byte a46, const byte a47, const byte a48, const byte a49, const byte a50, const byte a51, const byte a52, const byte a53, const byte a54, const byte a55, const byte a56, const byte a57, const byte a58, const byte a59, const byte a60, const byte a61, const byte a62, const byte a63) nofail keeps
public x86.__m128bh set_v8bf16(const short a, const short b, const short c, const short d, const short e, const short f, const short g, const short h) nofail keeps
public x86.__m128h set_v8f16(const short a, const short b, const short c, const short d, const short e, const short f, const short g, const short h) nofail keeps
public x86.__m256 set_v8f32(const float a, const float b, const float c, const float d, const float e, const float f, const float g, const float h) nofail keeps
public x86.__m512d set_v8f64(const double a, const double b, const double c, const double d, const double e, const double f, const double g, const double h) nofail keeps
public x86.__m128i set_v8i16(const short a, const short b, const short c, const short d, const short e, const short f, const short g, const short h) nofail keeps
public x86.__m256i set_v8i32(const int a, const int b, const int c, const int d, const int e, const int f, const int g, const int h) nofail keeps
public x86.__m512i set_v8i64(const long a, const long b, const long c, const long d, const long e, const long f, const long g, const long h) nofail keeps
public x86.__m64 set_v8i8(const byte a, const byte b, const byte c, const byte d, const byte e, const byte f, const byte g, const byte h) nofail keeps
public x86.__m64 set_v8u8(const byte a, const byte b, const byte c, const byte d, const byte e, const byte f, const byte g, const byte h) nofail keeps
public uint shl_u32(const uint a, const uint b) nofail keeps
public ulong shr_u64(const ulong a, const ulong b) nofail keeps
public x86.__m512bh shuffle_v16bf16_v32bf16(const x86.__m256bh a, const x86.__m256bh b, const int[] c) nofail keeps
public x86.__m128bh shuffle_v16bf16_v8bf16(const x86.__m256bh a, const x86.__m256bh b, const int[] c) nofail keeps
public x86.__m512h shuffle_v16f16_v32f16(const x86.__m256h a, const x86.__m256h b, const int[] c) nofail keeps
public x86.__m128h shuffle_v16f16_v8f16(const x86.__m256h a, const x86.__m256h b, const int[] c) nofail keeps
public x86.__m512 shuffle_v16f32_v16f32(const x86.__m512 a, const x86.__m512 b, const int[] c) nofail keeps
public x86.__m128 shuffle_v16f32_v4f32(const x86.__m512 a, const x86.__m512 b, const int[] c) nofail keeps
public x86.__m256 shuffle_v16f32_v8f32(const x86.__m512 a, const x86.__m512 b, const int[] c) nofail keeps
public x86.__m256i shuffle_v16i16_v16i16(const x86.__m256i a, const x86.__m256i b, const int[] c) nofail keeps
public x86.__m512i shuffle_v16i32_v16i32(const x86.__m512i a, const x86.__m512i b, const int[] c) nofail keeps
public x86.__m128i shuffle_v16i8_v16i8(const x86.__m128i a, const x86.__m128i b, const int[] c) nofail keeps
public x86.__m64 shuffle_v16i8_v2i8(const x86.__m128i a, const x86.__m128i b, const int[] c) nofail keeps
public x86.__m256i shuffle_v16i8_v32i8(const x86.__m128i a, const x86.__m128i b, const int[] c) nofail keeps
public x86.__m64 shuffle_v16i8_v4i8(const x86.__m128i a, const x86.__m128i b, const int[] c) nofail keeps
public x86.__m512i shuffle_v16i8_v64i8(const x86.__m128i a, const x86.__m128i b, const int[] c) nofail keeps
public x86.__m64 shuffle_v16i8_v8i8(const x86.__m128i a, const x86.__m128i b, const int[] c) nofail keeps
public x86.__m64 shuffle_v16u8_v2u8(const x86.__m128i a, const x86.__m128i b, const int[] c) nofail keeps
public x86.__m64 shuffle_v16u8_v4u8(const x86.__m128i a, const x86.__m128i b, const int[] c) nofail keeps
public x86.__m64 shuffle_v16u8_v8u8(const x86.__m128i a, const x86.__m128i b, const int[] c) nofail keeps
public x86.__m128i shuffle_v1i64_v2i64(const x86.__m64 a, const x86.__m64 b, const int[] c) nofail keeps
public x86.__m128 shuffle_v2f32_v4f32(const x86.__m64 a, const x86.__m64 b, const int[] c) nofail keeps
public x86.__m128d shuffle_v2f64_v2f64(const x86.__m128d a, const x86.__m128d b, const int[] c) nofail keeps
public x86.__m256d shuffle_v2f64_v4f64(const x86.__m128d a, const x86.__m128d b, const int[] c) nofail keeps
public x86.__m512d shuffle_v2f64_v8f64(const x86.__m128d a, const x86.__m128d b, const int[] c) nofail keeps
public x86.__m128i shuffle_v2i16_v8i16(const x86.__m64 a, const x86.__m64 b, const int[] c) nofail keeps
public x86.__m64 shuffle_v2i32_v2i32(const x86.__m64 a, const x86.__m64 b, const int[] c) nofail keeps
public x86.__m128i shuffle_v2i32_v4i32(const x86.__m64 a, const x86.__m64 b, const int[] c) nofail keeps
public x86.__m64 shuffle_v2i64_v1i64(const x86.__m128i a, const x86.__m128i b, const int[] c) nofail keeps
public x86.__m128i shuffle_v2i64_v2i64(const x86.__m128i a, const x86.__m128i b, const int[] c) nofail keeps
public x86.__m256i shuffle_v2i64_v4i64(const x86.__m128i a, const x86.__m128i b, const int[] c) nofail keeps
public x86.__m512i shuffle_v2i64_v8i64(const x86.__m128i a, const x86.__m128i b, const int[] c) nofail keeps
public x86.__m128i shuffle_v2i8_v16i8(const x86.__m64 a, const x86.__m64 b, const int[] c) nofail keeps
public x86.__m256bh shuffle_v32bf16_v16bf16(const x86.__m512bh a, const x86.__m512bh b, const int[] c) nofail keeps
public x86.__m128bh shuffle_v32bf16_v8bf16(const x86.__m512bh a, const x86.__m512bh b, const int[] c) nofail keeps
public x86.__m256h shuffle_v32f16_v16f16(const x86.__m512h a, const x86.__m512h b, const int[] c) nofail keeps
public x86.__m128h shuffle_v32f16_v8f16(const x86.__m512h a, const x86.__m512h b, const int[] c) nofail keeps
public x86.__m512i shuffle_v32i16_v32i16(const x86.__m512i a, const x86.__m512i b, const int[] c) nofail keeps
public x86.__m256i shuffle_v32i8_v32i8(const x86.__m256i a, const x86.__m256i b, const int[] c) nofail keeps
public x86.__m512 shuffle_v4f32_v16f32(const x86.__m128 a, const x86.__m128 b, const int[] c) nofail keeps
public x86.__m64 shuffle_v4f32_v2f32(const x86.__m128 a, const x86.__m128 b, const int[] c) nofail keeps
public x86.__m128 shuffle_v4f32_v4f32(const x86.__m128 a, const x86.__m128 b, const int[] c) nofail keeps
public x86.__m256 shuffle_v4f32_v8f32(const x86.__m128 a, const x86.__m128 b, const int[] c) nofail keeps
public x86.__m128d shuffle_v4f64_v2f64(const x86.__m256d a, const x86.__m256d b, const int[] c) nofail keeps
public x86.__m256d shuffle_v4f64_v4f64(const x86.__m256d a, const x86.__m256d b, const int[] c) nofail keeps
public x86.__m512d shuffle_v4f64_v8f64(const x86.__m256d a, const x86.__m256d b, const int[] c) nofail keeps
public x86.__m64 shuffle_v4i16_v4i16(const x86.__m64 a, const x86.__m64 b, const int[] c) nofail keeps
public x86.__m128i shuffle_v4i16_v8i16(const x86.__m64 a, const x86.__m64 b, const int[] c) nofail keeps
public x86.__m512i shuffle_v4i32_v16i32(const x86.__m128i a, const x86.__m128i b, const int[] c) nofail keeps
public x86.__m64 shuffle_v4i32_v2i32(const x86.__m128i a, const x86.__m128i b, const int[] c) nofail keeps
public x86.__m128i shuffle_v4i32_v4i32(const x86.__m128i a, const x86.__m128i b, const int[] c) nofail keeps
public x86.__m256i shuffle_v4i32_v8i32(const x86.__m128i a, const x86.__m128i b, const int[] c) nofail keeps
public x86.__m128i shuffle_v4i64_v2i64(const x86.__m256i a, const x86.__m256i b, const int[] c) nofail keeps
public x86.__m256i shuffle_v4i64_v4i64(const x86.__m256i a, const x86.__m256i b, const int[] c) nofail keeps
public x86.__m512i shuffle_v4i64_v8i64(const x86.__m256i a, const x86.__m256i b, const int[] c) nofail keeps
public x86.__m128i shuffle_v4i8_v16i8(const x86.__m64 a, const x86.__m64 b, const int[] c) nofail keeps
public x86.__m64 shuffle_v4u32_v2u32(const x86.__m128i a, const x86.__m128i b, const int[] c) nofail keeps
public x86.__m512i shuffle_v64i8_v64i8(const x86.__m512i a, const x86.__m512i b, const int[] c) nofail keeps
public x86.__m256bh shuffle_v8bf16_v16bf16(const x86.__m128bh a, const x86.__m128bh b, const int[] c) nofail keeps
public x86.__m512bh shuffle_v8bf16_v32bf16(const x86.__m128bh a, const x86.__m128bh b, const int[] c) nofail keeps
public x86.__m128bh shuffle_v8bf16_v8bf16(const x86.__m128bh a, const x86.__m128bh b, const int[] c) nofail keeps
public x86.__m256h shuffle_v8f16_v16f16(const x86.__m128h a, const x86.__m128h b, const int[] c) nofail keeps
public x86.__m512h shuffle_v8f16_v32f16(const x86.__m128h a, const x86.__m128h b, const int[] c) nofail keeps
public x86.__m128h shuffle_v8f16_v8f16(const x86.__m128h a, const x86.__m128h b, const int[] c) nofail keeps
public x86.__m512 shuffle_v8f32_v16f32(const x86.__m256 a, const x86.__m256 b, const int[] c) nofail keeps
public x86.__m128 shuffle_v8f32_v4f32(const x86.__m256 a, const x86.__m256 b, const int[] c) nofail keeps
public x86.__m256 shuffle_v8f32_v8f32(const x86.__m256 a, const x86.__m256 b, const int[] c) nofail keeps
public x86.__m128d shuffle_v8f64_v2f64(const x86.__m512d a, const x86.__m512d b, const int[] c) nofail keeps
public x86.__m256d shuffle_v8f64_v4f64(const x86.__m512d a, const x86.__m512d b, const int[] c) nofail keeps
public x86.__m512d shuffle_v8f64_v8f64(const x86.__m512d a, const x86.__m512d b, const int[] c) nofail keeps
public x86.__m256i shuffle_v8i16_v16i16(const x86.__m128i a, const x86.__m128i b, const int[] c) nofail keeps
public x86.__m64 shuffle_v8i16_v2i16(const x86.__m128i a, const x86.__m128i b, const int[] c) nofail keeps
public x86.__m512i shuffle_v8i16_v32i16(const x86.__m128i a, const x86.__m128i b, const int[] c) nofail keeps
public x86.__m64 shuffle_v8i16_v4i16(const x86.__m128i a, const x86.__m128i b, const int[] c) nofail keeps
public x86.__m128i shuffle_v8i16_v8i16(const x86.__m128i a, const x86.__m128i b, const int[] c) nofail keeps
public x86.__m512i shuffle_v8i32_v16i32(const x86.__m256i a, const x86.__m256i b, const int[] c) nofail keeps
public x86.__m256i shuffle_v8i32_v8i32(const x86.__m256i a, const x86.__m256i b, const int[] c) nofail keeps
public x86.__m128i shuffle_v8i64_v2i64(const x86.__m512i a, const x86.__m512i b, const int[] c) nofail keeps
public x86.__m256i shuffle_v8i64_v4i64(const x86.__m512i a, const x86.__m512i b, const int[] c) nofail keeps
public x86.__m512i shuffle_v8i64_v8i64(const x86.__m512i a, const x86.__m512i b, const int[] c) nofail keeps
public x86.__m128i shuffle_v8i8_v16i8(const x86.__m64 a, const x86.__m64 b, const int[] c) nofail keeps
public x86.__m64 shuffle_v8i8_v4i8(const x86.__m64 a, const x86.__m64 b, const int[] c) nofail keeps
public x86.__m64 shuffle_v8i8_v8i8(const x86.__m64 a, const x86.__m64 b, const int[] c) nofail keeps
public x86.__m64 shuffle_v8u16_v2u16(const x86.__m128i a, const x86.__m128i b, const int[] c) nofail keeps
public x86.__m64 shuffle_v8u16_v4u16(const x86.__m128i a, const x86.__m128i b, const int[] c) nofail keeps
public x86.__m64 shuffle_v8u8_v4u8(const x86.__m64 a, const x86.__m64 b, const int[] c) nofail keeps
public float sqrt_f32(const float a) nofail keeps
public double sqrt_f64(const double a) nofail keeps
public x86.__m256bh sqrt_v16bf16(const x86.__m256bh a) nofail keeps
public x86.__m256h sqrt_v16f16(const x86.__m256h a) nofail keeps
public x86.__m512 sqrt_v16f32(const x86.__m512 a) nofail keeps
public x86.__m128d sqrt_v2f64(const x86.__m128d a) nofail keeps
public x86.__m512bh sqrt_v32bf16(const x86.__m512bh a) nofail keeps
public x86.__m512h sqrt_v32f16(const x86.__m512h a) nofail keeps
public x86.__m128 sqrt_v4f32(const x86.__m128 a) nofail keeps
public x86.__m256d sqrt_v4f64(const x86.__m256d a) nofail keeps
public x86.__m128bh sqrt_v8bf16(const x86.__m128bh a) nofail keeps
public x86.__m128h sqrt_v8f16(const x86.__m128h a) nofail keeps
public x86.__m256 sqrt_v8f32(const x86.__m256 a) nofail keeps
public x86.__m512d sqrt_v8f64(const x86.__m512d a) nofail keeps
public void store_bfloat16(const pointer a, const short b) nofail keeps
public void store_byte(const pointer a, const byte b) nofail keeps
public void store_double(const pointer a, const double b) nofail keeps
public void store_float(const pointer a, const float b) nofail keeps
public void store_float16(const pointer a, const short b) nofail keeps
public void store_int(const pointer a, const int b) nofail keeps
public void store_long(const pointer a, const long b) nofail keeps
public void store_m128(const pointer a, const x86.__m128 b) nofail keeps
public void store_m128bh(const pointer a, const x86.__m128bh b) nofail keeps
public void store_m128d(const pointer a, const x86.__m128d b) nofail keeps
public void store_m128h(const pointer a, const x86.__m128h b) nofail keeps
public void store_m128i(const pointer a, const x86.__m128i b) nofail keeps
public void store_m256(const pointer a, const x86.__m256 b) nofail keeps
public void store_m256bh(const pointer a, const x86.__m256bh b) nofail keeps
public void store_m256d(const pointer a, const x86.__m256d b) nofail keeps
public void store_m256h(const pointer a, const x86.__m256h b) nofail keeps
public void store_m256i(const pointer a, const x86.__m256i b) nofail keeps
public void store_m512(const pointer a, const x86.__m512 b) nofail keeps
public void store_m512bh(const pointer a, const x86.__m512bh b) nofail keeps
public void store_m512d(const pointer a, const x86.__m512d b) nofail keeps
public void store_m512h(const pointer a, const x86.__m512h b) nofail keeps
public void store_m512i(const pointer a, const x86.__m512i b) nofail keeps
public void store_m64(const pointer a, const x86.__m64 b) nofail keeps
public void store_short(const pointer a, const short b) nofail keeps
public void store_uint(const pointer a, const uint b) nofail keeps
public void store_ulong(const pointer a, const ulong b) nofail keeps
public void store_ushort(const pointer a, const ushort b) nofail keeps
public void stream_m128(const pointer a, const x86.__m128 b) nofail keeps
public void stream_m128d(const pointer a, const x86.__m128d b) nofail keeps
public void stream_m128i(const pointer a, const x86.__m128i b) nofail keeps
public void stream_m256(const pointer a, const x86.__m256 b) nofail keeps
public void stream_m256d(const pointer a, const x86.__m256d b) nofail keeps
public void stream_m256i(const pointer a, const x86.__m256i b) nofail keeps
public void stream_m512(const pointer a, const x86.__m512 b) nofail keeps
public void stream_m512d(const pointer a, const x86.__m512d b) nofail keeps
public void stream_m512i(const pointer a, const x86.__m512i b) nofail keeps
public void stream_m64(const pointer a, const x86.__m64 b) nofail keeps
public x86.__m128i streamed_m128i(const pointer a) nofail keeps
public x86.__m256i streamed_m256i(const pointer a) nofail keeps
public x86.__m512i streamed_m512i(const pointer a) nofail keeps
public short sub_f16(const short a, const short b) nofail keeps
public int sub_i32(const int a, const int b) nofail keeps
public x86.__m256i sub_sat_v16i16(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m128i sub_sat_v16i8(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i sub_sat_v16u16(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m128i sub_sat_v16u8(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m512i sub_sat_v32i16(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m256i sub_sat_v32i8(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m512i sub_sat_v32u16(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m256i sub_sat_v32u8(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m64 sub_sat_v4i16(const x86.__m64 a, const x86.__m64 b) nofail keeps
public x86.__m64 sub_sat_v4u16(const x86.__m64 a, const x86.__m64 b) nofail keeps
public x86.__m512i sub_sat_v64i8(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m512i sub_sat_v64u8(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m128i sub_sat_v8i16(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m64 sub_sat_v8i8(const x86.__m64 a, const x86.__m64 b) nofail keeps
public x86.__m128i sub_sat_v8u16(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m64 sub_sat_v8u8(const x86.__m64 a, const x86.__m64 b) nofail keeps
public uint sub_u32(const uint a, const uint b) nofail keeps
public ulong sub_u64(const ulong a, const ulong b) nofail keeps
public x86.__m256bh sub_v16bf16(const x86.__m256bh a, const x86.__m256bh b) nofail keeps
public x86.__m256h sub_v16f16(const x86.__m256h a, const x86.__m256h b) nofail keeps
public x86.__m512 sub_v16f32(const x86.__m512 a, const x86.__m512 b) nofail keeps
public x86.__m256i sub_v16u16(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m512i sub_v16u32(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m128i sub_v16u8(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m128d sub_v2f64(const x86.__m128d a, const x86.__m128d b) nofail keeps
public x86.__m64 sub_v2u32(const x86.__m64 a, const x86.__m64 b) nofail keeps
public x86.__m128i sub_v2u64(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m512bh sub_v32bf16(const x86.__m512bh a, const x86.__m512bh b) nofail keeps
public x86.__m512h sub_v32f16(const x86.__m512h a, const x86.__m512h b) nofail keeps
public x86.__m512i sub_v32u16(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m256i sub_v32u8(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m128 sub_v4f32(const x86.__m128 a, const x86.__m128 b) nofail keeps
public x86.__m256d sub_v4f64(const x86.__m256d a, const x86.__m256d b) nofail keeps
public x86.__m64 sub_v4u16(const x86.__m64 a, const x86.__m64 b) nofail keeps
public x86.__m128i sub_v4u32(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i sub_v4u64(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m512i sub_v64u8(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m128bh sub_v8bf16(const x86.__m128bh a, const x86.__m128bh b) nofail keeps
public x86.__m128h sub_v8f16(const x86.__m128h a, const x86.__m128h b) nofail keeps
public x86.__m256 sub_v8f32(const x86.__m256 a, const x86.__m256 b) nofail keeps
public x86.__m512d sub_v8f64(const x86.__m512d a, const x86.__m512d b) nofail keeps
public x86.__m128i sub_v8u16(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i sub_v8u32(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m512i sub_v8u64(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m64 sub_v8u8(const x86.__m64 a, const x86.__m64 b) nofail keeps
public x86.__m128 undefined_m128() nofail keeps
public x86.__m128bh undefined_m128bh() nofail keeps
public x86.__m128d undefined_m128d() nofail keeps
public x86.__m128h undefined_m128h() nofail keeps
public x86.__m128i undefined_m128i() nofail keeps
public x86.__m256 undefined_m256() nofail keeps
public x86.__m256d undefined_m256d() nofail keeps
public x86.__m256h undefined_m256h() nofail keeps
public x86.__m256i undefined_m256i() nofail keeps
public x86.__m512i xor_v16u32(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m64 xor_v1u64(const x86.__m64 a, const x86.__m64 b) nofail keeps
public x86.__m128i xor_v2u64(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m128i xor_v4u32(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i xor_v4u64(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m256i xor_v8u32(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m512i xor_v8u64(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m128 zero_m128() nofail keeps
public x86.__m128bh zero_m128bh() nofail keeps
public x86.__m128d zero_m128d() nofail keeps
public x86.__m128h zero_m128h() nofail keeps
public x86.__m256 zero_m256() nofail keeps
public x86.__m256d zero_m256d() nofail keeps
public x86.__m256h zero_m256h() nofail keeps
public x86.__m512 zero_m512() nofail keeps
public x86.__m512d zero_m512d() nofail keeps
public x86.__m512h zero_m512h() nofail keeps
