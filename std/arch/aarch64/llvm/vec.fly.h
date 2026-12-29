// fly-abi 6
namespace fly.llvm.vec

import fly.arch.aarch64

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
public aarch64.bfloat16_t convert_f32_bf16(const float a) nofail keeps
public aarch64.bfloat16_t get_v4bf16(const aarch64.bfloat16x4_t a, const int b) nofail keeps
public aarch64.bfloat16_t get_v8bf16(const aarch64.bfloat16x8_t a, const int b) nofail keeps
public aarch64.bfloat16_t load_bfloat16(const pointer a) nofail keeps
public aarch64.bfloat16x4_t as_bfloat16x4(const aarch64.float16x4_t a) nofail keeps
public aarch64.bfloat16x4_t as_bfloat16x4(const aarch64.float32x2_t a) nofail keeps
public aarch64.bfloat16x4_t as_bfloat16x4(const aarch64.int16x4_t a) nofail keeps
public aarch64.bfloat16x4_t as_bfloat16x4(const aarch64.int32x2_t a) nofail keeps
public aarch64.bfloat16x4_t as_bfloat16x4(const aarch64.int64x1_t a) nofail keeps
public aarch64.bfloat16x4_t as_bfloat16x4(const aarch64.int8x8_t a) nofail keeps
public aarch64.bfloat16x4_t as_bfloat16x4(const aarch64.poly16x4_t a) nofail keeps
public aarch64.bfloat16x4_t as_bfloat16x4(const aarch64.poly64x1_t a) nofail keeps
public aarch64.bfloat16x4_t as_bfloat16x4(const aarch64.poly8x8_t a) nofail keeps
public aarch64.bfloat16x4_t as_bfloat16x4(const aarch64.uint16x4_t a) nofail keeps
public aarch64.bfloat16x4_t as_bfloat16x4(const aarch64.uint32x2_t a) nofail keeps
public aarch64.bfloat16x4_t as_bfloat16x4(const aarch64.uint64x1_t a) nofail keeps
public aarch64.bfloat16x4_t as_bfloat16x4(const aarch64.uint8x8_t a) nofail keeps
public aarch64.bfloat16x4_t convert_v4f32_v4bf16(const aarch64.float32x4_t a) nofail keeps
public aarch64.bfloat16x4_t every_v4bf16(const aarch64.bfloat16_t a) nofail keeps
public aarch64.bfloat16x4_t first_v4bf16(const aarch64.bfloat16_t a) nofail keeps
public aarch64.bfloat16x4_t load_bfloat16x4(const pointer a) nofail keeps
public aarch64.bfloat16x4_t put_v4bf16(const aarch64.bfloat16x4_t a, const int b, const aarch64.bfloat16_t c) nofail keeps
public aarch64.bfloat16x4_t shuffle_v4bf16_v4bf16(const aarch64.bfloat16x4_t a, const aarch64.bfloat16x4_t b, const int[] c) nofail keeps
public aarch64.bfloat16x4_t shuffle_v8bf16_v4bf16(const aarch64.bfloat16x8_t a, const aarch64.bfloat16x8_t b, const int[] c) nofail keeps
public aarch64.bfloat16x4_t zero_bfloat16x4() nofail keeps
public aarch64.bfloat16x8_t as_bfloat16x8(const aarch64.float16x8_t a) nofail keeps
public aarch64.bfloat16x8_t as_bfloat16x8(const aarch64.float32x4_t a) nofail keeps
public aarch64.bfloat16x8_t as_bfloat16x8(const aarch64.float64x2_t a) nofail keeps
public aarch64.bfloat16x8_t as_bfloat16x8(const aarch64.int16x8_t a) nofail keeps
public aarch64.bfloat16x8_t as_bfloat16x8(const aarch64.int32x4_t a) nofail keeps
public aarch64.bfloat16x8_t as_bfloat16x8(const aarch64.int64x2_t a) nofail keeps
public aarch64.bfloat16x8_t as_bfloat16x8(const aarch64.int8x16_t a) nofail keeps
public aarch64.bfloat16x8_t as_bfloat16x8(const aarch64.poly128_t a) nofail keeps
public aarch64.bfloat16x8_t as_bfloat16x8(const aarch64.poly16x8_t a) nofail keeps
public aarch64.bfloat16x8_t as_bfloat16x8(const aarch64.poly64x2_t a) nofail keeps
public aarch64.bfloat16x8_t as_bfloat16x8(const aarch64.poly8x16_t a) nofail keeps
public aarch64.bfloat16x8_t as_bfloat16x8(const aarch64.uint16x8_t a) nofail keeps
public aarch64.bfloat16x8_t as_bfloat16x8(const aarch64.uint32x4_t a) nofail keeps
public aarch64.bfloat16x8_t as_bfloat16x8(const aarch64.uint64x2_t a) nofail keeps
public aarch64.bfloat16x8_t as_bfloat16x8(const aarch64.uint8x16_t a) nofail keeps
public aarch64.bfloat16x8_t every_v8bf16(const aarch64.bfloat16_t a) nofail keeps
public aarch64.bfloat16x8_t first_v8bf16(const aarch64.bfloat16_t a) nofail keeps
public aarch64.bfloat16x8_t load_bfloat16x8(const pointer a) nofail keeps
public aarch64.bfloat16x8_t put_v8bf16(const aarch64.bfloat16x8_t a, const int b, const aarch64.bfloat16_t c) nofail keeps
public aarch64.bfloat16x8_t set_v8bf16(const aarch64.bfloat16_t a, const aarch64.bfloat16_t b, const aarch64.bfloat16_t c, const aarch64.bfloat16_t d, const aarch64.bfloat16_t e, const aarch64.bfloat16_t f, const aarch64.bfloat16_t g, const aarch64.bfloat16_t h) nofail keeps
public aarch64.bfloat16x8_t shuffle_v4bf16_v8bf16(const aarch64.bfloat16x4_t a, const aarch64.bfloat16x4_t b, const int[] c) nofail keeps
public aarch64.bfloat16x8_t shuffle_v8bf16_v8bf16(const aarch64.bfloat16x8_t a, const aarch64.bfloat16x8_t b, const int[] c) nofail keeps
public aarch64.float16_t add_f16(const aarch64.float16_t a, const aarch64.float16_t b) nofail keeps
public aarch64.float16_t bits_i16_f16(const short a) nofail keeps
public aarch64.float16_t convert_f32_f16(const float a) nofail keeps
public aarch64.float16_t convert_i16_f16(const short a) nofail keeps
public aarch64.float16_t convert_i32_f16(const int a) nofail keeps
public aarch64.float16_t convert_i64_f16(const long a) nofail keeps
public aarch64.float16_t convert_u16_f16(const ushort a) nofail keeps
public aarch64.float16_t convert_u32_f16(const uint a) nofail keeps
public aarch64.float16_t convert_u64_f16(const ulong a) nofail keeps
public aarch64.float16_t div_f16(const aarch64.float16_t a, const aarch64.float16_t b) nofail keeps
public aarch64.float16_t get_v4f16(const aarch64.float16x4_t a, const int b) nofail keeps
public aarch64.float16_t get_v8f16(const aarch64.float16x8_t a, const int b) nofail keeps
public aarch64.float16_t load_float16(const pointer a) nofail keeps
public aarch64.float16_t mul_f16(const aarch64.float16_t a, const aarch64.float16_t b) nofail keeps
public aarch64.float16_t neg_f16(const aarch64.float16_t a) nofail keeps
public aarch64.float16_t sub_f16(const aarch64.float16_t a, const aarch64.float16_t b) nofail keeps
public aarch64.float16_t zero_float16() nofail keeps
public aarch64.float16x4_t add_v4f16(const aarch64.float16x4_t a, const aarch64.float16x4_t b) nofail keeps
public aarch64.float16x4_t as_float16x4(const aarch64.bfloat16x4_t a) nofail keeps
public aarch64.float16x4_t as_float16x4(const aarch64.float32x2_t a) nofail keeps
public aarch64.float16x4_t as_float16x4(const aarch64.int16x4_t a) nofail keeps
public aarch64.float16x4_t as_float16x4(const aarch64.int32x2_t a) nofail keeps
public aarch64.float16x4_t as_float16x4(const aarch64.int64x1_t a) nofail keeps
public aarch64.float16x4_t as_float16x4(const aarch64.int8x8_t a) nofail keeps
public aarch64.float16x4_t as_float16x4(const aarch64.mfloat8x8_t a) nofail keeps
public aarch64.float16x4_t as_float16x4(const aarch64.poly16x4_t a) nofail keeps
public aarch64.float16x4_t as_float16x4(const aarch64.poly64x1_t a) nofail keeps
public aarch64.float16x4_t as_float16x4(const aarch64.poly8x8_t a) nofail keeps
public aarch64.float16x4_t as_float16x4(const aarch64.uint16x4_t a) nofail keeps
public aarch64.float16x4_t as_float16x4(const aarch64.uint32x2_t a) nofail keeps
public aarch64.float16x4_t as_float16x4(const aarch64.uint64x1_t a) nofail keeps
public aarch64.float16x4_t as_float16x4(const aarch64.uint8x8_t a) nofail keeps
public aarch64.float16x4_t convert_v4i16_v4f16(const aarch64.int16x4_t a) nofail keeps
public aarch64.float16x4_t convert_v4u16_v4f16(const aarch64.uint16x4_t a) nofail keeps
public aarch64.float16x4_t div_v4f16(const aarch64.float16x4_t a, const aarch64.float16x4_t b) nofail keeps
public aarch64.float16x4_t every_v4f16(const aarch64.float16_t a) nofail keeps
public aarch64.float16x4_t first_v4f16(const aarch64.float16_t a) nofail keeps
public aarch64.float16x4_t load_float16x4(const pointer a) nofail keeps
public aarch64.float16x4_t mul_v4f16(const aarch64.float16x4_t a, const aarch64.float16x4_t b) nofail keeps
public aarch64.float16x4_t neg_v4f16(const aarch64.float16x4_t a) nofail keeps
public aarch64.float16x4_t put_v4f16(const aarch64.float16x4_t a, const int b, const aarch64.float16_t c) nofail keeps
public aarch64.float16x4_t set_v4f16(const aarch64.float16_t a, const aarch64.float16_t b, const aarch64.float16_t c, const aarch64.float16_t d) nofail keeps
public aarch64.float16x4_t shuffle_v4f16_v4f16(const aarch64.float16x4_t a, const aarch64.float16x4_t b, const int[] c) nofail keeps
public aarch64.float16x4_t shuffle_v8f16_v4f16(const aarch64.float16x8_t a, const aarch64.float16x8_t b, const int[] c) nofail keeps
public aarch64.float16x4_t sub_v4f16(const aarch64.float16x4_t a, const aarch64.float16x4_t b) nofail keeps
public aarch64.float16x4_t zero_float16x4() nofail keeps
public aarch64.float16x8_t add_v8f16(const aarch64.float16x8_t a, const aarch64.float16x8_t b) nofail keeps
public aarch64.float16x8_t as_float16x8(const aarch64.bfloat16x8_t a) nofail keeps
public aarch64.float16x8_t as_float16x8(const aarch64.float32x4_t a) nofail keeps
public aarch64.float16x8_t as_float16x8(const aarch64.float64x2_t a) nofail keeps
public aarch64.float16x8_t as_float16x8(const aarch64.int16x8_t a) nofail keeps
public aarch64.float16x8_t as_float16x8(const aarch64.int32x4_t a) nofail keeps
public aarch64.float16x8_t as_float16x8(const aarch64.int64x2_t a) nofail keeps
public aarch64.float16x8_t as_float16x8(const aarch64.int8x16_t a) nofail keeps
public aarch64.float16x8_t as_float16x8(const aarch64.mfloat8x16_t a) nofail keeps
public aarch64.float16x8_t as_float16x8(const aarch64.poly128_t a) nofail keeps
public aarch64.float16x8_t as_float16x8(const aarch64.poly16x8_t a) nofail keeps
public aarch64.float16x8_t as_float16x8(const aarch64.poly64x2_t a) nofail keeps
public aarch64.float16x8_t as_float16x8(const aarch64.poly8x16_t a) nofail keeps
public aarch64.float16x8_t as_float16x8(const aarch64.uint16x8_t a) nofail keeps
public aarch64.float16x8_t as_float16x8(const aarch64.uint32x4_t a) nofail keeps
public aarch64.float16x8_t as_float16x8(const aarch64.uint64x2_t a) nofail keeps
public aarch64.float16x8_t as_float16x8(const aarch64.uint8x16_t a) nofail keeps
public aarch64.float16x8_t convert_v8i16_v8f16(const aarch64.int16x8_t a) nofail keeps
public aarch64.float16x8_t convert_v8u16_v8f16(const aarch64.uint16x8_t a) nofail keeps
public aarch64.float16x8_t div_v8f16(const aarch64.float16x8_t a, const aarch64.float16x8_t b) nofail keeps
public aarch64.float16x8_t every_v8f16(const aarch64.float16_t a) nofail keeps
public aarch64.float16x8_t first_v8f16(const aarch64.float16_t a) nofail keeps
public aarch64.float16x8_t load_float16x8(const pointer a) nofail keeps
public aarch64.float16x8_t mul_v8f16(const aarch64.float16x8_t a, const aarch64.float16x8_t b) nofail keeps
public aarch64.float16x8_t neg_v8f16(const aarch64.float16x8_t a) nofail keeps
public aarch64.float16x8_t put_v8f16(const aarch64.float16x8_t a, const int b, const aarch64.float16_t c) nofail keeps
public aarch64.float16x8_t set_v8f16(const aarch64.float16_t a, const aarch64.float16_t b, const aarch64.float16_t c, const aarch64.float16_t d, const aarch64.float16_t e, const aarch64.float16_t f, const aarch64.float16_t g, const aarch64.float16_t h) nofail keeps
public aarch64.float16x8_t shuffle_v4f16_v8f16(const aarch64.float16x4_t a, const aarch64.float16x4_t b, const int[] c) nofail keeps
public aarch64.float16x8_t shuffle_v8f16_v8f16(const aarch64.float16x8_t a, const aarch64.float16x8_t b, const int[] c) nofail keeps
public aarch64.float16x8_t sub_v8f16(const aarch64.float16x8_t a, const aarch64.float16x8_t b) nofail keeps
public aarch64.float16x8_t zero_float16x8() nofail keeps
public aarch64.float32x2_t add_v2f32(const aarch64.float32x2_t a, const aarch64.float32x2_t b) nofail keeps
public aarch64.float32x2_t as_float32x2(const aarch64.bfloat16x4_t a) nofail keeps
public aarch64.float32x2_t as_float32x2(const aarch64.float16x4_t a) nofail keeps
public aarch64.float32x2_t as_float32x2(const aarch64.int16x4_t a) nofail keeps
public aarch64.float32x2_t as_float32x2(const aarch64.int32x2_t a) nofail keeps
public aarch64.float32x2_t as_float32x2(const aarch64.int64x1_t a) nofail keeps
public aarch64.float32x2_t as_float32x2(const aarch64.int8x8_t a) nofail keeps
public aarch64.float32x2_t as_float32x2(const aarch64.mfloat8x8_t a) nofail keeps
public aarch64.float32x2_t as_float32x2(const aarch64.poly16x4_t a) nofail keeps
public aarch64.float32x2_t as_float32x2(const aarch64.poly64x1_t a) nofail keeps
public aarch64.float32x2_t as_float32x2(const aarch64.poly8x8_t a) nofail keeps
public aarch64.float32x2_t as_float32x2(const aarch64.uint16x4_t a) nofail keeps
public aarch64.float32x2_t as_float32x2(const aarch64.uint32x2_t a) nofail keeps
public aarch64.float32x2_t as_float32x2(const aarch64.uint64x1_t a) nofail keeps
public aarch64.float32x2_t as_float32x2(const aarch64.uint8x8_t a) nofail keeps
public aarch64.float32x2_t convert_v2f64_v2f32(const aarch64.float64x2_t a) nofail keeps
public aarch64.float32x2_t convert_v2i32_v2f32(const aarch64.int32x2_t a) nofail keeps
public aarch64.float32x2_t convert_v2u32_v2f32(const aarch64.uint32x2_t a) nofail keeps
public aarch64.float32x2_t div_v2f32(const aarch64.float32x2_t a, const aarch64.float32x2_t b) nofail keeps
public aarch64.float32x2_t every_v2f32(const float a) nofail keeps
public aarch64.float32x2_t first_v2f32(const float a) nofail keeps
public aarch64.float32x2_t load_float32x2(const pointer a) nofail keeps
public aarch64.float32x2_t mul_v2f32(const aarch64.float32x2_t a, const aarch64.float32x2_t b) nofail keeps
public aarch64.float32x2_t neg_v2f32(const aarch64.float32x2_t a) nofail keeps
public aarch64.float32x2_t put_v2f32(const aarch64.float32x2_t a, const int b, const float c) nofail keeps
public aarch64.float32x2_t shuffle_v2f32_v2f32(const aarch64.float32x2_t a, const aarch64.float32x2_t b, const int[] c) nofail keeps
public aarch64.float32x2_t shuffle_v4f32_v2f32(const aarch64.float32x4_t a, const aarch64.float32x4_t b, const int[] c) nofail keeps
public aarch64.float32x2_t sub_v2f32(const aarch64.float32x2_t a, const aarch64.float32x2_t b) nofail keeps
public aarch64.float32x2_t zero_float32x2() nofail keeps
public aarch64.float32x4_t add_v4f32(const aarch64.float32x4_t a, const aarch64.float32x4_t b) nofail keeps
public aarch64.float32x4_t as_float32x4(const aarch64.bfloat16x8_t a) nofail keeps
public aarch64.float32x4_t as_float32x4(const aarch64.float16x8_t a) nofail keeps
public aarch64.float32x4_t as_float32x4(const aarch64.float64x2_t a) nofail keeps
public aarch64.float32x4_t as_float32x4(const aarch64.int16x8_t a) nofail keeps
public aarch64.float32x4_t as_float32x4(const aarch64.int32x4_t a) nofail keeps
public aarch64.float32x4_t as_float32x4(const aarch64.int64x2_t a) nofail keeps
public aarch64.float32x4_t as_float32x4(const aarch64.int8x16_t a) nofail keeps
public aarch64.float32x4_t as_float32x4(const aarch64.mfloat8x16_t a) nofail keeps
public aarch64.float32x4_t as_float32x4(const aarch64.poly128_t a) nofail keeps
public aarch64.float32x4_t as_float32x4(const aarch64.poly16x8_t a) nofail keeps
public aarch64.float32x4_t as_float32x4(const aarch64.poly64x2_t a) nofail keeps
public aarch64.float32x4_t as_float32x4(const aarch64.poly8x16_t a) nofail keeps
public aarch64.float32x4_t as_float32x4(const aarch64.uint16x8_t a) nofail keeps
public aarch64.float32x4_t as_float32x4(const aarch64.uint32x4_t a) nofail keeps
public aarch64.float32x4_t as_float32x4(const aarch64.uint64x2_t a) nofail keeps
public aarch64.float32x4_t as_float32x4(const aarch64.uint8x16_t a) nofail keeps
public aarch64.float32x4_t convert_v4i32_v4f32(const aarch64.int32x4_t a) nofail keeps
public aarch64.float32x4_t convert_v4u32_v4f32(const aarch64.uint32x4_t a) nofail keeps
public aarch64.float32x4_t div_v4f32(const aarch64.float32x4_t a, const aarch64.float32x4_t b) nofail keeps
public aarch64.float32x4_t every_v4f32(const float a) nofail keeps
public aarch64.float32x4_t first_v4f32(const float a) nofail keeps
public aarch64.float32x4_t load_float32x4(const pointer a) nofail keeps
public aarch64.float32x4_t mul_v4f32(const aarch64.float32x4_t a, const aarch64.float32x4_t b) nofail keeps
public aarch64.float32x4_t neg_v4f32(const aarch64.float32x4_t a) nofail keeps
public aarch64.float32x4_t put_v4f32(const aarch64.float32x4_t a, const int b, const float c) nofail keeps
public aarch64.float32x4_t set_v4f32(const float a, const float b, const float c, const float d) nofail keeps
public aarch64.float32x4_t shuffle_v2f32_v4f32(const aarch64.float32x2_t a, const aarch64.float32x2_t b, const int[] c) nofail keeps
public aarch64.float32x4_t shuffle_v4f32_v4f32(const aarch64.float32x4_t a, const aarch64.float32x4_t b, const int[] c) nofail keeps
public aarch64.float32x4_t sub_v4f32(const aarch64.float32x4_t a, const aarch64.float32x4_t b) nofail keeps
public aarch64.float32x4_t zero_float32x4() nofail keeps
public aarch64.float64x1_t add_v1f64(const aarch64.float64x1_t a, const aarch64.float64x1_t b) nofail keeps
public aarch64.float64x1_t as_float64x1(const aarch64.int64x1_t a) nofail keeps
public aarch64.float64x1_t as_float64x1(const aarch64.poly64x1_t a) nofail keeps
public aarch64.float64x1_t as_float64x1(const aarch64.uint64x1_t a) nofail keeps
public aarch64.float64x1_t convert_v1i64_v1f64(const aarch64.int64x1_t a) nofail keeps
public aarch64.float64x1_t convert_v1u64_v1f64(const aarch64.uint64x1_t a) nofail keeps
public aarch64.float64x1_t div_v1f64(const aarch64.float64x1_t a, const aarch64.float64x1_t b) nofail keeps
public aarch64.float64x1_t first_v1f64(const double a) nofail keeps
public aarch64.float64x1_t load_float64x1(const pointer a) nofail keeps
public aarch64.float64x1_t mul_v1f64(const aarch64.float64x1_t a, const aarch64.float64x1_t b) nofail keeps
public aarch64.float64x1_t neg_v1f64(const aarch64.float64x1_t a) nofail keeps
public aarch64.float64x1_t put_v1f64(const aarch64.float64x1_t a, const int b, const double c) nofail keeps
public aarch64.float64x1_t shuffle_v1f64_v1f64(const aarch64.float64x1_t a, const aarch64.float64x1_t b, const int[] c) nofail keeps
public aarch64.float64x1_t shuffle_v2f64_v1f64(const aarch64.float64x2_t a, const aarch64.float64x2_t b, const int[] c) nofail keeps
public aarch64.float64x1_t sub_v1f64(const aarch64.float64x1_t a, const aarch64.float64x1_t b) nofail keeps
public aarch64.float64x1_t zero_float64x1() nofail keeps
public aarch64.float64x2_t add_v2f64(const aarch64.float64x2_t a, const aarch64.float64x2_t b) nofail keeps
public aarch64.float64x2_t as_float64x2(const aarch64.bfloat16x8_t a) nofail keeps
public aarch64.float64x2_t as_float64x2(const aarch64.float16x8_t a) nofail keeps
public aarch64.float64x2_t as_float64x2(const aarch64.float32x4_t a) nofail keeps
public aarch64.float64x2_t as_float64x2(const aarch64.int16x8_t a) nofail keeps
public aarch64.float64x2_t as_float64x2(const aarch64.int32x4_t a) nofail keeps
public aarch64.float64x2_t as_float64x2(const aarch64.int64x2_t a) nofail keeps
public aarch64.float64x2_t as_float64x2(const aarch64.int8x16_t a) nofail keeps
public aarch64.float64x2_t as_float64x2(const aarch64.mfloat8x16_t a) nofail keeps
public aarch64.float64x2_t as_float64x2(const aarch64.poly128_t a) nofail keeps
public aarch64.float64x2_t as_float64x2(const aarch64.poly16x8_t a) nofail keeps
public aarch64.float64x2_t as_float64x2(const aarch64.poly64x2_t a) nofail keeps
public aarch64.float64x2_t as_float64x2(const aarch64.poly8x16_t a) nofail keeps
public aarch64.float64x2_t as_float64x2(const aarch64.uint16x8_t a) nofail keeps
public aarch64.float64x2_t as_float64x2(const aarch64.uint32x4_t a) nofail keeps
public aarch64.float64x2_t as_float64x2(const aarch64.uint64x2_t a) nofail keeps
public aarch64.float64x2_t as_float64x2(const aarch64.uint8x16_t a) nofail keeps
public aarch64.float64x2_t convert_v2f32_v2f64(const aarch64.float32x2_t a) nofail keeps
public aarch64.float64x2_t convert_v2i64_v2f64(const aarch64.int64x2_t a) nofail keeps
public aarch64.float64x2_t convert_v2u64_v2f64(const aarch64.uint64x2_t a) nofail keeps
public aarch64.float64x2_t div_v2f64(const aarch64.float64x2_t a, const aarch64.float64x2_t b) nofail keeps
public aarch64.float64x2_t every_v2f64(const double a) nofail keeps
public aarch64.float64x2_t first_v2f64(const double a) nofail keeps
public aarch64.float64x2_t load_float64x2(const pointer a) nofail keeps
public aarch64.float64x2_t mul_v2f64(const aarch64.float64x2_t a, const aarch64.float64x2_t b) nofail keeps
public aarch64.float64x2_t neg_v2f64(const aarch64.float64x2_t a) nofail keeps
public aarch64.float64x2_t put_v2f64(const aarch64.float64x2_t a, const int b, const double c) nofail keeps
public aarch64.float64x2_t set_v2f64(const double a, const double b) nofail keeps
public aarch64.float64x2_t shuffle_v1f64_v2f64(const aarch64.float64x1_t a, const aarch64.float64x1_t b, const int[] c) nofail keeps
public aarch64.float64x2_t shuffle_v2f64_v2f64(const aarch64.float64x2_t a, const aarch64.float64x2_t b, const int[] c) nofail keeps
public aarch64.float64x2_t sub_v2f64(const aarch64.float64x2_t a, const aarch64.float64x2_t b) nofail keeps
public aarch64.float64x2_t zero_float64x2() nofail keeps
public aarch64.int16x4_t add_v4i16(const aarch64.int16x4_t a, const aarch64.int16x4_t b) nofail keeps
public aarch64.int16x4_t and_v4i16(const aarch64.int16x4_t a, const aarch64.int16x4_t b) nofail keeps
public aarch64.int16x4_t as_int16x4(const aarch64.bfloat16x4_t a) nofail keeps
public aarch64.int16x4_t as_int16x4(const aarch64.float16x4_t a) nofail keeps
public aarch64.int16x4_t as_int16x4(const aarch64.float32x2_t a) nofail keeps
public aarch64.int16x4_t as_int16x4(const aarch64.int32x2_t a) nofail keeps
public aarch64.int16x4_t as_int16x4(const aarch64.int64x1_t a) nofail keeps
public aarch64.int16x4_t as_int16x4(const aarch64.int8x8_t a) nofail keeps
public aarch64.int16x4_t as_int16x4(const aarch64.mfloat8x8_t a) nofail keeps
public aarch64.int16x4_t as_int16x4(const aarch64.poly16x4_t a) nofail keeps
public aarch64.int16x4_t as_int16x4(const aarch64.poly64x1_t a) nofail keeps
public aarch64.int16x4_t as_int16x4(const aarch64.poly8x8_t a) nofail keeps
public aarch64.int16x4_t as_int16x4(const aarch64.uint16x4_t a) nofail keeps
public aarch64.int16x4_t as_int16x4(const aarch64.uint32x2_t a) nofail keeps
public aarch64.int16x4_t as_int16x4(const aarch64.uint64x1_t a) nofail keeps
public aarch64.int16x4_t as_int16x4(const aarch64.uint8x8_t a) nofail keeps
public aarch64.int16x4_t convert_v4i32_v4i16(const aarch64.int32x4_t a) nofail keeps
public aarch64.int16x4_t every_v4i16(const int a) nofail keeps
public aarch64.int16x4_t every_v4i16(const short a) nofail keeps
public aarch64.int16x4_t first_v4i16(const int a) nofail keeps
public aarch64.int16x4_t first_v4i16(const short a) nofail keeps
public aarch64.int16x4_t load_int16x4(const pointer a) nofail keeps
public aarch64.int16x4_t mul_v4i16(const aarch64.int16x4_t a, const aarch64.int16x4_t b) nofail keeps
public aarch64.int16x4_t neg_v4i16(const aarch64.int16x4_t a) nofail keeps
public aarch64.int16x4_t not_v4i16(const aarch64.int16x4_t a) nofail keeps
public aarch64.int16x4_t or_v4i16(const aarch64.int16x4_t a, const aarch64.int16x4_t b) nofail keeps
public aarch64.int16x4_t put_v4i16(const aarch64.int16x4_t a, const int b, const short c) nofail keeps
public aarch64.int16x4_t shl_n_v4i16(const aarch64.int16x4_t a, const int b) nofail keeps
public aarch64.int16x4_t shr_n_v4i16(const aarch64.int16x4_t a, const int b) nofail keeps
public aarch64.int16x4_t shuffle_v4i16_v4i16(const aarch64.int16x4_t a, const aarch64.int16x4_t b, const int[] c) nofail keeps
public aarch64.int16x4_t shuffle_v8i16_v4i16(const aarch64.int16x8_t a, const aarch64.int16x8_t b, const int[] c) nofail keeps
public aarch64.int16x4_t sub_v4i16(const aarch64.int16x4_t a, const aarch64.int16x4_t b) nofail keeps
public aarch64.int16x4_t xor_v4i16(const aarch64.int16x4_t a, const aarch64.int16x4_t b) nofail keeps
public aarch64.int16x4_t zero_int16x4() nofail keeps
public aarch64.int16x8_t add_v8i16(const aarch64.int16x8_t a, const aarch64.int16x8_t b) nofail keeps
public aarch64.int16x8_t and_v8i16(const aarch64.int16x8_t a, const aarch64.int16x8_t b) nofail keeps
public aarch64.int16x8_t as_int16x8(const aarch64.bfloat16x8_t a) nofail keeps
public aarch64.int16x8_t as_int16x8(const aarch64.float16x8_t a) nofail keeps
public aarch64.int16x8_t as_int16x8(const aarch64.float32x4_t a) nofail keeps
public aarch64.int16x8_t as_int16x8(const aarch64.float64x2_t a) nofail keeps
public aarch64.int16x8_t as_int16x8(const aarch64.int32x4_t a) nofail keeps
public aarch64.int16x8_t as_int16x8(const aarch64.int64x2_t a) nofail keeps
public aarch64.int16x8_t as_int16x8(const aarch64.int8x16_t a) nofail keeps
public aarch64.int16x8_t as_int16x8(const aarch64.mfloat8x16_t a) nofail keeps
public aarch64.int16x8_t as_int16x8(const aarch64.poly128_t a) nofail keeps
public aarch64.int16x8_t as_int16x8(const aarch64.poly16x8_t a) nofail keeps
public aarch64.int16x8_t as_int16x8(const aarch64.poly64x2_t a) nofail keeps
public aarch64.int16x8_t as_int16x8(const aarch64.poly8x16_t a) nofail keeps
public aarch64.int16x8_t as_int16x8(const aarch64.uint16x8_t a) nofail keeps
public aarch64.int16x8_t as_int16x8(const aarch64.uint32x4_t a) nofail keeps
public aarch64.int16x8_t as_int16x8(const aarch64.uint64x2_t a) nofail keeps
public aarch64.int16x8_t as_int16x8(const aarch64.uint8x16_t a) nofail keeps
public aarch64.int16x8_t convert_v8i8_v8i16(const aarch64.int8x8_t a) nofail keeps
public aarch64.int16x8_t every_v8i16(const int a) nofail keeps
public aarch64.int16x8_t every_v8i16(const short a) nofail keeps
public aarch64.int16x8_t first_v8i16(const short a) nofail keeps
public aarch64.int16x8_t load_int16x8(const pointer a) nofail keeps
public aarch64.int16x8_t mul_v8i16(const aarch64.int16x8_t a, const aarch64.int16x8_t b) nofail keeps
public aarch64.int16x8_t neg_v8i16(const aarch64.int16x8_t a) nofail keeps
public aarch64.int16x8_t not_v8i16(const aarch64.int16x8_t a) nofail keeps
public aarch64.int16x8_t or_v8i16(const aarch64.int16x8_t a, const aarch64.int16x8_t b) nofail keeps
public aarch64.int16x8_t put_v8i16(const aarch64.int16x8_t a, const int b, const short c) nofail keeps
public aarch64.int16x8_t set_v8i16(const short a, const short b, const short c, const short d, const short e, const short f, const short g, const short h) nofail keeps
public aarch64.int16x8_t shl_n_v8i16(const aarch64.int16x8_t a, const int b) nofail keeps
public aarch64.int16x8_t shr_n_v8i16(const aarch64.int16x8_t a, const int b) nofail keeps
public aarch64.int16x8_t shuffle_v4i16_v8i16(const aarch64.int16x4_t a, const aarch64.int16x4_t b, const int[] c) nofail keeps
public aarch64.int16x8_t shuffle_v8i16_v8i16(const aarch64.int16x8_t a, const aarch64.int16x8_t b, const int[] c) nofail keeps
public aarch64.int16x8_t sub_v8i16(const aarch64.int16x8_t a, const aarch64.int16x8_t b) nofail keeps
public aarch64.int16x8_t xor_v8i16(const aarch64.int16x8_t a, const aarch64.int16x8_t b) nofail keeps
public aarch64.int16x8_t zero_int16x8() nofail keeps
public aarch64.int32x2_t add_v2i32(const aarch64.int32x2_t a, const aarch64.int32x2_t b) nofail keeps
public aarch64.int32x2_t and_v2i32(const aarch64.int32x2_t a, const aarch64.int32x2_t b) nofail keeps
public aarch64.int32x2_t as_int32x2(const aarch64.bfloat16x4_t a) nofail keeps
public aarch64.int32x2_t as_int32x2(const aarch64.float16x4_t a) nofail keeps
public aarch64.int32x2_t as_int32x2(const aarch64.float32x2_t a) nofail keeps
public aarch64.int32x2_t as_int32x2(const aarch64.int16x4_t a) nofail keeps
public aarch64.int32x2_t as_int32x2(const aarch64.int64x1_t a) nofail keeps
public aarch64.int32x2_t as_int32x2(const aarch64.int8x8_t a) nofail keeps
public aarch64.int32x2_t as_int32x2(const aarch64.mfloat8x8_t a) nofail keeps
public aarch64.int32x2_t as_int32x2(const aarch64.poly16x4_t a) nofail keeps
public aarch64.int32x2_t as_int32x2(const aarch64.poly64x1_t a) nofail keeps
public aarch64.int32x2_t as_int32x2(const aarch64.poly8x8_t a) nofail keeps
public aarch64.int32x2_t as_int32x2(const aarch64.uint16x4_t a) nofail keeps
public aarch64.int32x2_t as_int32x2(const aarch64.uint32x2_t a) nofail keeps
public aarch64.int32x2_t as_int32x2(const aarch64.uint64x1_t a) nofail keeps
public aarch64.int32x2_t as_int32x2(const aarch64.uint8x8_t a) nofail keeps
public aarch64.int32x2_t convert_v2i64_v2i32(const aarch64.int64x2_t a) nofail keeps
public aarch64.int32x2_t every_v2i32(const int a) nofail keeps
public aarch64.int32x2_t first_v2i32(const int a) nofail keeps
public aarch64.int32x2_t load_int32x2(const pointer a) nofail keeps
public aarch64.int32x2_t mul_v2i32(const aarch64.int32x2_t a, const aarch64.int32x2_t b) nofail keeps
public aarch64.int32x2_t neg_v2i32(const aarch64.int32x2_t a) nofail keeps
public aarch64.int32x2_t not_v2i32(const aarch64.int32x2_t a) nofail keeps
public aarch64.int32x2_t or_v2i32(const aarch64.int32x2_t a, const aarch64.int32x2_t b) nofail keeps
public aarch64.int32x2_t put_v2i32(const aarch64.int32x2_t a, const int b, const int c) nofail keeps
public aarch64.int32x2_t set_v2i32(const int a, const int b) nofail keeps
public aarch64.int32x2_t shl_n_v2i32(const aarch64.int32x2_t a, const int b) nofail keeps
public aarch64.int32x2_t shr_n_v2i32(const aarch64.int32x2_t a, const int b) nofail keeps
public aarch64.int32x2_t shuffle_v2i32_v2i32(const aarch64.int32x2_t a, const aarch64.int32x2_t b, const int[] c) nofail keeps
public aarch64.int32x2_t shuffle_v4i32_v2i32(const aarch64.int32x4_t a, const aarch64.int32x4_t b, const int[] c) nofail keeps
public aarch64.int32x2_t sub_v2i32(const aarch64.int32x2_t a, const aarch64.int32x2_t b) nofail keeps
public aarch64.int32x2_t xor_v2i32(const aarch64.int32x2_t a, const aarch64.int32x2_t b) nofail keeps
public aarch64.int32x2_t zero_int32x2() nofail keeps
public aarch64.int32x4_t add_v4i32(const aarch64.int32x4_t a, const aarch64.int32x4_t b) nofail keeps
public aarch64.int32x4_t and_v4i32(const aarch64.int32x4_t a, const aarch64.int32x4_t b) nofail keeps
public aarch64.int32x4_t as_int32x4(const aarch64.bfloat16x8_t a) nofail keeps
public aarch64.int32x4_t as_int32x4(const aarch64.float16x8_t a) nofail keeps
public aarch64.int32x4_t as_int32x4(const aarch64.float32x4_t a) nofail keeps
public aarch64.int32x4_t as_int32x4(const aarch64.float64x2_t a) nofail keeps
public aarch64.int32x4_t as_int32x4(const aarch64.int16x8_t a) nofail keeps
public aarch64.int32x4_t as_int32x4(const aarch64.int64x2_t a) nofail keeps
public aarch64.int32x4_t as_int32x4(const aarch64.int8x16_t a) nofail keeps
public aarch64.int32x4_t as_int32x4(const aarch64.mfloat8x16_t a) nofail keeps
public aarch64.int32x4_t as_int32x4(const aarch64.poly128_t a) nofail keeps
public aarch64.int32x4_t as_int32x4(const aarch64.poly16x8_t a) nofail keeps
public aarch64.int32x4_t as_int32x4(const aarch64.poly64x2_t a) nofail keeps
public aarch64.int32x4_t as_int32x4(const aarch64.poly8x16_t a) nofail keeps
public aarch64.int32x4_t as_int32x4(const aarch64.uint16x8_t a) nofail keeps
public aarch64.int32x4_t as_int32x4(const aarch64.uint32x4_t a) nofail keeps
public aarch64.int32x4_t as_int32x4(const aarch64.uint64x2_t a) nofail keeps
public aarch64.int32x4_t as_int32x4(const aarch64.uint8x16_t a) nofail keeps
public aarch64.int32x4_t convert_v4i16_v4i32(const aarch64.int16x4_t a) nofail keeps
public aarch64.int32x4_t every_v4i32(const int a) nofail keeps
public aarch64.int32x4_t first_v4i32(const int a) nofail keeps
public aarch64.int32x4_t load_int32x4(const pointer a) nofail keeps
public aarch64.int32x4_t mul_v4i32(const aarch64.int32x4_t a, const aarch64.int32x4_t b) nofail keeps
public aarch64.int32x4_t neg_v4i32(const aarch64.int32x4_t a) nofail keeps
public aarch64.int32x4_t not_v4i32(const aarch64.int32x4_t a) nofail keeps
public aarch64.int32x4_t or_v4i32(const aarch64.int32x4_t a, const aarch64.int32x4_t b) nofail keeps
public aarch64.int32x4_t put_v4i32(const aarch64.int32x4_t a, const int b, const int c) nofail keeps
public aarch64.int32x4_t set_v4i32(const int a, const int b, const int c, const int d) nofail keeps
public aarch64.int32x4_t shl_n_v4i32(const aarch64.int32x4_t a, const int b) nofail keeps
public aarch64.int32x4_t shr_n_v4i32(const aarch64.int32x4_t a, const int b) nofail keeps
public aarch64.int32x4_t shuffle_v2i32_v4i32(const aarch64.int32x2_t a, const aarch64.int32x2_t b, const int[] c) nofail keeps
public aarch64.int32x4_t shuffle_v4i32_v4i32(const aarch64.int32x4_t a, const aarch64.int32x4_t b, const int[] c) nofail keeps
public aarch64.int32x4_t sub_v4i32(const aarch64.int32x4_t a, const aarch64.int32x4_t b) nofail keeps
public aarch64.int32x4_t xor_v4i32(const aarch64.int32x4_t a, const aarch64.int32x4_t b) nofail keeps
public aarch64.int32x4_t zero_int32x4() nofail keeps
public aarch64.int64x1_t add_v1i64(const aarch64.int64x1_t a, const aarch64.int64x1_t b) nofail keeps
public aarch64.int64x1_t and_v1i64(const aarch64.int64x1_t a, const aarch64.int64x1_t b) nofail keeps
public aarch64.int64x1_t as_int64x1(const aarch64.bfloat16x4_t a) nofail keeps
public aarch64.int64x1_t as_int64x1(const aarch64.float16x4_t a) nofail keeps
public aarch64.int64x1_t as_int64x1(const aarch64.float32x2_t a) nofail keeps
public aarch64.int64x1_t as_int64x1(const aarch64.float64x1_t a) nofail keeps
public aarch64.int64x1_t as_int64x1(const aarch64.int16x4_t a) nofail keeps
public aarch64.int64x1_t as_int64x1(const aarch64.int32x2_t a) nofail keeps
public aarch64.int64x1_t as_int64x1(const aarch64.int8x8_t a) nofail keeps
public aarch64.int64x1_t as_int64x1(const aarch64.mfloat8x8_t a) nofail keeps
public aarch64.int64x1_t as_int64x1(const aarch64.poly16x4_t a) nofail keeps
public aarch64.int64x1_t as_int64x1(const aarch64.poly64x1_t a) nofail keeps
public aarch64.int64x1_t as_int64x1(const aarch64.poly8x8_t a) nofail keeps
public aarch64.int64x1_t as_int64x1(const aarch64.uint16x4_t a) nofail keeps
public aarch64.int64x1_t as_int64x1(const aarch64.uint32x2_t a) nofail keeps
public aarch64.int64x1_t as_int64x1(const aarch64.uint64x1_t a) nofail keeps
public aarch64.int64x1_t as_int64x1(const aarch64.uint8x8_t a) nofail keeps
public aarch64.int64x1_t every_v1i64(const int a) nofail keeps
public aarch64.int64x1_t first_v1i64(const long a) nofail keeps
public aarch64.int64x1_t load_int64x1(const pointer a) nofail keeps
public aarch64.int64x1_t neg_v1i64(const aarch64.int64x1_t a) nofail keeps
public aarch64.int64x1_t not_v1i64(const aarch64.int64x1_t a) nofail keeps
public aarch64.int64x1_t or_v1i64(const aarch64.int64x1_t a, const aarch64.int64x1_t b) nofail keeps
public aarch64.int64x1_t put_v1i64(const aarch64.int64x1_t a, const int b, const long c) nofail keeps
public aarch64.int64x1_t shl_n_v1i64(const aarch64.int64x1_t a, const int b) nofail keeps
public aarch64.int64x1_t shr_n_v1i64(const aarch64.int64x1_t a, const int b) nofail keeps
public aarch64.int64x1_t shuffle_v1i64_v1i64(const aarch64.int64x1_t a, const aarch64.int64x1_t b, const int[] c) nofail keeps
public aarch64.int64x1_t shuffle_v2i64_v1i64(const aarch64.int64x2_t a, const aarch64.int64x2_t b, const int[] c) nofail keeps
public aarch64.int64x1_t sub_v1i64(const aarch64.int64x1_t a, const aarch64.int64x1_t b) nofail keeps
public aarch64.int64x1_t xor_v1i64(const aarch64.int64x1_t a, const aarch64.int64x1_t b) nofail keeps
public aarch64.int64x1_t zero_int64x1() nofail keeps
public aarch64.int64x2_t add_v2i64(const aarch64.int64x2_t a, const aarch64.int64x2_t b) nofail keeps
public aarch64.int64x2_t and_v2i64(const aarch64.int64x2_t a, const aarch64.int64x2_t b) nofail keeps
public aarch64.int64x2_t as_int64x2(const aarch64.bfloat16x8_t a) nofail keeps
public aarch64.int64x2_t as_int64x2(const aarch64.float16x8_t a) nofail keeps
public aarch64.int64x2_t as_int64x2(const aarch64.float32x4_t a) nofail keeps
public aarch64.int64x2_t as_int64x2(const aarch64.float64x2_t a) nofail keeps
public aarch64.int64x2_t as_int64x2(const aarch64.int16x8_t a) nofail keeps
public aarch64.int64x2_t as_int64x2(const aarch64.int32x4_t a) nofail keeps
public aarch64.int64x2_t as_int64x2(const aarch64.int8x16_t a) nofail keeps
public aarch64.int64x2_t as_int64x2(const aarch64.mfloat8x16_t a) nofail keeps
public aarch64.int64x2_t as_int64x2(const aarch64.poly128_t a) nofail keeps
public aarch64.int64x2_t as_int64x2(const aarch64.poly16x8_t a) nofail keeps
public aarch64.int64x2_t as_int64x2(const aarch64.poly64x2_t a) nofail keeps
public aarch64.int64x2_t as_int64x2(const aarch64.poly8x16_t a) nofail keeps
public aarch64.int64x2_t as_int64x2(const aarch64.uint16x8_t a) nofail keeps
public aarch64.int64x2_t as_int64x2(const aarch64.uint32x4_t a) nofail keeps
public aarch64.int64x2_t as_int64x2(const aarch64.uint64x2_t a) nofail keeps
public aarch64.int64x2_t as_int64x2(const aarch64.uint8x16_t a) nofail keeps
public aarch64.int64x2_t convert_v2i32_v2i64(const aarch64.int32x2_t a) nofail keeps
public aarch64.int64x2_t every_v2i64(const int a) nofail keeps
public aarch64.int64x2_t every_v2i64(const long a) nofail keeps
public aarch64.int64x2_t first_v2i64(const long a) nofail keeps
public aarch64.int64x2_t load_int64x2(const pointer a) nofail keeps
public aarch64.int64x2_t neg_v2i64(const aarch64.int64x2_t a) nofail keeps
public aarch64.int64x2_t not_v2i64(const aarch64.int64x2_t a) nofail keeps
public aarch64.int64x2_t or_v2i64(const aarch64.int64x2_t a, const aarch64.int64x2_t b) nofail keeps
public aarch64.int64x2_t put_v2i64(const aarch64.int64x2_t a, const int b, const long c) nofail keeps
public aarch64.int64x2_t set_v2i64(const long a, const long b) nofail keeps
public aarch64.int64x2_t shl_n_v2i64(const aarch64.int64x2_t a, const int b) nofail keeps
public aarch64.int64x2_t shr_n_v2i64(const aarch64.int64x2_t a, const int b) nofail keeps
public aarch64.int64x2_t shuffle_v1i64_v2i64(const aarch64.int64x1_t a, const aarch64.int64x1_t b, const int[] c) nofail keeps
public aarch64.int64x2_t shuffle_v2i64_v2i64(const aarch64.int64x2_t a, const aarch64.int64x2_t b, const int[] c) nofail keeps
public aarch64.int64x2_t sub_v2i64(const aarch64.int64x2_t a, const aarch64.int64x2_t b) nofail keeps
public aarch64.int64x2_t xor_v2i64(const aarch64.int64x2_t a, const aarch64.int64x2_t b) nofail keeps
public aarch64.int64x2_t zero_int64x2() nofail keeps
public aarch64.int8x16_t add_v16i8(const aarch64.int8x16_t a, const aarch64.int8x16_t b) nofail keeps
public aarch64.int8x16_t and_v16i8(const aarch64.int8x16_t a, const aarch64.int8x16_t b) nofail keeps
public aarch64.int8x16_t as_int8x16(const aarch64.bfloat16x8_t a) nofail keeps
public aarch64.int8x16_t as_int8x16(const aarch64.float16x8_t a) nofail keeps
public aarch64.int8x16_t as_int8x16(const aarch64.float32x4_t a) nofail keeps
public aarch64.int8x16_t as_int8x16(const aarch64.float64x2_t a) nofail keeps
public aarch64.int8x16_t as_int8x16(const aarch64.int16x8_t a) nofail keeps
public aarch64.int8x16_t as_int8x16(const aarch64.int32x4_t a) nofail keeps
public aarch64.int8x16_t as_int8x16(const aarch64.int64x2_t a) nofail keeps
public aarch64.int8x16_t as_int8x16(const aarch64.mfloat8x16_t a) nofail keeps
public aarch64.int8x16_t as_int8x16(const aarch64.poly128_t a) nofail keeps
public aarch64.int8x16_t as_int8x16(const aarch64.poly16x8_t a) nofail keeps
public aarch64.int8x16_t as_int8x16(const aarch64.poly64x2_t a) nofail keeps
public aarch64.int8x16_t as_int8x16(const aarch64.poly8x16_t a) nofail keeps
public aarch64.int8x16_t as_int8x16(const aarch64.uint16x8_t a) nofail keeps
public aarch64.int8x16_t as_int8x16(const aarch64.uint32x4_t a) nofail keeps
public aarch64.int8x16_t as_int8x16(const aarch64.uint64x2_t a) nofail keeps
public aarch64.int8x16_t as_int8x16(const aarch64.uint8x16_t a) nofail keeps
public aarch64.int8x16_t every_v16i8(const byte a) nofail keeps
public aarch64.int8x16_t every_v16i8(const int a) nofail keeps
public aarch64.int8x16_t first_v16i8(const byte a) nofail keeps
public aarch64.int8x16_t load_int8x16(const pointer a) nofail keeps
public aarch64.int8x16_t mul_v16i8(const aarch64.int8x16_t a, const aarch64.int8x16_t b) nofail keeps
public aarch64.int8x16_t neg_v16i8(const aarch64.int8x16_t a) nofail keeps
public aarch64.int8x16_t not_v16i8(const aarch64.int8x16_t a) nofail keeps
public aarch64.int8x16_t or_v16i8(const aarch64.int8x16_t a, const aarch64.int8x16_t b) nofail keeps
public aarch64.int8x16_t put_v16i8(const aarch64.int8x16_t a, const int b, const byte c) nofail keeps
public aarch64.int8x16_t set_v16i8(const byte a, const byte b, const byte c, const byte d, const byte e, const byte f, const byte g, const byte h, const byte i, const byte j, const byte k, const byte l, const byte m, const byte n, const byte o, const byte p) nofail keeps
public aarch64.int8x16_t shl_n_v16i8(const aarch64.int8x16_t a, const int b) nofail keeps
public aarch64.int8x16_t shr_n_v16i8(const aarch64.int8x16_t a, const int b) nofail keeps
public aarch64.int8x16_t shuffle_v16i8_v16i8(const aarch64.int8x16_t a, const aarch64.int8x16_t b, const int[] c) nofail keeps
public aarch64.int8x16_t shuffle_v8i8_v16i8(const aarch64.int8x8_t a, const aarch64.int8x8_t b, const int[] c) nofail keeps
public aarch64.int8x16_t sub_v16i8(const aarch64.int8x16_t a, const aarch64.int8x16_t b) nofail keeps
public aarch64.int8x16_t undefined_int8x16() nofail keeps
public aarch64.int8x16_t xor_v16i8(const aarch64.int8x16_t a, const aarch64.int8x16_t b) nofail keeps
public aarch64.int8x16_t zero_int8x16() nofail keeps
public aarch64.int8x1_t as_int8x1(const aarch64.uint8x1_t a) nofail keeps
public aarch64.int8x8_t add_v8i8(const aarch64.int8x8_t a, const aarch64.int8x8_t b) nofail keeps
public aarch64.int8x8_t and_v8i8(const aarch64.int8x8_t a, const aarch64.int8x8_t b) nofail keeps
public aarch64.int8x8_t as_int8x8(const aarch64.bfloat16x4_t a) nofail keeps
public aarch64.int8x8_t as_int8x8(const aarch64.float16x4_t a) nofail keeps
public aarch64.int8x8_t as_int8x8(const aarch64.float32x2_t a) nofail keeps
public aarch64.int8x8_t as_int8x8(const aarch64.int16x4_t a) nofail keeps
public aarch64.int8x8_t as_int8x8(const aarch64.int32x2_t a) nofail keeps
public aarch64.int8x8_t as_int8x8(const aarch64.int64x1_t a) nofail keeps
public aarch64.int8x8_t as_int8x8(const aarch64.mfloat8x8_t a) nofail keeps
public aarch64.int8x8_t as_int8x8(const aarch64.poly16x4_t a) nofail keeps
public aarch64.int8x8_t as_int8x8(const aarch64.poly64x1_t a) nofail keeps
public aarch64.int8x8_t as_int8x8(const aarch64.poly8x8_t a) nofail keeps
public aarch64.int8x8_t as_int8x8(const aarch64.uint16x4_t a) nofail keeps
public aarch64.int8x8_t as_int8x8(const aarch64.uint32x2_t a) nofail keeps
public aarch64.int8x8_t as_int8x8(const aarch64.uint64x1_t a) nofail keeps
public aarch64.int8x8_t as_int8x8(const aarch64.uint8x8_t a) nofail keeps
public aarch64.int8x8_t convert_v8i16_v8i8(const aarch64.int16x8_t a) nofail keeps
public aarch64.int8x8_t every_v8i8(const byte a) nofail keeps
public aarch64.int8x8_t every_v8i8(const int a) nofail keeps
public aarch64.int8x8_t first_v8i8(const byte a) nofail keeps
public aarch64.int8x8_t first_v8i8(const int a) nofail keeps
public aarch64.int8x8_t load_int8x8(const pointer a) nofail keeps
public aarch64.int8x8_t mul_v8i8(const aarch64.int8x8_t a, const aarch64.int8x8_t b) nofail keeps
public aarch64.int8x8_t neg_v8i8(const aarch64.int8x8_t a) nofail keeps
public aarch64.int8x8_t not_v8i8(const aarch64.int8x8_t a) nofail keeps
public aarch64.int8x8_t or_v8i8(const aarch64.int8x8_t a, const aarch64.int8x8_t b) nofail keeps
public aarch64.int8x8_t put_v8i8(const aarch64.int8x8_t a, const int b, const byte c) nofail keeps
public aarch64.int8x8_t shl_n_v8i8(const aarch64.int8x8_t a, const int b) nofail keeps
public aarch64.int8x8_t shr_n_v8i8(const aarch64.int8x8_t a, const int b) nofail keeps
public aarch64.int8x8_t shuffle_v16i8_v8i8(const aarch64.int8x16_t a, const aarch64.int8x16_t b, const int[] c) nofail keeps
public aarch64.int8x8_t shuffle_v8i8_v8i8(const aarch64.int8x8_t a, const aarch64.int8x8_t b, const int[] c) nofail keeps
public aarch64.int8x8_t sub_v8i8(const aarch64.int8x8_t a, const aarch64.int8x8_t b) nofail keeps
public aarch64.int8x8_t xor_v8i8(const aarch64.int8x8_t a, const aarch64.int8x8_t b) nofail keeps
public aarch64.int8x8_t zero_int8x8() nofail keeps
public aarch64.mfloat8x16_t as_mfloat8x16(const aarch64.float16x8_t a) nofail keeps
public aarch64.mfloat8x16_t as_mfloat8x16(const aarch64.float32x4_t a) nofail keeps
public aarch64.mfloat8x16_t as_mfloat8x16(const aarch64.float64x2_t a) nofail keeps
public aarch64.mfloat8x16_t as_mfloat8x16(const aarch64.int16x8_t a) nofail keeps
public aarch64.mfloat8x16_t as_mfloat8x16(const aarch64.int32x4_t a) nofail keeps
public aarch64.mfloat8x16_t as_mfloat8x16(const aarch64.int64x2_t a) nofail keeps
public aarch64.mfloat8x16_t as_mfloat8x16(const aarch64.int8x16_t a) nofail keeps
public aarch64.mfloat8x16_t as_mfloat8x16(const aarch64.poly128_t a) nofail keeps
public aarch64.mfloat8x16_t as_mfloat8x16(const aarch64.poly16x8_t a) nofail keeps
public aarch64.mfloat8x16_t as_mfloat8x16(const aarch64.poly64x2_t a) nofail keeps
public aarch64.mfloat8x16_t as_mfloat8x16(const aarch64.poly8x16_t a) nofail keeps
public aarch64.mfloat8x16_t as_mfloat8x16(const aarch64.uint16x8_t a) nofail keeps
public aarch64.mfloat8x16_t as_mfloat8x16(const aarch64.uint32x4_t a) nofail keeps
public aarch64.mfloat8x16_t as_mfloat8x16(const aarch64.uint64x2_t a) nofail keeps
public aarch64.mfloat8x16_t as_mfloat8x16(const aarch64.uint8x16_t a) nofail keeps
public aarch64.mfloat8x16_t every_v16m8(const byte a) nofail keeps
public aarch64.mfloat8x16_t load_mfloat8x16(const pointer a) nofail keeps
public aarch64.mfloat8x16_t put_v16m8(const aarch64.mfloat8x16_t a, const int b, const byte c) nofail keeps
public aarch64.mfloat8x16_t shuffle_v16m8_v16m8(const aarch64.mfloat8x16_t a, const aarch64.mfloat8x16_t b, const int[] c) nofail keeps
public aarch64.mfloat8x16_t shuffle_v8m8_v16m8(const aarch64.mfloat8x8_t a, const aarch64.mfloat8x8_t b, const int[] c) nofail keeps
public aarch64.mfloat8x16x2_t as_mfloat8x16x2(const aarch64.int8x16x2_t a) nofail keeps
public aarch64.mfloat8x16x3_t as_mfloat8x16x3(const aarch64.int8x16x3_t a) nofail keeps
public aarch64.mfloat8x16x4_t as_mfloat8x16x4(const aarch64.int8x16x4_t a) nofail keeps
public aarch64.mfloat8x8_t as_mfloat8x8(const aarch64.float16x4_t a) nofail keeps
public aarch64.mfloat8x8_t as_mfloat8x8(const aarch64.float32x2_t a) nofail keeps
public aarch64.mfloat8x8_t as_mfloat8x8(const aarch64.int16x4_t a) nofail keeps
public aarch64.mfloat8x8_t as_mfloat8x8(const aarch64.int32x2_t a) nofail keeps
public aarch64.mfloat8x8_t as_mfloat8x8(const aarch64.int64x1_t a) nofail keeps
public aarch64.mfloat8x8_t as_mfloat8x8(const aarch64.int8x8_t a) nofail keeps
public aarch64.mfloat8x8_t as_mfloat8x8(const aarch64.poly16x4_t a) nofail keeps
public aarch64.mfloat8x8_t as_mfloat8x8(const aarch64.poly64x1_t a) nofail keeps
public aarch64.mfloat8x8_t as_mfloat8x8(const aarch64.poly8x8_t a) nofail keeps
public aarch64.mfloat8x8_t as_mfloat8x8(const aarch64.uint16x4_t a) nofail keeps
public aarch64.mfloat8x8_t as_mfloat8x8(const aarch64.uint32x2_t a) nofail keeps
public aarch64.mfloat8x8_t as_mfloat8x8(const aarch64.uint64x1_t a) nofail keeps
public aarch64.mfloat8x8_t as_mfloat8x8(const aarch64.uint8x8_t a) nofail keeps
public aarch64.mfloat8x8_t every_v8m8(const byte a) nofail keeps
public aarch64.mfloat8x8_t load_mfloat8x8(const pointer a) nofail keeps
public aarch64.mfloat8x8_t put_v8m8(const aarch64.mfloat8x8_t a, const int b, const byte c) nofail keeps
public aarch64.mfloat8x8_t shuffle_v16m8_v8m8(const aarch64.mfloat8x16_t a, const aarch64.mfloat8x16_t b, const int[] c) nofail keeps
public aarch64.mfloat8x8_t shuffle_v8m8_v8m8(const aarch64.mfloat8x8_t a, const aarch64.mfloat8x8_t b, const int[] c) nofail keeps
public aarch64.mfloat8x8x2_t as_mfloat8x8x2(const aarch64.int8x8x2_t a) nofail keeps
public aarch64.mfloat8x8x3_t as_mfloat8x8x3(const aarch64.int8x8x3_t a) nofail keeps
public aarch64.mfloat8x8x4_t as_mfloat8x8x4(const aarch64.int8x8x4_t a) nofail keeps
public aarch64.poly128_t as_poly128(const aarch64.bfloat16x8_t a) nofail keeps
public aarch64.poly128_t as_poly128(const aarch64.float16x8_t a) nofail keeps
public aarch64.poly128_t as_poly128(const aarch64.float32x4_t a) nofail keeps
public aarch64.poly128_t as_poly128(const aarch64.float64x2_t a) nofail keeps
public aarch64.poly128_t as_poly128(const aarch64.int16x8_t a) nofail keeps
public aarch64.poly128_t as_poly128(const aarch64.int32x4_t a) nofail keeps
public aarch64.poly128_t as_poly128(const aarch64.int64x2_t a) nofail keeps
public aarch64.poly128_t as_poly128(const aarch64.int8x16_t a) nofail keeps
public aarch64.poly128_t as_poly128(const aarch64.mfloat8x16_t a) nofail keeps
public aarch64.poly128_t as_poly128(const aarch64.poly16x8_t a) nofail keeps
public aarch64.poly128_t as_poly128(const aarch64.poly64x2_t a) nofail keeps
public aarch64.poly128_t as_poly128(const aarch64.poly8x16_t a) nofail keeps
public aarch64.poly128_t as_poly128(const aarch64.uint16x8_t a) nofail keeps
public aarch64.poly128_t as_poly128(const aarch64.uint32x4_t a) nofail keeps
public aarch64.poly128_t as_poly128(const aarch64.uint64x2_t a) nofail keeps
public aarch64.poly128_t as_poly128(const aarch64.uint8x16_t a) nofail keeps
public aarch64.poly128_t load_poly128(const pointer a) nofail keeps
public aarch64.poly16x4_t as_poly16x4(const aarch64.bfloat16x4_t a) nofail keeps
public aarch64.poly16x4_t as_poly16x4(const aarch64.float16x4_t a) nofail keeps
public aarch64.poly16x4_t as_poly16x4(const aarch64.float32x2_t a) nofail keeps
public aarch64.poly16x4_t as_poly16x4(const aarch64.int16x4_t a) nofail keeps
public aarch64.poly16x4_t as_poly16x4(const aarch64.int32x2_t a) nofail keeps
public aarch64.poly16x4_t as_poly16x4(const aarch64.int64x1_t a) nofail keeps
public aarch64.poly16x4_t as_poly16x4(const aarch64.int8x8_t a) nofail keeps
public aarch64.poly16x4_t as_poly16x4(const aarch64.mfloat8x8_t a) nofail keeps
public aarch64.poly16x4_t as_poly16x4(const aarch64.poly64x1_t a) nofail keeps
public aarch64.poly16x4_t as_poly16x4(const aarch64.poly8x8_t a) nofail keeps
public aarch64.poly16x4_t as_poly16x4(const aarch64.uint16x4_t a) nofail keeps
public aarch64.poly16x4_t as_poly16x4(const aarch64.uint32x2_t a) nofail keeps
public aarch64.poly16x4_t as_poly16x4(const aarch64.uint64x1_t a) nofail keeps
public aarch64.poly16x4_t as_poly16x4(const aarch64.uint8x8_t a) nofail keeps
public aarch64.poly16x4_t every_v4p16(const ushort a) nofail keeps
public aarch64.poly16x4_t load_poly16x4(const pointer a) nofail keeps
public aarch64.poly16x4_t put_v4p16(const aarch64.poly16x4_t a, const int b, const ushort c) nofail keeps
public aarch64.poly16x4_t shuffle_v4p16_v4p16(const aarch64.poly16x4_t a, const aarch64.poly16x4_t b, const int[] c) nofail keeps
public aarch64.poly16x4_t shuffle_v8p16_v4p16(const aarch64.poly16x8_t a, const aarch64.poly16x8_t b, const int[] c) nofail keeps
public aarch64.poly16x4x2_t as_poly16x4x2(const aarch64.int16x4x2_t a) nofail keeps
public aarch64.poly16x4x3_t as_poly16x4x3(const aarch64.int16x4x3_t a) nofail keeps
public aarch64.poly16x4x4_t as_poly16x4x4(const aarch64.int16x4x4_t a) nofail keeps
public aarch64.poly16x8_t as_poly16x8(const aarch64.bfloat16x8_t a) nofail keeps
public aarch64.poly16x8_t as_poly16x8(const aarch64.float16x8_t a) nofail keeps
public aarch64.poly16x8_t as_poly16x8(const aarch64.float32x4_t a) nofail keeps
public aarch64.poly16x8_t as_poly16x8(const aarch64.float64x2_t a) nofail keeps
public aarch64.poly16x8_t as_poly16x8(const aarch64.int16x8_t a) nofail keeps
public aarch64.poly16x8_t as_poly16x8(const aarch64.int32x4_t a) nofail keeps
public aarch64.poly16x8_t as_poly16x8(const aarch64.int64x2_t a) nofail keeps
public aarch64.poly16x8_t as_poly16x8(const aarch64.int8x16_t a) nofail keeps
public aarch64.poly16x8_t as_poly16x8(const aarch64.mfloat8x16_t a) nofail keeps
public aarch64.poly16x8_t as_poly16x8(const aarch64.poly128_t a) nofail keeps
public aarch64.poly16x8_t as_poly16x8(const aarch64.poly64x2_t a) nofail keeps
public aarch64.poly16x8_t as_poly16x8(const aarch64.poly8x16_t a) nofail keeps
public aarch64.poly16x8_t as_poly16x8(const aarch64.uint16x8_t a) nofail keeps
public aarch64.poly16x8_t as_poly16x8(const aarch64.uint32x4_t a) nofail keeps
public aarch64.poly16x8_t as_poly16x8(const aarch64.uint64x2_t a) nofail keeps
public aarch64.poly16x8_t as_poly16x8(const aarch64.uint8x16_t a) nofail keeps
public aarch64.poly16x8_t every_v8p16(const ushort a) nofail keeps
public aarch64.poly16x8_t load_poly16x8(const pointer a) nofail keeps
public aarch64.poly16x8_t put_v8p16(const aarch64.poly16x8_t a, const int b, const ushort c) nofail keeps
public aarch64.poly16x8_t shuffle_v4p16_v8p16(const aarch64.poly16x4_t a, const aarch64.poly16x4_t b, const int[] c) nofail keeps
public aarch64.poly16x8_t shuffle_v8p16_v8p16(const aarch64.poly16x8_t a, const aarch64.poly16x8_t b, const int[] c) nofail keeps
public aarch64.poly16x8x2_t as_poly16x8x2(const aarch64.int16x8x2_t a) nofail keeps
public aarch64.poly16x8x3_t as_poly16x8x3(const aarch64.int16x8x3_t a) nofail keeps
public aarch64.poly16x8x4_t as_poly16x8x4(const aarch64.int16x8x4_t a) nofail keeps
public aarch64.poly64x1_t as_poly64x1(const aarch64.int64x1_t a) nofail keeps
public aarch64.poly64x1_t as_poly64x1(const aarch64.int8x8_t a) nofail keeps
public aarch64.poly64x1_t as_poly64x1(const aarch64.uint64x1_t a) nofail keeps
public aarch64.poly64x1_t first_v1p64(const ulong a) nofail keeps
public aarch64.poly64x1_t load_poly64x1(const pointer a) nofail keeps
public aarch64.poly64x1_t put_v1p64(const aarch64.poly64x1_t a, const int b, const ulong c) nofail keeps
public aarch64.poly64x1_t shuffle_v1p64_v1p64(const aarch64.poly64x1_t a, const aarch64.poly64x1_t b, const int[] c) nofail keeps
public aarch64.poly64x1_t shuffle_v2p64_v1p64(const aarch64.poly64x2_t a, const aarch64.poly64x2_t b, const int[] c) nofail keeps
public aarch64.poly64x1x2_t as_poly64x1x2(const aarch64.int64x1x2_t a) nofail keeps
public aarch64.poly64x1x3_t as_poly64x1x3(const aarch64.int64x1x3_t a) nofail keeps
public aarch64.poly64x1x4_t as_poly64x1x4(const aarch64.int64x1x4_t a) nofail keeps
public aarch64.poly64x2_t as_poly64x2(const aarch64.bfloat16x8_t a) nofail keeps
public aarch64.poly64x2_t as_poly64x2(const aarch64.float16x8_t a) nofail keeps
public aarch64.poly64x2_t as_poly64x2(const aarch64.float32x4_t a) nofail keeps
public aarch64.poly64x2_t as_poly64x2(const aarch64.float64x2_t a) nofail keeps
public aarch64.poly64x2_t as_poly64x2(const aarch64.int16x8_t a) nofail keeps
public aarch64.poly64x2_t as_poly64x2(const aarch64.int32x4_t a) nofail keeps
public aarch64.poly64x2_t as_poly64x2(const aarch64.int64x2_t a) nofail keeps
public aarch64.poly64x2_t as_poly64x2(const aarch64.int8x16_t a) nofail keeps
public aarch64.poly64x2_t as_poly64x2(const aarch64.mfloat8x16_t a) nofail keeps
public aarch64.poly64x2_t as_poly64x2(const aarch64.poly128_t a) nofail keeps
public aarch64.poly64x2_t as_poly64x2(const aarch64.poly16x8_t a) nofail keeps
public aarch64.poly64x2_t as_poly64x2(const aarch64.poly8x16_t a) nofail keeps
public aarch64.poly64x2_t as_poly64x2(const aarch64.uint16x8_t a) nofail keeps
public aarch64.poly64x2_t as_poly64x2(const aarch64.uint32x4_t a) nofail keeps
public aarch64.poly64x2_t as_poly64x2(const aarch64.uint64x2_t a) nofail keeps
public aarch64.poly64x2_t as_poly64x2(const aarch64.uint8x16_t a) nofail keeps
public aarch64.poly64x2_t every_v2p64(const ulong a) nofail keeps
public aarch64.poly64x2_t load_poly64x2(const pointer a) nofail keeps
public aarch64.poly64x2_t put_v2p64(const aarch64.poly64x2_t a, const int b, const ulong c) nofail keeps
public aarch64.poly64x2_t shuffle_v1p64_v2p64(const aarch64.poly64x1_t a, const aarch64.poly64x1_t b, const int[] c) nofail keeps
public aarch64.poly64x2_t shuffle_v2p64_v2p64(const aarch64.poly64x2_t a, const aarch64.poly64x2_t b, const int[] c) nofail keeps
public aarch64.poly64x2x2_t as_poly64x2x2(const aarch64.int64x2x2_t a) nofail keeps
public aarch64.poly64x2x3_t as_poly64x2x3(const aarch64.int64x2x3_t a) nofail keeps
public aarch64.poly64x2x4_t as_poly64x2x4(const aarch64.int64x2x4_t a) nofail keeps
public aarch64.poly8x16_t as_poly8x16(const aarch64.bfloat16x8_t a) nofail keeps
public aarch64.poly8x16_t as_poly8x16(const aarch64.float16x8_t a) nofail keeps
public aarch64.poly8x16_t as_poly8x16(const aarch64.float32x4_t a) nofail keeps
public aarch64.poly8x16_t as_poly8x16(const aarch64.float64x2_t a) nofail keeps
public aarch64.poly8x16_t as_poly8x16(const aarch64.int16x8_t a) nofail keeps
public aarch64.poly8x16_t as_poly8x16(const aarch64.int32x4_t a) nofail keeps
public aarch64.poly8x16_t as_poly8x16(const aarch64.int64x2_t a) nofail keeps
public aarch64.poly8x16_t as_poly8x16(const aarch64.int8x16_t a) nofail keeps
public aarch64.poly8x16_t as_poly8x16(const aarch64.mfloat8x16_t a) nofail keeps
public aarch64.poly8x16_t as_poly8x16(const aarch64.poly128_t a) nofail keeps
public aarch64.poly8x16_t as_poly8x16(const aarch64.poly16x8_t a) nofail keeps
public aarch64.poly8x16_t as_poly8x16(const aarch64.poly64x2_t a) nofail keeps
public aarch64.poly8x16_t as_poly8x16(const aarch64.uint16x8_t a) nofail keeps
public aarch64.poly8x16_t as_poly8x16(const aarch64.uint32x4_t a) nofail keeps
public aarch64.poly8x16_t as_poly8x16(const aarch64.uint64x2_t a) nofail keeps
public aarch64.poly8x16_t as_poly8x16(const aarch64.uint8x16_t a) nofail keeps
public aarch64.poly8x16_t every_v16p8(const byte a) nofail keeps
public aarch64.poly8x16_t load_poly8x16(const pointer a) nofail keeps
public aarch64.poly8x16_t put_v16p8(const aarch64.poly8x16_t a, const int b, const byte c) nofail keeps
public aarch64.poly8x16_t shuffle_v16p8_v16p8(const aarch64.poly8x16_t a, const aarch64.poly8x16_t b, const int[] c) nofail keeps
public aarch64.poly8x16_t shuffle_v8p8_v16p8(const aarch64.poly8x8_t a, const aarch64.poly8x8_t b, const int[] c) nofail keeps
public aarch64.poly8x16x2_t as_poly8x16x2(const aarch64.int8x16x2_t a) nofail keeps
public aarch64.poly8x16x3_t as_poly8x16x3(const aarch64.int8x16x3_t a) nofail keeps
public aarch64.poly8x16x4_t as_poly8x16x4(const aarch64.int8x16x4_t a) nofail keeps
public aarch64.poly8x8_t as_poly8x8(const aarch64.bfloat16x4_t a) nofail keeps
public aarch64.poly8x8_t as_poly8x8(const aarch64.float16x4_t a) nofail keeps
public aarch64.poly8x8_t as_poly8x8(const aarch64.float32x2_t a) nofail keeps
public aarch64.poly8x8_t as_poly8x8(const aarch64.int16x4_t a) nofail keeps
public aarch64.poly8x8_t as_poly8x8(const aarch64.int32x2_t a) nofail keeps
public aarch64.poly8x8_t as_poly8x8(const aarch64.int64x1_t a) nofail keeps
public aarch64.poly8x8_t as_poly8x8(const aarch64.int8x8_t a) nofail keeps
public aarch64.poly8x8_t as_poly8x8(const aarch64.mfloat8x8_t a) nofail keeps
public aarch64.poly8x8_t as_poly8x8(const aarch64.poly16x4_t a) nofail keeps
public aarch64.poly8x8_t as_poly8x8(const aarch64.poly64x1_t a) nofail keeps
public aarch64.poly8x8_t as_poly8x8(const aarch64.uint16x4_t a) nofail keeps
public aarch64.poly8x8_t as_poly8x8(const aarch64.uint32x2_t a) nofail keeps
public aarch64.poly8x8_t as_poly8x8(const aarch64.uint64x1_t a) nofail keeps
public aarch64.poly8x8_t as_poly8x8(const aarch64.uint8x8_t a) nofail keeps
public aarch64.poly8x8_t every_v8p8(const byte a) nofail keeps
public aarch64.poly8x8_t load_poly8x8(const pointer a) nofail keeps
public aarch64.poly8x8_t put_v8p8(const aarch64.poly8x8_t a, const int b, const byte c) nofail keeps
public aarch64.poly8x8_t shuffle_v16p8_v8p8(const aarch64.poly8x16_t a, const aarch64.poly8x16_t b, const int[] c) nofail keeps
public aarch64.poly8x8_t shuffle_v8p8_v8p8(const aarch64.poly8x8_t a, const aarch64.poly8x8_t b, const int[] c) nofail keeps
public aarch64.poly8x8x2_t as_poly8x8x2(const aarch64.int8x8x2_t a) nofail keeps
public aarch64.poly8x8x3_t as_poly8x8x3(const aarch64.int8x8x3_t a) nofail keeps
public aarch64.poly8x8x4_t as_poly8x8x4(const aarch64.int8x8x4_t a) nofail keeps
public aarch64.svbfloat16_t as_svbfloat16(const aarch64.svfloat16_t a) nofail keeps
public aarch64.svbfloat16_t as_svbfloat16(const aarch64.svfloat32_t a) nofail keeps
public aarch64.svbfloat16_t as_svbfloat16(const aarch64.svfloat64_t a) nofail keeps
public aarch64.svbfloat16_t as_svbfloat16(const aarch64.svint16_t a) nofail keeps
public aarch64.svbfloat16_t as_svbfloat16(const aarch64.svint32_t a) nofail keeps
public aarch64.svbfloat16_t as_svbfloat16(const aarch64.svint64_t a) nofail keeps
public aarch64.svbfloat16_t as_svbfloat16(const aarch64.svint8_t a) nofail keeps
public aarch64.svbfloat16_t as_svbfloat16(const aarch64.svmfloat8_t a) nofail keeps
public aarch64.svbfloat16_t as_svbfloat16(const aarch64.svuint16_t a) nofail keeps
public aarch64.svbfloat16_t as_svbfloat16(const aarch64.svuint32_t a) nofail keeps
public aarch64.svbfloat16_t as_svbfloat16(const aarch64.svuint64_t a) nofail keeps
public aarch64.svbfloat16_t as_svbfloat16(const aarch64.svuint8_t a) nofail keeps
public aarch64.svbfloat16_t every_nxv8bf16(const aarch64.bfloat16_t a) nofail keeps
public aarch64.svbfloat16_t select_nxv8bf16(const aarch64.svbool_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c) nofail keeps
public aarch64.svbfloat16_t undefined_svbfloat16() nofail keeps
public aarch64.svbfloat16_t zero_svbfloat16() nofail keeps
public aarch64.svbfloat16x2_t zero_svbfloat16x2() nofail keeps
public aarch64.svbfloat16x3_t zero_svbfloat16x3() nofail keeps
public aarch64.svbfloat16x4_t zero_svbfloat16x4() nofail keeps
public aarch64.svbool_t as_svbool(const aarch64.svcount_t a) nofail keeps
public aarch64.svbool_t every_nxv16i1(const bool a) nofail keeps
public aarch64.svbool_t every_nxv2i1(const bool a) nofail keeps
public aarch64.svbool_t every_nxv4i1(const bool a) nofail keeps
public aarch64.svbool_t every_nxv8i1(const bool a) nofail keeps
public aarch64.svbool_t zero_svbool() nofail keeps
public aarch64.svboolx2_t zero_svboolx2() nofail keeps
public aarch64.svboolx4_t zero_svboolx4() nofail keeps
public aarch64.svcount_t as_svcount(const aarch64.svbool_t a) nofail keeps
public aarch64.svcount_t zero_svcount() nofail keeps
public aarch64.svfloat16_t as_svfloat16(const aarch64.svbfloat16_t a) nofail keeps
public aarch64.svfloat16_t as_svfloat16(const aarch64.svfloat32_t a) nofail keeps
public aarch64.svfloat16_t as_svfloat16(const aarch64.svfloat64_t a) nofail keeps
public aarch64.svfloat16_t as_svfloat16(const aarch64.svint16_t a) nofail keeps
public aarch64.svfloat16_t as_svfloat16(const aarch64.svint32_t a) nofail keeps
public aarch64.svfloat16_t as_svfloat16(const aarch64.svint64_t a) nofail keeps
public aarch64.svfloat16_t as_svfloat16(const aarch64.svint8_t a) nofail keeps
public aarch64.svfloat16_t as_svfloat16(const aarch64.svmfloat8_t a) nofail keeps
public aarch64.svfloat16_t as_svfloat16(const aarch64.svuint16_t a) nofail keeps
public aarch64.svfloat16_t as_svfloat16(const aarch64.svuint32_t a) nofail keeps
public aarch64.svfloat16_t as_svfloat16(const aarch64.svuint64_t a) nofail keeps
public aarch64.svfloat16_t as_svfloat16(const aarch64.svuint8_t a) nofail keeps
public aarch64.svfloat16_t every_nxv8f16(const aarch64.float16_t a) nofail keeps
public aarch64.svfloat16_t select_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svfloat16_t undefined_svfloat16() nofail keeps
public aarch64.svfloat16_t zero_svfloat16() nofail keeps
public aarch64.svfloat16x2_t zero_svfloat16x2() nofail keeps
public aarch64.svfloat16x3_t zero_svfloat16x3() nofail keeps
public aarch64.svfloat16x4_t zero_svfloat16x4() nofail keeps
public aarch64.svfloat32_t as_svfloat32(const aarch64.svbfloat16_t a) nofail keeps
public aarch64.svfloat32_t as_svfloat32(const aarch64.svfloat16_t a) nofail keeps
public aarch64.svfloat32_t as_svfloat32(const aarch64.svfloat64_t a) nofail keeps
public aarch64.svfloat32_t as_svfloat32(const aarch64.svint16_t a) nofail keeps
public aarch64.svfloat32_t as_svfloat32(const aarch64.svint32_t a) nofail keeps
public aarch64.svfloat32_t as_svfloat32(const aarch64.svint64_t a) nofail keeps
public aarch64.svfloat32_t as_svfloat32(const aarch64.svint8_t a) nofail keeps
public aarch64.svfloat32_t as_svfloat32(const aarch64.svmfloat8_t a) nofail keeps
public aarch64.svfloat32_t as_svfloat32(const aarch64.svuint16_t a) nofail keeps
public aarch64.svfloat32_t as_svfloat32(const aarch64.svuint32_t a) nofail keeps
public aarch64.svfloat32_t as_svfloat32(const aarch64.svuint64_t a) nofail keeps
public aarch64.svfloat32_t as_svfloat32(const aarch64.svuint8_t a) nofail keeps
public aarch64.svfloat32_t every_nxv4f32(const float a) nofail keeps
public aarch64.svfloat32_t select_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svfloat32_t undefined_svfloat32() nofail keeps
public aarch64.svfloat32_t zero_svfloat32() nofail keeps
public aarch64.svfloat32x2_t zero_svfloat32x2() nofail keeps
public aarch64.svfloat32x3_t zero_svfloat32x3() nofail keeps
public aarch64.svfloat32x4_t zero_svfloat32x4() nofail keeps
public aarch64.svfloat64_t as_svfloat64(const aarch64.svbfloat16_t a) nofail keeps
public aarch64.svfloat64_t as_svfloat64(const aarch64.svfloat16_t a) nofail keeps
public aarch64.svfloat64_t as_svfloat64(const aarch64.svfloat32_t a) nofail keeps
public aarch64.svfloat64_t as_svfloat64(const aarch64.svint16_t a) nofail keeps
public aarch64.svfloat64_t as_svfloat64(const aarch64.svint32_t a) nofail keeps
public aarch64.svfloat64_t as_svfloat64(const aarch64.svint64_t a) nofail keeps
public aarch64.svfloat64_t as_svfloat64(const aarch64.svint8_t a) nofail keeps
public aarch64.svfloat64_t as_svfloat64(const aarch64.svmfloat8_t a) nofail keeps
public aarch64.svfloat64_t as_svfloat64(const aarch64.svuint16_t a) nofail keeps
public aarch64.svfloat64_t as_svfloat64(const aarch64.svuint32_t a) nofail keeps
public aarch64.svfloat64_t as_svfloat64(const aarch64.svuint64_t a) nofail keeps
public aarch64.svfloat64_t as_svfloat64(const aarch64.svuint8_t a) nofail keeps
public aarch64.svfloat64_t every_nxv2f64(const double a) nofail keeps
public aarch64.svfloat64_t select_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat64_t undefined_svfloat64() nofail keeps
public aarch64.svfloat64_t zero_svfloat64() nofail keeps
public aarch64.svfloat64x2_t zero_svfloat64x2() nofail keeps
public aarch64.svfloat64x3_t zero_svfloat64x3() nofail keeps
public aarch64.svfloat64x4_t zero_svfloat64x4() nofail keeps
public aarch64.svint16_t as_svint16(const aarch64.svbfloat16_t a) nofail keeps
public aarch64.svint16_t as_svint16(const aarch64.svfloat16_t a) nofail keeps
public aarch64.svint16_t as_svint16(const aarch64.svfloat32_t a) nofail keeps
public aarch64.svint16_t as_svint16(const aarch64.svfloat64_t a) nofail keeps
public aarch64.svint16_t as_svint16(const aarch64.svint32_t a) nofail keeps
public aarch64.svint16_t as_svint16(const aarch64.svint64_t a) nofail keeps
public aarch64.svint16_t as_svint16(const aarch64.svint8_t a) nofail keeps
public aarch64.svint16_t as_svint16(const aarch64.svmfloat8_t a) nofail keeps
public aarch64.svint16_t as_svint16(const aarch64.svuint16_t a) nofail keeps
public aarch64.svint16_t as_svint16(const aarch64.svuint32_t a) nofail keeps
public aarch64.svint16_t as_svint16(const aarch64.svuint64_t a) nofail keeps
public aarch64.svint16_t as_svint16(const aarch64.svuint8_t a) nofail keeps
public aarch64.svint16_t convert_nxv2i64_nxv2i16(const aarch64.svint64_t a) nofail keeps
public aarch64.svint16_t convert_nxv4i32_nxv4i16(const aarch64.svint32_t a) nofail keeps
public aarch64.svint16_t convert_nxv8i8_nxv8i16(const aarch64.svint8_t a) nofail keeps
public aarch64.svint16_t convert_nxv8u8_nxv8u16(const aarch64.svint8_t a) nofail keeps
public aarch64.svint16_t every_nxv8i16(const short a) nofail keeps
public aarch64.svint16_t select_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t undefined_svint16() nofail keeps
public aarch64.svint16_t zero_svint16() nofail keeps
public aarch64.svint16x2_t as_svint16x2(const aarch64.svuint16x2_t a) nofail keeps
public aarch64.svint16x2_t zero_svint16x2() nofail keeps
public aarch64.svint16x3_t as_svint16x3(const aarch64.svuint16x3_t a) nofail keeps
public aarch64.svint16x3_t zero_svint16x3() nofail keeps
public aarch64.svint16x4_t as_svint16x4(const aarch64.svuint16x4_t a) nofail keeps
public aarch64.svint16x4_t zero_svint16x4() nofail keeps
public aarch64.svint32_t as_svint32(const aarch64.svbfloat16_t a) nofail keeps
public aarch64.svint32_t as_svint32(const aarch64.svfloat16_t a) nofail keeps
public aarch64.svint32_t as_svint32(const aarch64.svfloat32_t a) nofail keeps
public aarch64.svint32_t as_svint32(const aarch64.svfloat64_t a) nofail keeps
public aarch64.svint32_t as_svint32(const aarch64.svint16_t a) nofail keeps
public aarch64.svint32_t as_svint32(const aarch64.svint64_t a) nofail keeps
public aarch64.svint32_t as_svint32(const aarch64.svint8_t a) nofail keeps
public aarch64.svint32_t as_svint32(const aarch64.svmfloat8_t a) nofail keeps
public aarch64.svint32_t as_svint32(const aarch64.svuint16_t a) nofail keeps
public aarch64.svint32_t as_svint32(const aarch64.svuint32_t a) nofail keeps
public aarch64.svint32_t as_svint32(const aarch64.svuint64_t a) nofail keeps
public aarch64.svint32_t as_svint32(const aarch64.svuint8_t a) nofail keeps
public aarch64.svint32_t convert_nxv2i64_nxv2i32(const aarch64.svint64_t a) nofail keeps
public aarch64.svint32_t convert_nxv4i16_nxv4i32(const aarch64.svint16_t a) nofail keeps
public aarch64.svint32_t convert_nxv4i8_nxv4i32(const aarch64.svint8_t a) nofail keeps
public aarch64.svint32_t convert_nxv4u16_nxv4u32(const aarch64.svint16_t a) nofail keeps
public aarch64.svint32_t convert_nxv4u8_nxv4u32(const aarch64.svint8_t a) nofail keeps
public aarch64.svint32_t every_nxv4i32(const int a) nofail keeps
public aarch64.svint32_t select_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t undefined_svint32() nofail keeps
public aarch64.svint32_t zero_svint32() nofail keeps
public aarch64.svint32x2_t as_svint32x2(const aarch64.svuint32x2_t a) nofail keeps
public aarch64.svint32x2_t zero_svint32x2() nofail keeps
public aarch64.svint32x3_t as_svint32x3(const aarch64.svuint32x3_t a) nofail keeps
public aarch64.svint32x3_t zero_svint32x3() nofail keeps
public aarch64.svint32x4_t as_svint32x4(const aarch64.svuint32x4_t a) nofail keeps
public aarch64.svint32x4_t zero_svint32x4() nofail keeps
public aarch64.svint64_t as_svint64(const aarch64.svbfloat16_t a) nofail keeps
public aarch64.svint64_t as_svint64(const aarch64.svfloat16_t a) nofail keeps
public aarch64.svint64_t as_svint64(const aarch64.svfloat32_t a) nofail keeps
public aarch64.svint64_t as_svint64(const aarch64.svfloat64_t a) nofail keeps
public aarch64.svint64_t as_svint64(const aarch64.svint16_t a) nofail keeps
public aarch64.svint64_t as_svint64(const aarch64.svint32_t a) nofail keeps
public aarch64.svint64_t as_svint64(const aarch64.svint8_t a) nofail keeps
public aarch64.svint64_t as_svint64(const aarch64.svmfloat8_t a) nofail keeps
public aarch64.svint64_t as_svint64(const aarch64.svuint16_t a) nofail keeps
public aarch64.svint64_t as_svint64(const aarch64.svuint32_t a) nofail keeps
public aarch64.svint64_t as_svint64(const aarch64.svuint64_t a) nofail keeps
public aarch64.svint64_t as_svint64(const aarch64.svuint8_t a) nofail keeps
public aarch64.svint64_t convert_nxv2i16_nxv2i64(const aarch64.svint16_t a) nofail keeps
public aarch64.svint64_t convert_nxv2i32_nxv2i64(const aarch64.svint32_t a) nofail keeps
public aarch64.svint64_t convert_nxv2i8_nxv2i64(const aarch64.svint8_t a) nofail keeps
public aarch64.svint64_t convert_nxv2u16_nxv2u64(const aarch64.svint16_t a) nofail keeps
public aarch64.svint64_t convert_nxv2u32_nxv2u64(const aarch64.svint32_t a) nofail keeps
public aarch64.svint64_t convert_nxv2u8_nxv2u64(const aarch64.svint8_t a) nofail keeps
public aarch64.svint64_t every_nxv2i64(const long a) nofail keeps
public aarch64.svint64_t select_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t undefined_svint64() nofail keeps
public aarch64.svint64_t zero_svint64() nofail keeps
public aarch64.svint64x2_t as_svint64x2(const aarch64.svuint64x2_t a) nofail keeps
public aarch64.svint64x2_t zero_svint64x2() nofail keeps
public aarch64.svint64x3_t as_svint64x3(const aarch64.svuint64x3_t a) nofail keeps
public aarch64.svint64x3_t zero_svint64x3() nofail keeps
public aarch64.svint64x4_t as_svint64x4(const aarch64.svuint64x4_t a) nofail keeps
public aarch64.svint64x4_t zero_svint64x4() nofail keeps
public aarch64.svint8_t as_svint8(const aarch64.svbfloat16_t a) nofail keeps
public aarch64.svint8_t as_svint8(const aarch64.svfloat16_t a) nofail keeps
public aarch64.svint8_t as_svint8(const aarch64.svfloat32_t a) nofail keeps
public aarch64.svint8_t as_svint8(const aarch64.svfloat64_t a) nofail keeps
public aarch64.svint8_t as_svint8(const aarch64.svint16_t a) nofail keeps
public aarch64.svint8_t as_svint8(const aarch64.svint32_t a) nofail keeps
public aarch64.svint8_t as_svint8(const aarch64.svint64_t a) nofail keeps
public aarch64.svint8_t as_svint8(const aarch64.svmfloat8_t a) nofail keeps
public aarch64.svint8_t as_svint8(const aarch64.svuint16_t a) nofail keeps
public aarch64.svint8_t as_svint8(const aarch64.svuint32_t a) nofail keeps
public aarch64.svint8_t as_svint8(const aarch64.svuint64_t a) nofail keeps
public aarch64.svint8_t as_svint8(const aarch64.svuint8_t a) nofail keeps
public aarch64.svint8_t convert_nxv2i64_nxv2i8(const aarch64.svint64_t a) nofail keeps
public aarch64.svint8_t convert_nxv4i32_nxv4i8(const aarch64.svint32_t a) nofail keeps
public aarch64.svint8_t convert_nxv8i16_nxv8i8(const aarch64.svint16_t a) nofail keeps
public aarch64.svint8_t every_nxv16i8(const byte a) nofail keeps
public aarch64.svint8_t select_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t undefined_svint8() nofail keeps
public aarch64.svint8_t zero_svint8() nofail keeps
public aarch64.svint8x2_t as_svint8x2(const aarch64.svmfloat8x2_t a) nofail keeps
public aarch64.svint8x2_t as_svint8x2(const aarch64.svuint8x2_t a) nofail keeps
public aarch64.svint8x2_t zero_svint8x2() nofail keeps
public aarch64.svint8x3_t as_svint8x3(const aarch64.svmfloat8x3_t a) nofail keeps
public aarch64.svint8x3_t as_svint8x3(const aarch64.svuint8x3_t a) nofail keeps
public aarch64.svint8x3_t zero_svint8x3() nofail keeps
public aarch64.svint8x4_t as_svint8x4(const aarch64.svmfloat8x4_t a) nofail keeps
public aarch64.svint8x4_t as_svint8x4(const aarch64.svuint8x4_t a) nofail keeps
public aarch64.svint8x4_t zero_svint8x4() nofail keeps
public aarch64.svmfloat8_t as_svmfloat8(const aarch64.svbfloat16_t a) nofail keeps
public aarch64.svmfloat8_t as_svmfloat8(const aarch64.svfloat16_t a) nofail keeps
public aarch64.svmfloat8_t as_svmfloat8(const aarch64.svfloat32_t a) nofail keeps
public aarch64.svmfloat8_t as_svmfloat8(const aarch64.svfloat64_t a) nofail keeps
public aarch64.svmfloat8_t as_svmfloat8(const aarch64.svint16_t a) nofail keeps
public aarch64.svmfloat8_t as_svmfloat8(const aarch64.svint32_t a) nofail keeps
public aarch64.svmfloat8_t as_svmfloat8(const aarch64.svint64_t a) nofail keeps
public aarch64.svmfloat8_t as_svmfloat8(const aarch64.svint8_t a) nofail keeps
public aarch64.svmfloat8_t as_svmfloat8(const aarch64.svuint16_t a) nofail keeps
public aarch64.svmfloat8_t as_svmfloat8(const aarch64.svuint32_t a) nofail keeps
public aarch64.svmfloat8_t as_svmfloat8(const aarch64.svuint64_t a) nofail keeps
public aarch64.svmfloat8_t as_svmfloat8(const aarch64.svuint8_t a) nofail keeps
public aarch64.svmfloat8_t zero_svmfloat8() nofail keeps
public aarch64.svmfloat8x2_t as_svmfloat8x2(const aarch64.svint8x2_t a) nofail keeps
public aarch64.svmfloat8x2_t as_svmfloat8x2(const aarch64.svuint8x2_t a) nofail keeps
public aarch64.svmfloat8x2_t zero_svmfloat8x2() nofail keeps
public aarch64.svmfloat8x3_t as_svmfloat8x3(const aarch64.svint8x3_t a) nofail keeps
public aarch64.svmfloat8x3_t as_svmfloat8x3(const aarch64.svuint8x3_t a) nofail keeps
public aarch64.svmfloat8x3_t zero_svmfloat8x3() nofail keeps
public aarch64.svmfloat8x4_t as_svmfloat8x4(const aarch64.svint8x4_t a) nofail keeps
public aarch64.svmfloat8x4_t as_svmfloat8x4(const aarch64.svuint8x4_t a) nofail keeps
public aarch64.svmfloat8x4_t zero_svmfloat8x4() nofail keeps
public aarch64.svuint16_t as_svuint16(const aarch64.svbfloat16_t a) nofail keeps
public aarch64.svuint16_t as_svuint16(const aarch64.svfloat16_t a) nofail keeps
public aarch64.svuint16_t as_svuint16(const aarch64.svfloat32_t a) nofail keeps
public aarch64.svuint16_t as_svuint16(const aarch64.svfloat64_t a) nofail keeps
public aarch64.svuint16_t as_svuint16(const aarch64.svint16_t a) nofail keeps
public aarch64.svuint16_t as_svuint16(const aarch64.svint32_t a) nofail keeps
public aarch64.svuint16_t as_svuint16(const aarch64.svint64_t a) nofail keeps
public aarch64.svuint16_t as_svuint16(const aarch64.svint8_t a) nofail keeps
public aarch64.svuint16_t as_svuint16(const aarch64.svmfloat8_t a) nofail keeps
public aarch64.svuint16_t as_svuint16(const aarch64.svuint32_t a) nofail keeps
public aarch64.svuint16_t as_svuint16(const aarch64.svuint64_t a) nofail keeps
public aarch64.svuint16_t as_svuint16(const aarch64.svuint8_t a) nofail keeps
public aarch64.svuint16_t zero_svuint16() nofail keeps
public aarch64.svuint16x2_t as_svuint16x2(const aarch64.svint16x2_t a) nofail keeps
public aarch64.svuint16x2_t zero_svuint16x2() nofail keeps
public aarch64.svuint16x3_t as_svuint16x3(const aarch64.svint16x3_t a) nofail keeps
public aarch64.svuint16x3_t zero_svuint16x3() nofail keeps
public aarch64.svuint16x4_t as_svuint16x4(const aarch64.svint16x4_t a) nofail keeps
public aarch64.svuint16x4_t zero_svuint16x4() nofail keeps
public aarch64.svuint32_t as_svuint32(const aarch64.svbfloat16_t a) nofail keeps
public aarch64.svuint32_t as_svuint32(const aarch64.svfloat16_t a) nofail keeps
public aarch64.svuint32_t as_svuint32(const aarch64.svfloat32_t a) nofail keeps
public aarch64.svuint32_t as_svuint32(const aarch64.svfloat64_t a) nofail keeps
public aarch64.svuint32_t as_svuint32(const aarch64.svint16_t a) nofail keeps
public aarch64.svuint32_t as_svuint32(const aarch64.svint32_t a) nofail keeps
public aarch64.svuint32_t as_svuint32(const aarch64.svint64_t a) nofail keeps
public aarch64.svuint32_t as_svuint32(const aarch64.svint8_t a) nofail keeps
public aarch64.svuint32_t as_svuint32(const aarch64.svmfloat8_t a) nofail keeps
public aarch64.svuint32_t as_svuint32(const aarch64.svuint16_t a) nofail keeps
public aarch64.svuint32_t as_svuint32(const aarch64.svuint64_t a) nofail keeps
public aarch64.svuint32_t as_svuint32(const aarch64.svuint8_t a) nofail keeps
public aarch64.svuint32_t zero_svuint32() nofail keeps
public aarch64.svuint32x2_t as_svuint32x2(const aarch64.svint32x2_t a) nofail keeps
public aarch64.svuint32x2_t zero_svuint32x2() nofail keeps
public aarch64.svuint32x3_t as_svuint32x3(const aarch64.svint32x3_t a) nofail keeps
public aarch64.svuint32x3_t zero_svuint32x3() nofail keeps
public aarch64.svuint32x4_t as_svuint32x4(const aarch64.svint32x4_t a) nofail keeps
public aarch64.svuint32x4_t zero_svuint32x4() nofail keeps
public aarch64.svuint64_t as_svuint64(const aarch64.svbfloat16_t a) nofail keeps
public aarch64.svuint64_t as_svuint64(const aarch64.svfloat16_t a) nofail keeps
public aarch64.svuint64_t as_svuint64(const aarch64.svfloat32_t a) nofail keeps
public aarch64.svuint64_t as_svuint64(const aarch64.svfloat64_t a) nofail keeps
public aarch64.svuint64_t as_svuint64(const aarch64.svint16_t a) nofail keeps
public aarch64.svuint64_t as_svuint64(const aarch64.svint32_t a) nofail keeps
public aarch64.svuint64_t as_svuint64(const aarch64.svint64_t a) nofail keeps
public aarch64.svuint64_t as_svuint64(const aarch64.svint8_t a) nofail keeps
public aarch64.svuint64_t as_svuint64(const aarch64.svmfloat8_t a) nofail keeps
public aarch64.svuint64_t as_svuint64(const aarch64.svuint16_t a) nofail keeps
public aarch64.svuint64_t as_svuint64(const aarch64.svuint32_t a) nofail keeps
public aarch64.svuint64_t as_svuint64(const aarch64.svuint8_t a) nofail keeps
public aarch64.svuint64_t zero_svuint64() nofail keeps
public aarch64.svuint64x2_t as_svuint64x2(const aarch64.svint64x2_t a) nofail keeps
public aarch64.svuint64x2_t zero_svuint64x2() nofail keeps
public aarch64.svuint64x3_t as_svuint64x3(const aarch64.svint64x3_t a) nofail keeps
public aarch64.svuint64x3_t zero_svuint64x3() nofail keeps
public aarch64.svuint64x4_t as_svuint64x4(const aarch64.svint64x4_t a) nofail keeps
public aarch64.svuint64x4_t zero_svuint64x4() nofail keeps
public aarch64.svuint8_t as_svuint8(const aarch64.svbfloat16_t a) nofail keeps
public aarch64.svuint8_t as_svuint8(const aarch64.svfloat16_t a) nofail keeps
public aarch64.svuint8_t as_svuint8(const aarch64.svfloat32_t a) nofail keeps
public aarch64.svuint8_t as_svuint8(const aarch64.svfloat64_t a) nofail keeps
public aarch64.svuint8_t as_svuint8(const aarch64.svint16_t a) nofail keeps
public aarch64.svuint8_t as_svuint8(const aarch64.svint32_t a) nofail keeps
public aarch64.svuint8_t as_svuint8(const aarch64.svint64_t a) nofail keeps
public aarch64.svuint8_t as_svuint8(const aarch64.svint8_t a) nofail keeps
public aarch64.svuint8_t as_svuint8(const aarch64.svmfloat8_t a) nofail keeps
public aarch64.svuint8_t as_svuint8(const aarch64.svuint16_t a) nofail keeps
public aarch64.svuint8_t as_svuint8(const aarch64.svuint32_t a) nofail keeps
public aarch64.svuint8_t as_svuint8(const aarch64.svuint64_t a) nofail keeps
public aarch64.svuint8_t zero_svuint8() nofail keeps
public aarch64.svuint8x2_t as_svuint8x2(const aarch64.svint8x2_t a) nofail keeps
public aarch64.svuint8x2_t as_svuint8x2(const aarch64.svmfloat8x2_t a) nofail keeps
public aarch64.svuint8x2_t zero_svuint8x2() nofail keeps
public aarch64.svuint8x3_t as_svuint8x3(const aarch64.svint8x3_t a) nofail keeps
public aarch64.svuint8x3_t as_svuint8x3(const aarch64.svmfloat8x3_t a) nofail keeps
public aarch64.svuint8x3_t zero_svuint8x3() nofail keeps
public aarch64.svuint8x4_t as_svuint8x4(const aarch64.svint8x4_t a) nofail keeps
public aarch64.svuint8x4_t as_svuint8x4(const aarch64.svmfloat8x4_t a) nofail keeps
public aarch64.svuint8x4_t zero_svuint8x4() nofail keeps
public aarch64.uint16x4_t add_v4u16(const aarch64.uint16x4_t a, const aarch64.uint16x4_t b) nofail keeps
public aarch64.uint16x4_t and_v4u16(const aarch64.uint16x4_t a, const aarch64.uint16x4_t b) nofail keeps
public aarch64.uint16x4_t as_uint16x4(const aarch64.bfloat16x4_t a) nofail keeps
public aarch64.uint16x4_t as_uint16x4(const aarch64.float16x4_t a) nofail keeps
public aarch64.uint16x4_t as_uint16x4(const aarch64.float32x2_t a) nofail keeps
public aarch64.uint16x4_t as_uint16x4(const aarch64.int16x4_t a) nofail keeps
public aarch64.uint16x4_t as_uint16x4(const aarch64.int32x2_t a) nofail keeps
public aarch64.uint16x4_t as_uint16x4(const aarch64.int64x1_t a) nofail keeps
public aarch64.uint16x4_t as_uint16x4(const aarch64.int8x8_t a) nofail keeps
public aarch64.uint16x4_t as_uint16x4(const aarch64.mfloat8x8_t a) nofail keeps
public aarch64.uint16x4_t as_uint16x4(const aarch64.poly16x4_t a) nofail keeps
public aarch64.uint16x4_t as_uint16x4(const aarch64.poly64x1_t a) nofail keeps
public aarch64.uint16x4_t as_uint16x4(const aarch64.poly8x8_t a) nofail keeps
public aarch64.uint16x4_t as_uint16x4(const aarch64.uint32x2_t a) nofail keeps
public aarch64.uint16x4_t as_uint16x4(const aarch64.uint64x1_t a) nofail keeps
public aarch64.uint16x4_t as_uint16x4(const aarch64.uint8x8_t a) nofail keeps
public aarch64.uint16x4_t convert_v4u32_v4u16(const aarch64.uint32x4_t a) nofail keeps
public aarch64.uint16x4_t eq_v4f16(const aarch64.float16x4_t a, const aarch64.float16x4_t b) nofail keeps
public aarch64.uint16x4_t eq_v4i16(const aarch64.int16x4_t a, const aarch64.int16x4_t b) nofail keeps
public aarch64.uint16x4_t every_v4u16(const ushort a) nofail keeps
public aarch64.uint16x4_t ge_v4f16(const aarch64.float16x4_t a, const aarch64.float16x4_t b) nofail keeps
public aarch64.uint16x4_t ge_v4i16(const aarch64.int16x4_t a, const aarch64.int16x4_t b) nofail keeps
public aarch64.uint16x4_t ge_v4u16(const aarch64.uint16x4_t a, const aarch64.uint16x4_t b) nofail keeps
public aarch64.uint16x4_t gt_v4f16(const aarch64.float16x4_t a, const aarch64.float16x4_t b) nofail keeps
public aarch64.uint16x4_t gt_v4i16(const aarch64.int16x4_t a, const aarch64.int16x4_t b) nofail keeps
public aarch64.uint16x4_t gt_v4u16(const aarch64.uint16x4_t a, const aarch64.uint16x4_t b) nofail keeps
public aarch64.uint16x4_t le_v4f16(const aarch64.float16x4_t a, const aarch64.float16x4_t b) nofail keeps
public aarch64.uint16x4_t le_v4i16(const aarch64.int16x4_t a, const aarch64.int16x4_t b) nofail keeps
public aarch64.uint16x4_t le_v4u16(const aarch64.uint16x4_t a, const aarch64.uint16x4_t b) nofail keeps
public aarch64.uint16x4_t load_uint16x4(const pointer a) nofail keeps
public aarch64.uint16x4_t lt_v4f16(const aarch64.float16x4_t a, const aarch64.float16x4_t b) nofail keeps
public aarch64.uint16x4_t lt_v4i16(const aarch64.int16x4_t a, const aarch64.int16x4_t b) nofail keeps
public aarch64.uint16x4_t lt_v4u16(const aarch64.uint16x4_t a, const aarch64.uint16x4_t b) nofail keeps
public aarch64.uint16x4_t mul_v4u16(const aarch64.uint16x4_t a, const aarch64.uint16x4_t b) nofail keeps
public aarch64.uint16x4_t ne_v4i16(const aarch64.int16x4_t a, const aarch64.int16x4_t b) nofail keeps
public aarch64.uint16x4_t not_v4u16(const aarch64.uint16x4_t a) nofail keeps
public aarch64.uint16x4_t or_v4u16(const aarch64.uint16x4_t a, const aarch64.uint16x4_t b) nofail keeps
public aarch64.uint16x4_t put_v4u16(const aarch64.uint16x4_t a, const int b, const ushort c) nofail keeps
public aarch64.uint16x4_t shl_n_v4u16(const aarch64.uint16x4_t a, const int b) nofail keeps
public aarch64.uint16x4_t shr_n_v4u16(const aarch64.uint16x4_t a, const int b) nofail keeps
public aarch64.uint16x4_t shuffle_v4u16_v4u16(const aarch64.uint16x4_t a, const aarch64.uint16x4_t b, const int[] c) nofail keeps
public aarch64.uint16x4_t shuffle_v8u16_v4u16(const aarch64.uint16x8_t a, const aarch64.uint16x8_t b, const int[] c) nofail keeps
public aarch64.uint16x4_t sub_v4u16(const aarch64.uint16x4_t a, const aarch64.uint16x4_t b) nofail keeps
public aarch64.uint16x4_t xor_v4u16(const aarch64.uint16x4_t a, const aarch64.uint16x4_t b) nofail keeps
public aarch64.uint16x4x2_t as_uint16x4x2(const aarch64.int16x4x2_t a) nofail keeps
public aarch64.uint16x4x3_t as_uint16x4x3(const aarch64.int16x4x3_t a) nofail keeps
public aarch64.uint16x4x4_t as_uint16x4x4(const aarch64.int16x4x4_t a) nofail keeps
public aarch64.uint16x8_t add_v8u16(const aarch64.uint16x8_t a, const aarch64.uint16x8_t b) nofail keeps
public aarch64.uint16x8_t and_v8u16(const aarch64.uint16x8_t a, const aarch64.uint16x8_t b) nofail keeps
public aarch64.uint16x8_t as_uint16x8(const aarch64.bfloat16x8_t a) nofail keeps
public aarch64.uint16x8_t as_uint16x8(const aarch64.float16x8_t a) nofail keeps
public aarch64.uint16x8_t as_uint16x8(const aarch64.float32x4_t a) nofail keeps
public aarch64.uint16x8_t as_uint16x8(const aarch64.float64x2_t a) nofail keeps
public aarch64.uint16x8_t as_uint16x8(const aarch64.int16x8_t a) nofail keeps
public aarch64.uint16x8_t as_uint16x8(const aarch64.int32x4_t a) nofail keeps
public aarch64.uint16x8_t as_uint16x8(const aarch64.int64x2_t a) nofail keeps
public aarch64.uint16x8_t as_uint16x8(const aarch64.int8x16_t a) nofail keeps
public aarch64.uint16x8_t as_uint16x8(const aarch64.mfloat8x16_t a) nofail keeps
public aarch64.uint16x8_t as_uint16x8(const aarch64.poly128_t a) nofail keeps
public aarch64.uint16x8_t as_uint16x8(const aarch64.poly16x8_t a) nofail keeps
public aarch64.uint16x8_t as_uint16x8(const aarch64.poly64x2_t a) nofail keeps
public aarch64.uint16x8_t as_uint16x8(const aarch64.poly8x16_t a) nofail keeps
public aarch64.uint16x8_t as_uint16x8(const aarch64.uint32x4_t a) nofail keeps
public aarch64.uint16x8_t as_uint16x8(const aarch64.uint64x2_t a) nofail keeps
public aarch64.uint16x8_t as_uint16x8(const aarch64.uint8x16_t a) nofail keeps
public aarch64.uint16x8_t convert_v8u8_v8u16(const aarch64.uint8x8_t a) nofail keeps
public aarch64.uint16x8_t eq_v8f16(const aarch64.float16x8_t a, const aarch64.float16x8_t b) nofail keeps
public aarch64.uint16x8_t eq_v8i16(const aarch64.int16x8_t a, const aarch64.int16x8_t b) nofail keeps
public aarch64.uint16x8_t every_v8u16(const ushort a) nofail keeps
public aarch64.uint16x8_t ge_v8f16(const aarch64.float16x8_t a, const aarch64.float16x8_t b) nofail keeps
public aarch64.uint16x8_t ge_v8i16(const aarch64.int16x8_t a, const aarch64.int16x8_t b) nofail keeps
public aarch64.uint16x8_t ge_v8u16(const aarch64.uint16x8_t a, const aarch64.uint16x8_t b) nofail keeps
public aarch64.uint16x8_t gt_v8f16(const aarch64.float16x8_t a, const aarch64.float16x8_t b) nofail keeps
public aarch64.uint16x8_t gt_v8i16(const aarch64.int16x8_t a, const aarch64.int16x8_t b) nofail keeps
public aarch64.uint16x8_t gt_v8u16(const aarch64.uint16x8_t a, const aarch64.uint16x8_t b) nofail keeps
public aarch64.uint16x8_t le_v8f16(const aarch64.float16x8_t a, const aarch64.float16x8_t b) nofail keeps
public aarch64.uint16x8_t le_v8i16(const aarch64.int16x8_t a, const aarch64.int16x8_t b) nofail keeps
public aarch64.uint16x8_t le_v8u16(const aarch64.uint16x8_t a, const aarch64.uint16x8_t b) nofail keeps
public aarch64.uint16x8_t load_uint16x8(const pointer a) nofail keeps
public aarch64.uint16x8_t lt_v8f16(const aarch64.float16x8_t a, const aarch64.float16x8_t b) nofail keeps
public aarch64.uint16x8_t lt_v8i16(const aarch64.int16x8_t a, const aarch64.int16x8_t b) nofail keeps
public aarch64.uint16x8_t lt_v8u16(const aarch64.uint16x8_t a, const aarch64.uint16x8_t b) nofail keeps
public aarch64.uint16x8_t mul_v8u16(const aarch64.uint16x8_t a, const aarch64.uint16x8_t b) nofail keeps
public aarch64.uint16x8_t ne_v8i16(const aarch64.int16x8_t a, const aarch64.int16x8_t b) nofail keeps
public aarch64.uint16x8_t not_v8u16(const aarch64.uint16x8_t a) nofail keeps
public aarch64.uint16x8_t or_v8u16(const aarch64.uint16x8_t a, const aarch64.uint16x8_t b) nofail keeps
public aarch64.uint16x8_t put_v8u16(const aarch64.uint16x8_t a, const int b, const ushort c) nofail keeps
public aarch64.uint16x8_t shl_n_v8u16(const aarch64.uint16x8_t a, const int b) nofail keeps
public aarch64.uint16x8_t shr_n_v8u16(const aarch64.uint16x8_t a, const int b) nofail keeps
public aarch64.uint16x8_t shuffle_v4u16_v8u16(const aarch64.uint16x4_t a, const aarch64.uint16x4_t b, const int[] c) nofail keeps
public aarch64.uint16x8_t shuffle_v8u16_v8u16(const aarch64.uint16x8_t a, const aarch64.uint16x8_t b, const int[] c) nofail keeps
public aarch64.uint16x8_t sub_v8u16(const aarch64.uint16x8_t a, const aarch64.uint16x8_t b) nofail keeps
public aarch64.uint16x8_t xor_v8u16(const aarch64.uint16x8_t a, const aarch64.uint16x8_t b) nofail keeps
public aarch64.uint16x8x2_t as_uint16x8x2(const aarch64.int16x8x2_t a) nofail keeps
public aarch64.uint16x8x3_t as_uint16x8x3(const aarch64.int16x8x3_t a) nofail keeps
public aarch64.uint16x8x4_t as_uint16x8x4(const aarch64.int16x8x4_t a) nofail keeps
public aarch64.uint32x2_t add_v2u32(const aarch64.uint32x2_t a, const aarch64.uint32x2_t b) nofail keeps
public aarch64.uint32x2_t and_v2u32(const aarch64.uint32x2_t a, const aarch64.uint32x2_t b) nofail keeps
public aarch64.uint32x2_t as_uint32x2(const aarch64.bfloat16x4_t a) nofail keeps
public aarch64.uint32x2_t as_uint32x2(const aarch64.float16x4_t a) nofail keeps
public aarch64.uint32x2_t as_uint32x2(const aarch64.float32x2_t a) nofail keeps
public aarch64.uint32x2_t as_uint32x2(const aarch64.int16x4_t a) nofail keeps
public aarch64.uint32x2_t as_uint32x2(const aarch64.int32x2_t a) nofail keeps
public aarch64.uint32x2_t as_uint32x2(const aarch64.int64x1_t a) nofail keeps
public aarch64.uint32x2_t as_uint32x2(const aarch64.int8x8_t a) nofail keeps
public aarch64.uint32x2_t as_uint32x2(const aarch64.mfloat8x8_t a) nofail keeps
public aarch64.uint32x2_t as_uint32x2(const aarch64.poly16x4_t a) nofail keeps
public aarch64.uint32x2_t as_uint32x2(const aarch64.poly64x1_t a) nofail keeps
public aarch64.uint32x2_t as_uint32x2(const aarch64.poly8x8_t a) nofail keeps
public aarch64.uint32x2_t as_uint32x2(const aarch64.uint16x4_t a) nofail keeps
public aarch64.uint32x2_t as_uint32x2(const aarch64.uint64x1_t a) nofail keeps
public aarch64.uint32x2_t as_uint32x2(const aarch64.uint8x8_t a) nofail keeps
public aarch64.uint32x2_t convert_v2u64_v2u32(const aarch64.uint64x2_t a) nofail keeps
public aarch64.uint32x2_t eq_v2f32(const aarch64.float32x2_t a, const aarch64.float32x2_t b) nofail keeps
public aarch64.uint32x2_t eq_v2i32(const aarch64.int32x2_t a, const aarch64.int32x2_t b) nofail keeps
public aarch64.uint32x2_t every_v2u32(const uint a) nofail keeps
public aarch64.uint32x2_t ge_v2f32(const aarch64.float32x2_t a, const aarch64.float32x2_t b) nofail keeps
public aarch64.uint32x2_t ge_v2i32(const aarch64.int32x2_t a, const aarch64.int32x2_t b) nofail keeps
public aarch64.uint32x2_t ge_v2u32(const aarch64.uint32x2_t a, const aarch64.uint32x2_t b) nofail keeps
public aarch64.uint32x2_t gt_v2f32(const aarch64.float32x2_t a, const aarch64.float32x2_t b) nofail keeps
public aarch64.uint32x2_t gt_v2i32(const aarch64.int32x2_t a, const aarch64.int32x2_t b) nofail keeps
public aarch64.uint32x2_t gt_v2u32(const aarch64.uint32x2_t a, const aarch64.uint32x2_t b) nofail keeps
public aarch64.uint32x2_t le_v2f32(const aarch64.float32x2_t a, const aarch64.float32x2_t b) nofail keeps
public aarch64.uint32x2_t le_v2i32(const aarch64.int32x2_t a, const aarch64.int32x2_t b) nofail keeps
public aarch64.uint32x2_t le_v2u32(const aarch64.uint32x2_t a, const aarch64.uint32x2_t b) nofail keeps
public aarch64.uint32x2_t load_uint32x2(const pointer a) nofail keeps
public aarch64.uint32x2_t lt_v2f32(const aarch64.float32x2_t a, const aarch64.float32x2_t b) nofail keeps
public aarch64.uint32x2_t lt_v2i32(const aarch64.int32x2_t a, const aarch64.int32x2_t b) nofail keeps
public aarch64.uint32x2_t lt_v2u32(const aarch64.uint32x2_t a, const aarch64.uint32x2_t b) nofail keeps
public aarch64.uint32x2_t mul_v2u32(const aarch64.uint32x2_t a, const aarch64.uint32x2_t b) nofail keeps
public aarch64.uint32x2_t ne_v2i32(const aarch64.int32x2_t a, const aarch64.int32x2_t b) nofail keeps
public aarch64.uint32x2_t not_v2u32(const aarch64.uint32x2_t a) nofail keeps
public aarch64.uint32x2_t or_v2u32(const aarch64.uint32x2_t a, const aarch64.uint32x2_t b) nofail keeps
public aarch64.uint32x2_t put_v2u32(const aarch64.uint32x2_t a, const int b, const uint c) nofail keeps
public aarch64.uint32x2_t shl_n_v2u32(const aarch64.uint32x2_t a, const int b) nofail keeps
public aarch64.uint32x2_t shr_n_v2u32(const aarch64.uint32x2_t a, const int b) nofail keeps
public aarch64.uint32x2_t shuffle_v2u32_v2u32(const aarch64.uint32x2_t a, const aarch64.uint32x2_t b, const int[] c) nofail keeps
public aarch64.uint32x2_t shuffle_v4u32_v2u32(const aarch64.uint32x4_t a, const aarch64.uint32x4_t b, const int[] c) nofail keeps
public aarch64.uint32x2_t sub_v2u32(const aarch64.uint32x2_t a, const aarch64.uint32x2_t b) nofail keeps
public aarch64.uint32x2_t xor_v2u32(const aarch64.uint32x2_t a, const aarch64.uint32x2_t b) nofail keeps
public aarch64.uint32x2x2_t as_uint32x2x2(const aarch64.int32x2x2_t a) nofail keeps
public aarch64.uint32x2x3_t as_uint32x2x3(const aarch64.int32x2x3_t a) nofail keeps
public aarch64.uint32x2x4_t as_uint32x2x4(const aarch64.int32x2x4_t a) nofail keeps
public aarch64.uint32x4_t add_v4u32(const aarch64.uint32x4_t a, const aarch64.uint32x4_t b) nofail keeps
public aarch64.uint32x4_t and_v4u32(const aarch64.uint32x4_t a, const aarch64.uint32x4_t b) nofail keeps
public aarch64.uint32x4_t as_uint32x4(const aarch64.bfloat16x8_t a) nofail keeps
public aarch64.uint32x4_t as_uint32x4(const aarch64.float16x8_t a) nofail keeps
public aarch64.uint32x4_t as_uint32x4(const aarch64.float32x4_t a) nofail keeps
public aarch64.uint32x4_t as_uint32x4(const aarch64.float64x2_t a) nofail keeps
public aarch64.uint32x4_t as_uint32x4(const aarch64.int16x8_t a) nofail keeps
public aarch64.uint32x4_t as_uint32x4(const aarch64.int32x4_t a) nofail keeps
public aarch64.uint32x4_t as_uint32x4(const aarch64.int64x2_t a) nofail keeps
public aarch64.uint32x4_t as_uint32x4(const aarch64.int8x16_t a) nofail keeps
public aarch64.uint32x4_t as_uint32x4(const aarch64.mfloat8x16_t a) nofail keeps
public aarch64.uint32x4_t as_uint32x4(const aarch64.poly128_t a) nofail keeps
public aarch64.uint32x4_t as_uint32x4(const aarch64.poly16x8_t a) nofail keeps
public aarch64.uint32x4_t as_uint32x4(const aarch64.poly64x2_t a) nofail keeps
public aarch64.uint32x4_t as_uint32x4(const aarch64.poly8x16_t a) nofail keeps
public aarch64.uint32x4_t as_uint32x4(const aarch64.uint16x8_t a) nofail keeps
public aarch64.uint32x4_t as_uint32x4(const aarch64.uint64x2_t a) nofail keeps
public aarch64.uint32x4_t as_uint32x4(const aarch64.uint8x16_t a) nofail keeps
public aarch64.uint32x4_t convert_v4u16_v4u32(const aarch64.uint16x4_t a) nofail keeps
public aarch64.uint32x4_t eq_v4f32(const aarch64.float32x4_t a, const aarch64.float32x4_t b) nofail keeps
public aarch64.uint32x4_t eq_v4i32(const aarch64.int32x4_t a, const aarch64.int32x4_t b) nofail keeps
public aarch64.uint32x4_t every_v4u32(const uint a) nofail keeps
public aarch64.uint32x4_t ge_v4f32(const aarch64.float32x4_t a, const aarch64.float32x4_t b) nofail keeps
public aarch64.uint32x4_t ge_v4i32(const aarch64.int32x4_t a, const aarch64.int32x4_t b) nofail keeps
public aarch64.uint32x4_t ge_v4u32(const aarch64.uint32x4_t a, const aarch64.uint32x4_t b) nofail keeps
public aarch64.uint32x4_t gt_v4f32(const aarch64.float32x4_t a, const aarch64.float32x4_t b) nofail keeps
public aarch64.uint32x4_t gt_v4i32(const aarch64.int32x4_t a, const aarch64.int32x4_t b) nofail keeps
public aarch64.uint32x4_t gt_v4u32(const aarch64.uint32x4_t a, const aarch64.uint32x4_t b) nofail keeps
public aarch64.uint32x4_t le_v4f32(const aarch64.float32x4_t a, const aarch64.float32x4_t b) nofail keeps
public aarch64.uint32x4_t le_v4i32(const aarch64.int32x4_t a, const aarch64.int32x4_t b) nofail keeps
public aarch64.uint32x4_t le_v4u32(const aarch64.uint32x4_t a, const aarch64.uint32x4_t b) nofail keeps
public aarch64.uint32x4_t load_uint32x4(const pointer a) nofail keeps
public aarch64.uint32x4_t lt_v4f32(const aarch64.float32x4_t a, const aarch64.float32x4_t b) nofail keeps
public aarch64.uint32x4_t lt_v4i32(const aarch64.int32x4_t a, const aarch64.int32x4_t b) nofail keeps
public aarch64.uint32x4_t lt_v4u32(const aarch64.uint32x4_t a, const aarch64.uint32x4_t b) nofail keeps
public aarch64.uint32x4_t mul_v4u32(const aarch64.uint32x4_t a, const aarch64.uint32x4_t b) nofail keeps
public aarch64.uint32x4_t ne_v4i32(const aarch64.int32x4_t a, const aarch64.int32x4_t b) nofail keeps
public aarch64.uint32x4_t not_v4u32(const aarch64.uint32x4_t a) nofail keeps
public aarch64.uint32x4_t or_v4u32(const aarch64.uint32x4_t a, const aarch64.uint32x4_t b) nofail keeps
public aarch64.uint32x4_t put_v4u32(const aarch64.uint32x4_t a, const int b, const uint c) nofail keeps
public aarch64.uint32x4_t shl_n_v4u32(const aarch64.uint32x4_t a, const int b) nofail keeps
public aarch64.uint32x4_t shr_n_v4u32(const aarch64.uint32x4_t a, const int b) nofail keeps
public aarch64.uint32x4_t shuffle_v2u32_v4u32(const aarch64.uint32x2_t a, const aarch64.uint32x2_t b, const int[] c) nofail keeps
public aarch64.uint32x4_t shuffle_v4u32_v4u32(const aarch64.uint32x4_t a, const aarch64.uint32x4_t b, const int[] c) nofail keeps
public aarch64.uint32x4_t sub_v4u32(const aarch64.uint32x4_t a, const aarch64.uint32x4_t b) nofail keeps
public aarch64.uint32x4_t xor_v4u32(const aarch64.uint32x4_t a, const aarch64.uint32x4_t b) nofail keeps
public aarch64.uint32x4x2_t as_uint32x4x2(const aarch64.int32x4x2_t a) nofail keeps
public aarch64.uint32x4x3_t as_uint32x4x3(const aarch64.int32x4x3_t a) nofail keeps
public aarch64.uint32x4x4_t as_uint32x4x4(const aarch64.int32x4x4_t a) nofail keeps
public aarch64.uint64x1_t add_v1u64(const aarch64.uint64x1_t a, const aarch64.uint64x1_t b) nofail keeps
public aarch64.uint64x1_t and_v1u64(const aarch64.uint64x1_t a, const aarch64.uint64x1_t b) nofail keeps
public aarch64.uint64x1_t as_uint64x1(const aarch64.bfloat16x4_t a) nofail keeps
public aarch64.uint64x1_t as_uint64x1(const aarch64.float16x4_t a) nofail keeps
public aarch64.uint64x1_t as_uint64x1(const aarch64.float32x2_t a) nofail keeps
public aarch64.uint64x1_t as_uint64x1(const aarch64.float64x1_t a) nofail keeps
public aarch64.uint64x1_t as_uint64x1(const aarch64.int16x4_t a) nofail keeps
public aarch64.uint64x1_t as_uint64x1(const aarch64.int32x2_t a) nofail keeps
public aarch64.uint64x1_t as_uint64x1(const aarch64.int64x1_t a) nofail keeps
public aarch64.uint64x1_t as_uint64x1(const aarch64.int8x8_t a) nofail keeps
public aarch64.uint64x1_t as_uint64x1(const aarch64.mfloat8x8_t a) nofail keeps
public aarch64.uint64x1_t as_uint64x1(const aarch64.poly16x4_t a) nofail keeps
public aarch64.uint64x1_t as_uint64x1(const aarch64.poly64x1_t a) nofail keeps
public aarch64.uint64x1_t as_uint64x1(const aarch64.poly8x8_t a) nofail keeps
public aarch64.uint64x1_t as_uint64x1(const aarch64.uint16x4_t a) nofail keeps
public aarch64.uint64x1_t as_uint64x1(const aarch64.uint32x2_t a) nofail keeps
public aarch64.uint64x1_t as_uint64x1(const aarch64.uint8x8_t a) nofail keeps
public aarch64.uint64x1_t eq_v1f64(const aarch64.float64x1_t a, const aarch64.float64x1_t b) nofail keeps
public aarch64.uint64x1_t eq_v1i64(const aarch64.int64x1_t a, const aarch64.int64x1_t b) nofail keeps
public aarch64.uint64x1_t first_v1u64(const ulong a) nofail keeps
public aarch64.uint64x1_t ge_v1f64(const aarch64.float64x1_t a, const aarch64.float64x1_t b) nofail keeps
public aarch64.uint64x1_t ge_v1i64(const aarch64.int64x1_t a, const aarch64.int64x1_t b) nofail keeps
public aarch64.uint64x1_t ge_v1u64(const aarch64.uint64x1_t a, const aarch64.uint64x1_t b) nofail keeps
public aarch64.uint64x1_t gt_v1f64(const aarch64.float64x1_t a, const aarch64.float64x1_t b) nofail keeps
public aarch64.uint64x1_t gt_v1i64(const aarch64.int64x1_t a, const aarch64.int64x1_t b) nofail keeps
public aarch64.uint64x1_t gt_v1u64(const aarch64.uint64x1_t a, const aarch64.uint64x1_t b) nofail keeps
public aarch64.uint64x1_t le_v1f64(const aarch64.float64x1_t a, const aarch64.float64x1_t b) nofail keeps
public aarch64.uint64x1_t le_v1i64(const aarch64.int64x1_t a, const aarch64.int64x1_t b) nofail keeps
public aarch64.uint64x1_t le_v1u64(const aarch64.uint64x1_t a, const aarch64.uint64x1_t b) nofail keeps
public aarch64.uint64x1_t load_uint64x1(const pointer a) nofail keeps
public aarch64.uint64x1_t lt_v1f64(const aarch64.float64x1_t a, const aarch64.float64x1_t b) nofail keeps
public aarch64.uint64x1_t lt_v1i64(const aarch64.int64x1_t a, const aarch64.int64x1_t b) nofail keeps
public aarch64.uint64x1_t lt_v1u64(const aarch64.uint64x1_t a, const aarch64.uint64x1_t b) nofail keeps
public aarch64.uint64x1_t ne_v1i64(const aarch64.int64x1_t a, const aarch64.int64x1_t b) nofail keeps
public aarch64.uint64x1_t not_v1u64(const aarch64.uint64x1_t a) nofail keeps
public aarch64.uint64x1_t or_v1u64(const aarch64.uint64x1_t a, const aarch64.uint64x1_t b) nofail keeps
public aarch64.uint64x1_t put_v1u64(const aarch64.uint64x1_t a, const int b, const ulong c) nofail keeps
public aarch64.uint64x1_t shl_n_v1u64(const aarch64.uint64x1_t a, const int b) nofail keeps
public aarch64.uint64x1_t shr_n_v1u64(const aarch64.uint64x1_t a, const int b) nofail keeps
public aarch64.uint64x1_t shuffle_v1u64_v1u64(const aarch64.uint64x1_t a, const aarch64.uint64x1_t b, const int[] c) nofail keeps
public aarch64.uint64x1_t shuffle_v2u64_v1u64(const aarch64.uint64x2_t a, const aarch64.uint64x2_t b, const int[] c) nofail keeps
public aarch64.uint64x1_t sub_v1u64(const aarch64.uint64x1_t a, const aarch64.uint64x1_t b) nofail keeps
public aarch64.uint64x1_t xor_v1u64(const aarch64.uint64x1_t a, const aarch64.uint64x1_t b) nofail keeps
public aarch64.uint64x1x2_t as_uint64x1x2(const aarch64.int64x1x2_t a) nofail keeps
public aarch64.uint64x1x3_t as_uint64x1x3(const aarch64.int64x1x3_t a) nofail keeps
public aarch64.uint64x1x4_t as_uint64x1x4(const aarch64.int64x1x4_t a) nofail keeps
public aarch64.uint64x2_t add_v2u64(const aarch64.uint64x2_t a, const aarch64.uint64x2_t b) nofail keeps
public aarch64.uint64x2_t and_v2u64(const aarch64.uint64x2_t a, const aarch64.uint64x2_t b) nofail keeps
public aarch64.uint64x2_t as_uint64x2(const aarch64.bfloat16x8_t a) nofail keeps
public aarch64.uint64x2_t as_uint64x2(const aarch64.float16x8_t a) nofail keeps
public aarch64.uint64x2_t as_uint64x2(const aarch64.float32x4_t a) nofail keeps
public aarch64.uint64x2_t as_uint64x2(const aarch64.float64x2_t a) nofail keeps
public aarch64.uint64x2_t as_uint64x2(const aarch64.int16x8_t a) nofail keeps
public aarch64.uint64x2_t as_uint64x2(const aarch64.int32x4_t a) nofail keeps
public aarch64.uint64x2_t as_uint64x2(const aarch64.int64x2_t a) nofail keeps
public aarch64.uint64x2_t as_uint64x2(const aarch64.int8x16_t a) nofail keeps
public aarch64.uint64x2_t as_uint64x2(const aarch64.mfloat8x16_t a) nofail keeps
public aarch64.uint64x2_t as_uint64x2(const aarch64.poly128_t a) nofail keeps
public aarch64.uint64x2_t as_uint64x2(const aarch64.poly16x8_t a) nofail keeps
public aarch64.uint64x2_t as_uint64x2(const aarch64.poly64x2_t a) nofail keeps
public aarch64.uint64x2_t as_uint64x2(const aarch64.poly8x16_t a) nofail keeps
public aarch64.uint64x2_t as_uint64x2(const aarch64.uint16x8_t a) nofail keeps
public aarch64.uint64x2_t as_uint64x2(const aarch64.uint32x4_t a) nofail keeps
public aarch64.uint64x2_t as_uint64x2(const aarch64.uint8x16_t a) nofail keeps
public aarch64.uint64x2_t convert_v2u32_v2u64(const aarch64.uint32x2_t a) nofail keeps
public aarch64.uint64x2_t eq_v2f64(const aarch64.float64x2_t a, const aarch64.float64x2_t b) nofail keeps
public aarch64.uint64x2_t eq_v2i64(const aarch64.int64x2_t a, const aarch64.int64x2_t b) nofail keeps
public aarch64.uint64x2_t every_v2u64(const ulong a) nofail keeps
public aarch64.uint64x2_t ge_v2f64(const aarch64.float64x2_t a, const aarch64.float64x2_t b) nofail keeps
public aarch64.uint64x2_t ge_v2i64(const aarch64.int64x2_t a, const aarch64.int64x2_t b) nofail keeps
public aarch64.uint64x2_t ge_v2u64(const aarch64.uint64x2_t a, const aarch64.uint64x2_t b) nofail keeps
public aarch64.uint64x2_t gt_v2f64(const aarch64.float64x2_t a, const aarch64.float64x2_t b) nofail keeps
public aarch64.uint64x2_t gt_v2i64(const aarch64.int64x2_t a, const aarch64.int64x2_t b) nofail keeps
public aarch64.uint64x2_t gt_v2u64(const aarch64.uint64x2_t a, const aarch64.uint64x2_t b) nofail keeps
public aarch64.uint64x2_t le_v2f64(const aarch64.float64x2_t a, const aarch64.float64x2_t b) nofail keeps
public aarch64.uint64x2_t le_v2i64(const aarch64.int64x2_t a, const aarch64.int64x2_t b) nofail keeps
public aarch64.uint64x2_t le_v2u64(const aarch64.uint64x2_t a, const aarch64.uint64x2_t b) nofail keeps
public aarch64.uint64x2_t load_uint64x2(const pointer a) nofail keeps
public aarch64.uint64x2_t lt_v2f64(const aarch64.float64x2_t a, const aarch64.float64x2_t b) nofail keeps
public aarch64.uint64x2_t lt_v2i64(const aarch64.int64x2_t a, const aarch64.int64x2_t b) nofail keeps
public aarch64.uint64x2_t lt_v2u64(const aarch64.uint64x2_t a, const aarch64.uint64x2_t b) nofail keeps
public aarch64.uint64x2_t ne_v2i64(const aarch64.int64x2_t a, const aarch64.int64x2_t b) nofail keeps
public aarch64.uint64x2_t not_v2u64(const aarch64.uint64x2_t a) nofail keeps
public aarch64.uint64x2_t or_v2u64(const aarch64.uint64x2_t a, const aarch64.uint64x2_t b) nofail keeps
public aarch64.uint64x2_t put_v2u64(const aarch64.uint64x2_t a, const int b, const ulong c) nofail keeps
public aarch64.uint64x2_t shl_n_v2u64(const aarch64.uint64x2_t a, const int b) nofail keeps
public aarch64.uint64x2_t shr_n_v2u64(const aarch64.uint64x2_t a, const int b) nofail keeps
public aarch64.uint64x2_t shuffle_v1u64_v2u64(const aarch64.uint64x1_t a, const aarch64.uint64x1_t b, const int[] c) nofail keeps
public aarch64.uint64x2_t shuffle_v2u64_v2u64(const aarch64.uint64x2_t a, const aarch64.uint64x2_t b, const int[] c) nofail keeps
public aarch64.uint64x2_t sub_v2u64(const aarch64.uint64x2_t a, const aarch64.uint64x2_t b) nofail keeps
public aarch64.uint64x2_t xor_v2u64(const aarch64.uint64x2_t a, const aarch64.uint64x2_t b) nofail keeps
public aarch64.uint64x2x2_t as_uint64x2x2(const aarch64.int64x2x2_t a) nofail keeps
public aarch64.uint64x2x3_t as_uint64x2x3(const aarch64.int64x2x3_t a) nofail keeps
public aarch64.uint64x2x4_t as_uint64x2x4(const aarch64.int64x2x4_t a) nofail keeps
public aarch64.uint8x16_t add_v16u8(const aarch64.uint8x16_t a, const aarch64.uint8x16_t b) nofail keeps
public aarch64.uint8x16_t and_v16u8(const aarch64.uint8x16_t a, const aarch64.uint8x16_t b) nofail keeps
public aarch64.uint8x16_t as_uint8x16(const aarch64.bfloat16x8_t a) nofail keeps
public aarch64.uint8x16_t as_uint8x16(const aarch64.float16x8_t a) nofail keeps
public aarch64.uint8x16_t as_uint8x16(const aarch64.float32x4_t a) nofail keeps
public aarch64.uint8x16_t as_uint8x16(const aarch64.float64x2_t a) nofail keeps
public aarch64.uint8x16_t as_uint8x16(const aarch64.int16x8_t a) nofail keeps
public aarch64.uint8x16_t as_uint8x16(const aarch64.int32x4_t a) nofail keeps
public aarch64.uint8x16_t as_uint8x16(const aarch64.int64x2_t a) nofail keeps
public aarch64.uint8x16_t as_uint8x16(const aarch64.int8x16_t a) nofail keeps
public aarch64.uint8x16_t as_uint8x16(const aarch64.mfloat8x16_t a) nofail keeps
public aarch64.uint8x16_t as_uint8x16(const aarch64.poly128_t a) nofail keeps
public aarch64.uint8x16_t as_uint8x16(const aarch64.poly16x8_t a) nofail keeps
public aarch64.uint8x16_t as_uint8x16(const aarch64.poly64x2_t a) nofail keeps
public aarch64.uint8x16_t as_uint8x16(const aarch64.poly8x16_t a) nofail keeps
public aarch64.uint8x16_t as_uint8x16(const aarch64.uint16x8_t a) nofail keeps
public aarch64.uint8x16_t as_uint8x16(const aarch64.uint32x4_t a) nofail keeps
public aarch64.uint8x16_t as_uint8x16(const aarch64.uint64x2_t a) nofail keeps
public aarch64.uint8x16_t eq_v16i8(const aarch64.int8x16_t a, const aarch64.int8x16_t b) nofail keeps
public aarch64.uint8x16_t every_v16u8(const byte a) nofail keeps
public aarch64.uint8x16_t ge_v16i8(const aarch64.int8x16_t a, const aarch64.int8x16_t b) nofail keeps
public aarch64.uint8x16_t ge_v16u8(const aarch64.uint8x16_t a, const aarch64.uint8x16_t b) nofail keeps
public aarch64.uint8x16_t gt_v16i8(const aarch64.int8x16_t a, const aarch64.int8x16_t b) nofail keeps
public aarch64.uint8x16_t gt_v16u8(const aarch64.uint8x16_t a, const aarch64.uint8x16_t b) nofail keeps
public aarch64.uint8x16_t le_v16i8(const aarch64.int8x16_t a, const aarch64.int8x16_t b) nofail keeps
public aarch64.uint8x16_t le_v16u8(const aarch64.uint8x16_t a, const aarch64.uint8x16_t b) nofail keeps
public aarch64.uint8x16_t load_uint8x16(const pointer a) nofail keeps
public aarch64.uint8x16_t lt_v16i8(const aarch64.int8x16_t a, const aarch64.int8x16_t b) nofail keeps
public aarch64.uint8x16_t lt_v16u8(const aarch64.uint8x16_t a, const aarch64.uint8x16_t b) nofail keeps
public aarch64.uint8x16_t mul_v16u8(const aarch64.uint8x16_t a, const aarch64.uint8x16_t b) nofail keeps
public aarch64.uint8x16_t ne_v16i8(const aarch64.int8x16_t a, const aarch64.int8x16_t b) nofail keeps
public aarch64.uint8x16_t not_v16u8(const aarch64.uint8x16_t a) nofail keeps
public aarch64.uint8x16_t or_v16u8(const aarch64.uint8x16_t a, const aarch64.uint8x16_t b) nofail keeps
public aarch64.uint8x16_t put_v16u8(const aarch64.uint8x16_t a, const int b, const byte c) nofail keeps
public aarch64.uint8x16_t shl_n_v16u8(const aarch64.uint8x16_t a, const int b) nofail keeps
public aarch64.uint8x16_t shr_n_v16u8(const aarch64.uint8x16_t a, const int b) nofail keeps
public aarch64.uint8x16_t shuffle_v16u8_v16u8(const aarch64.uint8x16_t a, const aarch64.uint8x16_t b, const int[] c) nofail keeps
public aarch64.uint8x16_t shuffle_v8u8_v16u8(const aarch64.uint8x8_t a, const aarch64.uint8x8_t b, const int[] c) nofail keeps
public aarch64.uint8x16_t sub_v16u8(const aarch64.uint8x16_t a, const aarch64.uint8x16_t b) nofail keeps
public aarch64.uint8x16_t xor_v16u8(const aarch64.uint8x16_t a, const aarch64.uint8x16_t b) nofail keeps
public aarch64.uint8x16x2_t as_uint8x16x2(const aarch64.int8x16x2_t a) nofail keeps
public aarch64.uint8x16x3_t as_uint8x16x3(const aarch64.int8x16x3_t a) nofail keeps
public aarch64.uint8x16x4_t as_uint8x16x4(const aarch64.int8x16x4_t a) nofail keeps
public aarch64.uint8x1_t as_uint8x1(const aarch64.int8x1_t a) nofail keeps
public aarch64.uint8x1_t first_v1u8(const byte a) nofail keeps
public aarch64.uint8x8_t add_v8u8(const aarch64.uint8x8_t a, const aarch64.uint8x8_t b) nofail keeps
public aarch64.uint8x8_t and_v8u8(const aarch64.uint8x8_t a, const aarch64.uint8x8_t b) nofail keeps
public aarch64.uint8x8_t as_uint8x8(const aarch64.bfloat16x4_t a) nofail keeps
public aarch64.uint8x8_t as_uint8x8(const aarch64.float16x4_t a) nofail keeps
public aarch64.uint8x8_t as_uint8x8(const aarch64.float32x2_t a) nofail keeps
public aarch64.uint8x8_t as_uint8x8(const aarch64.int16x4_t a) nofail keeps
public aarch64.uint8x8_t as_uint8x8(const aarch64.int32x2_t a) nofail keeps
public aarch64.uint8x8_t as_uint8x8(const aarch64.int64x1_t a) nofail keeps
public aarch64.uint8x8_t as_uint8x8(const aarch64.int8x8_t a) nofail keeps
public aarch64.uint8x8_t as_uint8x8(const aarch64.mfloat8x8_t a) nofail keeps
public aarch64.uint8x8_t as_uint8x8(const aarch64.poly16x4_t a) nofail keeps
public aarch64.uint8x8_t as_uint8x8(const aarch64.poly64x1_t a) nofail keeps
public aarch64.uint8x8_t as_uint8x8(const aarch64.poly8x8_t a) nofail keeps
public aarch64.uint8x8_t as_uint8x8(const aarch64.uint16x4_t a) nofail keeps
public aarch64.uint8x8_t as_uint8x8(const aarch64.uint32x2_t a) nofail keeps
public aarch64.uint8x8_t as_uint8x8(const aarch64.uint64x1_t a) nofail keeps
public aarch64.uint8x8_t convert_v8u16_v8u8(const aarch64.uint16x8_t a) nofail keeps
public aarch64.uint8x8_t eq_v8i8(const aarch64.int8x8_t a, const aarch64.int8x8_t b) nofail keeps
public aarch64.uint8x8_t every_v8u8(const byte a) nofail keeps
public aarch64.uint8x8_t ge_v8i8(const aarch64.int8x8_t a, const aarch64.int8x8_t b) nofail keeps
public aarch64.uint8x8_t ge_v8u8(const aarch64.uint8x8_t a, const aarch64.uint8x8_t b) nofail keeps
public aarch64.uint8x8_t gt_v8i8(const aarch64.int8x8_t a, const aarch64.int8x8_t b) nofail keeps
public aarch64.uint8x8_t gt_v8u8(const aarch64.uint8x8_t a, const aarch64.uint8x8_t b) nofail keeps
public aarch64.uint8x8_t le_v8i8(const aarch64.int8x8_t a, const aarch64.int8x8_t b) nofail keeps
public aarch64.uint8x8_t le_v8u8(const aarch64.uint8x8_t a, const aarch64.uint8x8_t b) nofail keeps
public aarch64.uint8x8_t load_uint8x8(const pointer a) nofail keeps
public aarch64.uint8x8_t lt_v8i8(const aarch64.int8x8_t a, const aarch64.int8x8_t b) nofail keeps
public aarch64.uint8x8_t lt_v8u8(const aarch64.uint8x8_t a, const aarch64.uint8x8_t b) nofail keeps
public aarch64.uint8x8_t mul_v8u8(const aarch64.uint8x8_t a, const aarch64.uint8x8_t b) nofail keeps
public aarch64.uint8x8_t ne_v8i8(const aarch64.int8x8_t a, const aarch64.int8x8_t b) nofail keeps
public aarch64.uint8x8_t not_v8u8(const aarch64.uint8x8_t a) nofail keeps
public aarch64.uint8x8_t or_v8u8(const aarch64.uint8x8_t a, const aarch64.uint8x8_t b) nofail keeps
public aarch64.uint8x8_t put_v8u8(const aarch64.uint8x8_t a, const int b, const byte c) nofail keeps
public aarch64.uint8x8_t shl_n_v8u8(const aarch64.uint8x8_t a, const int b) nofail keeps
public aarch64.uint8x8_t shr_n_v8u8(const aarch64.uint8x8_t a, const int b) nofail keeps
public aarch64.uint8x8_t shuffle_v16u8_v8u8(const aarch64.uint8x16_t a, const aarch64.uint8x16_t b, const int[] c) nofail keeps
public aarch64.uint8x8_t shuffle_v8u8_v8u8(const aarch64.uint8x8_t a, const aarch64.uint8x8_t b, const int[] c) nofail keeps
public aarch64.uint8x8_t sub_v8u8(const aarch64.uint8x8_t a, const aarch64.uint8x8_t b) nofail keeps
public aarch64.uint8x8_t xor_v8u8(const aarch64.uint8x8_t a, const aarch64.uint8x8_t b) nofail keeps
public aarch64.uint8x8x2_t as_uint8x8x2(const aarch64.int8x8x2_t a) nofail keeps
public aarch64.uint8x8x3_t as_uint8x8x3(const aarch64.int8x8x3_t a) nofail keeps
public aarch64.uint8x8x4_t as_uint8x8x4(const aarch64.int8x8x4_t a) nofail keeps
public byte convert_i32_i8(const int a) nofail keeps
public byte get_v16i8(const aarch64.int8x16_t a, const int b) nofail keeps
public byte get_v16m8(const aarch64.mfloat8x16_t a, const int b) nofail keeps
public byte get_v16p8(const aarch64.poly8x16_t a, const int b) nofail keeps
public byte get_v16u8(const aarch64.uint8x16_t a, const int b) nofail keeps
public byte get_v1i8(const aarch64.int8x1_t a, const int b) nofail keeps
public byte get_v1u8(const aarch64.uint8x1_t a, const int b) nofail keeps
public byte get_v8i8(const aarch64.int8x8_t a, const int b) nofail keeps
public byte get_v8m8(const aarch64.mfloat8x8_t a, const int b) nofail keeps
public byte get_v8p8(const aarch64.poly8x8_t a, const int b) nofail keeps
public byte get_v8u8(const aarch64.uint8x8_t a, const int b) nofail keeps
public byte load_byte(const pointer a) nofail keeps
public double acquire_double(const pointer a) nofail keeps
public double add_f64(const double a, const double b) nofail keeps
public double bits_u64_f64(const ulong a) nofail keeps
public double convert_i64_f64(const long a) nofail keeps
public double convert_u64_f64(const ulong a) nofail keeps
public double get_v1f64(const aarch64.float64x1_t a, const int b) nofail keeps
public double get_v2f64(const aarch64.float64x2_t a, const int b) nofail keeps
public double load_double(const pointer a) nofail keeps
public double mul_f64(const double a, const double b) nofail keeps
public double neg_f64(const double a) nofail keeps
public float add_f32(const float a, const float b) nofail keeps
public float bits_i32_f32(const int a) nofail keeps
public float bits_u32_f32(const uint a) nofail keeps
public float convert_f16_f32(const aarch64.float16_t a) nofail keeps
public float convert_i32_f32(const int a) nofail keeps
public float convert_u32_f32(const uint a) nofail keeps
public float get_v2f32(const aarch64.float32x2_t a, const int b) nofail keeps
public float get_v4f32(const aarch64.float32x4_t a, const int b) nofail keeps
public float load_float(const pointer a) nofail keeps
public float mul_f32(const float a, const float b) nofail keeps
public float neg_f32(const float a) nofail keeps
public int bits_f32_i32(const float a) nofail keeps
public int convert_i16_i32(const short a) nofail keeps
public int convert_i64_i32(const long a) nofail keeps
public int convert_u32_i32(const uint a) nofail keeps
public int get_v2i32(const aarch64.int32x2_t a, const int b) nofail keeps
public int get_v4i32(const aarch64.int32x4_t a, const int b) nofail keeps
public int load_int(const pointer a) nofail keeps
public int shl_n_i32(const int a, const int b) nofail keeps
public int sub_i32(const int a, const int b) nofail keeps
public long acquire_long(const pointer a) nofail keeps
public long add_i64(const long a, const long b) nofail keeps
public long and_i64(const long a, const long b) nofail keeps
public long bits_f64_i64(const double a) nofail keeps
public long convert_u64_i64(const ulong a) nofail keeps
public long get_v1i64(const aarch64.int64x1_t a, const int b) nofail keeps
public long get_v2i64(const aarch64.int64x2_t a, const int b) nofail keeps
public long load_long(const pointer a) nofail keeps
public long mul_i64(const long a, const long b) nofail keeps
public long neg_i64(const long a) nofail keeps
public long shl_n_i64(const long a, const int b) nofail keeps
public long shr_n_i64(const long a, const int b) nofail keeps
public long sub_i64(const long a, const long b) nofail keeps
public pointer ahead_i8(const pointer a, const long b) nofail keeps
public pointer ahead_nxv16i8(const pointer a, const long b) nofail keeps
public pointer ahead_nxv1f32(const pointer a, const long b) nofail keeps
public pointer ahead_nxv1f64(const pointer a, const long b) nofail keeps
public pointer ahead_nxv1i32(const pointer a, const long b) nofail keeps
public pointer ahead_nxv1i64(const pointer a, const long b) nofail keeps
public pointer ahead_nxv2f64(const pointer a, const long b) nofail keeps
public pointer ahead_nxv2i16(const pointer a, const long b) nofail keeps
public pointer ahead_nxv2i32(const pointer a, const long b) nofail keeps
public pointer ahead_nxv2i64(const pointer a, const long b) nofail keeps
public pointer ahead_nxv2i8(const pointer a, const long b) nofail keeps
public pointer ahead_nxv4f32(const pointer a, const long b) nofail keeps
public pointer ahead_nxv4i16(const pointer a, const long b) nofail keeps
public pointer ahead_nxv4i32(const pointer a, const long b) nofail keeps
public pointer ahead_nxv4i8(const pointer a, const long b) nofail keeps
public pointer ahead_nxv8bf16(const pointer a, const long b) nofail keeps
public pointer ahead_nxv8f16(const pointer a, const long b) nofail keeps
public pointer ahead_nxv8i16(const pointer a, const long b) nofail keeps
public pointer ahead_nxv8i8(const pointer a, const long b) nofail keeps
public short bits_bf16_i16(const aarch64.bfloat16_t a) nofail keeps
public short bits_f16_i16(const aarch64.float16_t a) nofail keeps
public short convert_i32_i16(const int a) nofail keeps
public short convert_u16_i16(const ushort a) nofail keeps
public short get_v4i16(const aarch64.int16x4_t a, const int b) nofail keeps
public short get_v8i16(const aarch64.int16x8_t a, const int b) nofail keeps
public short load_short(const pointer a) nofail keeps
public uint convert_u16_u32(const ushort a) nofail keeps
public uint convert_u64_u32(const ulong a) nofail keeps
public uint convert_u8_u32(const byte a) nofail keeps
public uint eq_f32(const float a, const float b) nofail keeps
public uint fshr_u32(const uint a, const uint b, const uint c) nofail keeps
public uint ge_f32(const float a, const float b) nofail keeps
public uint get_v2u32(const aarch64.uint32x2_t a, const int b) nofail keeps
public uint get_v4u32(const aarch64.uint32x4_t a, const int b) nofail keeps
public uint gt_f32(const float a, const float b) nofail keeps
public uint le_f32(const float a, const float b) nofail keeps
public uint load_uint(const pointer a) nofail keeps
public uint lt_f32(const float a, const float b) nofail keeps
public uint swap_uint(const pointer a, const uint b) nofail keeps
public ulong acquire_ulong(const pointer a) nofail keeps
public ulong add_u64(const ulong a, const ulong b) nofail keeps
public ulong clz_u64(const ulong a) nofail keeps
public ulong convert_i32_u64(const int a) nofail keeps
public ulong convert_u32_u64(const uint a) nofail keeps
public ulong eq_f64(const double a, const double b) nofail keeps
public ulong eq_i64(const long a, const long b) nofail keeps
public ulong fshr_u64(const ulong a, const ulong b, const ulong c) nofail keeps
public ulong ge_f64(const double a, const double b) nofail keeps
public ulong ge_i64(const long a, const long b) nofail keeps
public ulong ge_u64(const ulong a, const ulong b) nofail keeps
public ulong get_v1p64(const aarch64.poly64x1_t a, const int b) nofail keeps
public ulong get_v1u64(const aarch64.uint64x1_t a, const int b) nofail keeps
public ulong get_v2p64(const aarch64.poly64x2_t a, const int b) nofail keeps
public ulong get_v2u64(const aarch64.uint64x2_t a, const int b) nofail keeps
public ulong gt_f64(const double a, const double b) nofail keeps
public ulong gt_i64(const long a, const long b) nofail keeps
public ulong gt_u64(const ulong a, const ulong b) nofail keeps
public ulong le_f64(const double a, const double b) nofail keeps
public ulong le_i64(const long a, const long b) nofail keeps
public ulong le_u64(const ulong a, const ulong b) nofail keeps
public ulong load_ulong(const pointer a) nofail keeps
public ulong lt_f64(const double a, const double b) nofail keeps
public ulong lt_i64(const long a, const long b) nofail keeps
public ulong lt_u64(const ulong a, const ulong b) nofail keeps
public ulong mul_u64(const ulong a, const ulong b) nofail keeps
public ulong ne_i64(const long a, const long b) nofail keeps
public ulong neg_u64(const ulong a) nofail keeps
public ulong or_u64(const ulong a, const ulong b) nofail keeps
public ulong shl_n_u64(const ulong a, const int b) nofail keeps
public ulong shr_n_u64(const ulong a, const int b) nofail keeps
public ulong sub_u64(const ulong a, const ulong b) nofail keeps
public ulong xor_u64(const ulong a, const ulong b) nofail keeps
public ushort convert_i16_u16(const short a) nofail keeps
public ushort convert_u32_u16(const uint a) nofail keeps
public ushort eq_f16(const aarch64.float16_t a, const aarch64.float16_t b) nofail keeps
public ushort ge_f16(const aarch64.float16_t a, const aarch64.float16_t b) nofail keeps
public ushort get_v4p16(const aarch64.poly16x4_t a, const int b) nofail keeps
public ushort get_v4u16(const aarch64.uint16x4_t a, const int b) nofail keeps
public ushort get_v8p16(const aarch64.poly16x8_t a, const int b) nofail keeps
public ushort get_v8u16(const aarch64.uint16x8_t a, const int b) nofail keeps
public ushort gt_f16(const aarch64.float16_t a, const aarch64.float16_t b) nofail keeps
public ushort le_f16(const aarch64.float16_t a, const aarch64.float16_t b) nofail keeps
public ushort load_ushort(const pointer a) nofail keeps
public ushort lt_f16(const aarch64.float16_t a, const aarch64.float16_t b) nofail keeps
public void fixed(const string a) nofail keeps
public void release_double(const pointer a, const double b) nofail keeps
public void release_long(const pointer a, const long b) nofail keeps
public void release_ulong(const pointer a, const ulong b) nofail keeps
public void store_bfloat16(const pointer a, const aarch64.bfloat16_t b) nofail keeps
public void store_bfloat16x4(const pointer a, const aarch64.bfloat16x4_t b) nofail keeps
public void store_bfloat16x8(const pointer a, const aarch64.bfloat16x8_t b) nofail keeps
public void store_byte(const pointer a, const byte b) nofail keeps
public void store_double(const pointer a, const double b) nofail keeps
public void store_float(const pointer a, const float b) nofail keeps
public void store_float16(const pointer a, const aarch64.float16_t b) nofail keeps
public void store_float16x4(const pointer a, const aarch64.float16x4_t b) nofail keeps
public void store_float16x8(const pointer a, const aarch64.float16x8_t b) nofail keeps
public void store_float32x2(const pointer a, const aarch64.float32x2_t b) nofail keeps
public void store_float32x4(const pointer a, const aarch64.float32x4_t b) nofail keeps
public void store_float64x2(const pointer a, const aarch64.float64x2_t b) nofail keeps
public void store_int(const pointer a, const int b) nofail keeps
public void store_int16x4(const pointer a, const aarch64.int16x4_t b) nofail keeps
public void store_int16x8(const pointer a, const aarch64.int16x8_t b) nofail keeps
public void store_int32x2(const pointer a, const aarch64.int32x2_t b) nofail keeps
public void store_int32x4(const pointer a, const aarch64.int32x4_t b) nofail keeps
public void store_int64x1(const pointer a, const aarch64.int64x1_t b) nofail keeps
public void store_int64x2(const pointer a, const aarch64.int64x2_t b) nofail keeps
public void store_int8x16(const pointer a, const aarch64.int8x16_t b) nofail keeps
public void store_int8x8(const pointer a, const aarch64.int8x8_t b) nofail keeps
public void store_long(const pointer a, const long b) nofail keeps
public void store_mfloat8x16(const pointer a, const aarch64.mfloat8x16_t b) nofail keeps
public void store_mfloat8x8(const pointer a, const aarch64.mfloat8x8_t b) nofail keeps
public void store_poly128(const pointer a, const aarch64.poly128_t b) nofail keeps
public void store_poly16x4(const pointer a, const aarch64.poly16x4_t b) nofail keeps
public void store_poly16x8(const pointer a, const aarch64.poly16x8_t b) nofail keeps
public void store_poly64x1(const pointer a, const aarch64.poly64x1_t b) nofail keeps
public void store_poly64x2(const pointer a, const aarch64.poly64x2_t b) nofail keeps
public void store_poly8x16(const pointer a, const aarch64.poly8x16_t b) nofail keeps
public void store_poly8x8(const pointer a, const aarch64.poly8x8_t b) nofail keeps
public void store_short(const pointer a, const short b) nofail keeps
public void store_uint(const pointer a, const uint b) nofail keeps
public void store_uint16x4(const pointer a, const aarch64.uint16x4_t b) nofail keeps
public void store_uint16x8(const pointer a, const aarch64.uint16x8_t b) nofail keeps
public void store_uint32x2(const pointer a, const aarch64.uint32x2_t b) nofail keeps
public void store_uint32x4(const pointer a, const aarch64.uint32x4_t b) nofail keeps
public void store_uint64x1(const pointer a, const aarch64.uint64x1_t b) nofail keeps
public void store_uint64x2(const pointer a, const aarch64.uint64x2_t b) nofail keeps
public void store_uint8x16(const pointer a, const aarch64.uint8x16_t b) nofail keeps
public void store_uint8x8(const pointer a, const aarch64.uint8x8_t b) nofail keeps
public void store_ulong(const pointer a, const ulong b) nofail keeps
public void store_ushort(const pointer a, const ushort b) nofail keeps
