// fly-abi 6
namespace fly.llvm.vec

import fly.arch.arm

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
public arm.bfloat16_t get_v4bf16(const arm.bfloat16x4_t a, const int b) nofail keeps
public arm.bfloat16_t get_v8bf16(const arm.bfloat16x8_t a, const int b) nofail keeps
public arm.bfloat16_t load_bfloat16(const pointer a) nofail keeps
public arm.bfloat16x4_t as_bfloat16x4(const arm.float16x4_t a) nofail keeps
public arm.bfloat16x4_t as_bfloat16x4(const arm.float32x2_t a) nofail keeps
public arm.bfloat16x4_t as_bfloat16x4(const arm.int16x4_t a) nofail keeps
public arm.bfloat16x4_t as_bfloat16x4(const arm.int32x2_t a) nofail keeps
public arm.bfloat16x4_t as_bfloat16x4(const arm.int64x1_t a) nofail keeps
public arm.bfloat16x4_t as_bfloat16x4(const arm.int8x8_t a) nofail keeps
public arm.bfloat16x4_t as_bfloat16x4(const arm.poly16x4_t a) nofail keeps
public arm.bfloat16x4_t as_bfloat16x4(const arm.poly64x1_t a) nofail keeps
public arm.bfloat16x4_t as_bfloat16x4(const arm.poly8x8_t a) nofail keeps
public arm.bfloat16x4_t as_bfloat16x4(const arm.uint16x4_t a) nofail keeps
public arm.bfloat16x4_t as_bfloat16x4(const arm.uint32x2_t a) nofail keeps
public arm.bfloat16x4_t as_bfloat16x4(const arm.uint64x1_t a) nofail keeps
public arm.bfloat16x4_t as_bfloat16x4(const arm.uint8x8_t a) nofail keeps
public arm.bfloat16x4_t every_v4bf16(const arm.bfloat16_t a) nofail keeps
public arm.bfloat16x4_t first_v4bf16(const arm.bfloat16_t a) nofail keeps
public arm.bfloat16x4_t put_v4bf16(const arm.bfloat16x4_t a, const int b, const arm.bfloat16_t c) nofail keeps
public arm.bfloat16x4_t shuffle_v4bf16_v4bf16(const arm.bfloat16x4_t a, const arm.bfloat16x4_t b, const int[] c) nofail keeps
public arm.bfloat16x4_t shuffle_v8bf16_v4bf16(const arm.bfloat16x8_t a, const arm.bfloat16x8_t b, const int[] c) nofail keeps
public arm.bfloat16x4_t zero_bfloat16x4() nofail keeps
public arm.bfloat16x8_t as_bfloat16x8(const arm.float16x8_t a) nofail keeps
public arm.bfloat16x8_t as_bfloat16x8(const arm.float32x4_t a) nofail keeps
public arm.bfloat16x8_t as_bfloat16x8(const arm.int16x8_t a) nofail keeps
public arm.bfloat16x8_t as_bfloat16x8(const arm.int32x4_t a) nofail keeps
public arm.bfloat16x8_t as_bfloat16x8(const arm.int64x2_t a) nofail keeps
public arm.bfloat16x8_t as_bfloat16x8(const arm.int8x16_t a) nofail keeps
public arm.bfloat16x8_t as_bfloat16x8(const arm.poly16x8_t a) nofail keeps
public arm.bfloat16x8_t as_bfloat16x8(const arm.poly64x2_t a) nofail keeps
public arm.bfloat16x8_t as_bfloat16x8(const arm.poly8x16_t a) nofail keeps
public arm.bfloat16x8_t as_bfloat16x8(const arm.uint16x8_t a) nofail keeps
public arm.bfloat16x8_t as_bfloat16x8(const arm.uint32x4_t a) nofail keeps
public arm.bfloat16x8_t as_bfloat16x8(const arm.uint64x2_t a) nofail keeps
public arm.bfloat16x8_t as_bfloat16x8(const arm.uint8x16_t a) nofail keeps
public arm.bfloat16x8_t every_v8bf16(const arm.bfloat16_t a) nofail keeps
public arm.bfloat16x8_t first_v8bf16(const arm.bfloat16_t a) nofail keeps
public arm.bfloat16x8_t put_v8bf16(const arm.bfloat16x8_t a, const int b, const arm.bfloat16_t c) nofail keeps
public arm.bfloat16x8_t set_v8bf16(const arm.bfloat16_t a, const arm.bfloat16_t b, const arm.bfloat16_t c, const arm.bfloat16_t d, const arm.bfloat16_t e, const arm.bfloat16_t f, const arm.bfloat16_t g, const arm.bfloat16_t h) nofail keeps
public arm.bfloat16x8_t shuffle_v4bf16_v8bf16(const arm.bfloat16x4_t a, const arm.bfloat16x4_t b, const int[] c) nofail keeps
public arm.bfloat16x8_t shuffle_v8bf16_v8bf16(const arm.bfloat16x8_t a, const arm.bfloat16x8_t b, const int[] c) nofail keeps
public arm.float16_t bits_i16_f16(const short a) nofail keeps
public arm.float16_t get_v4f16(const arm.float16x4_t a, const int b) nofail keeps
public arm.float16_t get_v8f16(const arm.float16x8_t a, const int b) nofail keeps
public arm.float16_t load_float16(const pointer a) nofail keeps
public arm.float16x4_t add_v4f16(const arm.float16x4_t a, const arm.float16x4_t b) nofail keeps
public arm.float16x4_t as_float16x4(const arm.bfloat16x4_t a) nofail keeps
public arm.float16x4_t as_float16x4(const arm.float32x2_t a) nofail keeps
public arm.float16x4_t as_float16x4(const arm.int16x4_t a) nofail keeps
public arm.float16x4_t as_float16x4(const arm.int32x2_t a) nofail keeps
public arm.float16x4_t as_float16x4(const arm.int64x1_t a) nofail keeps
public arm.float16x4_t as_float16x4(const arm.int8x8_t a) nofail keeps
public arm.float16x4_t as_float16x4(const arm.poly16x4_t a) nofail keeps
public arm.float16x4_t as_float16x4(const arm.poly8x8_t a) nofail keeps
public arm.float16x4_t as_float16x4(const arm.uint16x4_t a) nofail keeps
public arm.float16x4_t as_float16x4(const arm.uint32x2_t a) nofail keeps
public arm.float16x4_t as_float16x4(const arm.uint64x1_t a) nofail keeps
public arm.float16x4_t as_float16x4(const arm.uint8x8_t a) nofail keeps
public arm.float16x4_t convert_v4i16_v4f16(const arm.int16x4_t a) nofail keeps
public arm.float16x4_t convert_v4u16_v4f16(const arm.uint16x4_t a) nofail keeps
public arm.float16x4_t every_v4f16(const arm.float16_t a) nofail keeps
public arm.float16x4_t first_v4f16(const arm.float16_t a) nofail keeps
public arm.float16x4_t mul_v4f16(const arm.float16x4_t a, const arm.float16x4_t b) nofail keeps
public arm.float16x4_t neg_v4f16(const arm.float16x4_t a) nofail keeps
public arm.float16x4_t put_v4f16(const arm.float16x4_t a, const int b, const arm.float16_t c) nofail keeps
public arm.float16x4_t shuffle_v4f16_v4f16(const arm.float16x4_t a, const arm.float16x4_t b, const int[] c) nofail keeps
public arm.float16x4_t shuffle_v8f16_v4f16(const arm.float16x8_t a, const arm.float16x8_t b, const int[] c) nofail keeps
public arm.float16x4_t sub_v4f16(const arm.float16x4_t a, const arm.float16x4_t b) nofail keeps
public arm.float16x4_t zero_float16x4() nofail keeps
public arm.float16x8_t add_v8f16(const arm.float16x8_t a, const arm.float16x8_t b) nofail keeps
public arm.float16x8_t as_float16x8(const arm.bfloat16x8_t a) nofail keeps
public arm.float16x8_t as_float16x8(const arm.float32x4_t a) nofail keeps
public arm.float16x8_t as_float16x8(const arm.int16x8_t a) nofail keeps
public arm.float16x8_t as_float16x8(const arm.int32x4_t a) nofail keeps
public arm.float16x8_t as_float16x8(const arm.int64x2_t a) nofail keeps
public arm.float16x8_t as_float16x8(const arm.int8x16_t a) nofail keeps
public arm.float16x8_t as_float16x8(const arm.poly16x8_t a) nofail keeps
public arm.float16x8_t as_float16x8(const arm.poly8x16_t a) nofail keeps
public arm.float16x8_t as_float16x8(const arm.uint16x8_t a) nofail keeps
public arm.float16x8_t as_float16x8(const arm.uint32x4_t a) nofail keeps
public arm.float16x8_t as_float16x8(const arm.uint64x2_t a) nofail keeps
public arm.float16x8_t as_float16x8(const arm.uint8x16_t a) nofail keeps
public arm.float16x8_t convert_v8i16_v8f16(const arm.int16x8_t a) nofail keeps
public arm.float16x8_t convert_v8u16_v8f16(const arm.uint16x8_t a) nofail keeps
public arm.float16x8_t every_v8f16(const arm.float16_t a) nofail keeps
public arm.float16x8_t first_v8f16(const arm.float16_t a) nofail keeps
public arm.float16x8_t load_float16x8(const pointer a) nofail keeps
public arm.float16x8_t loadsome_v8f16(const pointer a, const ushort b, const arm.float16x8_t c) nofail keeps
public arm.float16x8_t mul_v8f16(const arm.float16x8_t a, const arm.float16x8_t b) nofail keeps
public arm.float16x8_t neg_v8f16(const arm.float16x8_t a) nofail keeps
public arm.float16x8_t pick_v8f16(const ushort a, const arm.float16x8_t b, const arm.float16x8_t c) nofail keeps
public arm.float16x8_t put_v8f16(const arm.float16x8_t a, const int b, const arm.float16_t c) nofail keeps
public arm.float16x8_t shuffle_v4f16_v8f16(const arm.float16x4_t a, const arm.float16x4_t b, const int[] c) nofail keeps
public arm.float16x8_t shuffle_v8f16_v8f16(const arm.float16x8_t a, const arm.float16x8_t b, const int[] c) nofail keeps
public arm.float16x8_t sub_v8f16(const arm.float16x8_t a, const arm.float16x8_t b) nofail keeps
public arm.float16x8_t undefined_float16x8() nofail keeps
public arm.float16x8_t zero_float16x8() nofail keeps
public arm.float32x2_t add_v2f32(const arm.float32x2_t a, const arm.float32x2_t b) nofail keeps
public arm.float32x2_t as_float32x2(const arm.bfloat16x4_t a) nofail keeps
public arm.float32x2_t as_float32x2(const arm.float16x4_t a) nofail keeps
public arm.float32x2_t as_float32x2(const arm.int16x4_t a) nofail keeps
public arm.float32x2_t as_float32x2(const arm.int32x2_t a) nofail keeps
public arm.float32x2_t as_float32x2(const arm.int64x1_t a) nofail keeps
public arm.float32x2_t as_float32x2(const arm.int8x8_t a) nofail keeps
public arm.float32x2_t as_float32x2(const arm.poly16x4_t a) nofail keeps
public arm.float32x2_t as_float32x2(const arm.poly8x8_t a) nofail keeps
public arm.float32x2_t as_float32x2(const arm.uint16x4_t a) nofail keeps
public arm.float32x2_t as_float32x2(const arm.uint32x2_t a) nofail keeps
public arm.float32x2_t as_float32x2(const arm.uint64x1_t a) nofail keeps
public arm.float32x2_t as_float32x2(const arm.uint8x8_t a) nofail keeps
public arm.float32x2_t convert_v2i32_v2f32(const arm.int32x2_t a) nofail keeps
public arm.float32x2_t convert_v2u32_v2f32(const arm.uint32x2_t a) nofail keeps
public arm.float32x2_t every_v2f32(const float a) nofail keeps
public arm.float32x2_t first_v2f32(const float a) nofail keeps
public arm.float32x2_t mul_v2f32(const arm.float32x2_t a, const arm.float32x2_t b) nofail keeps
public arm.float32x2_t neg_v2f32(const arm.float32x2_t a) nofail keeps
public arm.float32x2_t put_v2f32(const arm.float32x2_t a, const int b, const float c) nofail keeps
public arm.float32x2_t shuffle_v2f32_v2f32(const arm.float32x2_t a, const arm.float32x2_t b, const int[] c) nofail keeps
public arm.float32x2_t shuffle_v4f32_v2f32(const arm.float32x4_t a, const arm.float32x4_t b, const int[] c) nofail keeps
public arm.float32x2_t sub_v2f32(const arm.float32x2_t a, const arm.float32x2_t b) nofail keeps
public arm.float32x4_t add_v4f32(const arm.float32x4_t a, const arm.float32x4_t b) nofail keeps
public arm.float32x4_t as_float32x4(const arm.bfloat16x8_t a) nofail keeps
public arm.float32x4_t as_float32x4(const arm.float16x8_t a) nofail keeps
public arm.float32x4_t as_float32x4(const arm.int16x8_t a) nofail keeps
public arm.float32x4_t as_float32x4(const arm.int32x4_t a) nofail keeps
public arm.float32x4_t as_float32x4(const arm.int64x2_t a) nofail keeps
public arm.float32x4_t as_float32x4(const arm.int8x16_t a) nofail keeps
public arm.float32x4_t as_float32x4(const arm.poly16x8_t a) nofail keeps
public arm.float32x4_t as_float32x4(const arm.poly8x16_t a) nofail keeps
public arm.float32x4_t as_float32x4(const arm.uint16x8_t a) nofail keeps
public arm.float32x4_t as_float32x4(const arm.uint32x4_t a) nofail keeps
public arm.float32x4_t as_float32x4(const arm.uint64x2_t a) nofail keeps
public arm.float32x4_t as_float32x4(const arm.uint8x16_t a) nofail keeps
public arm.float32x4_t convert_v4i32_v4f32(const arm.int32x4_t a) nofail keeps
public arm.float32x4_t convert_v4u32_v4f32(const arm.uint32x4_t a) nofail keeps
public arm.float32x4_t every_v4f32(const float a) nofail keeps
public arm.float32x4_t first_v4f32(const float a) nofail keeps
public arm.float32x4_t load_float32x4(const pointer a) nofail keeps
public arm.float32x4_t loadsome_v4f32(const pointer a, const ushort b, const arm.float32x4_t c) nofail keeps
public arm.float32x4_t mul_v4f32(const arm.float32x4_t a, const arm.float32x4_t b) nofail keeps
public arm.float32x4_t neg_v4f32(const arm.float32x4_t a) nofail keeps
public arm.float32x4_t pick_v4f32(const ushort a, const arm.float32x4_t b, const arm.float32x4_t c) nofail keeps
public arm.float32x4_t put_v4f32(const arm.float32x4_t a, const int b, const float c) nofail keeps
public arm.float32x4_t shuffle_v2f32_v4f32(const arm.float32x2_t a, const arm.float32x2_t b, const int[] c) nofail keeps
public arm.float32x4_t shuffle_v4f32_v4f32(const arm.float32x4_t a, const arm.float32x4_t b, const int[] c) nofail keeps
public arm.float32x4_t sub_v4f32(const arm.float32x4_t a, const arm.float32x4_t b) nofail keeps
public arm.float32x4_t undefined_float32x4() nofail keeps
public arm.float32x4_t zero_float32x4() nofail keeps
public arm.int16x16_t shuffle_v8i16_v16i16(const arm.int16x8_t a, const arm.int16x8_t b, const int[] c) nofail keeps
public arm.int16x4_t add_v4i16(const arm.int16x4_t a, const arm.int16x4_t b) nofail keeps
public arm.int16x4_t and_v4i16(const arm.int16x4_t a, const arm.int16x4_t b) nofail keeps
public arm.int16x4_t as_int16x4(const arm.bfloat16x4_t a) nofail keeps
public arm.int16x4_t as_int16x4(const arm.float16x4_t a) nofail keeps
public arm.int16x4_t as_int16x4(const arm.float32x2_t a) nofail keeps
public arm.int16x4_t as_int16x4(const arm.int32x2_t a) nofail keeps
public arm.int16x4_t as_int16x4(const arm.int64x1_t a) nofail keeps
public arm.int16x4_t as_int16x4(const arm.int8x8_t a) nofail keeps
public arm.int16x4_t as_int16x4(const arm.poly16x4_t a) nofail keeps
public arm.int16x4_t as_int16x4(const arm.poly8x8_t a) nofail keeps
public arm.int16x4_t as_int16x4(const arm.uint16x4_t a) nofail keeps
public arm.int16x4_t as_int16x4(const arm.uint32x2_t a) nofail keeps
public arm.int16x4_t as_int16x4(const arm.uint64x1_t a) nofail keeps
public arm.int16x4_t as_int16x4(const arm.uint8x8_t a) nofail keeps
public arm.int16x4_t convert_v4f16_v4i16(const arm.float16x4_t a) nofail keeps
public arm.int16x4_t convert_v4i32_v4i16(const arm.int32x4_t a) nofail keeps
public arm.int16x4_t every_v4i16(const int a) nofail keeps
public arm.int16x4_t every_v4i16(const short a) nofail keeps
public arm.int16x4_t first_v4i16(const short a) nofail keeps
public arm.int16x4_t load2_v4i16(const pointer a) nofail keeps
public arm.int16x4_t loadsome_v4i16(const pointer a, const ushort b, const arm.int16x4_t c) nofail keeps
public arm.int16x4_t mul_v4i16(const arm.int16x4_t a, const arm.int16x4_t b) nofail keeps
public arm.int16x4_t neg_v4i16(const arm.int16x4_t a) nofail keeps
public arm.int16x4_t not_v4i16(const arm.int16x4_t a) nofail keeps
public arm.int16x4_t or_v4i16(const arm.int16x4_t a, const arm.int16x4_t b) nofail keeps
public arm.int16x4_t put_v4i16(const arm.int16x4_t a, const int b, const short c) nofail keeps
public arm.int16x4_t shl_n_v4i16(const arm.int16x4_t a, const int b) nofail keeps
public arm.int16x4_t shr_n_v4i16(const arm.int16x4_t a, const int b) nofail keeps
public arm.int16x4_t shuffle_v4i16_v4i16(const arm.int16x4_t a, const arm.int16x4_t b, const int[] c) nofail keeps
public arm.int16x4_t shuffle_v8i16_v4i16(const arm.int16x8_t a, const arm.int16x8_t b, const int[] c) nofail keeps
public arm.int16x4_t sub_v4i16(const arm.int16x4_t a, const arm.int16x4_t b) nofail keeps
public arm.int16x4_t xor_v4i16(const arm.int16x4_t a, const arm.int16x4_t b) nofail keeps
public arm.int16x4_t zero_int16x4() nofail keeps
public arm.int16x8_t add_v8i16(const arm.int16x8_t a, const arm.int16x8_t b) nofail keeps
public arm.int16x8_t and_v8i16(const arm.int16x8_t a, const arm.int16x8_t b) nofail keeps
public arm.int16x8_t as_int16x8(const arm.bfloat16x8_t a) nofail keeps
public arm.int16x8_t as_int16x8(const arm.float16x8_t a) nofail keeps
public arm.int16x8_t as_int16x8(const arm.float32x4_t a) nofail keeps
public arm.int16x8_t as_int16x8(const arm.int32x4_t a) nofail keeps
public arm.int16x8_t as_int16x8(const arm.int64x2_t a) nofail keeps
public arm.int16x8_t as_int16x8(const arm.int8x16_t a) nofail keeps
public arm.int16x8_t as_int16x8(const arm.poly16x8_t a) nofail keeps
public arm.int16x8_t as_int16x8(const arm.poly8x16_t a) nofail keeps
public arm.int16x8_t as_int16x8(const arm.uint16x8_t a) nofail keeps
public arm.int16x8_t as_int16x8(const arm.uint32x4_t a) nofail keeps
public arm.int16x8_t as_int16x8(const arm.uint64x2_t a) nofail keeps
public arm.int16x8_t as_int16x8(const arm.uint8x16_t a) nofail keeps
public arm.int16x8_t convert_v8f16_v8i16(const arm.float16x8_t a) nofail keeps
public arm.int16x8_t convert_v8i32_v8i16(const arm.int32x8_t a) nofail keeps
public arm.int16x8_t convert_v8i8_v8i16(const arm.int8x8_t a) nofail keeps
public arm.int16x8_t every_v8i16(const int a) nofail keeps
public arm.int16x8_t every_v8i16(const short a) nofail keeps
public arm.int16x8_t first_v8i16(const short a) nofail keeps
public arm.int16x8_t load_int16x8(const pointer a) nofail keeps
public arm.int16x8_t loadsome_v8i16(const pointer a, const ushort b, const arm.int16x8_t c) nofail keeps
public arm.int16x8_t mul_v8i16(const arm.int16x8_t a, const arm.int16x8_t b) nofail keeps
public arm.int16x8_t neg_v8i16(const arm.int16x8_t a) nofail keeps
public arm.int16x8_t not_v8i16(const arm.int16x8_t a) nofail keeps
public arm.int16x8_t or_v8i16(const arm.int16x8_t a, const arm.int16x8_t b) nofail keeps
public arm.int16x8_t pick_v8i16(const ushort a, const arm.int16x8_t b, const arm.int16x8_t c) nofail keeps
public arm.int16x8_t put_v8i16(const arm.int16x8_t a, const int b, const short c) nofail keeps
public arm.int16x8_t shl_n_v8i16(const arm.int16x8_t a, const int b) nofail keeps
public arm.int16x8_t shr_n_v8i16(const arm.int16x8_t a, const int b) nofail keeps
public arm.int16x8_t shuffle_v4i16_v8i16(const arm.int16x4_t a, const arm.int16x4_t b, const int[] c) nofail keeps
public arm.int16x8_t shuffle_v8i16_v8i16(const arm.int16x8_t a, const arm.int16x8_t b, const int[] c) nofail keeps
public arm.int16x8_t sub_v8i16(const arm.int16x8_t a, const arm.int16x8_t b) nofail keeps
public arm.int16x8_t undefined_int16x8() nofail keeps
public arm.int16x8_t xor_v8i16(const arm.int16x8_t a, const arm.int16x8_t b) nofail keeps
public arm.int16x8_t zero_int16x8() nofail keeps
public arm.int32x2_t add_v2i32(const arm.int32x2_t a, const arm.int32x2_t b) nofail keeps
public arm.int32x2_t and_v2i32(const arm.int32x2_t a, const arm.int32x2_t b) nofail keeps
public arm.int32x2_t as_int32x2(const arm.bfloat16x4_t a) nofail keeps
public arm.int32x2_t as_int32x2(const arm.float16x4_t a) nofail keeps
public arm.int32x2_t as_int32x2(const arm.float32x2_t a) nofail keeps
public arm.int32x2_t as_int32x2(const arm.int16x4_t a) nofail keeps
public arm.int32x2_t as_int32x2(const arm.int64x1_t a) nofail keeps
public arm.int32x2_t as_int32x2(const arm.int8x8_t a) nofail keeps
public arm.int32x2_t as_int32x2(const arm.poly16x4_t a) nofail keeps
public arm.int32x2_t as_int32x2(const arm.poly8x8_t a) nofail keeps
public arm.int32x2_t as_int32x2(const arm.uint16x4_t a) nofail keeps
public arm.int32x2_t as_int32x2(const arm.uint32x2_t a) nofail keeps
public arm.int32x2_t as_int32x2(const arm.uint64x1_t a) nofail keeps
public arm.int32x2_t as_int32x2(const arm.uint8x8_t a) nofail keeps
public arm.int32x2_t convert_v2f32_v2i32(const arm.float32x2_t a) nofail keeps
public arm.int32x2_t convert_v2i64_v2i32(const arm.int64x2_t a) nofail keeps
public arm.int32x2_t every_v2i32(const int a) nofail keeps
public arm.int32x2_t first_v2i32(const int a) nofail keeps
public arm.int32x2_t mul_v2i32(const arm.int32x2_t a, const arm.int32x2_t b) nofail keeps
public arm.int32x2_t neg_v2i32(const arm.int32x2_t a) nofail keeps
public arm.int32x2_t not_v2i32(const arm.int32x2_t a) nofail keeps
public arm.int32x2_t or_v2i32(const arm.int32x2_t a, const arm.int32x2_t b) nofail keeps
public arm.int32x2_t put_v2i32(const arm.int32x2_t a, const int b, const int c) nofail keeps
public arm.int32x2_t shl_n_v2i32(const arm.int32x2_t a, const int b) nofail keeps
public arm.int32x2_t shr_n_v2i32(const arm.int32x2_t a, const int b) nofail keeps
public arm.int32x2_t shuffle_v2i32_v2i32(const arm.int32x2_t a, const arm.int32x2_t b, const int[] c) nofail keeps
public arm.int32x2_t shuffle_v4i32_v2i32(const arm.int32x4_t a, const arm.int32x4_t b, const int[] c) nofail keeps
public arm.int32x2_t sub_v2i32(const arm.int32x2_t a, const arm.int32x2_t b) nofail keeps
public arm.int32x2_t xor_v2i32(const arm.int32x2_t a, const arm.int32x2_t b) nofail keeps
public arm.int32x2_t zero_int32x2() nofail keeps
public arm.int32x4_t add_v4i32(const arm.int32x4_t a, const arm.int32x4_t b) nofail keeps
public arm.int32x4_t and_v4i32(const arm.int32x4_t a, const arm.int32x4_t b) nofail keeps
public arm.int32x4_t as_int32x4(const arm.bfloat16x8_t a) nofail keeps
public arm.int32x4_t as_int32x4(const arm.float16x8_t a) nofail keeps
public arm.int32x4_t as_int32x4(const arm.float32x4_t a) nofail keeps
public arm.int32x4_t as_int32x4(const arm.int16x8_t a) nofail keeps
public arm.int32x4_t as_int32x4(const arm.int64x2_t a) nofail keeps
public arm.int32x4_t as_int32x4(const arm.int8x16_t a) nofail keeps
public arm.int32x4_t as_int32x4(const arm.poly16x8_t a) nofail keeps
public arm.int32x4_t as_int32x4(const arm.poly8x16_t a) nofail keeps
public arm.int32x4_t as_int32x4(const arm.uint16x8_t a) nofail keeps
public arm.int32x4_t as_int32x4(const arm.uint32x4_t a) nofail keeps
public arm.int32x4_t as_int32x4(const arm.uint64x2_t a) nofail keeps
public arm.int32x4_t as_int32x4(const arm.uint8x16_t a) nofail keeps
public arm.int32x4_t convert_v4f32_v4i32(const arm.float32x4_t a) nofail keeps
public arm.int32x4_t convert_v4i16_v4i32(const arm.int16x4_t a) nofail keeps
public arm.int32x4_t convert_v4i8_v4i32(const arm.int8x4_t a) nofail keeps
public arm.int32x4_t every_v4i32(const int a) nofail keeps
public arm.int32x4_t first_v4i32(const int a) nofail keeps
public arm.int32x4_t load_int32x4(const pointer a) nofail keeps
public arm.int32x4_t loadsome_v4i32(const pointer a, const ushort b, const arm.int32x4_t c) nofail keeps
public arm.int32x4_t mul_v4i32(const arm.int32x4_t a, const arm.int32x4_t b) nofail keeps
public arm.int32x4_t neg_v4i32(const arm.int32x4_t a) nofail keeps
public arm.int32x4_t not_v4i32(const arm.int32x4_t a) nofail keeps
public arm.int32x4_t or_v4i32(const arm.int32x4_t a, const arm.int32x4_t b) nofail keeps
public arm.int32x4_t pick_v4i32(const ushort a, const arm.int32x4_t b, const arm.int32x4_t c) nofail keeps
public arm.int32x4_t put_v4i32(const arm.int32x4_t a, const int b, const int c) nofail keeps
public arm.int32x4_t shl_n_v4i32(const arm.int32x4_t a, const int b) nofail keeps
public arm.int32x4_t shr_n_v4i32(const arm.int32x4_t a, const int b) nofail keeps
public arm.int32x4_t shuffle_v2i32_v4i32(const arm.int32x2_t a, const arm.int32x2_t b, const int[] c) nofail keeps
public arm.int32x4_t shuffle_v4i32_v4i32(const arm.int32x4_t a, const arm.int32x4_t b, const int[] c) nofail keeps
public arm.int32x4_t sub_v4i32(const arm.int32x4_t a, const arm.int32x4_t b) nofail keeps
public arm.int32x4_t undefined_int32x4() nofail keeps
public arm.int32x4_t xor_v4i32(const arm.int32x4_t a, const arm.int32x4_t b) nofail keeps
public arm.int32x4_t zero_int32x4() nofail keeps
public arm.int32x8_t shuffle_v4i32_v8i32(const arm.int32x4_t a, const arm.int32x4_t b, const int[] c) nofail keeps
public arm.int64x1_t add_v1i64(const arm.int64x1_t a, const arm.int64x1_t b) nofail keeps
public arm.int64x1_t and_v1i64(const arm.int64x1_t a, const arm.int64x1_t b) nofail keeps
public arm.int64x1_t as_int64x1(const arm.bfloat16x4_t a) nofail keeps
public arm.int64x1_t as_int64x1(const arm.float16x4_t a) nofail keeps
public arm.int64x1_t as_int64x1(const arm.float32x2_t a) nofail keeps
public arm.int64x1_t as_int64x1(const arm.int16x4_t a) nofail keeps
public arm.int64x1_t as_int64x1(const arm.int32x2_t a) nofail keeps
public arm.int64x1_t as_int64x1(const arm.int8x8_t a) nofail keeps
public arm.int64x1_t as_int64x1(const arm.poly16x4_t a) nofail keeps
public arm.int64x1_t as_int64x1(const arm.poly8x8_t a) nofail keeps
public arm.int64x1_t as_int64x1(const arm.uint16x4_t a) nofail keeps
public arm.int64x1_t as_int64x1(const arm.uint32x2_t a) nofail keeps
public arm.int64x1_t as_int64x1(const arm.uint64x1_t a) nofail keeps
public arm.int64x1_t as_int64x1(const arm.uint8x8_t a) nofail keeps
public arm.int64x1_t every_v1i64(const int a) nofail keeps
public arm.int64x1_t first_v1i64(const long a) nofail keeps
public arm.int64x1_t not_v1i64(const arm.int64x1_t a) nofail keeps
public arm.int64x1_t or_v1i64(const arm.int64x1_t a, const arm.int64x1_t b) nofail keeps
public arm.int64x1_t put_v1i64(const arm.int64x1_t a, const int b, const long c) nofail keeps
public arm.int64x1_t shl_n_v1i64(const arm.int64x1_t a, const int b) nofail keeps
public arm.int64x1_t shr_n_v1i64(const arm.int64x1_t a, const int b) nofail keeps
public arm.int64x1_t shuffle_v1i64_v1i64(const arm.int64x1_t a, const arm.int64x1_t b, const int[] c) nofail keeps
public arm.int64x1_t shuffle_v2i64_v1i64(const arm.int64x2_t a, const arm.int64x2_t b, const int[] c) nofail keeps
public arm.int64x1_t sub_v1i64(const arm.int64x1_t a, const arm.int64x1_t b) nofail keeps
public arm.int64x1_t xor_v1i64(const arm.int64x1_t a, const arm.int64x1_t b) nofail keeps
public arm.int64x2_t add_v2i64(const arm.int64x2_t a, const arm.int64x2_t b) nofail keeps
public arm.int64x2_t and_v2i64(const arm.int64x2_t a, const arm.int64x2_t b) nofail keeps
public arm.int64x2_t as_int64x2(const arm.bfloat16x8_t a) nofail keeps
public arm.int64x2_t as_int64x2(const arm.float16x8_t a) nofail keeps
public arm.int64x2_t as_int64x2(const arm.float32x4_t a) nofail keeps
public arm.int64x2_t as_int64x2(const arm.int16x8_t a) nofail keeps
public arm.int64x2_t as_int64x2(const arm.int32x4_t a) nofail keeps
public arm.int64x2_t as_int64x2(const arm.int8x16_t a) nofail keeps
public arm.int64x2_t as_int64x2(const arm.poly16x8_t a) nofail keeps
public arm.int64x2_t as_int64x2(const arm.poly8x16_t a) nofail keeps
public arm.int64x2_t as_int64x2(const arm.uint16x8_t a) nofail keeps
public arm.int64x2_t as_int64x2(const arm.uint32x4_t a) nofail keeps
public arm.int64x2_t as_int64x2(const arm.uint64x2_t a) nofail keeps
public arm.int64x2_t as_int64x2(const arm.uint8x16_t a) nofail keeps
public arm.int64x2_t convert_v2i32_v2i64(const arm.int32x2_t a) nofail keeps
public arm.int64x2_t every_v2i64(const int a) nofail keeps
public arm.int64x2_t every_v2i64(const long a) nofail keeps
public arm.int64x2_t first_v2i64(const long a) nofail keeps
public arm.int64x2_t load_int64x2(const pointer a) nofail keeps
public arm.int64x2_t not_v2i64(const arm.int64x2_t a) nofail keeps
public arm.int64x2_t or_v2i64(const arm.int64x2_t a, const arm.int64x2_t b) nofail keeps
public arm.int64x2_t put_v2i64(const arm.int64x2_t a, const int b, const long c) nofail keeps
public arm.int64x2_t set_v2i64(const long a, const long b) nofail keeps
public arm.int64x2_t shl_n_v2i64(const arm.int64x2_t a, const int b) nofail keeps
public arm.int64x2_t shr_n_v2i64(const arm.int64x2_t a, const int b) nofail keeps
public arm.int64x2_t shuffle_v1i64_v2i64(const arm.int64x1_t a, const arm.int64x1_t b, const int[] c) nofail keeps
public arm.int64x2_t shuffle_v2i64_v2i64(const arm.int64x2_t a, const arm.int64x2_t b, const int[] c) nofail keeps
public arm.int64x2_t sub_v2i64(const arm.int64x2_t a, const arm.int64x2_t b) nofail keeps
public arm.int64x2_t undefined_int64x2() nofail keeps
public arm.int64x2_t xor_v2i64(const arm.int64x2_t a, const arm.int64x2_t b) nofail keeps
public arm.int8x16_t add_v16i8(const arm.int8x16_t a, const arm.int8x16_t b) nofail keeps
public arm.int8x16_t and_v16i8(const arm.int8x16_t a, const arm.int8x16_t b) nofail keeps
public arm.int8x16_t as_int8x16(const arm.bfloat16x8_t a) nofail keeps
public arm.int8x16_t as_int8x16(const arm.float16x8_t a) nofail keeps
public arm.int8x16_t as_int8x16(const arm.float32x4_t a) nofail keeps
public arm.int8x16_t as_int8x16(const arm.int16x8_t a) nofail keeps
public arm.int8x16_t as_int8x16(const arm.int32x4_t a) nofail keeps
public arm.int8x16_t as_int8x16(const arm.int64x2_t a) nofail keeps
public arm.int8x16_t as_int8x16(const arm.poly16x8_t a) nofail keeps
public arm.int8x16_t as_int8x16(const arm.poly64x2_t a) nofail keeps
public arm.int8x16_t as_int8x16(const arm.poly8x16_t a) nofail keeps
public arm.int8x16_t as_int8x16(const arm.uint16x8_t a) nofail keeps
public arm.int8x16_t as_int8x16(const arm.uint32x4_t a) nofail keeps
public arm.int8x16_t as_int8x16(const arm.uint64x2_t a) nofail keeps
public arm.int8x16_t as_int8x16(const arm.uint8x16_t a) nofail keeps
public arm.int8x16_t convert_v16i16_v16i8(const arm.int16x16_t a) nofail keeps
public arm.int8x16_t every_v16i8(const byte a) nofail keeps
public arm.int8x16_t every_v16i8(const int a) nofail keeps
public arm.int8x16_t first_v16i8(const byte a) nofail keeps
public arm.int8x16_t load_int8x16(const pointer a) nofail keeps
public arm.int8x16_t loadsome_v16i8(const pointer a, const ushort b, const arm.int8x16_t c) nofail keeps
public arm.int8x16_t mul_v16i8(const arm.int8x16_t a, const arm.int8x16_t b) nofail keeps
public arm.int8x16_t neg_v16i8(const arm.int8x16_t a) nofail keeps
public arm.int8x16_t not_v16i8(const arm.int8x16_t a) nofail keeps
public arm.int8x16_t or_v16i8(const arm.int8x16_t a, const arm.int8x16_t b) nofail keeps
public arm.int8x16_t pick_v16i8(const ushort a, const arm.int8x16_t b, const arm.int8x16_t c) nofail keeps
public arm.int8x16_t put_v16i8(const arm.int8x16_t a, const int b, const byte c) nofail keeps
public arm.int8x16_t shl_n_v16i8(const arm.int8x16_t a, const int b) nofail keeps
public arm.int8x16_t shr_n_v16i8(const arm.int8x16_t a, const int b) nofail keeps
public arm.int8x16_t shuffle_v16i8_v16i8(const arm.int8x16_t a, const arm.int8x16_t b, const int[] c) nofail keeps
public arm.int8x16_t shuffle_v8i8_v16i8(const arm.int8x8_t a, const arm.int8x8_t b, const int[] c) nofail keeps
public arm.int8x16_t sub_v16i8(const arm.int8x16_t a, const arm.int8x16_t b) nofail keeps
public arm.int8x16_t undefined_int8x16() nofail keeps
public arm.int8x16_t xor_v16i8(const arm.int8x16_t a, const arm.int8x16_t b) nofail keeps
public arm.int8x16_t zero_int8x16() nofail keeps
public arm.int8x4_t convert_v4i32_v4i8(const arm.int32x4_t a) nofail keeps
public arm.int8x4_t every_v4i8(const int a) nofail keeps
public arm.int8x4_t load_int8x4(const pointer a) nofail keeps
public arm.int8x4_t loadsome_v4i8(const pointer a, const ushort b, const arm.int8x4_t c) nofail keeps
public arm.int8x8_t add_v8i8(const arm.int8x8_t a, const arm.int8x8_t b) nofail keeps
public arm.int8x8_t and_v8i8(const arm.int8x8_t a, const arm.int8x8_t b) nofail keeps
public arm.int8x8_t as_int8x8(const arm.bfloat16x4_t a) nofail keeps
public arm.int8x8_t as_int8x8(const arm.float16x4_t a) nofail keeps
public arm.int8x8_t as_int8x8(const arm.float32x2_t a) nofail keeps
public arm.int8x8_t as_int8x8(const arm.int16x4_t a) nofail keeps
public arm.int8x8_t as_int8x8(const arm.int32x2_t a) nofail keeps
public arm.int8x8_t as_int8x8(const arm.int64x1_t a) nofail keeps
public arm.int8x8_t as_int8x8(const arm.poly16x4_t a) nofail keeps
public arm.int8x8_t as_int8x8(const arm.poly64x1_t a) nofail keeps
public arm.int8x8_t as_int8x8(const arm.poly8x8_t a) nofail keeps
public arm.int8x8_t as_int8x8(const arm.uint16x4_t a) nofail keeps
public arm.int8x8_t as_int8x8(const arm.uint32x2_t a) nofail keeps
public arm.int8x8_t as_int8x8(const arm.uint64x1_t a) nofail keeps
public arm.int8x8_t as_int8x8(const arm.uint8x8_t a) nofail keeps
public arm.int8x8_t convert_v8i16_v8i8(const arm.int16x8_t a) nofail keeps
public arm.int8x8_t every_v8i8(const byte a) nofail keeps
public arm.int8x8_t every_v8i8(const int a) nofail keeps
public arm.int8x8_t first_v8i8(const byte a) nofail keeps
public arm.int8x8_t load_int8x8(const pointer a) nofail keeps
public arm.int8x8_t loadsome_v8i8(const pointer a, const ushort b, const arm.int8x8_t c) nofail keeps
public arm.int8x8_t mul_v8i8(const arm.int8x8_t a, const arm.int8x8_t b) nofail keeps
public arm.int8x8_t neg_v8i8(const arm.int8x8_t a) nofail keeps
public arm.int8x8_t not_v8i8(const arm.int8x8_t a) nofail keeps
public arm.int8x8_t or_v8i8(const arm.int8x8_t a, const arm.int8x8_t b) nofail keeps
public arm.int8x8_t put_v8i8(const arm.int8x8_t a, const int b, const byte c) nofail keeps
public arm.int8x8_t shl_n_v8i8(const arm.int8x8_t a, const int b) nofail keeps
public arm.int8x8_t shr_n_v8i8(const arm.int8x8_t a, const int b) nofail keeps
public arm.int8x8_t shuffle_v16i8_v8i8(const arm.int8x16_t a, const arm.int8x16_t b, const int[] c) nofail keeps
public arm.int8x8_t shuffle_v8i8_v8i8(const arm.int8x8_t a, const arm.int8x8_t b, const int[] c) nofail keeps
public arm.int8x8_t sub_v8i8(const arm.int8x8_t a, const arm.int8x8_t b) nofail keeps
public arm.int8x8_t xor_v8i8(const arm.int8x8_t a, const arm.int8x8_t b) nofail keeps
public arm.int8x8_t zero_int8x8() nofail keeps
public arm.poly16x4_t as_poly16x4(const arm.bfloat16x4_t a) nofail keeps
public arm.poly16x4_t as_poly16x4(const arm.float16x4_t a) nofail keeps
public arm.poly16x4_t as_poly16x4(const arm.float32x2_t a) nofail keeps
public arm.poly16x4_t as_poly16x4(const arm.int16x4_t a) nofail keeps
public arm.poly16x4_t as_poly16x4(const arm.int32x2_t a) nofail keeps
public arm.poly16x4_t as_poly16x4(const arm.int64x1_t a) nofail keeps
public arm.poly16x4_t as_poly16x4(const arm.int8x8_t a) nofail keeps
public arm.poly16x4_t as_poly16x4(const arm.poly8x8_t a) nofail keeps
public arm.poly16x4_t as_poly16x4(const arm.uint16x4_t a) nofail keeps
public arm.poly16x4_t as_poly16x4(const arm.uint32x2_t a) nofail keeps
public arm.poly16x4_t as_poly16x4(const arm.uint64x1_t a) nofail keeps
public arm.poly16x4_t as_poly16x4(const arm.uint8x8_t a) nofail keeps
public arm.poly16x4_t every_v4p16(const ushort a) nofail keeps
public arm.poly16x4_t put_v4p16(const arm.poly16x4_t a, const int b, const ushort c) nofail keeps
public arm.poly16x4_t shuffle_v4p16_v4p16(const arm.poly16x4_t a, const arm.poly16x4_t b, const int[] c) nofail keeps
public arm.poly16x4_t shuffle_v8p16_v4p16(const arm.poly16x8_t a, const arm.poly16x8_t b, const int[] c) nofail keeps
public arm.poly16x4x2_t as_poly16x4x2(const arm.int16x4x2_t a) nofail keeps
public arm.poly16x4x3_t as_poly16x4x3(const arm.int16x4x3_t a) nofail keeps
public arm.poly16x4x4_t as_poly16x4x4(const arm.int16x4x4_t a) nofail keeps
public arm.poly16x8_t as_poly16x8(const arm.bfloat16x8_t a) nofail keeps
public arm.poly16x8_t as_poly16x8(const arm.float16x8_t a) nofail keeps
public arm.poly16x8_t as_poly16x8(const arm.float32x4_t a) nofail keeps
public arm.poly16x8_t as_poly16x8(const arm.int16x8_t a) nofail keeps
public arm.poly16x8_t as_poly16x8(const arm.int32x4_t a) nofail keeps
public arm.poly16x8_t as_poly16x8(const arm.int64x2_t a) nofail keeps
public arm.poly16x8_t as_poly16x8(const arm.int8x16_t a) nofail keeps
public arm.poly16x8_t as_poly16x8(const arm.poly8x16_t a) nofail keeps
public arm.poly16x8_t as_poly16x8(const arm.uint16x8_t a) nofail keeps
public arm.poly16x8_t as_poly16x8(const arm.uint32x4_t a) nofail keeps
public arm.poly16x8_t as_poly16x8(const arm.uint64x2_t a) nofail keeps
public arm.poly16x8_t as_poly16x8(const arm.uint8x16_t a) nofail keeps
public arm.poly16x8_t every_v8p16(const ushort a) nofail keeps
public arm.poly16x8_t put_v8p16(const arm.poly16x8_t a, const int b, const ushort c) nofail keeps
public arm.poly16x8_t shuffle_v4p16_v8p16(const arm.poly16x4_t a, const arm.poly16x4_t b, const int[] c) nofail keeps
public arm.poly16x8_t shuffle_v8p16_v8p16(const arm.poly16x8_t a, const arm.poly16x8_t b, const int[] c) nofail keeps
public arm.poly16x8x2_t as_poly16x8x2(const arm.int16x8x2_t a) nofail keeps
public arm.poly16x8x3_t as_poly16x8x3(const arm.int16x8x3_t a) nofail keeps
public arm.poly16x8x4_t as_poly16x8x4(const arm.int16x8x4_t a) nofail keeps
public arm.poly64x1_t as_poly64x1(const arm.int8x8_t a) nofail keeps
public arm.poly64x1_t first_v1p64(const ulong a) nofail keeps
public arm.poly64x2_t as_poly64x2(const arm.bfloat16x8_t a) nofail keeps
public arm.poly64x2_t as_poly64x2(const arm.int8x16_t a) nofail keeps
public arm.poly8x16_t as_poly8x16(const arm.bfloat16x8_t a) nofail keeps
public arm.poly8x16_t as_poly8x16(const arm.float16x8_t a) nofail keeps
public arm.poly8x16_t as_poly8x16(const arm.float32x4_t a) nofail keeps
public arm.poly8x16_t as_poly8x16(const arm.int16x8_t a) nofail keeps
public arm.poly8x16_t as_poly8x16(const arm.int32x4_t a) nofail keeps
public arm.poly8x16_t as_poly8x16(const arm.int64x2_t a) nofail keeps
public arm.poly8x16_t as_poly8x16(const arm.int8x16_t a) nofail keeps
public arm.poly8x16_t as_poly8x16(const arm.poly16x8_t a) nofail keeps
public arm.poly8x16_t as_poly8x16(const arm.uint16x8_t a) nofail keeps
public arm.poly8x16_t as_poly8x16(const arm.uint32x4_t a) nofail keeps
public arm.poly8x16_t as_poly8x16(const arm.uint64x2_t a) nofail keeps
public arm.poly8x16_t as_poly8x16(const arm.uint8x16_t a) nofail keeps
public arm.poly8x16_t every_v16p8(const byte a) nofail keeps
public arm.poly8x16_t put_v16p8(const arm.poly8x16_t a, const int b, const byte c) nofail keeps
public arm.poly8x16_t shuffle_v16p8_v16p8(const arm.poly8x16_t a, const arm.poly8x16_t b, const int[] c) nofail keeps
public arm.poly8x16_t shuffle_v8p8_v16p8(const arm.poly8x8_t a, const arm.poly8x8_t b, const int[] c) nofail keeps
public arm.poly8x16x2_t as_poly8x16x2(const arm.int8x16x2_t a) nofail keeps
public arm.poly8x16x3_t as_poly8x16x3(const arm.int8x16x3_t a) nofail keeps
public arm.poly8x16x4_t as_poly8x16x4(const arm.int8x16x4_t a) nofail keeps
public arm.poly8x8_t as_poly8x8(const arm.bfloat16x4_t a) nofail keeps
public arm.poly8x8_t as_poly8x8(const arm.float16x4_t a) nofail keeps
public arm.poly8x8_t as_poly8x8(const arm.float32x2_t a) nofail keeps
public arm.poly8x8_t as_poly8x8(const arm.int16x4_t a) nofail keeps
public arm.poly8x8_t as_poly8x8(const arm.int32x2_t a) nofail keeps
public arm.poly8x8_t as_poly8x8(const arm.int64x1_t a) nofail keeps
public arm.poly8x8_t as_poly8x8(const arm.int8x8_t a) nofail keeps
public arm.poly8x8_t as_poly8x8(const arm.poly16x4_t a) nofail keeps
public arm.poly8x8_t as_poly8x8(const arm.uint16x4_t a) nofail keeps
public arm.poly8x8_t as_poly8x8(const arm.uint32x2_t a) nofail keeps
public arm.poly8x8_t as_poly8x8(const arm.uint64x1_t a) nofail keeps
public arm.poly8x8_t as_poly8x8(const arm.uint8x8_t a) nofail keeps
public arm.poly8x8_t every_v8p8(const byte a) nofail keeps
public arm.poly8x8_t put_v8p8(const arm.poly8x8_t a, const int b, const byte c) nofail keeps
public arm.poly8x8_t shuffle_v16p8_v8p8(const arm.poly8x16_t a, const arm.poly8x16_t b, const int[] c) nofail keeps
public arm.poly8x8_t shuffle_v8p8_v8p8(const arm.poly8x8_t a, const arm.poly8x8_t b, const int[] c) nofail keeps
public arm.poly8x8x2_t as_poly8x8x2(const arm.int8x8x2_t a) nofail keeps
public arm.poly8x8x3_t as_poly8x8x3(const arm.int8x8x3_t a) nofail keeps
public arm.poly8x8x4_t as_poly8x8x4(const arm.int8x8x4_t a) nofail keeps
public arm.uint16x16_t as_uint16x16(const arm.int16x16_t a) nofail keeps
public arm.uint16x16_t shuffle_v8u16_v16u16(const arm.uint16x8_t a, const arm.uint16x8_t b, const int[] c) nofail keeps
public arm.uint16x4_t add_v4u16(const arm.uint16x4_t a, const arm.uint16x4_t b) nofail keeps
public arm.uint16x4_t and_v4u16(const arm.uint16x4_t a, const arm.uint16x4_t b) nofail keeps
public arm.uint16x4_t as_uint16x4(const arm.bfloat16x4_t a) nofail keeps
public arm.uint16x4_t as_uint16x4(const arm.float16x4_t a) nofail keeps
public arm.uint16x4_t as_uint16x4(const arm.float32x2_t a) nofail keeps
public arm.uint16x4_t as_uint16x4(const arm.int16x4_t a) nofail keeps
public arm.uint16x4_t as_uint16x4(const arm.int32x2_t a) nofail keeps
public arm.uint16x4_t as_uint16x4(const arm.int64x1_t a) nofail keeps
public arm.uint16x4_t as_uint16x4(const arm.int8x8_t a) nofail keeps
public arm.uint16x4_t as_uint16x4(const arm.poly16x4_t a) nofail keeps
public arm.uint16x4_t as_uint16x4(const arm.poly8x8_t a) nofail keeps
public arm.uint16x4_t as_uint16x4(const arm.uint32x2_t a) nofail keeps
public arm.uint16x4_t as_uint16x4(const arm.uint64x1_t a) nofail keeps
public arm.uint16x4_t as_uint16x4(const arm.uint8x8_t a) nofail keeps
public arm.uint16x4_t convert_v4f16_v4u16(const arm.float16x4_t a) nofail keeps
public arm.uint16x4_t convert_v4u32_v4u16(const arm.uint32x4_t a) nofail keeps
public arm.uint16x4_t eq_v4f16(const arm.float16x4_t a, const arm.float16x4_t b) nofail keeps
public arm.uint16x4_t eq_v4i16(const arm.int16x4_t a, const arm.int16x4_t b) nofail keeps
public arm.uint16x4_t every_v4u16(const ushort a) nofail keeps
public arm.uint16x4_t ge_v4f16(const arm.float16x4_t a, const arm.float16x4_t b) nofail keeps
public arm.uint16x4_t ge_v4i16(const arm.int16x4_t a, const arm.int16x4_t b) nofail keeps
public arm.uint16x4_t ge_v4u16(const arm.uint16x4_t a, const arm.uint16x4_t b) nofail keeps
public arm.uint16x4_t gt_v4f16(const arm.float16x4_t a, const arm.float16x4_t b) nofail keeps
public arm.uint16x4_t gt_v4i16(const arm.int16x4_t a, const arm.int16x4_t b) nofail keeps
public arm.uint16x4_t gt_v4u16(const arm.uint16x4_t a, const arm.uint16x4_t b) nofail keeps
public arm.uint16x4_t le_v4f16(const arm.float16x4_t a, const arm.float16x4_t b) nofail keeps
public arm.uint16x4_t le_v4i16(const arm.int16x4_t a, const arm.int16x4_t b) nofail keeps
public arm.uint16x4_t le_v4u16(const arm.uint16x4_t a, const arm.uint16x4_t b) nofail keeps
public arm.uint16x4_t lt_v4f16(const arm.float16x4_t a, const arm.float16x4_t b) nofail keeps
public arm.uint16x4_t lt_v4i16(const arm.int16x4_t a, const arm.int16x4_t b) nofail keeps
public arm.uint16x4_t lt_v4u16(const arm.uint16x4_t a, const arm.uint16x4_t b) nofail keeps
public arm.uint16x4_t mul_v4u16(const arm.uint16x4_t a, const arm.uint16x4_t b) nofail keeps
public arm.uint16x4_t ne_v4i16(const arm.int16x4_t a, const arm.int16x4_t b) nofail keeps
public arm.uint16x4_t not_v4u16(const arm.uint16x4_t a) nofail keeps
public arm.uint16x4_t or_v4u16(const arm.uint16x4_t a, const arm.uint16x4_t b) nofail keeps
public arm.uint16x4_t put_v4u16(const arm.uint16x4_t a, const int b, const ushort c) nofail keeps
public arm.uint16x4_t shl_n_v4u16(const arm.uint16x4_t a, const int b) nofail keeps
public arm.uint16x4_t shr_n_v4u16(const arm.uint16x4_t a, const int b) nofail keeps
public arm.uint16x4_t shuffle_v4u16_v4u16(const arm.uint16x4_t a, const arm.uint16x4_t b, const int[] c) nofail keeps
public arm.uint16x4_t shuffle_v8u16_v4u16(const arm.uint16x8_t a, const arm.uint16x8_t b, const int[] c) nofail keeps
public arm.uint16x4_t sub_v4u16(const arm.uint16x4_t a, const arm.uint16x4_t b) nofail keeps
public arm.uint16x4_t xor_v4u16(const arm.uint16x4_t a, const arm.uint16x4_t b) nofail keeps
public arm.uint16x4x2_t as_uint16x4x2(const arm.int16x4x2_t a) nofail keeps
public arm.uint16x4x3_t as_uint16x4x3(const arm.int16x4x3_t a) nofail keeps
public arm.uint16x4x4_t as_uint16x4x4(const arm.int16x4x4_t a) nofail keeps
public arm.uint16x8_t add_v8u16(const arm.uint16x8_t a, const arm.uint16x8_t b) nofail keeps
public arm.uint16x8_t and_v8u16(const arm.uint16x8_t a, const arm.uint16x8_t b) nofail keeps
public arm.uint16x8_t as_uint16x8(const arm.bfloat16x8_t a) nofail keeps
public arm.uint16x8_t as_uint16x8(const arm.float16x8_t a) nofail keeps
public arm.uint16x8_t as_uint16x8(const arm.float32x4_t a) nofail keeps
public arm.uint16x8_t as_uint16x8(const arm.int16x8_t a) nofail keeps
public arm.uint16x8_t as_uint16x8(const arm.int32x4_t a) nofail keeps
public arm.uint16x8_t as_uint16x8(const arm.int64x2_t a) nofail keeps
public arm.uint16x8_t as_uint16x8(const arm.int8x16_t a) nofail keeps
public arm.uint16x8_t as_uint16x8(const arm.poly16x8_t a) nofail keeps
public arm.uint16x8_t as_uint16x8(const arm.poly8x16_t a) nofail keeps
public arm.uint16x8_t as_uint16x8(const arm.uint32x4_t a) nofail keeps
public arm.uint16x8_t as_uint16x8(const arm.uint64x2_t a) nofail keeps
public arm.uint16x8_t as_uint16x8(const arm.uint8x16_t a) nofail keeps
public arm.uint16x8_t convert_v8f16_v8u16(const arm.float16x8_t a) nofail keeps
public arm.uint16x8_t convert_v8u32_v8u16(const arm.uint32x8_t a) nofail keeps
public arm.uint16x8_t convert_v8u8_v8u16(const arm.uint8x8_t a) nofail keeps
public arm.uint16x8_t eq_v8f16(const arm.float16x8_t a, const arm.float16x8_t b) nofail keeps
public arm.uint16x8_t eq_v8i16(const arm.int16x8_t a, const arm.int16x8_t b) nofail keeps
public arm.uint16x8_t every_v8u16(const ushort a) nofail keeps
public arm.uint16x8_t ge_v8f16(const arm.float16x8_t a, const arm.float16x8_t b) nofail keeps
public arm.uint16x8_t ge_v8i16(const arm.int16x8_t a, const arm.int16x8_t b) nofail keeps
public arm.uint16x8_t ge_v8u16(const arm.uint16x8_t a, const arm.uint16x8_t b) nofail keeps
public arm.uint16x8_t gt_v8f16(const arm.float16x8_t a, const arm.float16x8_t b) nofail keeps
public arm.uint16x8_t gt_v8i16(const arm.int16x8_t a, const arm.int16x8_t b) nofail keeps
public arm.uint16x8_t gt_v8u16(const arm.uint16x8_t a, const arm.uint16x8_t b) nofail keeps
public arm.uint16x8_t le_v8f16(const arm.float16x8_t a, const arm.float16x8_t b) nofail keeps
public arm.uint16x8_t le_v8i16(const arm.int16x8_t a, const arm.int16x8_t b) nofail keeps
public arm.uint16x8_t le_v8u16(const arm.uint16x8_t a, const arm.uint16x8_t b) nofail keeps
public arm.uint16x8_t load_uint16x8(const pointer a) nofail keeps
public arm.uint16x8_t lt_v8f16(const arm.float16x8_t a, const arm.float16x8_t b) nofail keeps
public arm.uint16x8_t lt_v8i16(const arm.int16x8_t a, const arm.int16x8_t b) nofail keeps
public arm.uint16x8_t lt_v8u16(const arm.uint16x8_t a, const arm.uint16x8_t b) nofail keeps
public arm.uint16x8_t mul_v8u16(const arm.uint16x8_t a, const arm.uint16x8_t b) nofail keeps
public arm.uint16x8_t ne_v8i16(const arm.int16x8_t a, const arm.int16x8_t b) nofail keeps
public arm.uint16x8_t not_v8u16(const arm.uint16x8_t a) nofail keeps
public arm.uint16x8_t or_v8u16(const arm.uint16x8_t a, const arm.uint16x8_t b) nofail keeps
public arm.uint16x8_t pick_v8u16(const ushort a, const arm.uint16x8_t b, const arm.uint16x8_t c) nofail keeps
public arm.uint16x8_t put_v8u16(const arm.uint16x8_t a, const int b, const ushort c) nofail keeps
public arm.uint16x8_t shl_n_v8u16(const arm.uint16x8_t a, const int b) nofail keeps
public arm.uint16x8_t shr_n_v8u16(const arm.uint16x8_t a, const int b) nofail keeps
public arm.uint16x8_t shuffle_v4u16_v8u16(const arm.uint16x4_t a, const arm.uint16x4_t b, const int[] c) nofail keeps
public arm.uint16x8_t shuffle_v8u16_v8u16(const arm.uint16x8_t a, const arm.uint16x8_t b, const int[] c) nofail keeps
public arm.uint16x8_t sub_v8u16(const arm.uint16x8_t a, const arm.uint16x8_t b) nofail keeps
public arm.uint16x8_t undefined_uint16x8() nofail keeps
public arm.uint16x8_t xor_v8u16(const arm.uint16x8_t a, const arm.uint16x8_t b) nofail keeps
public arm.uint16x8x2_t as_uint16x8x2(const arm.int16x8x2_t a) nofail keeps
public arm.uint16x8x3_t as_uint16x8x3(const arm.int16x8x3_t a) nofail keeps
public arm.uint16x8x4_t as_uint16x8x4(const arm.int16x8x4_t a) nofail keeps
public arm.uint32x2_t add_v2u32(const arm.uint32x2_t a, const arm.uint32x2_t b) nofail keeps
public arm.uint32x2_t and_v2u32(const arm.uint32x2_t a, const arm.uint32x2_t b) nofail keeps
public arm.uint32x2_t as_uint32x2(const arm.bfloat16x4_t a) nofail keeps
public arm.uint32x2_t as_uint32x2(const arm.float16x4_t a) nofail keeps
public arm.uint32x2_t as_uint32x2(const arm.float32x2_t a) nofail keeps
public arm.uint32x2_t as_uint32x2(const arm.int16x4_t a) nofail keeps
public arm.uint32x2_t as_uint32x2(const arm.int32x2_t a) nofail keeps
public arm.uint32x2_t as_uint32x2(const arm.int64x1_t a) nofail keeps
public arm.uint32x2_t as_uint32x2(const arm.int8x8_t a) nofail keeps
public arm.uint32x2_t as_uint32x2(const arm.poly16x4_t a) nofail keeps
public arm.uint32x2_t as_uint32x2(const arm.poly8x8_t a) nofail keeps
public arm.uint32x2_t as_uint32x2(const arm.uint16x4_t a) nofail keeps
public arm.uint32x2_t as_uint32x2(const arm.uint64x1_t a) nofail keeps
public arm.uint32x2_t as_uint32x2(const arm.uint8x8_t a) nofail keeps
public arm.uint32x2_t convert_v2f32_v2u32(const arm.float32x2_t a) nofail keeps
public arm.uint32x2_t convert_v2u64_v2u32(const arm.uint64x2_t a) nofail keeps
public arm.uint32x2_t eq_v2f32(const arm.float32x2_t a, const arm.float32x2_t b) nofail keeps
public arm.uint32x2_t eq_v2i32(const arm.int32x2_t a, const arm.int32x2_t b) nofail keeps
public arm.uint32x2_t every_v2u32(const uint a) nofail keeps
public arm.uint32x2_t ge_v2f32(const arm.float32x2_t a, const arm.float32x2_t b) nofail keeps
public arm.uint32x2_t ge_v2i32(const arm.int32x2_t a, const arm.int32x2_t b) nofail keeps
public arm.uint32x2_t ge_v2u32(const arm.uint32x2_t a, const arm.uint32x2_t b) nofail keeps
public arm.uint32x2_t gt_v2f32(const arm.float32x2_t a, const arm.float32x2_t b) nofail keeps
public arm.uint32x2_t gt_v2i32(const arm.int32x2_t a, const arm.int32x2_t b) nofail keeps
public arm.uint32x2_t gt_v2u32(const arm.uint32x2_t a, const arm.uint32x2_t b) nofail keeps
public arm.uint32x2_t le_v2f32(const arm.float32x2_t a, const arm.float32x2_t b) nofail keeps
public arm.uint32x2_t le_v2i32(const arm.int32x2_t a, const arm.int32x2_t b) nofail keeps
public arm.uint32x2_t le_v2u32(const arm.uint32x2_t a, const arm.uint32x2_t b) nofail keeps
public arm.uint32x2_t lt_v2f32(const arm.float32x2_t a, const arm.float32x2_t b) nofail keeps
public arm.uint32x2_t lt_v2i32(const arm.int32x2_t a, const arm.int32x2_t b) nofail keeps
public arm.uint32x2_t lt_v2u32(const arm.uint32x2_t a, const arm.uint32x2_t b) nofail keeps
public arm.uint32x2_t mul_v2u32(const arm.uint32x2_t a, const arm.uint32x2_t b) nofail keeps
public arm.uint32x2_t ne_v2i32(const arm.int32x2_t a, const arm.int32x2_t b) nofail keeps
public arm.uint32x2_t not_v2u32(const arm.uint32x2_t a) nofail keeps
public arm.uint32x2_t or_v2u32(const arm.uint32x2_t a, const arm.uint32x2_t b) nofail keeps
public arm.uint32x2_t put_v2u32(const arm.uint32x2_t a, const int b, const uint c) nofail keeps
public arm.uint32x2_t shl_n_v2u32(const arm.uint32x2_t a, const int b) nofail keeps
public arm.uint32x2_t shr_n_v2u32(const arm.uint32x2_t a, const int b) nofail keeps
public arm.uint32x2_t shuffle_v2u32_v2u32(const arm.uint32x2_t a, const arm.uint32x2_t b, const int[] c) nofail keeps
public arm.uint32x2_t shuffle_v4u32_v2u32(const arm.uint32x4_t a, const arm.uint32x4_t b, const int[] c) nofail keeps
public arm.uint32x2_t sub_v2u32(const arm.uint32x2_t a, const arm.uint32x2_t b) nofail keeps
public arm.uint32x2_t xor_v2u32(const arm.uint32x2_t a, const arm.uint32x2_t b) nofail keeps
public arm.uint32x2x2_t as_uint32x2x2(const arm.int32x2x2_t a) nofail keeps
public arm.uint32x2x3_t as_uint32x2x3(const arm.int32x2x3_t a) nofail keeps
public arm.uint32x2x4_t as_uint32x2x4(const arm.int32x2x4_t a) nofail keeps
public arm.uint32x4_t add_v4u32(const arm.uint32x4_t a, const arm.uint32x4_t b) nofail keeps
public arm.uint32x4_t and_v4u32(const arm.uint32x4_t a, const arm.uint32x4_t b) nofail keeps
public arm.uint32x4_t as_uint32x4(const arm.bfloat16x8_t a) nofail keeps
public arm.uint32x4_t as_uint32x4(const arm.float16x8_t a) nofail keeps
public arm.uint32x4_t as_uint32x4(const arm.float32x4_t a) nofail keeps
public arm.uint32x4_t as_uint32x4(const arm.int16x8_t a) nofail keeps
public arm.uint32x4_t as_uint32x4(const arm.int32x4_t a) nofail keeps
public arm.uint32x4_t as_uint32x4(const arm.int64x2_t a) nofail keeps
public arm.uint32x4_t as_uint32x4(const arm.int8x16_t a) nofail keeps
public arm.uint32x4_t as_uint32x4(const arm.poly16x8_t a) nofail keeps
public arm.uint32x4_t as_uint32x4(const arm.poly8x16_t a) nofail keeps
public arm.uint32x4_t as_uint32x4(const arm.uint16x8_t a) nofail keeps
public arm.uint32x4_t as_uint32x4(const arm.uint64x2_t a) nofail keeps
public arm.uint32x4_t as_uint32x4(const arm.uint8x16_t a) nofail keeps
public arm.uint32x4_t convert_v4f32_v4u32(const arm.float32x4_t a) nofail keeps
public arm.uint32x4_t convert_v4u16_v4u32(const arm.uint16x4_t a) nofail keeps
public arm.uint32x4_t convert_v4u8_v4u32(const arm.uint8x4_t a) nofail keeps
public arm.uint32x4_t eq_v4f32(const arm.float32x4_t a, const arm.float32x4_t b) nofail keeps
public arm.uint32x4_t eq_v4i32(const arm.int32x4_t a, const arm.int32x4_t b) nofail keeps
public arm.uint32x4_t every_v4u32(const uint a) nofail keeps
public arm.uint32x4_t ge_v4f32(const arm.float32x4_t a, const arm.float32x4_t b) nofail keeps
public arm.uint32x4_t ge_v4i32(const arm.int32x4_t a, const arm.int32x4_t b) nofail keeps
public arm.uint32x4_t ge_v4u32(const arm.uint32x4_t a, const arm.uint32x4_t b) nofail keeps
public arm.uint32x4_t gt_v4f32(const arm.float32x4_t a, const arm.float32x4_t b) nofail keeps
public arm.uint32x4_t gt_v4i32(const arm.int32x4_t a, const arm.int32x4_t b) nofail keeps
public arm.uint32x4_t gt_v4u32(const arm.uint32x4_t a, const arm.uint32x4_t b) nofail keeps
public arm.uint32x4_t le_v4f32(const arm.float32x4_t a, const arm.float32x4_t b) nofail keeps
public arm.uint32x4_t le_v4i32(const arm.int32x4_t a, const arm.int32x4_t b) nofail keeps
public arm.uint32x4_t le_v4u32(const arm.uint32x4_t a, const arm.uint32x4_t b) nofail keeps
public arm.uint32x4_t load_uint32x4(const pointer a) nofail keeps
public arm.uint32x4_t lt_v4f32(const arm.float32x4_t a, const arm.float32x4_t b) nofail keeps
public arm.uint32x4_t lt_v4i32(const arm.int32x4_t a, const arm.int32x4_t b) nofail keeps
public arm.uint32x4_t lt_v4u32(const arm.uint32x4_t a, const arm.uint32x4_t b) nofail keeps
public arm.uint32x4_t mul_v4u32(const arm.uint32x4_t a, const arm.uint32x4_t b) nofail keeps
public arm.uint32x4_t ne_v4i32(const arm.int32x4_t a, const arm.int32x4_t b) nofail keeps
public arm.uint32x4_t not_v4u32(const arm.uint32x4_t a) nofail keeps
public arm.uint32x4_t or_v4u32(const arm.uint32x4_t a, const arm.uint32x4_t b) nofail keeps
public arm.uint32x4_t pick_v4u32(const ushort a, const arm.uint32x4_t b, const arm.uint32x4_t c) nofail keeps
public arm.uint32x4_t put_v4u32(const arm.uint32x4_t a, const int b, const uint c) nofail keeps
public arm.uint32x4_t shl_n_v4u32(const arm.uint32x4_t a, const int b) nofail keeps
public arm.uint32x4_t shr_n_v4u32(const arm.uint32x4_t a, const int b) nofail keeps
public arm.uint32x4_t shuffle_v2u32_v4u32(const arm.uint32x2_t a, const arm.uint32x2_t b, const int[] c) nofail keeps
public arm.uint32x4_t shuffle_v4u32_v4u32(const arm.uint32x4_t a, const arm.uint32x4_t b, const int[] c) nofail keeps
public arm.uint32x4_t sub_v4u32(const arm.uint32x4_t a, const arm.uint32x4_t b) nofail keeps
public arm.uint32x4_t undefined_uint32x4() nofail keeps
public arm.uint32x4_t xor_v4u32(const arm.uint32x4_t a, const arm.uint32x4_t b) nofail keeps
public arm.uint32x4x2_t as_uint32x4x2(const arm.int32x4x2_t a) nofail keeps
public arm.uint32x4x3_t as_uint32x4x3(const arm.int32x4x3_t a) nofail keeps
public arm.uint32x4x4_t as_uint32x4x4(const arm.int32x4x4_t a) nofail keeps
public arm.uint32x8_t as_uint32x8(const arm.int32x8_t a) nofail keeps
public arm.uint32x8_t shuffle_v4u32_v8u32(const arm.uint32x4_t a, const arm.uint32x4_t b, const int[] c) nofail keeps
public arm.uint64x1_t add_v1u64(const arm.uint64x1_t a, const arm.uint64x1_t b) nofail keeps
public arm.uint64x1_t and_v1u64(const arm.uint64x1_t a, const arm.uint64x1_t b) nofail keeps
public arm.uint64x1_t as_uint64x1(const arm.bfloat16x4_t a) nofail keeps
public arm.uint64x1_t as_uint64x1(const arm.float16x4_t a) nofail keeps
public arm.uint64x1_t as_uint64x1(const arm.float32x2_t a) nofail keeps
public arm.uint64x1_t as_uint64x1(const arm.int16x4_t a) nofail keeps
public arm.uint64x1_t as_uint64x1(const arm.int32x2_t a) nofail keeps
public arm.uint64x1_t as_uint64x1(const arm.int64x1_t a) nofail keeps
public arm.uint64x1_t as_uint64x1(const arm.int8x8_t a) nofail keeps
public arm.uint64x1_t as_uint64x1(const arm.poly16x4_t a) nofail keeps
public arm.uint64x1_t as_uint64x1(const arm.poly8x8_t a) nofail keeps
public arm.uint64x1_t as_uint64x1(const arm.uint16x4_t a) nofail keeps
public arm.uint64x1_t as_uint64x1(const arm.uint32x2_t a) nofail keeps
public arm.uint64x1_t as_uint64x1(const arm.uint8x8_t a) nofail keeps
public arm.uint64x1_t first_v1u64(const ulong a) nofail keeps
public arm.uint64x1_t not_v1u64(const arm.uint64x1_t a) nofail keeps
public arm.uint64x1_t or_v1u64(const arm.uint64x1_t a, const arm.uint64x1_t b) nofail keeps
public arm.uint64x1_t put_v1u64(const arm.uint64x1_t a, const int b, const ulong c) nofail keeps
public arm.uint64x1_t shl_n_v1u64(const arm.uint64x1_t a, const int b) nofail keeps
public arm.uint64x1_t shr_n_v1u64(const arm.uint64x1_t a, const int b) nofail keeps
public arm.uint64x1_t shuffle_v1u64_v1u64(const arm.uint64x1_t a, const arm.uint64x1_t b, const int[] c) nofail keeps
public arm.uint64x1_t shuffle_v2u64_v1u64(const arm.uint64x2_t a, const arm.uint64x2_t b, const int[] c) nofail keeps
public arm.uint64x1_t sub_v1u64(const arm.uint64x1_t a, const arm.uint64x1_t b) nofail keeps
public arm.uint64x1_t xor_v1u64(const arm.uint64x1_t a, const arm.uint64x1_t b) nofail keeps
public arm.uint64x1x2_t as_uint64x1x2(const arm.int64x1x2_t a) nofail keeps
public arm.uint64x1x3_t as_uint64x1x3(const arm.int64x1x3_t a) nofail keeps
public arm.uint64x1x4_t as_uint64x1x4(const arm.int64x1x4_t a) nofail keeps
public arm.uint64x2_t add_v2u64(const arm.uint64x2_t a, const arm.uint64x2_t b) nofail keeps
public arm.uint64x2_t and_v2u64(const arm.uint64x2_t a, const arm.uint64x2_t b) nofail keeps
public arm.uint64x2_t as_uint64x2(const arm.bfloat16x8_t a) nofail keeps
public arm.uint64x2_t as_uint64x2(const arm.float16x8_t a) nofail keeps
public arm.uint64x2_t as_uint64x2(const arm.float32x4_t a) nofail keeps
public arm.uint64x2_t as_uint64x2(const arm.int16x8_t a) nofail keeps
public arm.uint64x2_t as_uint64x2(const arm.int32x4_t a) nofail keeps
public arm.uint64x2_t as_uint64x2(const arm.int64x2_t a) nofail keeps
public arm.uint64x2_t as_uint64x2(const arm.int8x16_t a) nofail keeps
public arm.uint64x2_t as_uint64x2(const arm.poly16x8_t a) nofail keeps
public arm.uint64x2_t as_uint64x2(const arm.poly8x16_t a) nofail keeps
public arm.uint64x2_t as_uint64x2(const arm.uint16x8_t a) nofail keeps
public arm.uint64x2_t as_uint64x2(const arm.uint32x4_t a) nofail keeps
public arm.uint64x2_t as_uint64x2(const arm.uint8x16_t a) nofail keeps
public arm.uint64x2_t convert_v2u32_v2u64(const arm.uint32x2_t a) nofail keeps
public arm.uint64x2_t every_v2u64(const ulong a) nofail keeps
public arm.uint64x2_t not_v2u64(const arm.uint64x2_t a) nofail keeps
public arm.uint64x2_t or_v2u64(const arm.uint64x2_t a, const arm.uint64x2_t b) nofail keeps
public arm.uint64x2_t put_v2u64(const arm.uint64x2_t a, const int b, const ulong c) nofail keeps
public arm.uint64x2_t set_v2u64(const ulong a, const ulong b) nofail keeps
public arm.uint64x2_t shl_n_v2u64(const arm.uint64x2_t a, const int b) nofail keeps
public arm.uint64x2_t shr_n_v2u64(const arm.uint64x2_t a, const int b) nofail keeps
public arm.uint64x2_t shuffle_v1u64_v2u64(const arm.uint64x1_t a, const arm.uint64x1_t b, const int[] c) nofail keeps
public arm.uint64x2_t shuffle_v2u64_v2u64(const arm.uint64x2_t a, const arm.uint64x2_t b, const int[] c) nofail keeps
public arm.uint64x2_t sub_v2u64(const arm.uint64x2_t a, const arm.uint64x2_t b) nofail keeps
public arm.uint64x2_t undefined_uint64x2() nofail keeps
public arm.uint64x2_t xor_v2u64(const arm.uint64x2_t a, const arm.uint64x2_t b) nofail keeps
public arm.uint64x2x2_t as_uint64x2x2(const arm.int64x2x2_t a) nofail keeps
public arm.uint64x2x3_t as_uint64x2x3(const arm.int64x2x3_t a) nofail keeps
public arm.uint64x2x4_t as_uint64x2x4(const arm.int64x2x4_t a) nofail keeps
public arm.uint8x16_t add_v16u8(const arm.uint8x16_t a, const arm.uint8x16_t b) nofail keeps
public arm.uint8x16_t and_v16u8(const arm.uint8x16_t a, const arm.uint8x16_t b) nofail keeps
public arm.uint8x16_t as_uint8x16(const arm.bfloat16x8_t a) nofail keeps
public arm.uint8x16_t as_uint8x16(const arm.float16x8_t a) nofail keeps
public arm.uint8x16_t as_uint8x16(const arm.float32x4_t a) nofail keeps
public arm.uint8x16_t as_uint8x16(const arm.int16x8_t a) nofail keeps
public arm.uint8x16_t as_uint8x16(const arm.int32x4_t a) nofail keeps
public arm.uint8x16_t as_uint8x16(const arm.int64x2_t a) nofail keeps
public arm.uint8x16_t as_uint8x16(const arm.int8x16_t a) nofail keeps
public arm.uint8x16_t as_uint8x16(const arm.poly16x8_t a) nofail keeps
public arm.uint8x16_t as_uint8x16(const arm.poly8x16_t a) nofail keeps
public arm.uint8x16_t as_uint8x16(const arm.uint16x8_t a) nofail keeps
public arm.uint8x16_t as_uint8x16(const arm.uint32x4_t a) nofail keeps
public arm.uint8x16_t as_uint8x16(const arm.uint64x2_t a) nofail keeps
public arm.uint8x16_t convert_v16u16_v16u8(const arm.uint16x16_t a) nofail keeps
public arm.uint8x16_t eq_v16i8(const arm.int8x16_t a, const arm.int8x16_t b) nofail keeps
public arm.uint8x16_t every_v16u8(const byte a) nofail keeps
public arm.uint8x16_t ge_v16i8(const arm.int8x16_t a, const arm.int8x16_t b) nofail keeps
public arm.uint8x16_t ge_v16u8(const arm.uint8x16_t a, const arm.uint8x16_t b) nofail keeps
public arm.uint8x16_t gt_v16i8(const arm.int8x16_t a, const arm.int8x16_t b) nofail keeps
public arm.uint8x16_t gt_v16u8(const arm.uint8x16_t a, const arm.uint8x16_t b) nofail keeps
public arm.uint8x16_t le_v16i8(const arm.int8x16_t a, const arm.int8x16_t b) nofail keeps
public arm.uint8x16_t le_v16u8(const arm.uint8x16_t a, const arm.uint8x16_t b) nofail keeps
public arm.uint8x16_t load_uint8x16(const pointer a) nofail keeps
public arm.uint8x16_t lt_v16i8(const arm.int8x16_t a, const arm.int8x16_t b) nofail keeps
public arm.uint8x16_t lt_v16u8(const arm.uint8x16_t a, const arm.uint8x16_t b) nofail keeps
public arm.uint8x16_t mul_v16u8(const arm.uint8x16_t a, const arm.uint8x16_t b) nofail keeps
public arm.uint8x16_t ne_v16i8(const arm.int8x16_t a, const arm.int8x16_t b) nofail keeps
public arm.uint8x16_t not_v16u8(const arm.uint8x16_t a) nofail keeps
public arm.uint8x16_t or_v16u8(const arm.uint8x16_t a, const arm.uint8x16_t b) nofail keeps
public arm.uint8x16_t pick_v16u8(const ushort a, const arm.uint8x16_t b, const arm.uint8x16_t c) nofail keeps
public arm.uint8x16_t put_v16u8(const arm.uint8x16_t a, const int b, const byte c) nofail keeps
public arm.uint8x16_t shl_n_v16u8(const arm.uint8x16_t a, const int b) nofail keeps
public arm.uint8x16_t shr_n_v16u8(const arm.uint8x16_t a, const int b) nofail keeps
public arm.uint8x16_t shuffle_v16u8_v16u8(const arm.uint8x16_t a, const arm.uint8x16_t b, const int[] c) nofail keeps
public arm.uint8x16_t shuffle_v8u8_v16u8(const arm.uint8x8_t a, const arm.uint8x8_t b, const int[] c) nofail keeps
public arm.uint8x16_t sub_v16u8(const arm.uint8x16_t a, const arm.uint8x16_t b) nofail keeps
public arm.uint8x16_t undefined_uint8x16() nofail keeps
public arm.uint8x16_t xor_v16u8(const arm.uint8x16_t a, const arm.uint8x16_t b) nofail keeps
public arm.uint8x16x2_t as_uint8x16x2(const arm.int8x16x2_t a) nofail keeps
public arm.uint8x16x3_t as_uint8x16x3(const arm.int8x16x3_t a) nofail keeps
public arm.uint8x16x4_t as_uint8x16x4(const arm.int8x16x4_t a) nofail keeps
public arm.uint8x4_t as_uint8x4(const arm.int8x4_t a) nofail keeps
public arm.uint8x4_t load_uint8x4(const pointer a) nofail keeps
public arm.uint8x8_t add_v8u8(const arm.uint8x8_t a, const arm.uint8x8_t b) nofail keeps
public arm.uint8x8_t and_v8u8(const arm.uint8x8_t a, const arm.uint8x8_t b) nofail keeps
public arm.uint8x8_t as_uint8x8(const arm.bfloat16x4_t a) nofail keeps
public arm.uint8x8_t as_uint8x8(const arm.float16x4_t a) nofail keeps
public arm.uint8x8_t as_uint8x8(const arm.float32x2_t a) nofail keeps
public arm.uint8x8_t as_uint8x8(const arm.int16x4_t a) nofail keeps
public arm.uint8x8_t as_uint8x8(const arm.int32x2_t a) nofail keeps
public arm.uint8x8_t as_uint8x8(const arm.int64x1_t a) nofail keeps
public arm.uint8x8_t as_uint8x8(const arm.int8x8_t a) nofail keeps
public arm.uint8x8_t as_uint8x8(const arm.poly16x4_t a) nofail keeps
public arm.uint8x8_t as_uint8x8(const arm.poly8x8_t a) nofail keeps
public arm.uint8x8_t as_uint8x8(const arm.uint16x4_t a) nofail keeps
public arm.uint8x8_t as_uint8x8(const arm.uint32x2_t a) nofail keeps
public arm.uint8x8_t as_uint8x8(const arm.uint64x1_t a) nofail keeps
public arm.uint8x8_t convert_v8u16_v8u8(const arm.uint16x8_t a) nofail keeps
public arm.uint8x8_t eq_v8i8(const arm.int8x8_t a, const arm.int8x8_t b) nofail keeps
public arm.uint8x8_t every_v8u8(const byte a) nofail keeps
public arm.uint8x8_t ge_v8i8(const arm.int8x8_t a, const arm.int8x8_t b) nofail keeps
public arm.uint8x8_t ge_v8u8(const arm.uint8x8_t a, const arm.uint8x8_t b) nofail keeps
public arm.uint8x8_t gt_v8i8(const arm.int8x8_t a, const arm.int8x8_t b) nofail keeps
public arm.uint8x8_t gt_v8u8(const arm.uint8x8_t a, const arm.uint8x8_t b) nofail keeps
public arm.uint8x8_t le_v8i8(const arm.int8x8_t a, const arm.int8x8_t b) nofail keeps
public arm.uint8x8_t le_v8u8(const arm.uint8x8_t a, const arm.uint8x8_t b) nofail keeps
public arm.uint8x8_t load_uint8x8(const pointer a) nofail keeps
public arm.uint8x8_t lt_v8i8(const arm.int8x8_t a, const arm.int8x8_t b) nofail keeps
public arm.uint8x8_t lt_v8u8(const arm.uint8x8_t a, const arm.uint8x8_t b) nofail keeps
public arm.uint8x8_t mul_v8u8(const arm.uint8x8_t a, const arm.uint8x8_t b) nofail keeps
public arm.uint8x8_t ne_v8i8(const arm.int8x8_t a, const arm.int8x8_t b) nofail keeps
public arm.uint8x8_t not_v8u8(const arm.uint8x8_t a) nofail keeps
public arm.uint8x8_t or_v8u8(const arm.uint8x8_t a, const arm.uint8x8_t b) nofail keeps
public arm.uint8x8_t put_v8u8(const arm.uint8x8_t a, const int b, const byte c) nofail keeps
public arm.uint8x8_t shl_n_v8u8(const arm.uint8x8_t a, const int b) nofail keeps
public arm.uint8x8_t shr_n_v8u8(const arm.uint8x8_t a, const int b) nofail keeps
public arm.uint8x8_t shuffle_v16u8_v8u8(const arm.uint8x16_t a, const arm.uint8x16_t b, const int[] c) nofail keeps
public arm.uint8x8_t shuffle_v8u8_v8u8(const arm.uint8x8_t a, const arm.uint8x8_t b, const int[] c) nofail keeps
public arm.uint8x8_t sub_v8u8(const arm.uint8x8_t a, const arm.uint8x8_t b) nofail keeps
public arm.uint8x8_t xor_v8u8(const arm.uint8x8_t a, const arm.uint8x8_t b) nofail keeps
public arm.uint8x8x2_t as_uint8x8x2(const arm.int8x8x2_t a) nofail keeps
public arm.uint8x8x3_t as_uint8x8x3(const arm.int8x8x3_t a) nofail keeps
public arm.uint8x8x4_t as_uint8x8x4(const arm.int8x8x4_t a) nofail keeps
public byte convert_i32_i8(const int a) nofail keeps
public byte convert_u32_u8(const uint a) nofail keeps
public byte get_v16i8(const arm.int8x16_t a, const int b) nofail keeps
public byte get_v16p8(const arm.poly8x16_t a, const int b) nofail keeps
public byte get_v16u8(const arm.uint8x16_t a, const int b) nofail keeps
public byte get_v8i8(const arm.int8x8_t a, const int b) nofail keeps
public byte get_v8p8(const arm.poly8x8_t a, const int b) nofail keeps
public byte get_v8u8(const arm.uint8x8_t a, const int b) nofail keeps
public byte load_byte(const pointer a) nofail keeps
public double bits_u64_f64(const ulong a) nofail keeps
public float bits_i32_f32(const int a) nofail keeps
public float bits_u32_f32(const uint a) nofail keeps
public float get_v2f32(const arm.float32x2_t a, const int b) nofail keeps
public float get_v4f32(const arm.float32x4_t a, const int b) nofail keeps
public float load_float(const pointer a) nofail keeps
public int add_i32(const int a, const int b) nofail keeps
public int and_i32(const int a, const int b) nofail keeps
public int bits_f32_i32(const float a) nofail keeps
public int convert_i64_i32(const long a) nofail keeps
public int convert_u32_i32(const uint a) nofail keeps
public int get_v2i32(const arm.int32x2_t a, const int b) nofail keeps
public int get_v4i32(const arm.int32x4_t a, const int b) nofail keeps
public int load_int(const pointer a) nofail keeps
public int shl_n_i32(const int a, const int b) nofail keeps
public long add_i64(const long a, const long b) nofail keeps
public long bits_f64_i64(const double a) nofail keeps
public long convert_u64_i64(const ulong a) nofail keeps
public long get_v1i64(const arm.int64x1_t a, const int b) nofail keeps
public long get_v2i64(const arm.int64x2_t a, const int b) nofail keeps
public long load_long(const pointer a) nofail keeps
public long or_i64(const long a, const long b) nofail keeps
public long shl_n_i64(const long a, const int b) nofail keeps
public short bits_bf16_i16(const arm.bfloat16_t a) nofail keeps
public short bits_f16_i16(const arm.float16_t a) nofail keeps
public short convert_i32_i16(const int a) nofail keeps
public short convert_u16_i16(const ushort a) nofail keeps
public short get_v4i16(const arm.int16x4_t a, const int b) nofail keeps
public short get_v8i16(const arm.int16x8_t a, const int b) nofail keeps
public short load_short(const pointer a) nofail keeps
public uint add_u32(const uint a, const uint b) nofail keeps
public uint bits_f32_u32(const float a) nofail keeps
public uint convert_i32_u32(const int a) nofail keeps
public uint convert_u16_u32(const ushort a) nofail keeps
public uint convert_u64_u32(const ulong a) nofail keeps
public uint convert_u8_u32(const byte a) nofail keeps
public uint fshr_u32(const uint a, const uint b, const uint c) nofail keeps
public uint get_v2u32(const arm.uint32x2_t a, const int b) nofail keeps
public uint get_v4u32(const arm.uint32x4_t a, const int b) nofail keeps
public uint load_uint(const pointer a) nofail keeps
public uint shr_n_u32(const uint a, const int b) nofail keeps
public uint swap_uint(const pointer a, const uint b) nofail keeps
public ulong add_u64(const ulong a, const ulong b) nofail keeps
public ulong bits_f64_u64(const double a) nofail keeps
public ulong convert_i64_u64(const long a) nofail keeps
public ulong convert_u32_u64(const uint a) nofail keeps
public ulong fshr_u64(const ulong a, const ulong b, const ulong c) nofail keeps
public ulong get_v1u64(const arm.uint64x1_t a, const int b) nofail keeps
public ulong get_v2u64(const arm.uint64x2_t a, const int b) nofail keeps
public ulong load_ulong(const pointer a) nofail keeps
public ulong or_u64(const ulong a, const ulong b) nofail keeps
public ulong shl_n_u64(const ulong a, const int b) nofail keeps
public ulong shr_n_u64(const ulong a, const int b) nofail keeps
public ushort and_v16i1(const ushort a, const ushort b) nofail keeps
public ushort and_v2i1(const ushort a, const ushort b) nofail keeps
public ushort and_v4i1(const ushort a, const ushort b) nofail keeps
public ushort and_v8i1(const ushort a, const ushort b) nofail keeps
public ushort convert_i16_u16(const short a) nofail keeps
public ushort convert_u32_u16(const uint a) nofail keeps
public ushort get_v4p16(const arm.poly16x4_t a, const int b) nofail keeps
public ushort get_v4u16(const arm.uint16x4_t a, const int b) nofail keeps
public ushort get_v8p16(const arm.poly16x8_t a, const int b) nofail keeps
public ushort get_v8u16(const arm.uint16x8_t a, const int b) nofail keeps
public ushort load_ushort(const pointer a) nofail keeps
public ushort not_u16(const ushort a) nofail keeps
public ushort not_v4i1(const ushort a) nofail keeps
public ushort not_v8i1(const ushort a) nofail keeps
public ushort which_eq_v16i8(const arm.int8x16_t a, const arm.int8x16_t b) nofail keeps
public ushort which_eq_v4f32(const arm.float32x4_t a, const arm.float32x4_t b) nofail keeps
public ushort which_eq_v4i32(const arm.int32x4_t a, const arm.int32x4_t b) nofail keeps
public ushort which_eq_v8f16(const arm.float16x8_t a, const arm.float16x8_t b) nofail keeps
public ushort which_eq_v8i16(const arm.int16x8_t a, const arm.int16x8_t b) nofail keeps
public ushort which_ge_v16i8(const arm.int8x16_t a, const arm.int8x16_t b) nofail keeps
public ushort which_ge_v16u8(const arm.uint8x16_t a, const arm.uint8x16_t b) nofail keeps
public ushort which_ge_v4f32(const arm.float32x4_t a, const arm.float32x4_t b) nofail keeps
public ushort which_ge_v4i32(const arm.int32x4_t a, const arm.int32x4_t b) nofail keeps
public ushort which_ge_v4u32(const arm.uint32x4_t a, const arm.uint32x4_t b) nofail keeps
public ushort which_ge_v8f16(const arm.float16x8_t a, const arm.float16x8_t b) nofail keeps
public ushort which_ge_v8i16(const arm.int16x8_t a, const arm.int16x8_t b) nofail keeps
public ushort which_ge_v8u16(const arm.uint16x8_t a, const arm.uint16x8_t b) nofail keeps
public ushort which_gt_v16i8(const arm.int8x16_t a, const arm.int8x16_t b) nofail keeps
public ushort which_gt_v16u8(const arm.uint8x16_t a, const arm.uint8x16_t b) nofail keeps
public ushort which_gt_v4f32(const arm.float32x4_t a, const arm.float32x4_t b) nofail keeps
public ushort which_gt_v4i32(const arm.int32x4_t a, const arm.int32x4_t b) nofail keeps
public ushort which_gt_v4u32(const arm.uint32x4_t a, const arm.uint32x4_t b) nofail keeps
public ushort which_gt_v8f16(const arm.float16x8_t a, const arm.float16x8_t b) nofail keeps
public ushort which_gt_v8i16(const arm.int16x8_t a, const arm.int16x8_t b) nofail keeps
public ushort which_gt_v8u16(const arm.uint16x8_t a, const arm.uint16x8_t b) nofail keeps
public ushort which_le_v16i8(const arm.int8x16_t a, const arm.int8x16_t b) nofail keeps
public ushort which_le_v16u8(const arm.uint8x16_t a, const arm.uint8x16_t b) nofail keeps
public ushort which_le_v4i32(const arm.int32x4_t a, const arm.int32x4_t b) nofail keeps
public ushort which_le_v4u32(const arm.uint32x4_t a, const arm.uint32x4_t b) nofail keeps
public ushort which_le_v8i16(const arm.int16x8_t a, const arm.int16x8_t b) nofail keeps
public ushort which_le_v8u16(const arm.uint16x8_t a, const arm.uint16x8_t b) nofail keeps
public ushort which_lt_v16i8(const arm.int8x16_t a, const arm.int8x16_t b) nofail keeps
public ushort which_lt_v4i32(const arm.int32x4_t a, const arm.int32x4_t b) nofail keeps
public ushort which_lt_v8i16(const arm.int16x8_t a, const arm.int16x8_t b) nofail keeps
public ushort which_ne_v16i8(const arm.int8x16_t a, const arm.int8x16_t b) nofail keeps
public ushort which_ne_v4f32(const arm.float32x4_t a, const arm.float32x4_t b) nofail keeps
public ushort which_ne_v4i32(const arm.int32x4_t a, const arm.int32x4_t b) nofail keeps
public ushort which_ne_v8f16(const arm.float16x8_t a, const arm.float16x8_t b) nofail keeps
public ushort which_ne_v8i16(const arm.int16x8_t a, const arm.int16x8_t b) nofail keeps
public void fixed(const string a) nofail keeps
public void store2_v4i16(const pointer a, const arm.int16x4_t b) nofail keeps
public void store_bfloat16(const pointer a, const arm.bfloat16_t b) nofail keeps
public void store_byte(const pointer a, const byte b) nofail keeps
public void store_float(const pointer a, const float b) nofail keeps
public void store_float16(const pointer a, const arm.float16_t b) nofail keeps
public void store_float16x8(const pointer a, const arm.float16x8_t b) nofail keeps
public void store_float32x4(const pointer a, const arm.float32x4_t b) nofail keeps
public void store_int(const pointer a, const int b) nofail keeps
public void store_int16x8(const pointer a, const arm.int16x8_t b) nofail keeps
public void store_int32x4(const pointer a, const arm.int32x4_t b) nofail keeps
public void store_int64x2(const pointer a, const arm.int64x2_t b) nofail keeps
public void store_int8x16(const pointer a, const arm.int8x16_t b) nofail keeps
public void store_int8x4(const pointer a, const arm.int8x4_t b) nofail keeps
public void store_int8x8(const pointer a, const arm.int8x8_t b) nofail keeps
public void store_long(const pointer a, const long b) nofail keeps
public void store_short(const pointer a, const short b) nofail keeps
public void store_uint(const pointer a, const uint b) nofail keeps
public void store_uint16x8(const pointer a, const arm.uint16x8_t b) nofail keeps
public void store_uint32x4(const pointer a, const arm.uint32x4_t b) nofail keeps
public void store_uint8x16(const pointer a, const arm.uint8x16_t b) nofail keeps
public void store_ulong(const pointer a, const ulong b) nofail keeps
public void store_ushort(const pointer a, const ushort b) nofail keeps
public void storesome_v16i8(const pointer a, const arm.int8x16_t b, const ushort c) nofail keeps
public void storesome_v4f32(const pointer a, const arm.float32x4_t b, const ushort c) nofail keeps
public void storesome_v4i16(const pointer a, const arm.int16x4_t b, const ushort c) nofail keeps
public void storesome_v4i32(const pointer a, const arm.int32x4_t b, const ushort c) nofail keeps
public void storesome_v4i8(const pointer a, const arm.int8x4_t b, const ushort c) nofail keeps
public void storesome_v8f16(const pointer a, const arm.float16x8_t b, const ushort c) nofail keeps
public void storesome_v8i16(const pointer a, const arm.int16x8_t b, const ushort c) nofail keeps
public void storesome_v8i8(const pointer a, const arm.int8x8_t b, const ushort c) nofail keeps
