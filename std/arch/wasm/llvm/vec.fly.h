// fly-abi 6
namespace fly.llvm.vec

import fly.arch.wasm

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
public byte and_i8(const byte a, const byte b) nofail keeps
public byte convert_i32_i8(const int a) nofail keeps
public byte get_v16i8(const wasm.v128_t a, const int b) nofail keeps
public byte get_v16u8(const wasm.v128_t a, const int b) nofail keeps
public byte load_byte(const pointer a) nofail keeps
public double get_v2f64(const wasm.v128_t a, const int b) nofail keeps
public float get_v4f32(const wasm.v128_t a, const int b) nofail keeps
public int and_i32(const int a, const int b) nofail keeps
public int convert_u32_i32(const uint a) nofail keeps
public int get_v4i32(const wasm.v128_t a, const int b) nofail keeps
public int load_int(const pointer a) nofail keeps
public long get_v2i64(const wasm.v128_t a, const int b) nofail keeps
public long load_long(const pointer a) nofail keeps
public short and_i16(const short a, const short b) nofail keeps
public short convert_i32_i16(const int a) nofail keeps
public short get_v8i16(const wasm.v128_t a, const int b) nofail keeps
public short load_short(const pointer a) nofail keeps
public uint and_u32(const uint a, const uint b) nofail keeps
public uint convert_i32_u32(const int a) nofail keeps
public uint get_v4u32(const wasm.v128_t a, const int b) nofail keeps
public ulong convert_u32_u64(const uint a) nofail keeps
public ulong get_v2u64(const wasm.v128_t a, const int b) nofail keeps
public ushort get_v8u16(const wasm.v128_t a, const int b) nofail keeps
public void store_byte(const pointer a, const byte b) nofail keeps
public void store_int(const pointer a, const int b) nofail keeps
public void store_long(const pointer a, const long b) nofail keeps
public void store_m128i(const pointer a, const wasm.v128_t b) nofail keeps
public void store_short(const pointer a, const short b) nofail keeps
public wasm.v128_t add_v16i8(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t add_v2f64(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t add_v2i64(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t add_v4f32(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t add_v4i32(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t add_v8f16(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t add_v8i16(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t and_v4i32(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t convert_v2f32_v2f64(const wasm.v64_t a) nofail keeps
public wasm.v128_t convert_v2i32_v2f64(const wasm.v64_t a) nofail keeps
public wasm.v128_t convert_v2i32_v2i64(const wasm.v64_t a) nofail keeps
public wasm.v128_t convert_v2u32_v2f64(const wasm.v64_t a) nofail keeps
public wasm.v128_t convert_v2u32_v2u64(const wasm.v64_t a) nofail keeps
public wasm.v128_t convert_v4i16_v4i32(const wasm.v64_t a) nofail keeps
public wasm.v128_t convert_v4i32_v4f32(const wasm.v128_t a) nofail keeps
public wasm.v128_t convert_v4u16_v4u32(const wasm.v64_t a) nofail keeps
public wasm.v128_t convert_v4u32_v4f32(const wasm.v128_t a) nofail keeps
public wasm.v128_t convert_v8i16_v8f16(const wasm.v128_t a) nofail keeps
public wasm.v128_t convert_v8i8_v8i16(const wasm.v64_t a) nofail keeps
public wasm.v128_t convert_v8u16_v8f16(const wasm.v128_t a) nofail keeps
public wasm.v128_t convert_v8u8_v8u16(const wasm.v64_t a) nofail keeps
public wasm.v128_t div_v2f64(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t div_v4f32(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t div_v8f16(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t eq_v16i8(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t eq_v2f64(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t eq_v2i64(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t eq_v4f32(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t eq_v4i32(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t eq_v8f16(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t eq_v8i16(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t every_v16i8(const byte a) nofail keeps
public wasm.v128_t every_v16u8(const byte a) nofail keeps
public wasm.v128_t every_v2f64(const double a) nofail keeps
public wasm.v128_t every_v2i64(const long a) nofail keeps
public wasm.v128_t every_v2u64(const ulong a) nofail keeps
public wasm.v128_t every_v4i32(const int a) nofail keeps
public wasm.v128_t every_v4u32(const uint a) nofail keeps
public wasm.v128_t every_v8i16(const short a) nofail keeps
public wasm.v128_t every_v8u16(const ushort a) nofail keeps
public wasm.v128_t first_v4f32(const float a) nofail keeps
public wasm.v128_t ge_v16i8(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t ge_v16u8(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t ge_v2f64(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t ge_v2i64(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t ge_v4f32(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t ge_v4i32(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t ge_v4u32(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t ge_v8f16(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t ge_v8i16(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t ge_v8u16(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t gt_v16i8(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t gt_v16u8(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t gt_v2f64(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t gt_v2i64(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t gt_v4f32(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t gt_v4i32(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t gt_v4u32(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t gt_v8f16(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t gt_v8i16(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t gt_v8u16(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t le_v16i8(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t le_v16u8(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t le_v2f64(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t le_v2i64(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t le_v4f32(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t le_v4i32(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t le_v4u32(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t le_v8f16(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t le_v8i16(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t le_v8u16(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t load_m128i(const pointer a) nofail keeps
public wasm.v128_t lt_v16i8(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t lt_v16u8(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t lt_v2f64(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t lt_v2i64(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t lt_v4f32(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t lt_v4i32(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t lt_v4u32(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t lt_v8f16(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t lt_v8i16(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t lt_v8u16(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t mul_v2f64(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t mul_v2i64(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t mul_v4f32(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t mul_v4i32(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t mul_v8f16(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t mul_v8i16(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t ne_v16i8(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t ne_v2f64(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t ne_v2i64(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t ne_v4f32(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t ne_v4i32(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t ne_v8f16(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t ne_v8i16(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t neg_v16i8(const wasm.v128_t a) nofail keeps
public wasm.v128_t neg_v2f64(const wasm.v128_t a) nofail keeps
public wasm.v128_t neg_v2i64(const wasm.v128_t a) nofail keeps
public wasm.v128_t neg_v4f32(const wasm.v128_t a) nofail keeps
public wasm.v128_t neg_v4i32(const wasm.v128_t a) nofail keeps
public wasm.v128_t neg_v8f16(const wasm.v128_t a) nofail keeps
public wasm.v128_t neg_v8i16(const wasm.v128_t a) nofail keeps
public wasm.v128_t not_v4i32(const wasm.v128_t a) nofail keeps
public wasm.v128_t or_v4i32(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t put_v16i8(const wasm.v128_t a, const int b, const byte c) nofail keeps
public wasm.v128_t put_v16u8(const wasm.v128_t a, const int b, const byte c) nofail keeps
public wasm.v128_t put_v2f64(const wasm.v128_t a, const int b, const double c) nofail keeps
public wasm.v128_t put_v2i64(const wasm.v128_t a, const int b, const long c) nofail keeps
public wasm.v128_t put_v2u64(const wasm.v128_t a, const int b, const ulong c) nofail keeps
public wasm.v128_t put_v4f32(const wasm.v128_t a, const int b, const float c) nofail keeps
public wasm.v128_t put_v4i32(const wasm.v128_t a, const int b, const int c) nofail keeps
public wasm.v128_t put_v4u32(const wasm.v128_t a, const int b, const uint c) nofail keeps
public wasm.v128_t put_v8i16(const wasm.v128_t a, const int b, const short c) nofail keeps
public wasm.v128_t put_v8u16(const wasm.v128_t a, const int b, const ushort c) nofail keeps
public wasm.v128_t set_v16i8(const byte a, const byte b, const byte c, const byte d, const byte e, const byte f, const byte g, const byte h, const byte i, const byte j, const byte k, const byte l, const byte m, const byte n, const byte o, const byte p) nofail keeps
public wasm.v128_t set_v16u8(const byte a, const byte b, const byte c, const byte d, const byte e, const byte f, const byte g, const byte h, const byte i, const byte j, const byte k, const byte l, const byte m, const byte n, const byte o, const byte p) nofail keeps
public wasm.v128_t set_v2f64(const double a, const double b) nofail keeps
public wasm.v128_t set_v2i64(const long a, const long b) nofail keeps
public wasm.v128_t set_v2u64(const ulong a, const ulong b) nofail keeps
public wasm.v128_t set_v4f32(const float a, const float b, const float c, const float d) nofail keeps
public wasm.v128_t set_v4i32(const int a, const int b, const int c, const int d) nofail keeps
public wasm.v128_t set_v4u32(const uint a, const uint b, const uint c, const uint d) nofail keeps
public wasm.v128_t set_v8i16(const short a, const short b, const short c, const short d, const short e, const short f, const short g, const short h) nofail keeps
public wasm.v128_t set_v8u16(const ushort a, const ushort b, const ushort c, const ushort d, const ushort e, const ushort f, const ushort g, const ushort h) nofail keeps
public wasm.v128_t shl_v16i8(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t shl_v2i64(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t shl_v4i32(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t shl_v8i16(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t shr_v16i8(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t shr_v16u8(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t shr_v2i64(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t shr_v2u64(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t shr_v4i32(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t shr_v4u32(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t shr_v8i16(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t shr_v8u16(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t shuffle_v16i8_v16i8(const wasm.v128_t a, const wasm.v128_t b, const int[] c) nofail keeps
public wasm.v128_t shuffle_v2f32_v4f32(const wasm.v64_t a, const wasm.v64_t b, const int[] c) nofail keeps
public wasm.v128_t shuffle_v2i32_v4i32(const wasm.v64_t a, const wasm.v64_t b, const int[] c) nofail keeps
public wasm.v128_t shuffle_v2i64_v2i64(const wasm.v128_t a, const wasm.v128_t b, const int[] c) nofail keeps
public wasm.v128_t shuffle_v4i32_v4i32(const wasm.v128_t a, const wasm.v128_t b, const int[] c) nofail keeps
public wasm.v128_t shuffle_v8i16_v8i16(const wasm.v128_t a, const wasm.v128_t b, const int[] c) nofail keeps
public wasm.v128_t sub_v16i8(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t sub_v2f64(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t sub_v2i64(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t sub_v4f32(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t sub_v4i32(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t sub_v8f16(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t sub_v8i16(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t xor_v4i32(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t zero_m128i() nofail keeps
public wasm.v64_t convert_v2f64_v2f32(const wasm.v128_t a) nofail keeps
public wasm.v64_t every_v2i32(const int a) nofail keeps
public wasm.v64_t load_m64(const pointer a) nofail keeps
public wasm.v64_t shuffle_v16i8_v8i8(const wasm.v128_t a, const wasm.v128_t b, const int[] c) nofail keeps
public wasm.v64_t shuffle_v4f32_v2f32(const wasm.v128_t a, const wasm.v128_t b, const int[] c) nofail keeps
public wasm.v64_t shuffle_v4i32_v2i32(const wasm.v128_t a, const wasm.v128_t b, const int[] c) nofail keeps
public wasm.v64_t shuffle_v8i16_v4i16(const wasm.v128_t a, const wasm.v128_t b, const int[] c) nofail keeps
public wasm.v64_t zero_m64() nofail keeps
