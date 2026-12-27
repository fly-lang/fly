// fly-abi 6
namespace fly.llvm.amdgpu

import fly.arch.amdgpu

public void needs(const string a) nofail keeps
public amdgpu.bfloat16 cvt_scale_pk16_bf16_bf6(const amdgpu.uint3 a, const uint b, const uint c) nofail keeps
public amdgpu.bfloat16 cvt_scale_pk16_bf16_fp6(const amdgpu.uint3 a, const uint b, const uint c) nofail keeps
public amdgpu.bfloat16_t cos_bf16(const amdgpu.bfloat16_t a) nofail keeps
public amdgpu.bfloat16_t exp2_bf16(const amdgpu.bfloat16_t a) nofail keeps
public amdgpu.bfloat16_t fdot2_bf16_bf16(const amdgpu.bfloat2 a, const amdgpu.bfloat2 b, const amdgpu.bfloat16_t c) nofail keeps
public amdgpu.bfloat16_t log_bf16(const amdgpu.bfloat16_t a) nofail keeps
public amdgpu.bfloat16_t rcp_bf16(const amdgpu.bfloat16_t a) nofail keeps
public amdgpu.bfloat16_t rsq_bf16(const amdgpu.bfloat16_t a) nofail keeps
public amdgpu.bfloat16_t sin_bf16(const amdgpu.bfloat16_t a) nofail keeps
public amdgpu.bfloat16_t sqrt_bf16(const amdgpu.bfloat16_t a) nofail keeps
public amdgpu.bfloat16_t tanh_bf16(const amdgpu.bfloat16_t a) nofail keeps
public amdgpu.bfloat2 cvt_scalef32_pk_bf16_bf8(const uint a, const float b, const bool c) nofail keeps
public amdgpu.bfloat2 cvt_scalef32_pk_bf16_fp4(const uint a, const float b, const int c) nofail keeps
public amdgpu.bfloat2 cvt_scalef32_pk_bf16_fp8(const uint a, const float b, const bool c) nofail keeps
public amdgpu.bfloat2 cvt_sr_bf16_f32(const amdgpu.bfloat2 a, const float b, const uint c, const bool d) nofail keeps
public amdgpu.bfloat2 cvt_sr_pk_bf16_f32(const float a, const float b, const int c) nofail keeps
public amdgpu.bfloat32 cvt_scalef32_pk32_bf16_bf6(const amdgpu.uint6 a, const float b) nofail keeps
public amdgpu.bfloat32 cvt_scalef32_pk32_bf16_fp6(const amdgpu.uint6 a, const float b) nofail keeps
public amdgpu.bfloat4 ds_read_tr16_b64_v4bf16(const pointer a) nofail keeps
public amdgpu.bfloat4 global_load_tr_b128_v4bf16(const pointer a) nofail keeps
public amdgpu.bfloat8 cvt_scale_pk8_bf16_bf8(const amdgpu.uint2 a, const uint b, const uint c) nofail keeps
public amdgpu.bfloat8 cvt_scale_pk8_bf16_fp4(const uint a, const uint b, const uint c) nofail keeps
public amdgpu.bfloat8 cvt_scale_pk8_bf16_fp8(const amdgpu.uint2 a, const uint b, const uint c) nofail keeps
public amdgpu.bfloat8 ds_load_tr16_b128_v8bf16(const pointer a) nofail keeps
public amdgpu.bfloat8 global_load_tr_b128_v8bf16(const pointer a) nofail keeps
public amdgpu.bfloat8 swmmac_bf16_16x16x64_bf16_v8bf16_v16bf16_v32bf16_i32(const bool a, const amdgpu.bfloat16 b, const bool c, const amdgpu.bfloat32 d, const amdgpu.bfloat8 e, const int f, const bool g, const bool h) nofail keeps
public amdgpu.bfloat8 wmma_bf16_16x16x32_bf16_v8bf16_v16bf16(const bool a, const amdgpu.bfloat16 b, const bool c, const amdgpu.bfloat16 d, const int e, const amdgpu.bfloat8 f, const bool g, const bool h) nofail keeps
public amdgpu.bfloat8 wmma_bf16f32_16x16x32_bf16_v8bf16_v16bf16_v8f32(const bool a, const amdgpu.bfloat16 b, const bool c, const amdgpu.bfloat16 d, const int e, const amdgpu.float8 f, const bool g, const bool h) nofail keeps
public amdgpu.buffer_rsrc make_buffer_rsrc_p8(const pointer a, const short b, const long c, const int d) nofail keeps
public amdgpu.double4 mfma_f64_16x16x4f64(const double a, const double b, const amdgpu.double4 c, const int d, const int e, const int f) nofail keeps
public amdgpu.float16 cvt_scale_pk16_f32_bf6(const amdgpu.uint3 a, const uint b, const uint c) nofail keeps
public amdgpu.float16 cvt_scale_pk16_f32_fp6(const amdgpu.uint3 a, const uint b, const uint c) nofail keeps
public amdgpu.float16 mfma_f32_16x16x1f32(const float a, const float b, const amdgpu.float16 c, const int d, const int e, const int f) nofail keeps
public amdgpu.float16 mfma_f32_16x16x2bf16(const amdgpu.short2 a, const amdgpu.short2 b, const amdgpu.float16 c, const int d, const int e, const int f) nofail keeps
public amdgpu.float16 mfma_f32_16x16x4bf16_1k(const amdgpu.short4 a, const amdgpu.short4 b, const amdgpu.float16 c, const int d, const int e, const int f) nofail keeps
public amdgpu.float16 mfma_f32_16x16x4f16(const amdgpu.half4 a, const amdgpu.half4 b, const amdgpu.float16 c, const int d, const int e, const int f) nofail keeps
public amdgpu.float16 mfma_f32_32x32x16_bf16(const amdgpu.bfloat8 a, const amdgpu.bfloat8 b, const amdgpu.float16 c, const int d, const int e, const int f) nofail keeps
public amdgpu.float16 mfma_f32_32x32x16_bf8_bf8(const long a, const long b, const amdgpu.float16 c, const int d, const int e, const int f) nofail keeps
public amdgpu.float16 mfma_f32_32x32x16_bf8_fp8(const long a, const long b, const amdgpu.float16 c, const int d, const int e, const int f) nofail keeps
public amdgpu.float16 mfma_f32_32x32x16_f16(const amdgpu.half8 a, const amdgpu.half8 b, const amdgpu.float16 c, const int d, const int e, const int f) nofail keeps
public amdgpu.float16 mfma_f32_32x32x16_fp8_bf8(const long a, const long b, const amdgpu.float16 c, const int d, const int e, const int f) nofail keeps
public amdgpu.float16 mfma_f32_32x32x16_fp8_fp8(const long a, const long b, const amdgpu.float16 c, const int d, const int e, const int f) nofail keeps
public amdgpu.float16 mfma_f32_32x32x2f32(const float a, const float b, const amdgpu.float16 c, const int d, const int e, const int f) nofail keeps
public amdgpu.float16 mfma_f32_32x32x4_xf32(const amdgpu.float2 a, const amdgpu.float2 b, const amdgpu.float16 c, const int d, const int e, const int f) nofail keeps
public amdgpu.float16 mfma_f32_32x32x4bf16(const amdgpu.short2 a, const amdgpu.short2 b, const amdgpu.float16 c, const int d, const int e, const int f) nofail keeps
public amdgpu.float16 mfma_f32_32x32x8bf16_1k(const amdgpu.short4 a, const amdgpu.short4 b, const amdgpu.float16 c, const int d, const int e, const int f) nofail keeps
public amdgpu.float16 mfma_f32_32x32x8f16(const amdgpu.half4 a, const amdgpu.half4 b, const amdgpu.float16 c, const int d, const int e, const int f) nofail keeps
public amdgpu.float16 mfma_scale_f32_32x32x64_f8f6f4_v8i32_v8i32(const amdgpu.int8 a, const amdgpu.int8 b, const amdgpu.float16 c, const int d, const int e, const int f, const int g, const int h, const int i) nofail keeps
public amdgpu.float16 smfmac_f32_32x32x16_bf16(const amdgpu.short4 a, const amdgpu.short8 b, const amdgpu.float16 c, const int d, const int e, const int f) nofail keeps
public amdgpu.float16 smfmac_f32_32x32x16_f16(const amdgpu.half4 a, const amdgpu.half8 b, const amdgpu.float16 c, const int d, const int e, const int f) nofail keeps
public amdgpu.float16 smfmac_f32_32x32x32_bf16(const amdgpu.bfloat8 a, const amdgpu.bfloat16 b, const amdgpu.float16 c, const int d, const int e, const int f) nofail keeps
public amdgpu.float16 smfmac_f32_32x32x32_bf8_bf8(const amdgpu.int2 a, const amdgpu.int4 b, const amdgpu.float16 c, const int d, const int e, const int f) nofail keeps
public amdgpu.float16 smfmac_f32_32x32x32_bf8_fp8(const amdgpu.int2 a, const amdgpu.int4 b, const amdgpu.float16 c, const int d, const int e, const int f) nofail keeps
public amdgpu.float16 smfmac_f32_32x32x32_f16(const amdgpu.half8 a, const amdgpu.half16 b, const amdgpu.float16 c, const int d, const int e, const int f) nofail keeps
public amdgpu.float16 smfmac_f32_32x32x32_fp8_bf8(const amdgpu.int2 a, const amdgpu.int4 b, const amdgpu.float16 c, const int d, const int e, const int f) nofail keeps
public amdgpu.float16 smfmac_f32_32x32x32_fp8_fp8(const amdgpu.int2 a, const amdgpu.int4 b, const amdgpu.float16 c, const int d, const int e, const int f) nofail keeps
public amdgpu.float16 smfmac_f32_32x32x64_bf8_bf8(const amdgpu.int4 a, const amdgpu.int8 b, const amdgpu.float16 c, const int d, const int e, const int f) nofail keeps
public amdgpu.float16 smfmac_f32_32x32x64_bf8_fp8(const amdgpu.int4 a, const amdgpu.int8 b, const amdgpu.float16 c, const int d, const int e, const int f) nofail keeps
public amdgpu.float16 smfmac_f32_32x32x64_fp8_bf8(const amdgpu.int4 a, const amdgpu.int8 b, const amdgpu.float16 c, const int d, const int e, const int f) nofail keeps
public amdgpu.float16 smfmac_f32_32x32x64_fp8_fp8(const amdgpu.int4 a, const amdgpu.int8 b, const amdgpu.float16 c, const int d, const int e, const int f) nofail keeps
public amdgpu.float16 wmma_f32_32x16x128_f4_v16f32_v16i32_v8i32(const amdgpu.int16 a, const amdgpu.int8 b, const int c, const amdgpu.float16 d) nofail keeps
public amdgpu.float16 wmma_scale16_f32_32x16x128_f4_v16f32_v16i32_v8i32(const amdgpu.int16 a, const amdgpu.int8 b, const int c, const amdgpu.float16 d, const int e, const int f, const long g, const int h, const int i, const long j, const bool k, const bool l) nofail keeps
public amdgpu.float16 wmma_scale_f32_32x16x128_f4_v16f32_v16i32_v8i32(const amdgpu.int16 a, const amdgpu.int8 b, const int c, const amdgpu.float16 d, const int e, const int f, const int g, const int h, const int i, const int j, const bool k, const bool l) nofail keeps
public amdgpu.float16_t cos_f16(const amdgpu.float16_t a) nofail keeps
public amdgpu.float16_t cvt_f16_bf8(const int a, const int b) nofail keeps
public amdgpu.float16_t cvt_f16_fp8(const int a, const int b) nofail keeps
public amdgpu.float16_t div_fixup_f16(const amdgpu.float16_t a, const amdgpu.float16_t b, const amdgpu.float16_t c) nofail keeps
public amdgpu.float16_t fdot2_f16_f16(const amdgpu.half2 a, const amdgpu.half2 b, const amdgpu.float16_t c) nofail keeps
public amdgpu.float16_t fmed3_f16(const amdgpu.float16_t a, const amdgpu.float16_t b, const amdgpu.float16_t c) nofail keeps
public amdgpu.float16_t fract_f16(const amdgpu.float16_t a) nofail keeps
public amdgpu.float16_t frexp_mant_f16(const amdgpu.float16_t a) nofail keeps
public amdgpu.float16_t interp_p2_f16(const float a, const float b, const uint c, const uint d, const bool e, const uint f) nofail keeps
public amdgpu.float16_t ldexp_f16_i16(const amdgpu.float16_t a, const short b) nofail keeps
public amdgpu.float16_t rcp_f16(const amdgpu.float16_t a) nofail keeps
public amdgpu.float16_t rsq_f16(const amdgpu.float16_t a) nofail keeps
public amdgpu.float16_t sin_f16(const amdgpu.float16_t a) nofail keeps
public amdgpu.float16_t sqrt_f16(const amdgpu.float16_t a) nofail keeps
public amdgpu.float16_t tanh_f16(const amdgpu.float16_t a) nofail keeps
public amdgpu.float2 cvt_pk_f32_bf8(const int a, const bool b) nofail keeps
public amdgpu.float2 cvt_pk_f32_fp8(const int a, const bool b) nofail keeps
public amdgpu.float2 cvt_scalef32_pk_f32_bf8(const uint a, const float b, const bool c) nofail keeps
public amdgpu.float2 cvt_scalef32_pk_f32_fp4(const uint a, const float b, const int c) nofail keeps
public amdgpu.float2 cvt_scalef32_pk_f32_fp8(const uint a, const float b, const bool c) nofail keeps
public amdgpu.float32 cvt_scalef32_pk32_f32_bf6(const amdgpu.uint6 a, const float b) nofail keeps
public amdgpu.float32 cvt_scalef32_pk32_f32_fp6(const amdgpu.uint6 a, const float b) nofail keeps
public amdgpu.float32 mfma_f32_32x32x1f32(const float a, const float b, const amdgpu.float32 c, const int d, const int e, const int f) nofail keeps
public amdgpu.float32 mfma_f32_32x32x2bf16(const amdgpu.short2 a, const amdgpu.short2 b, const amdgpu.float32 c, const int d, const int e, const int f) nofail keeps
public amdgpu.float32 mfma_f32_32x32x4bf16_1k(const amdgpu.short4 a, const amdgpu.short4 b, const amdgpu.float32 c, const int d, const int e, const int f) nofail keeps
public amdgpu.float32 mfma_f32_32x32x4f16(const amdgpu.half4 a, const amdgpu.half4 b, const amdgpu.float32 c, const int d, const int e, const int f) nofail keeps
public amdgpu.float4 image_gather4_lz_2d_v4f32_f32_v8i32_v4i32(const int a, const float b, const float c, const amdgpu.int8 d, const amdgpu.int4 e, const bool f, const int g, const int h) nofail keeps
public amdgpu.float4 image_load_1d_v4f32_i32_v8i32(const int a, const int b, const amdgpu.int8 c, const int d, const int e) nofail keeps
public amdgpu.float4 image_load_1darray_v4f32_i32_v8i32(const int a, const int b, const int c, const amdgpu.int8 d, const int e, const int f) nofail keeps
public amdgpu.float4 image_load_2d_v4f32_i32_v8i32(const int a, const int b, const int c, const amdgpu.int8 d, const int e, const int f) nofail keeps
public amdgpu.float4 image_load_2darray_v4f32_i32_v8i32(const int a, const int b, const int c, const int d, const amdgpu.int8 e, const int f, const int g) nofail keeps
public amdgpu.float4 image_load_3d_v4f32_i32_v8i32(const int a, const int b, const int c, const int d, const amdgpu.int8 e, const int f, const int g) nofail keeps
public amdgpu.float4 image_load_cube_v4f32_i32_v8i32(const int a, const int b, const int c, const int d, const amdgpu.int8 e, const int f, const int g) nofail keeps
public amdgpu.float4 image_load_mip_1d_v4f32_i32_v8i32(const int a, const int b, const int c, const amdgpu.int8 d, const int e, const int f) nofail keeps
public amdgpu.float4 image_load_mip_1darray_v4f32_i32_v8i32(const int a, const int b, const int c, const int d, const amdgpu.int8 e, const int f, const int g) nofail keeps
public amdgpu.float4 image_load_mip_2d_v4f32_i32_v8i32(const int a, const int b, const int c, const int d, const amdgpu.int8 e, const int f, const int g) nofail keeps
public amdgpu.float4 image_load_mip_2darray_v4f32_i32_v8i32(const int a, const int b, const int c, const int d, const int e, const amdgpu.int8 f, const int g, const int h) nofail keeps
public amdgpu.float4 image_load_mip_3d_v4f32_i32_v8i32(const int a, const int b, const int c, const int d, const int e, const amdgpu.int8 f, const int g, const int h) nofail keeps
public amdgpu.float4 image_load_mip_cube_v4f32_i32_v8i32(const int a, const int b, const int c, const int d, const int e, const amdgpu.int8 f, const int g, const int h) nofail keeps
public amdgpu.float4 image_sample_1d_v4f32_f32_v8i32_v4i32(const int a, const float b, const amdgpu.int8 c, const amdgpu.int4 d, const bool e, const int f, const int g) nofail keeps
public amdgpu.float4 image_sample_1darray_v4f32_f32_v8i32_v4i32(const int a, const float b, const float c, const amdgpu.int8 d, const amdgpu.int4 e, const bool f, const int g, const int h) nofail keeps
public amdgpu.float4 image_sample_2d_v4f32_f32_v8i32_v4i32(const int a, const float b, const float c, const amdgpu.int8 d, const amdgpu.int4 e, const bool f, const int g, const int h) nofail keeps
public amdgpu.float4 image_sample_2darray_v4f32_f32_v8i32_v4i32(const int a, const float b, const float c, const float d, const amdgpu.int8 e, const amdgpu.int4 f, const bool g, const int h, const int i) nofail keeps
public amdgpu.float4 image_sample_3d_v4f32_f32_v8i32_v4i32(const int a, const float b, const float c, const float d, const amdgpu.int8 e, const amdgpu.int4 f, const bool g, const int h, const int i) nofail keeps
public amdgpu.float4 image_sample_cube_v4f32_f32_v8i32_v4i32(const int a, const float b, const float c, const float d, const amdgpu.int8 e, const amdgpu.int4 f, const bool g, const int h, const int i) nofail keeps
public amdgpu.float4 image_sample_d_1d_v4f32_f32_f32_v8i32_v4i32(const int a, const float b, const float c, const float d, const amdgpu.int8 e, const amdgpu.int4 f, const bool g, const int h, const int i) nofail keeps
public amdgpu.float4 image_sample_d_1darray_v4f32_f32_f32_v8i32_v4i32(const int a, const float b, const float c, const float d, const float e, const amdgpu.int8 f, const amdgpu.int4 g, const bool h, const int i, const int j) nofail keeps
public amdgpu.float4 image_sample_d_2d_v4f32_f32_f32_v8i32_v4i32(const int a, const float b, const float c, const float d, const float e, const float f, const float g, const amdgpu.int8 h, const amdgpu.int4 i, const bool j, const int k, const int l) nofail keeps
public amdgpu.float4 image_sample_d_2darray_v4f32_f32_f32_v8i32_v4i32(const int a, const float b, const float c, const float d, const float e, const float f, const float g, const float h, const amdgpu.int8 i, const amdgpu.int4 j, const bool k, const int l, const int m) nofail keeps
public amdgpu.float4 image_sample_d_3d_v4f32_f32_f32_v8i32_v4i32(const int a, const float b, const float c, const float d, const float e, const float f, const float g, const float h, const float i, const float j, const amdgpu.int8 k, const amdgpu.int4 l, const bool m, const int n, const int o) nofail keeps
public amdgpu.float4 image_sample_l_1d_v4f32_f32_v8i32_v4i32(const int a, const float b, const float c, const amdgpu.int8 d, const amdgpu.int4 e, const bool f, const int g, const int h) nofail keeps
public amdgpu.float4 image_sample_l_1darray_v4f32_f32_v8i32_v4i32(const int a, const float b, const float c, const float d, const amdgpu.int8 e, const amdgpu.int4 f, const bool g, const int h, const int i) nofail keeps
public amdgpu.float4 image_sample_l_2d_v4f32_f32_v8i32_v4i32(const int a, const float b, const float c, const float d, const amdgpu.int8 e, const amdgpu.int4 f, const bool g, const int h, const int i) nofail keeps
public amdgpu.float4 image_sample_l_2darray_v4f32_f32_v8i32_v4i32(const int a, const float b, const float c, const float d, const float e, const amdgpu.int8 f, const amdgpu.int4 g, const bool h, const int i, const int j) nofail keeps
public amdgpu.float4 image_sample_l_3d_v4f32_f32_v8i32_v4i32(const int a, const float b, const float c, const float d, const float e, const amdgpu.int8 f, const amdgpu.int4 g, const bool h, const int i, const int j) nofail keeps
public amdgpu.float4 image_sample_l_cube_v4f32_f32_v8i32_v4i32(const int a, const float b, const float c, const float d, const float e, const amdgpu.int8 f, const amdgpu.int4 g, const bool h, const int i, const int j) nofail keeps
public amdgpu.float4 image_sample_lz_1d_v4f32_f32_v8i32_v4i32(const int a, const float b, const amdgpu.int8 c, const amdgpu.int4 d, const bool e, const int f, const int g) nofail keeps
public amdgpu.float4 image_sample_lz_1darray_v4f32_f32_v8i32_v4i32(const int a, const float b, const float c, const amdgpu.int8 d, const amdgpu.int4 e, const bool f, const int g, const int h) nofail keeps
public amdgpu.float4 image_sample_lz_2d_v4f32_f32_v8i32_v4i32(const int a, const float b, const float c, const amdgpu.int8 d, const amdgpu.int4 e, const bool f, const int g, const int h) nofail keeps
public amdgpu.float4 image_sample_lz_2darray_v4f32_f32_v8i32_v4i32(const int a, const float b, const float c, const float d, const amdgpu.int8 e, const amdgpu.int4 f, const bool g, const int h, const int i) nofail keeps
public amdgpu.float4 image_sample_lz_3d_v4f32_f32_v8i32_v4i32(const int a, const float b, const float c, const float d, const amdgpu.int8 e, const amdgpu.int4 f, const bool g, const int h, const int i) nofail keeps
public amdgpu.float4 image_sample_lz_cube_v4f32_f32_v8i32_v4i32(const int a, const float b, const float c, const float d, const amdgpu.int8 e, const amdgpu.int4 f, const bool g, const int h, const int i) nofail keeps
public amdgpu.float4 mfma_f32_16x16x16bf16_1k(const amdgpu.short4 a, const amdgpu.short4 b, const amdgpu.float4 c, const int d, const int e, const int f) nofail keeps
public amdgpu.float4 mfma_f32_16x16x16f16(const amdgpu.half4 a, const amdgpu.half4 b, const amdgpu.float4 c, const int d, const int e, const int f) nofail keeps
public amdgpu.float4 mfma_f32_16x16x32_bf16(const amdgpu.bfloat8 a, const amdgpu.bfloat8 b, const amdgpu.float4 c, const int d, const int e, const int f) nofail keeps
public amdgpu.float4 mfma_f32_16x16x32_bf8_bf8(const long a, const long b, const amdgpu.float4 c, const int d, const int e, const int f) nofail keeps
public amdgpu.float4 mfma_f32_16x16x32_bf8_fp8(const long a, const long b, const amdgpu.float4 c, const int d, const int e, const int f) nofail keeps
public amdgpu.float4 mfma_f32_16x16x32_f16(const amdgpu.half8 a, const amdgpu.half8 b, const amdgpu.float4 c, const int d, const int e, const int f) nofail keeps
public amdgpu.float4 mfma_f32_16x16x32_fp8_bf8(const long a, const long b, const amdgpu.float4 c, const int d, const int e, const int f) nofail keeps
public amdgpu.float4 mfma_f32_16x16x32_fp8_fp8(const long a, const long b, const amdgpu.float4 c, const int d, const int e, const int f) nofail keeps
public amdgpu.float4 mfma_f32_16x16x4f32(const float a, const float b, const amdgpu.float4 c, const int d, const int e, const int f) nofail keeps
public amdgpu.float4 mfma_f32_16x16x8_xf32(const amdgpu.float2 a, const amdgpu.float2 b, const amdgpu.float4 c, const int d, const int e, const int f) nofail keeps
public amdgpu.float4 mfma_f32_16x16x8bf16(const amdgpu.short2 a, const amdgpu.short2 b, const amdgpu.float4 c, const int d, const int e, const int f) nofail keeps
public amdgpu.float4 mfma_f32_4x4x1f32(const float a, const float b, const amdgpu.float4 c, const int d, const int e, const int f) nofail keeps
public amdgpu.float4 mfma_f32_4x4x2bf16(const amdgpu.short2 a, const amdgpu.short2 b, const amdgpu.float4 c, const int d, const int e, const int f) nofail keeps
public amdgpu.float4 mfma_f32_4x4x4bf16_1k(const amdgpu.short4 a, const amdgpu.short4 b, const amdgpu.float4 c, const int d, const int e, const int f) nofail keeps
public amdgpu.float4 mfma_f32_4x4x4f16(const amdgpu.half4 a, const amdgpu.half4 b, const amdgpu.float4 c, const int d, const int e, const int f) nofail keeps
public amdgpu.float4 mfma_scale_f32_16x16x128_f8f6f4_v8i32_v8i32(const amdgpu.int8 a, const amdgpu.int8 b, const amdgpu.float4 c, const int d, const int e, const int f, const int g, const int h, const int i) nofail keeps
public amdgpu.float4 smfmac_f32_16x16x128_bf8_bf8(const amdgpu.int4 a, const amdgpu.int8 b, const amdgpu.float4 c, const int d, const int e, const int f) nofail keeps
public amdgpu.float4 smfmac_f32_16x16x128_bf8_fp8(const amdgpu.int4 a, const amdgpu.int8 b, const amdgpu.float4 c, const int d, const int e, const int f) nofail keeps
public amdgpu.float4 smfmac_f32_16x16x128_fp8_bf8(const amdgpu.int4 a, const amdgpu.int8 b, const amdgpu.float4 c, const int d, const int e, const int f) nofail keeps
public amdgpu.float4 smfmac_f32_16x16x128_fp8_fp8(const amdgpu.int4 a, const amdgpu.int8 b, const amdgpu.float4 c, const int d, const int e, const int f) nofail keeps
public amdgpu.float4 smfmac_f32_16x16x32_bf16(const amdgpu.short4 a, const amdgpu.short8 b, const amdgpu.float4 c, const int d, const int e, const int f) nofail keeps
public amdgpu.float4 smfmac_f32_16x16x32_f16(const amdgpu.half4 a, const amdgpu.half8 b, const amdgpu.float4 c, const int d, const int e, const int f) nofail keeps
public amdgpu.float4 smfmac_f32_16x16x64_bf16(const amdgpu.bfloat8 a, const amdgpu.bfloat16 b, const amdgpu.float4 c, const int d, const int e, const int f) nofail keeps
public amdgpu.float4 smfmac_f32_16x16x64_bf8_bf8(const amdgpu.int2 a, const amdgpu.int4 b, const amdgpu.float4 c, const int d, const int e, const int f) nofail keeps
public amdgpu.float4 smfmac_f32_16x16x64_bf8_fp8(const amdgpu.int2 a, const amdgpu.int4 b, const amdgpu.float4 c, const int d, const int e, const int f) nofail keeps
public amdgpu.float4 smfmac_f32_16x16x64_f16(const amdgpu.half8 a, const amdgpu.half16 b, const amdgpu.float4 c, const int d, const int e, const int f) nofail keeps
public amdgpu.float4 smfmac_f32_16x16x64_fp8_bf8(const amdgpu.int2 a, const amdgpu.int4 b, const amdgpu.float4 c, const int d, const int e, const int f) nofail keeps
public amdgpu.float4 smfmac_f32_16x16x64_fp8_fp8(const amdgpu.int2 a, const amdgpu.int4 b, const amdgpu.float4 c, const int d, const int e, const int f) nofail keeps
public amdgpu.float4 swmmac_f32_16x16x32_bf16_v4f32_v4i16_v8i16_i32(const amdgpu.short4 a, const amdgpu.short8 b, const amdgpu.float4 c, const int d) nofail keeps
public amdgpu.float4 swmmac_f32_16x16x32_bf8_bf8_v4f32_i32_v2i32_i32(const int a, const amdgpu.int2 b, const amdgpu.float4 c, const int d) nofail keeps
public amdgpu.float4 swmmac_f32_16x16x32_bf8_fp8_v4f32_i32_v2i32_i32(const int a, const amdgpu.int2 b, const amdgpu.float4 c, const int d) nofail keeps
public amdgpu.float4 swmmac_f32_16x16x32_f16_v4f32_v4f16_v8f16_i32(const amdgpu.half4 a, const amdgpu.half8 b, const amdgpu.float4 c, const int d) nofail keeps
public amdgpu.float4 swmmac_f32_16x16x32_fp8_bf8_v4f32_i32_v2i32_i32(const int a, const amdgpu.int2 b, const amdgpu.float4 c, const int d) nofail keeps
public amdgpu.float4 swmmac_f32_16x16x32_fp8_fp8_v4f32_i32_v2i32_i32(const int a, const amdgpu.int2 b, const amdgpu.float4 c, const int d) nofail keeps
public amdgpu.float4 wmma_f32_16x16x16_bf16_v4f32_v16i16(const amdgpu.short16 a, const amdgpu.short16 b, const amdgpu.float4 c) nofail keeps
public amdgpu.float4 wmma_f32_16x16x16_bf16_v4f32_v4i16(const amdgpu.short4 a, const amdgpu.short4 b, const amdgpu.float4 c) nofail keeps
public amdgpu.float4 wmma_f32_16x16x16_bf8_bf8_v4f32_i32(const int a, const int b, const amdgpu.float4 c) nofail keeps
public amdgpu.float4 wmma_f32_16x16x16_bf8_fp8_v4f32_i32(const int a, const int b, const amdgpu.float4 c) nofail keeps
public amdgpu.float4 wmma_f32_16x16x16_f16_v4f32_v16f16(const amdgpu.half16 a, const amdgpu.half16 b, const amdgpu.float4 c) nofail keeps
public amdgpu.float4 wmma_f32_16x16x16_f16_v4f32_v4f16(const amdgpu.half4 a, const amdgpu.half4 b, const amdgpu.float4 c) nofail keeps
public amdgpu.float4 wmma_f32_16x16x16_fp8_bf8_v4f32_i32(const int a, const int b, const amdgpu.float4 c) nofail keeps
public amdgpu.float4 wmma_f32_16x16x16_fp8_fp8_v4f32_i32(const int a, const int b, const amdgpu.float4 c) nofail keeps
public amdgpu.float8 cvt_scale_pk8_f32_bf8(const amdgpu.uint2 a, const uint b, const uint c) nofail keeps
public amdgpu.float8 cvt_scale_pk8_f32_fp4(const uint a, const uint b, const uint c) nofail keeps
public amdgpu.float8 cvt_scale_pk8_f32_fp8(const amdgpu.uint2 a, const uint b, const uint c) nofail keeps
public amdgpu.float8 swmmac_bf16f32_16x16x64_bf16_v8f32_v16bf16_v32bf16_i32(const bool a, const amdgpu.bfloat16 b, const bool c, const amdgpu.bfloat32 d, const amdgpu.float8 e, const int f, const bool g, const bool h) nofail keeps
public amdgpu.float8 swmmac_f32_16x16x128_bf8_bf8_v8f32_v8i32_v16i32_i32(const amdgpu.int8 a, const amdgpu.int16 b, const amdgpu.float8 c, const int d, const bool e, const bool f) nofail keeps
public amdgpu.float8 swmmac_f32_16x16x128_bf8_fp8_v8f32_v8i32_v16i32_i32(const amdgpu.int8 a, const amdgpu.int16 b, const amdgpu.float8 c, const int d, const bool e, const bool f) nofail keeps
public amdgpu.float8 swmmac_f32_16x16x128_fp8_bf8_v8f32_v8i32_v16i32_i32(const amdgpu.int8 a, const amdgpu.int16 b, const amdgpu.float8 c, const int d, const bool e, const bool f) nofail keeps
public amdgpu.float8 swmmac_f32_16x16x128_fp8_fp8_v8f32_v8i32_v16i32_i32(const amdgpu.int8 a, const amdgpu.int16 b, const amdgpu.float8 c, const int d, const bool e, const bool f) nofail keeps
public amdgpu.float8 swmmac_f32_16x16x32_bf16_v8f32_v8i16_v16i16_i32(const amdgpu.short8 a, const amdgpu.short16 b, const amdgpu.float8 c, const int d) nofail keeps
public amdgpu.float8 swmmac_f32_16x16x32_bf8_bf8_v8f32_v2i32_v4i32_i32(const amdgpu.int2 a, const amdgpu.int4 b, const amdgpu.float8 c, const int d) nofail keeps
public amdgpu.float8 swmmac_f32_16x16x32_bf8_fp8_v8f32_v2i32_v4i32_i32(const amdgpu.int2 a, const amdgpu.int4 b, const amdgpu.float8 c, const int d) nofail keeps
public amdgpu.float8 swmmac_f32_16x16x32_f16_v8f32_v8f16_v16f16_i32(const amdgpu.half8 a, const amdgpu.half16 b, const amdgpu.float8 c, const int d) nofail keeps
public amdgpu.float8 swmmac_f32_16x16x32_fp8_bf8_v8f32_v2i32_v4i32_i32(const amdgpu.int2 a, const amdgpu.int4 b, const amdgpu.float8 c, const int d) nofail keeps
public amdgpu.float8 swmmac_f32_16x16x32_fp8_fp8_v8f32_v2i32_v4i32_i32(const amdgpu.int2 a, const amdgpu.int4 b, const amdgpu.float8 c, const int d) nofail keeps
public amdgpu.float8 swmmac_f32_16x16x64_bf16_v8f32_v16bf16_v32bf16_i32(const bool a, const amdgpu.bfloat16 b, const bool c, const amdgpu.bfloat32 d, const amdgpu.float8 e, const int f, const bool g, const bool h) nofail keeps
public amdgpu.float8 swmmac_f32_16x16x64_f16_v8f32_v16f16_v32f16_i32(const bool a, const amdgpu.half16 b, const bool c, const amdgpu.half32 d, const amdgpu.float8 e, const int f, const bool g, const bool h) nofail keeps
public amdgpu.float8 wmma_f32_16x16x128_bf8_bf8_v8f32_v16i32(const amdgpu.int16 a, const amdgpu.int16 b, const int c, const amdgpu.float8 d, const bool e, const bool f) nofail keeps
public amdgpu.float8 wmma_f32_16x16x128_bf8_fp8_v8f32_v16i32(const amdgpu.int16 a, const amdgpu.int16 b, const int c, const amdgpu.float8 d, const bool e, const bool f) nofail keeps
public amdgpu.float8 wmma_f32_16x16x128_f8f6f4_v8f32_v16i32_v16i32(const int a, const amdgpu.int16 b, const int c, const amdgpu.int16 d, const int e, const amdgpu.float8 f) nofail keeps
public amdgpu.float8 wmma_f32_16x16x128_fp8_bf8_v8f32_v16i32(const amdgpu.int16 a, const amdgpu.int16 b, const int c, const amdgpu.float8 d, const bool e, const bool f) nofail keeps
public amdgpu.float8 wmma_f32_16x16x128_fp8_fp8_v8f32_v16i32(const amdgpu.int16 a, const amdgpu.int16 b, const int c, const amdgpu.float8 d, const bool e, const bool f) nofail keeps
public amdgpu.float8 wmma_f32_16x16x16_bf16_v8f32_v16i16(const amdgpu.short16 a, const amdgpu.short16 b, const amdgpu.float8 c) nofail keeps
public amdgpu.float8 wmma_f32_16x16x16_bf16_v8f32_v8i16(const amdgpu.short8 a, const amdgpu.short8 b, const amdgpu.float8 c) nofail keeps
public amdgpu.float8 wmma_f32_16x16x16_bf8_bf8_v8f32_v2i32(const amdgpu.int2 a, const amdgpu.int2 b, const amdgpu.float8 c) nofail keeps
public amdgpu.float8 wmma_f32_16x16x16_bf8_fp8_v8f32_v2i32(const amdgpu.int2 a, const amdgpu.int2 b, const amdgpu.float8 c) nofail keeps
public amdgpu.float8 wmma_f32_16x16x16_f16_v8f32_v16f16(const amdgpu.half16 a, const amdgpu.half16 b, const amdgpu.float8 c) nofail keeps
public amdgpu.float8 wmma_f32_16x16x16_f16_v8f32_v8f16(const amdgpu.half8 a, const amdgpu.half8 b, const amdgpu.float8 c) nofail keeps
public amdgpu.float8 wmma_f32_16x16x16_fp8_bf8_v8f32_v2i32(const amdgpu.int2 a, const amdgpu.int2 b, const amdgpu.float8 c) nofail keeps
public amdgpu.float8 wmma_f32_16x16x16_fp8_fp8_v8f32_v2i32(const amdgpu.int2 a, const amdgpu.int2 b, const amdgpu.float8 c) nofail keeps
public amdgpu.float8 wmma_f32_16x16x32_bf16_v8f32_v16bf16(const bool a, const amdgpu.bfloat16 b, const bool c, const amdgpu.bfloat16 d, const int e, const amdgpu.float8 f, const bool g, const bool h) nofail keeps
public amdgpu.float8 wmma_f32_16x16x32_f16_v8f32_v16f16(const bool a, const amdgpu.half16 b, const bool c, const amdgpu.half16 d, const int e, const amdgpu.float8 f, const bool g, const bool h) nofail keeps
public amdgpu.float8 wmma_f32_16x16x4_f32_v8f32_v2f32(const bool a, const amdgpu.float2 b, const bool c, const amdgpu.float2 d, const int e, const amdgpu.float8 f, const bool g, const bool h) nofail keeps
public amdgpu.float8 wmma_f32_16x16x64_bf8_bf8_v8f32_v8i32(const amdgpu.int8 a, const amdgpu.int8 b, const int c, const amdgpu.float8 d, const bool e, const bool f) nofail keeps
public amdgpu.float8 wmma_f32_16x16x64_bf8_fp8_v8f32_v8i32(const amdgpu.int8 a, const amdgpu.int8 b, const int c, const amdgpu.float8 d, const bool e, const bool f) nofail keeps
public amdgpu.float8 wmma_f32_16x16x64_fp8_bf8_v8f32_v8i32(const amdgpu.int8 a, const amdgpu.int8 b, const int c, const amdgpu.float8 d, const bool e, const bool f) nofail keeps
public amdgpu.float8 wmma_f32_16x16x64_fp8_fp8_v8f32_v8i32(const amdgpu.int8 a, const amdgpu.int8 b, const int c, const amdgpu.float8 d, const bool e, const bool f) nofail keeps
public amdgpu.float8 wmma_scale16_f32_16x16x128_f8f6f4_v8f32_v16i32_v16i32(const int a, const amdgpu.int16 b, const int c, const amdgpu.int16 d, const int e, const amdgpu.float8 f, const int g, const int h, const long i, const int j, const int k, const long l, const bool m, const bool n) nofail keeps
public amdgpu.float8 wmma_scale_f32_16x16x128_f8f6f4_v8f32_v16i32_v16i32(const int a, const amdgpu.int16 b, const int c, const amdgpu.int16 d, const int e, const amdgpu.float8 f, const int g, const int h, const int i, const int j, const int k, const int l, const bool m, const bool n) nofail keeps
public amdgpu.half16 cvt_scale_pk16_f16_bf6(const amdgpu.uint3 a, const uint b, const uint c) nofail keeps
public amdgpu.half16 cvt_scale_pk16_f16_fp6(const amdgpu.uint3 a, const uint b, const uint c) nofail keeps
public amdgpu.half16 wmma_f16_16x16x16_f16_tied_v16f16_v16f16(const amdgpu.half16 a, const amdgpu.half16 b, const amdgpu.half16 c, const bool d) nofail keeps
public amdgpu.half16 wmma_f16_16x16x16_f16_v16f16_v16f16(const amdgpu.half16 a, const amdgpu.half16 b, const amdgpu.half16 c, const bool d) nofail keeps
public amdgpu.half2 cvt_pk_f16_bf8(const short a) nofail keeps
public amdgpu.half2 cvt_pk_f16_fp8(const short a) nofail keeps
public amdgpu.half2 cvt_pkrtz(const float a, const float b) nofail keeps
public amdgpu.half2 cvt_scalef32_f16_bf8(const amdgpu.half2 a, const int b, const float c, const int d, const bool e) nofail keeps
public amdgpu.half2 cvt_scalef32_f16_fp8(const amdgpu.half2 a, const int b, const float c, const int d, const bool e) nofail keeps
public amdgpu.half2 cvt_scalef32_pk_f16_bf8(const uint a, const float b, const bool c) nofail keeps
public amdgpu.half2 cvt_scalef32_pk_f16_fp4(const uint a, const float b, const int c) nofail keeps
public amdgpu.half2 cvt_scalef32_pk_f16_fp8(const uint a, const float b, const bool c) nofail keeps
public amdgpu.half2 cvt_sr_f16_f32(const amdgpu.half2 a, const float b, const uint c, const bool d) nofail keeps
public amdgpu.half2 cvt_sr_pk_f16_f32(const float a, const float b, const int c) nofail keeps
public amdgpu.half2 raw_ptr_buffer_atomic_fadd_v2f16(const amdgpu.half2 a, const amdgpu.buffer_rsrc b, const int c, const int d, const int e) nofail keeps
public amdgpu.half32 cvt_scalef32_pk32_f16_bf6(const amdgpu.uint6 a, const float b) nofail keeps
public amdgpu.half32 cvt_scalef32_pk32_f16_fp6(const amdgpu.uint6 a, const float b) nofail keeps
public amdgpu.half4 ds_read_tr16_b64_v4f16(const pointer a) nofail keeps
public amdgpu.half4 global_load_tr_b128_v4f16(const pointer a) nofail keeps
public amdgpu.half4 image_load_1d_v4f16_i32_v8i32(const int a, const int b, const amdgpu.int8 c, const int d, const int e) nofail keeps
public amdgpu.half4 image_load_1darray_v4f16_i32_v8i32(const int a, const int b, const int c, const amdgpu.int8 d, const int e, const int f) nofail keeps
public amdgpu.half4 image_load_2d_v4f16_i32_v8i32(const int a, const int b, const int c, const amdgpu.int8 d, const int e, const int f) nofail keeps
public amdgpu.half4 image_load_2darray_v4f16_i32_v8i32(const int a, const int b, const int c, const int d, const amdgpu.int8 e, const int f, const int g) nofail keeps
public amdgpu.half4 image_load_3d_v4f16_i32_v8i32(const int a, const int b, const int c, const int d, const amdgpu.int8 e, const int f, const int g) nofail keeps
public amdgpu.half4 image_load_cube_v4f16_i32_v8i32(const int a, const int b, const int c, const int d, const amdgpu.int8 e, const int f, const int g) nofail keeps
public amdgpu.half4 image_load_mip_1d_v4f16_i32_v8i32(const int a, const int b, const int c, const amdgpu.int8 d, const int e, const int f) nofail keeps
public amdgpu.half4 image_load_mip_1darray_v4f16_i32_v8i32(const int a, const int b, const int c, const int d, const amdgpu.int8 e, const int f, const int g) nofail keeps
public amdgpu.half4 image_load_mip_2d_v4f16_i32_v8i32(const int a, const int b, const int c, const int d, const amdgpu.int8 e, const int f, const int g) nofail keeps
public amdgpu.half4 image_load_mip_2darray_v4f16_i32_v8i32(const int a, const int b, const int c, const int d, const int e, const amdgpu.int8 f, const int g, const int h) nofail keeps
public amdgpu.half4 image_load_mip_3d_v4f16_i32_v8i32(const int a, const int b, const int c, const int d, const int e, const amdgpu.int8 f, const int g, const int h) nofail keeps
public amdgpu.half4 image_load_mip_cube_v4f16_i32_v8i32(const int a, const int b, const int c, const int d, const int e, const amdgpu.int8 f, const int g, const int h) nofail keeps
public amdgpu.half4 image_sample_1d_v4f16_f32_v8i32_v4i32(const int a, const float b, const amdgpu.int8 c, const amdgpu.int4 d, const bool e, const int f, const int g) nofail keeps
public amdgpu.half4 image_sample_1darray_v4f16_f32_v8i32_v4i32(const int a, const float b, const float c, const amdgpu.int8 d, const amdgpu.int4 e, const bool f, const int g, const int h) nofail keeps
public amdgpu.half4 image_sample_2d_v4f16_f32_v8i32_v4i32(const int a, const float b, const float c, const amdgpu.int8 d, const amdgpu.int4 e, const bool f, const int g, const int h) nofail keeps
public amdgpu.half4 image_sample_2darray_v4f16_f32_v8i32_v4i32(const int a, const float b, const float c, const float d, const amdgpu.int8 e, const amdgpu.int4 f, const bool g, const int h, const int i) nofail keeps
public amdgpu.half4 image_sample_3d_v4f16_f32_v8i32_v4i32(const int a, const float b, const float c, const float d, const amdgpu.int8 e, const amdgpu.int4 f, const bool g, const int h, const int i) nofail keeps
public amdgpu.half4 image_sample_cube_v4f16_f32_v8i32_v4i32(const int a, const float b, const float c, const float d, const amdgpu.int8 e, const amdgpu.int4 f, const bool g, const int h, const int i) nofail keeps
public amdgpu.half4 image_sample_d_1d_v4f16_f32_f32_v8i32_v4i32(const int a, const float b, const float c, const float d, const amdgpu.int8 e, const amdgpu.int4 f, const bool g, const int h, const int i) nofail keeps
public amdgpu.half4 image_sample_d_1darray_v4f16_f32_f32_v8i32_v4i32(const int a, const float b, const float c, const float d, const float e, const amdgpu.int8 f, const amdgpu.int4 g, const bool h, const int i, const int j) nofail keeps
public amdgpu.half4 image_sample_d_2d_v4f16_f32_f32_v8i32_v4i32(const int a, const float b, const float c, const float d, const float e, const float f, const float g, const amdgpu.int8 h, const amdgpu.int4 i, const bool j, const int k, const int l) nofail keeps
public amdgpu.half4 image_sample_d_2darray_v4f16_f32_f32_v8i32_v4i32(const int a, const float b, const float c, const float d, const float e, const float f, const float g, const float h, const amdgpu.int8 i, const amdgpu.int4 j, const bool k, const int l, const int m) nofail keeps
public amdgpu.half4 image_sample_d_3d_v4f16_f32_f32_v8i32_v4i32(const int a, const float b, const float c, const float d, const float e, const float f, const float g, const float h, const float i, const float j, const amdgpu.int8 k, const amdgpu.int4 l, const bool m, const int n, const int o) nofail keeps
public amdgpu.half4 image_sample_l_1d_v4f16_f32_v8i32_v4i32(const int a, const float b, const float c, const amdgpu.int8 d, const amdgpu.int4 e, const bool f, const int g, const int h) nofail keeps
public amdgpu.half4 image_sample_l_1darray_v4f16_f32_v8i32_v4i32(const int a, const float b, const float c, const float d, const amdgpu.int8 e, const amdgpu.int4 f, const bool g, const int h, const int i) nofail keeps
public amdgpu.half4 image_sample_l_2d_v4f16_f32_v8i32_v4i32(const int a, const float b, const float c, const float d, const amdgpu.int8 e, const amdgpu.int4 f, const bool g, const int h, const int i) nofail keeps
public amdgpu.half4 image_sample_l_2darray_v4f16_f32_v8i32_v4i32(const int a, const float b, const float c, const float d, const float e, const amdgpu.int8 f, const amdgpu.int4 g, const bool h, const int i, const int j) nofail keeps
public amdgpu.half4 image_sample_l_3d_v4f16_f32_v8i32_v4i32(const int a, const float b, const float c, const float d, const float e, const amdgpu.int8 f, const amdgpu.int4 g, const bool h, const int i, const int j) nofail keeps
public amdgpu.half4 image_sample_l_cube_v4f16_f32_v8i32_v4i32(const int a, const float b, const float c, const float d, const float e, const amdgpu.int8 f, const amdgpu.int4 g, const bool h, const int i, const int j) nofail keeps
public amdgpu.half4 image_sample_lz_1d_v4f16_f32_v8i32_v4i32(const int a, const float b, const amdgpu.int8 c, const amdgpu.int4 d, const bool e, const int f, const int g) nofail keeps
public amdgpu.half4 image_sample_lz_1darray_v4f16_f32_v8i32_v4i32(const int a, const float b, const float c, const amdgpu.int8 d, const amdgpu.int4 e, const bool f, const int g, const int h) nofail keeps
public amdgpu.half4 image_sample_lz_2d_v4f16_f32_v8i32_v4i32(const int a, const float b, const float c, const amdgpu.int8 d, const amdgpu.int4 e, const bool f, const int g, const int h) nofail keeps
public amdgpu.half4 image_sample_lz_2darray_v4f16_f32_v8i32_v4i32(const int a, const float b, const float c, const float d, const amdgpu.int8 e, const amdgpu.int4 f, const bool g, const int h, const int i) nofail keeps
public amdgpu.half4 image_sample_lz_3d_v4f16_f32_v8i32_v4i32(const int a, const float b, const float c, const float d, const amdgpu.int8 e, const amdgpu.int4 f, const bool g, const int h, const int i) nofail keeps
public amdgpu.half4 image_sample_lz_cube_v4f16_f32_v8i32_v4i32(const int a, const float b, const float c, const float d, const amdgpu.int8 e, const amdgpu.int4 f, const bool g, const int h, const int i) nofail keeps
public amdgpu.half4 swmmac_f16_16x16x32_f16_v4f16_v4f16_v8f16_i32(const amdgpu.half4 a, const amdgpu.half8 b, const amdgpu.half4 c, const int d) nofail keeps
public amdgpu.half4 wmma_f16_16x16x16_f16_v4f16_v4f16(const amdgpu.half4 a, const amdgpu.half4 b, const amdgpu.half4 c, const bool d) nofail keeps
public amdgpu.half8 cvt_scale_pk8_f16_bf8(const amdgpu.uint2 a, const uint b, const uint c) nofail keeps
public amdgpu.half8 cvt_scale_pk8_f16_fp4(const uint a, const uint b, const uint c) nofail keeps
public amdgpu.half8 cvt_scale_pk8_f16_fp8(const amdgpu.uint2 a, const uint b, const uint c) nofail keeps
public amdgpu.half8 ds_load_tr16_b128_v8f16(const pointer a) nofail keeps
public amdgpu.half8 global_load_tr_b128_v8f16(const pointer a) nofail keeps
public amdgpu.half8 swmmac_f16_16x16x128_bf8_bf8_v8f16_v8i32_v16i32_i32(const amdgpu.int8 a, const amdgpu.int16 b, const amdgpu.half8 c, const int d, const bool e, const bool f) nofail keeps
public amdgpu.half8 swmmac_f16_16x16x128_bf8_fp8_v8f16_v8i32_v16i32_i32(const amdgpu.int8 a, const amdgpu.int16 b, const amdgpu.half8 c, const int d, const bool e, const bool f) nofail keeps
public amdgpu.half8 swmmac_f16_16x16x128_fp8_bf8_v8f16_v8i32_v16i32_i32(const amdgpu.int8 a, const amdgpu.int16 b, const amdgpu.half8 c, const int d, const bool e, const bool f) nofail keeps
public amdgpu.half8 swmmac_f16_16x16x128_fp8_fp8_v8f16_v8i32_v16i32_i32(const amdgpu.int8 a, const amdgpu.int16 b, const amdgpu.half8 c, const int d, const bool e, const bool f) nofail keeps
public amdgpu.half8 swmmac_f16_16x16x32_f16_v8f16_v8f16_v16f16_i32(const amdgpu.half8 a, const amdgpu.half16 b, const amdgpu.half8 c, const int d) nofail keeps
public amdgpu.half8 swmmac_f16_16x16x64_f16_v8f16_v16f16_v32f16_i32(const bool a, const amdgpu.half16 b, const bool c, const amdgpu.half32 d, const amdgpu.half8 e, const int f, const bool g, const bool h) nofail keeps
public amdgpu.half8 wmma_f16_16x16x128_bf8_bf8_v8f16_v16i32(const amdgpu.int16 a, const amdgpu.int16 b, const int c, const amdgpu.half8 d, const bool e, const bool f) nofail keeps
public amdgpu.half8 wmma_f16_16x16x128_bf8_fp8_v8f16_v16i32(const amdgpu.int16 a, const amdgpu.int16 b, const int c, const amdgpu.half8 d, const bool e, const bool f) nofail keeps
public amdgpu.half8 wmma_f16_16x16x128_fp8_bf8_v8f16_v16i32(const amdgpu.int16 a, const amdgpu.int16 b, const int c, const amdgpu.half8 d, const bool e, const bool f) nofail keeps
public amdgpu.half8 wmma_f16_16x16x128_fp8_fp8_v8f16_v16i32(const amdgpu.int16 a, const amdgpu.int16 b, const int c, const amdgpu.half8 d, const bool e, const bool f) nofail keeps
public amdgpu.half8 wmma_f16_16x16x16_f16_tied_v8f16_v16f16(const amdgpu.half16 a, const amdgpu.half16 b, const amdgpu.half8 c, const bool d) nofail keeps
public amdgpu.half8 wmma_f16_16x16x16_f16_v8f16_v16f16(const amdgpu.half16 a, const amdgpu.half16 b, const amdgpu.half8 c, const bool d) nofail keeps
public amdgpu.half8 wmma_f16_16x16x16_f16_v8f16_v8f16(const amdgpu.half8 a, const amdgpu.half8 b, const amdgpu.half8 c, const bool d) nofail keeps
public amdgpu.half8 wmma_f16_16x16x32_f16_v8f16_v16f16(const bool a, const amdgpu.half16 b, const bool c, const amdgpu.half16 d, const int e, const amdgpu.half8 f, const bool g, const bool h) nofail keeps
public amdgpu.half8 wmma_f16_16x16x64_bf8_bf8_v8f16_v8i32(const amdgpu.int8 a, const amdgpu.int8 b, const int c, const amdgpu.half8 d, const bool e, const bool f) nofail keeps
public amdgpu.half8 wmma_f16_16x16x64_bf8_fp8_v8f16_v8i32(const amdgpu.int8 a, const amdgpu.int8 b, const int c, const amdgpu.half8 d, const bool e, const bool f) nofail keeps
public amdgpu.half8 wmma_f16_16x16x64_fp8_bf8_v8f16_v8i32(const amdgpu.int8 a, const amdgpu.int8 b, const int c, const amdgpu.half8 d, const bool e, const bool f) nofail keeps
public amdgpu.half8 wmma_f16_16x16x64_fp8_fp8_v8f16_v8i32(const amdgpu.int8 a, const amdgpu.int8 b, const int c, const amdgpu.half8 d, const bool e, const bool f) nofail keeps
public amdgpu.int16 mfma_i32_16x16x4i8(const int a, const int b, const amdgpu.int16 c, const int d, const int e, const int f) nofail keeps
public amdgpu.int16 mfma_i32_32x32x16_i8(const long a, const long b, const amdgpu.int16 c, const int d, const int e, const int f) nofail keeps
public amdgpu.int16 mfma_i32_32x32x32_i8(const amdgpu.int4 a, const amdgpu.int4 b, const amdgpu.int16 c, const int d, const int e, const int f) nofail keeps
public amdgpu.int16 mfma_i32_32x32x8i8(const int a, const int b, const amdgpu.int16 c, const int d, const int e, const int f) nofail keeps
public amdgpu.int16 smfmac_i32_32x32x32_i8(const amdgpu.int2 a, const amdgpu.int4 b, const amdgpu.int16 c, const int d, const int e, const int f) nofail keeps
public amdgpu.int16 smfmac_i32_32x32x64_i8(const amdgpu.int4 a, const amdgpu.int8 b, const amdgpu.int16 c, const int d, const int e, const int f) nofail keeps
public amdgpu.int2 cluster_load_b64_v2i32(const pointer a, const int b, const int c) nofail keeps
public amdgpu.int2 cvt_scalef32_pk8_bf8_bf16(const amdgpu.bfloat8 a, const float b) nofail keeps
public amdgpu.int2 cvt_scalef32_pk8_bf8_f16(const amdgpu.half8 a, const float b) nofail keeps
public amdgpu.int2 cvt_scalef32_pk8_bf8_f32(const amdgpu.float8 a, const float b) nofail keeps
public amdgpu.int2 cvt_scalef32_pk8_fp8_bf16(const amdgpu.bfloat8 a, const float b) nofail keeps
public amdgpu.int2 cvt_scalef32_pk8_fp8_f16(const amdgpu.half8 a, const float b) nofail keeps
public amdgpu.int2 cvt_scalef32_pk8_fp8_f32(const amdgpu.float8 a, const float b) nofail keeps
public amdgpu.int2 cvt_scalef32_sr_pk8_bf8_bf16(const amdgpu.bfloat8 a, const uint b, const float c) nofail keeps
public amdgpu.int2 cvt_scalef32_sr_pk8_bf8_f16(const amdgpu.half8 a, const uint b, const float c) nofail keeps
public amdgpu.int2 cvt_scalef32_sr_pk8_bf8_f32(const amdgpu.float8 a, const uint b, const float c) nofail keeps
public amdgpu.int2 cvt_scalef32_sr_pk8_fp8_bf16(const amdgpu.bfloat8 a, const uint b, const float c) nofail keeps
public amdgpu.int2 cvt_scalef32_sr_pk8_fp8_f16(const amdgpu.half8 a, const uint b, const float c) nofail keeps
public amdgpu.int2 cvt_scalef32_sr_pk8_fp8_f32(const amdgpu.float8 a, const uint b, const float c) nofail keeps
public amdgpu.int2 ds_load_tr4_b64_v2i32(const pointer a) nofail keeps
public amdgpu.int2 ds_load_tr8_b64_v2i32(const pointer a) nofail keeps
public amdgpu.int2 ds_read_tr4_b64_v2i32(const pointer a) nofail keeps
public amdgpu.int2 ds_read_tr8_b64_v2i32(const pointer a) nofail keeps
public amdgpu.int2 flat_load_monitor_b64_v2i32(const pointer a, const int b) nofail keeps
public amdgpu.int2 global_load_monitor_b64_v2i32(const pointer a, const int b) nofail keeps
public amdgpu.int2 global_load_tr4_b64_v2i32(const pointer a) nofail keeps
public amdgpu.int2 global_load_tr_b64_v2i32(const pointer a) nofail keeps
public amdgpu.int2 perm_pk16_b4_u4(const uint a, const uint b, const amdgpu.uint2 c) nofail keeps
public amdgpu.int2 raw_ptr_buffer_load_v2i32(const amdgpu.buffer_rsrc a, const int b, const int c, const int d) nofail keeps
public amdgpu.int3 cvt_scalef32_pk16_bf6_bf16(const amdgpu.bfloat16 a, const float b) nofail keeps
public amdgpu.int3 cvt_scalef32_pk16_bf6_f16(const amdgpu.half16 a, const float b) nofail keeps
public amdgpu.int3 cvt_scalef32_pk16_bf6_f32(const amdgpu.float16 a, const float b) nofail keeps
public amdgpu.int3 cvt_scalef32_pk16_fp6_bf16(const amdgpu.bfloat16 a, const float b) nofail keeps
public amdgpu.int3 cvt_scalef32_pk16_fp6_f16(const amdgpu.half16 a, const float b) nofail keeps
public amdgpu.int3 cvt_scalef32_pk16_fp6_f32(const amdgpu.float16 a, const float b) nofail keeps
public amdgpu.int3 cvt_scalef32_sr_pk16_bf6_bf16(const amdgpu.bfloat16 a, const uint b, const float c) nofail keeps
public amdgpu.int3 cvt_scalef32_sr_pk16_bf6_f16(const amdgpu.half16 a, const uint b, const float c) nofail keeps
public amdgpu.int3 cvt_scalef32_sr_pk16_bf6_f32(const amdgpu.float16 a, const uint b, const float c) nofail keeps
public amdgpu.int3 cvt_scalef32_sr_pk16_fp6_bf16(const amdgpu.bfloat16 a, const uint b, const float c) nofail keeps
public amdgpu.int3 cvt_scalef32_sr_pk16_fp6_f16(const amdgpu.half16 a, const uint b, const float c) nofail keeps
public amdgpu.int3 cvt_scalef32_sr_pk16_fp6_f32(const amdgpu.float16 a, const uint b, const float c) nofail keeps
public amdgpu.int3 ds_load_tr6_b96_v3i32(const pointer a) nofail keeps
public amdgpu.int3 ds_read_tr6_b96_v3i32(const pointer a) nofail keeps
public amdgpu.int3 global_load_tr6_b96_v3i32(const pointer a) nofail keeps
public amdgpu.int3 perm_pk16_b6_u4(const uint a, const ulong b, const amdgpu.uint2 c) nofail keeps
public amdgpu.int3 raw_ptr_buffer_load_v3i32(const amdgpu.buffer_rsrc a, const int b, const int c, const int d) nofail keeps
public amdgpu.int32 mfma_i32_32x32x4i8(const int a, const int b, const amdgpu.int32 c, const int d, const int e, const int f) nofail keeps
public amdgpu.int4 cluster_load_b128_v4i32(const pointer a, const int b, const int c) nofail keeps
public amdgpu.int4 flat_load_monitor_b128_v4i32(const pointer a, const int b) nofail keeps
public amdgpu.int4 global_load_monitor_b128_v4i32(const pointer a, const int b) nofail keeps
public amdgpu.int4 image_bvh_intersect_ray_i32_v3f16(const uint a, const float b, const amdgpu.float3 c, const amdgpu.half_v3f16 d, const amdgpu.half_v3f16 e, const amdgpu.uint4 f) nofail keeps
public amdgpu.int4 image_bvh_intersect_ray_i32_v3f32(const uint a, const float b, const amdgpu.float3 c, const amdgpu.float3 d, const amdgpu.float3 e, const amdgpu.uint4 f) nofail keeps
public amdgpu.int4 image_bvh_intersect_ray_i64_v3f16(const ulong a, const float b, const amdgpu.float3 c, const amdgpu.half_v3f16 d, const amdgpu.half_v3f16 e, const amdgpu.uint4 f) nofail keeps
public amdgpu.int4 image_bvh_intersect_ray_i64_v3f32(const ulong a, const float b, const amdgpu.float3 c, const amdgpu.float3 d, const amdgpu.float3 e, const amdgpu.uint4 f) nofail keeps
public amdgpu.int4 mfma_i32_16x16x16i8(const int a, const int b, const amdgpu.int4 c, const int d, const int e, const int f) nofail keeps
public amdgpu.int4 mfma_i32_16x16x32_i8(const long a, const long b, const amdgpu.int4 c, const int d, const int e, const int f) nofail keeps
public amdgpu.int4 mfma_i32_16x16x64_i8(const amdgpu.int4 a, const amdgpu.int4 b, const amdgpu.int4 c, const int d, const int e, const int f) nofail keeps
public amdgpu.int4 mfma_i32_4x4x4i8(const int a, const int b, const amdgpu.int4 c, const int d, const int e, const int f) nofail keeps
public amdgpu.int4 mqsad_u32_u8(const ulong a, const uint b, const amdgpu.uint4 c) nofail keeps
public amdgpu.int4 perm_pk16_b8_u4(const ulong a, const ulong b, const amdgpu.uint2 c) nofail keeps
public amdgpu.int4 raw_ptr_buffer_load_v4i32(const amdgpu.buffer_rsrc a, const int b, const int c, const int d) nofail keeps
public amdgpu.int4 smfmac_i32_16x16x128_i8(const amdgpu.int4 a, const amdgpu.int8 b, const amdgpu.int4 c, const int d, const int e, const int f) nofail keeps
public amdgpu.int4 smfmac_i32_16x16x64_i8(const amdgpu.int2 a, const amdgpu.int4 b, const amdgpu.int4 c, const int d, const int e, const int f) nofail keeps
public amdgpu.int4 swmmac_i32_16x16x32_iu4_v4i32_i32_i32_i32(const bool a, const int b, const bool c, const int d, const amdgpu.int4 e, const int f, const bool g) nofail keeps
public amdgpu.int4 swmmac_i32_16x16x32_iu8_v4i32_i32_v2i32_i32(const bool a, const int b, const bool c, const amdgpu.int2 d, const amdgpu.int4 e, const int f, const bool g) nofail keeps
public amdgpu.int4 swmmac_i32_16x16x64_iu4_v4i32_i32_v2i32_i32(const bool a, const int b, const bool c, const amdgpu.int2 d, const amdgpu.int4 e, const int f, const bool g) nofail keeps
public amdgpu.int4 wmma_i32_16x16x16_iu4_v4i32_i32(const bool a, const int b, const bool c, const int d, const amdgpu.int4 e, const bool f) nofail keeps
public amdgpu.int4 wmma_i32_16x16x16_iu4_v4i32_v2i32(const bool a, const amdgpu.int2 b, const bool c, const amdgpu.int2 d, const amdgpu.int4 e, const bool f) nofail keeps
public amdgpu.int4 wmma_i32_16x16x16_iu8_v4i32_i32(const bool a, const int b, const bool c, const int d, const amdgpu.int4 e, const bool f) nofail keeps
public amdgpu.int4 wmma_i32_16x16x16_iu8_v4i32_v4i32(const bool a, const amdgpu.int4 b, const bool c, const amdgpu.int4 d, const amdgpu.int4 e, const bool f) nofail keeps
public amdgpu.int4 wmma_i32_16x16x32_iu4_v4i32_i32(const bool a, const int b, const bool c, const int d, const amdgpu.int4 e, const bool f) nofail keeps
public amdgpu.int8 swmmac_i32_16x16x32_iu4_v8i32_i32_v2i32_i32(const bool a, const int b, const bool c, const amdgpu.int2 d, const amdgpu.int8 e, const int f, const bool g) nofail keeps
public amdgpu.int8 swmmac_i32_16x16x32_iu8_v8i32_v2i32_v4i32_i32(const bool a, const amdgpu.int2 b, const bool c, const amdgpu.int4 d, const amdgpu.int8 e, const int f, const bool g) nofail keeps
public amdgpu.int8 swmmac_i32_16x16x64_iu4_v8i32_v2i32_v4i32_i32(const bool a, const amdgpu.int2 b, const bool c, const amdgpu.int4 d, const amdgpu.int8 e, const int f, const bool g) nofail keeps
public amdgpu.int8 wmma_i32_16x16x16_iu4_v8i32_i32(const bool a, const int b, const bool c, const int d, const amdgpu.int8 e, const bool f) nofail keeps
public amdgpu.int8 wmma_i32_16x16x16_iu4_v8i32_v2i32(const bool a, const amdgpu.int2 b, const bool c, const amdgpu.int2 d, const amdgpu.int8 e, const bool f) nofail keeps
public amdgpu.int8 wmma_i32_16x16x16_iu8_v8i32_v2i32(const bool a, const amdgpu.int2 b, const bool c, const amdgpu.int2 d, const amdgpu.int8 e, const bool f) nofail keeps
public amdgpu.int8 wmma_i32_16x16x16_iu8_v8i32_v4i32(const bool a, const amdgpu.int4 b, const bool c, const amdgpu.int4 d, const amdgpu.int8 e, const bool f) nofail keeps
public amdgpu.int8 wmma_i32_16x16x32_iu4_v8i32_v2i32(const bool a, const amdgpu.int2 b, const bool c, const amdgpu.int2 d, const amdgpu.int8 e, const bool f) nofail keeps
public amdgpu.short16 wmma_bf16_16x16x16_bf16_tied_v16i16_v16i16(const amdgpu.short16 a, const amdgpu.short16 b, const amdgpu.short16 c, const bool d) nofail keeps
public amdgpu.short16 wmma_bf16_16x16x16_bf16_v16i16_v16i16(const amdgpu.short16 a, const amdgpu.short16 b, const amdgpu.short16 c, const bool d) nofail keeps
public amdgpu.short2 cvt_pk_i16(const int a, const int b) nofail keeps
public amdgpu.short2 cvt_pk_u16(const uint a, const uint b) nofail keeps
public amdgpu.short2 cvt_pknorm_i16(const float a, const float b) nofail keeps
public amdgpu.short2 cvt_pknorm_u16(const float a, const float b) nofail keeps
public amdgpu.short2 cvt_scalef32_pk_bf8_bf16(const amdgpu.short2 a, const amdgpu.bfloat2 b, const float c, const bool d) nofail keeps
public amdgpu.short2 cvt_scalef32_pk_bf8_f16(const amdgpu.short2 a, const amdgpu.half2 b, const float c, const bool d) nofail keeps
public amdgpu.short2 cvt_scalef32_pk_bf8_f32(const amdgpu.short2 a, const float b, const float c, const float d, const bool e) nofail keeps
public amdgpu.short2 cvt_scalef32_pk_fp8_bf16(const amdgpu.short2 a, const amdgpu.bfloat2 b, const float c, const bool d) nofail keeps
public amdgpu.short2 cvt_scalef32_pk_fp8_f16(const amdgpu.short2 a, const amdgpu.half2 b, const float c, const bool d) nofail keeps
public amdgpu.short2 cvt_scalef32_pk_fp8_f32(const amdgpu.short2 a, const float b, const float c, const float d, const bool e) nofail keeps
public amdgpu.short2 pk_add_max_i16(const amdgpu.short2 a, const amdgpu.short2 b, const amdgpu.short2 c, const bool d) nofail keeps
public amdgpu.short2 pk_add_max_u16(const amdgpu.ushort2 a, const amdgpu.ushort2 b, const amdgpu.ushort2 c, const bool d) nofail keeps
public amdgpu.short2 pk_add_min_i16(const amdgpu.short2 a, const amdgpu.short2 b, const amdgpu.short2 c, const bool d) nofail keeps
public amdgpu.short2 pk_add_min_u16(const amdgpu.ushort2 a, const amdgpu.ushort2 b, const amdgpu.ushort2 c, const bool d) nofail keeps
public amdgpu.short4 ds_read_tr16_b64_v4i16(const pointer a) nofail keeps
public amdgpu.short4 global_load_tr_b128_v4i16(const pointer a) nofail keeps
public amdgpu.short4 swmmac_bf16_16x16x32_bf16_v4i16_v4i16_v8i16_i32(const amdgpu.short4 a, const amdgpu.short8 b, const amdgpu.short4 c, const int d) nofail keeps
public amdgpu.short4 wmma_bf16_16x16x16_bf16_v4i16_v4i16(const amdgpu.short4 a, const amdgpu.short4 b, const amdgpu.short4 c, const bool d) nofail keeps
public amdgpu.short8 ds_load_tr16_b128_v8i16(const pointer a) nofail keeps
public amdgpu.short8 global_load_tr_b128_v8i16(const pointer a) nofail keeps
public amdgpu.short8 swmmac_bf16_16x16x32_bf16_v8i16_v8i16_v16i16_i32(const amdgpu.short8 a, const amdgpu.short16 b, const amdgpu.short8 c, const int d) nofail keeps
public amdgpu.short8 wmma_bf16_16x16x16_bf16_tied_v8i16_v16i16(const amdgpu.short16 a, const amdgpu.short16 b, const amdgpu.short8 c, const bool d) nofail keeps
public amdgpu.short8 wmma_bf16_16x16x16_bf16_v8i16_v16i16(const amdgpu.short16 a, const amdgpu.short16 b, const amdgpu.short8 c, const bool d) nofail keeps
public amdgpu.short8 wmma_bf16_16x16x16_bf16_v8i16_v8i16(const amdgpu.short8 a, const amdgpu.short8 b, const amdgpu.short8 c, const bool d) nofail keeps
public amdgpu.uint10, amdgpu.float3, amdgpu.float3 image_bvh8_intersect_ray(const ulong a, const float b, const byte c, const amdgpu.float3 d, const amdgpu.float3 e, const uint f, const amdgpu.uint4 g) nofail keeps
public amdgpu.uint10, amdgpu.float3, amdgpu.float3 image_bvh_dual_intersect_ray(const ulong a, const float b, const byte c, const amdgpu.float3 d, const amdgpu.float3 e, const amdgpu.uint2 f, const amdgpu.uint4 g) nofail keeps
public amdgpu.uint6 cvt_scalef32_2xpk16_bf6_f32(const amdgpu.float16 a, const amdgpu.float16 b, const float c) nofail keeps
public amdgpu.uint6 cvt_scalef32_2xpk16_fp6_f32(const amdgpu.float16 a, const amdgpu.float16 b, const float c) nofail keeps
public amdgpu.uint6 cvt_scalef32_pk32_bf6_bf16(const amdgpu.bfloat32 a, const float b) nofail keeps
public amdgpu.uint6 cvt_scalef32_pk32_bf6_f16(const amdgpu.half32 a, const float b) nofail keeps
public amdgpu.uint6 cvt_scalef32_pk32_fp6_bf16(const amdgpu.bfloat32 a, const float b) nofail keeps
public amdgpu.uint6 cvt_scalef32_pk32_fp6_f16(const amdgpu.half32 a, const float b) nofail keeps
public amdgpu.uint6 cvt_scalef32_sr_pk32_bf6_bf16(const amdgpu.bfloat32 a, const uint b, const float c) nofail keeps
public amdgpu.uint6 cvt_scalef32_sr_pk32_bf6_f16(const amdgpu.half32 a, const uint b, const float c) nofail keeps
public amdgpu.uint6 cvt_scalef32_sr_pk32_bf6_f32(const amdgpu.float32 a, const uint b, const float c) nofail keeps
public amdgpu.uint6 cvt_scalef32_sr_pk32_fp6_bf16(const amdgpu.bfloat32 a, const uint b, const float c) nofail keeps
public amdgpu.uint6 cvt_scalef32_sr_pk32_fp6_f16(const amdgpu.half32 a, const uint b, const float c) nofail keeps
public amdgpu.uint6 cvt_scalef32_sr_pk32_fp6_f32(const amdgpu.float32 a, const uint b, const float c) nofail keeps
public bool class_f16(const amdgpu.float16_t a, const int b) nofail keeps
public bool class_f32(const float a, const int b) nofail keeps
public bool class_f64(const double a, const int b) nofail keeps
public bool inverse_ballot_i32(const uint a) nofail keeps
public bool inverse_ballot_i64(const ulong a) nofail keeps
public bool is_private(const pointer a) nofail keeps
public bool is_shared(const pointer a) nofail keeps
public bool s_barrier_signal_isfirst(const int a) nofail keeps
public byte raw_ptr_buffer_load_i8(const amdgpu.buffer_rsrc a, const int b, const int c, const int d) nofail keeps
public double div_fixup_f64(const double a, const double b, const double c) nofail keeps
public double div_fmas_f64(const double a, const double b, const double c, const bool d) nofail keeps
public double fract_f64(const double a) nofail keeps
public double frexp_mant_f64(const double a) nofail keeps
public double ldexp_f64_i32(const double a, const int b) nofail keeps
public double mfma_f64_4x4x4f64(const double a, const double b, const double c, const int d, const int e, const int f) nofail keeps
public double r600_recipsqrt_ieee_f64(const double a) nofail keeps
public double raw_ptr_buffer_atomic_fmax_f64(const double a, const amdgpu.buffer_rsrc b, const int c, const int d, const int e) nofail keeps
public double raw_ptr_buffer_atomic_fmin_f64(const double a, const amdgpu.buffer_rsrc b, const int c, const int d, const int e) nofail keeps
public double rcp_f64(const double a) nofail keeps
public double rsq_clamp_f64(const double a) nofail keeps
public double rsq_f64(const double a) nofail keeps
public double sqrt_f64(const double a) nofail keeps
public double trig_preop_f64(const double a, const int b) nofail keeps
public double, bool div_scale_f64(const double a, const double b, const bool c) nofail keeps
public float cos_f32(const float a) nofail keeps
public float cubeid(const float a, const float b, const float c) nofail keeps
public float cubema(const float a, const float b, const float c) nofail keeps
public float cubesc(const float a, const float b, const float c) nofail keeps
public float cubetc(const float a, const float b, const float c) nofail keeps
public float cvt_f32_bf8(const int a, const int b) nofail keeps
public float cvt_f32_fp8(const int a, const int b) nofail keeps
public float cvt_f32_fp8_e5m3(const int a, const int b) nofail keeps
public float cvt_off_f32_i4(const int a) nofail keeps
public float cvt_scalef32_f32_bf8(const int a, const float b, const int c) nofail keeps
public float cvt_scalef32_f32_fp8(const int a, const float b, const int c) nofail keeps
public float div_fixup_f32(const float a, const float b, const float c) nofail keeps
public float div_fmas_f32(const float a, const float b, const float c, const bool d) nofail keeps
public float dot4_f32_bf8_bf8(const uint a, const uint b, const float c) nofail keeps
public float dot4_f32_bf8_fp8(const uint a, const uint b, const float c) nofail keeps
public float dot4_f32_fp8_bf8(const uint a, const uint b, const float c) nofail keeps
public float dot4_f32_fp8_fp8(const uint a, const uint b, const float c) nofail keeps
public float exp2_f32(const float a) nofail keeps
public float fdot2(const amdgpu.half2 a, const amdgpu.half2 b, const float c, const bool d) nofail keeps
public float fdot2_f32_bf16(const amdgpu.bfloat2 a, const amdgpu.bfloat2 b, const float c, const bool d) nofail keeps
public float fdot2c_f32_bf16(const amdgpu.bfloat2 a, const amdgpu.bfloat2 b, const float c, const bool d) nofail keeps
public float fmed3_f32(const float a, const float b, const float c) nofail keeps
public float fract_f32(const float a) nofail keeps
public float frexp_mant_f32(const float a) nofail keeps
public float image_load_2d_f32_i32_v8i32(const int a, const int b, const int c, const amdgpu.int8 d, const int e, const int f) nofail keeps
public float image_load_2darray_f32_i32_v8i32(const int a, const int b, const int c, const int d, const amdgpu.int8 e, const int f, const int g) nofail keeps
public float image_load_mip_2d_f32_i32_v8i32(const int a, const int b, const int c, const int d, const amdgpu.int8 e, const int f, const int g) nofail keeps
public float image_load_mip_2darray_f32_i32_v8i32(const int a, const int b, const int c, const int d, const int e, const amdgpu.int8 f, const int g, const int h) nofail keeps
public float image_sample_2d_f32_f32_v8i32_v4i32(const int a, const float b, const float c, const amdgpu.int8 d, const amdgpu.int4 e, const bool f, const int g, const int h) nofail keeps
public float image_sample_2darray_f32_f32_v8i32_v4i32(const int a, const float b, const float c, const float d, const amdgpu.int8 e, const amdgpu.int4 f, const bool g, const int h, const int i) nofail keeps
public float image_sample_d_2d_f32_f32_f32_v8i32_v4i32(const int a, const float b, const float c, const float d, const float e, const float f, const float g, const amdgpu.int8 h, const amdgpu.int4 i, const bool j, const int k, const int l) nofail keeps
public float image_sample_d_2darray_f32_f32_f32_v8i32_v4i32(const int a, const float b, const float c, const float d, const float e, const float f, const float g, const float h, const amdgpu.int8 i, const amdgpu.int4 j, const bool k, const int l, const int m) nofail keeps
public float image_sample_l_2d_f32_f32_v8i32_v4i32(const int a, const float b, const float c, const float d, const amdgpu.int8 e, const amdgpu.int4 f, const bool g, const int h, const int i) nofail keeps
public float image_sample_l_2darray_f32_f32_v8i32_v4i32(const int a, const float b, const float c, const float d, const float e, const amdgpu.int8 f, const amdgpu.int4 g, const bool h, const int i, const int j) nofail keeps
public float image_sample_lz_2d_f32_f32_v8i32_v4i32(const int a, const float b, const float c, const amdgpu.int8 d, const amdgpu.int4 e, const bool f, const int g, const int h) nofail keeps
public float image_sample_lz_2darray_f32_f32_v8i32_v4i32(const int a, const float b, const float c, const float d, const amdgpu.int8 e, const amdgpu.int4 f, const bool g, const int h, const int i) nofail keeps
public float interp_mov(const uint a, const uint b, const uint c, const uint d) nofail keeps
public float interp_p1(const float a, const uint b, const uint c, const uint d) nofail keeps
public float interp_p1_f16(const float a, const uint b, const uint c, const bool d, const uint e) nofail keeps
public float interp_p2(const float a, const float b, const uint c, const uint d, const uint e) nofail keeps
public float ldexp_f32_i32(const float a, const int b) nofail keeps
public float log_clamp_f32(const float a) nofail keeps
public float log_f32(const float a) nofail keeps
public float r600_recipsqrt_ieee_f32(const float a) nofail keeps
public float raw_ptr_buffer_atomic_fadd_f32(const float a, const amdgpu.buffer_rsrc b, const int c, const int d, const int e) nofail keeps
public float raw_ptr_buffer_atomic_fmax_f32(const float a, const amdgpu.buffer_rsrc b, const int c, const int d, const int e) nofail keeps
public float raw_ptr_buffer_atomic_fmin_f32(const float a, const amdgpu.buffer_rsrc b, const int c, const int d, const int e) nofail keeps
public float rcp_f32(const float a) nofail keeps
public float rsq_clamp_f32(const float a) nofail keeps
public float rsq_f32(const float a) nofail keeps
public float sin_f32(const float a) nofail keeps
public float sqrt_f32(const float a) nofail keeps
public float tanh_f32(const float a) nofail keeps
public float trig_preop_f32(const float a, const int b) nofail keeps
public float wave_reduce_fadd_f32(const float a, const int b) nofail keeps
public float wave_reduce_fmax_f32(const float a, const int b) nofail keeps
public float wave_reduce_fmin_f32(const float a, const int b) nofail keeps
public float wave_reduce_fsub_f32(const float a, const int b) nofail keeps
public float, bool div_scale_f32(const float a, const float b, const bool c) nofail keeps
public int add_max_i32(const int a, const int b, const int c, const bool d) nofail keeps
public int add_max_u32(const uint a, const uint b, const uint c, const bool d) nofail keeps
public int add_min_i32(const int a, const int b, const int c, const bool d) nofail keeps
public int add_min_u32(const uint a, const uint b, const uint c, const bool d) nofail keeps
public int alignbyte(const uint a, const uint b, const uint c) nofail keeps
public int ballot_i32(const bool a) nofail keeps
public int bitop3_i32(const int a, const int b, const int c, const uint d) nofail keeps
public int cluster_id_x() nofail keeps
public int cluster_id_y() nofail keeps
public int cluster_id_z() nofail keeps
public int cluster_load_b32_i32(const pointer a, const int b, const int c) nofail keeps
public int cluster_workgroup_flat_id() nofail keeps
public int cluster_workgroup_id_x() nofail keeps
public int cluster_workgroup_id_y() nofail keeps
public int cluster_workgroup_id_z() nofail keeps
public int cluster_workgroup_max_flat_id() nofail keeps
public int cluster_workgroup_max_id_x() nofail keeps
public int cluster_workgroup_max_id_y() nofail keeps
public int cluster_workgroup_max_id_z() nofail keeps
public int cvt_pk_bf8_f32(const float a, const float b, const int c, const bool d) nofail keeps
public int cvt_pk_fp8_f32(const float a, const float b, const int c, const bool d) nofail keeps
public int cvt_pk_fp8_f32_e5m3(const float a, const float b, const int c, const bool d) nofail keeps
public int cvt_pk_u8_f32(const float a, const uint b, const uint c) nofail keeps
public int cvt_scalef32_pk8_fp4_bf16(const amdgpu.bfloat8 a, const float b) nofail keeps
public int cvt_scalef32_pk8_fp4_f16(const amdgpu.half8 a, const float b) nofail keeps
public int cvt_scalef32_pk8_fp4_f32(const amdgpu.float8 a, const float b) nofail keeps
public int cvt_scalef32_pk_fp4_bf16(const uint a, const amdgpu.bfloat2 b, const float c, const int d) nofail keeps
public int cvt_scalef32_pk_fp4_f16(const uint a, const amdgpu.half2 b, const float c, const int d) nofail keeps
public int cvt_scalef32_pk_fp4_f32(const uint a, const float b, const float c, const float d, const int e) nofail keeps
public int cvt_scalef32_sr_bf8_bf16(const int a, const amdgpu.bfloat16_t b, const uint c, const float d, const int e) nofail keeps
public int cvt_scalef32_sr_bf8_f16(const int a, const amdgpu.float16_t b, const uint c, const float d, const int e) nofail keeps
public int cvt_scalef32_sr_bf8_f32(const int a, const float b, const uint c, const float d, const int e) nofail keeps
public int cvt_scalef32_sr_fp8_bf16(const int a, const amdgpu.bfloat16_t b, const uint c, const float d, const int e) nofail keeps
public int cvt_scalef32_sr_fp8_f16(const int a, const amdgpu.float16_t b, const uint c, const float d, const int e) nofail keeps
public int cvt_scalef32_sr_fp8_f32(const int a, const float b, const uint c, const float d, const int e) nofail keeps
public int cvt_scalef32_sr_pk8_fp4_bf16(const amdgpu.bfloat8 a, const uint b, const float c) nofail keeps
public int cvt_scalef32_sr_pk8_fp4_f16(const amdgpu.half8 a, const uint b, const float c) nofail keeps
public int cvt_scalef32_sr_pk8_fp4_f32(const amdgpu.float8 a, const uint b, const float c) nofail keeps
public int cvt_scalef32_sr_pk_fp4_bf16(const uint a, const amdgpu.bfloat2 b, const uint c, const float d, const int e) nofail keeps
public int cvt_scalef32_sr_pk_fp4_f16(const uint a, const amdgpu.half2 b, const uint c, const float d, const int e) nofail keeps
public int cvt_scalef32_sr_pk_fp4_f32(const uint a, const amdgpu.float2 b, const uint c, const float d, const int e) nofail keeps
public int cvt_sr_bf8_f16(const amdgpu.float16_t a, const int b, const uint c, const int d) nofail keeps
public int cvt_sr_bf8_f32(const float a, const int b, const int c, const int d) nofail keeps
public int cvt_sr_fp8_f16(const amdgpu.float16_t a, const int b, const uint c, const int d) nofail keeps
public int cvt_sr_fp8_f32(const float a, const int b, const int c, const int d) nofail keeps
public int cvt_sr_fp8_f32_e5m3(const float a, const int b, const int c, const int d) nofail keeps
public int ds_append_p3(const pointer a, const bool b) nofail keeps
public int ds_bpermute(const int a, const int b) nofail keeps
public int ds_bpermute_fi_b32(const int a, const int b) nofail keeps
public int ds_consume_p3(const pointer a, const bool b) nofail keeps
public int ds_permute(const int a, const int b) nofail keeps
public int ds_swizzle(const int a, const int b) nofail keeps
public int flat_load_monitor_b32_i32(const pointer a, const int b) nofail keeps
public int frexp_exp_i32_f32(const float a) nofail keeps
public int frexp_exp_i32_f64(const double a) nofail keeps
public int fshr_i32(const uint a, const uint b, const uint c) nofail keeps
public int global_load_monitor_b32_i32(const pointer a, const int b) nofail keeps
public int global_load_tr_b64_i32(const pointer a) nofail keeps
public int groupstaticsize() nofail keeps
public int lerp(const uint a, const uint b, const uint c) nofail keeps
public int mbcnt_hi(const uint a, const uint b) nofail keeps
public int mbcnt_lo(const uint a, const uint b) nofail keeps
public int mov_dpp8_i32(const uint a, const uint b) nofail keeps
public int msad_u8(const uint a, const uint b, const uint c) nofail keeps
public int perm(const uint a, const uint b, const uint c) nofail keeps
public int permlane16_i32(const uint a, const uint b, const uint c, const uint d, const bool e, const bool f) nofail keeps
public int permlane16_var(const uint a, const uint b, const uint c, const bool d, const bool e) nofail keeps
public int permlane64_i32(const uint a) nofail keeps
public int permlane_bcast(const int a, const int b, const int c) nofail keeps
public int permlane_down(const int a, const int b, const int c) nofail keeps
public int permlane_idx_gen(const int a, const int b) nofail keeps
public int permlane_up(const int a, const int b, const int c) nofail keeps
public int permlane_xor(const int a, const int b, const int c) nofail keeps
public int permlanex16_i32(const uint a, const uint b, const uint c, const uint d, const bool e, const bool f) nofail keeps
public int permlanex16_var(const uint a, const uint b, const uint c, const bool d, const bool e) nofail keeps
public int prng_b32(const uint a) nofail keeps
public int raw_ptr_buffer_atomic_add_i32(const int a, const amdgpu.buffer_rsrc b, const int c, const int d, const int e) nofail keeps
public int raw_ptr_buffer_load_i32(const amdgpu.buffer_rsrc a, const int b, const int c, const int d) nofail keeps
public int readfirstlane_i32(const int a) nofail keeps
public int readlane_i32(const int a, const int b) nofail keeps
public int s_get_barrier_state(const int a) nofail keeps
public int s_get_named_barrier_state(const pointer a) nofail keeps
public int s_getreg(const int a) nofail keeps
public int s_sendmsg_rtn_i32(const uint a) nofail keeps
public int sad_hi_u8(const uint a, const uint b, const uint c) nofail keeps
public int sad_u16(const uint a, const uint b, const uint c) nofail keeps
public int sad_u8(const uint a, const uint b, const uint c) nofail keeps
public int sbfe_i32(const uint a, const uint b, const uint c) nofail keeps
public int sdot2(const amdgpu.short2 a, const amdgpu.short2 b, const int c, const bool d) nofail keeps
public int sdot4(const int a, const int b, const int c, const bool d) nofail keeps
public int sdot8(const int a, const int b, const int c, const bool d) nofail keeps
public int sudot4(const bool a, const int b, const bool c, const int d, const int e, const bool f) nofail keeps
public int sudot8(const bool a, const int b, const bool c, const int d, const int e, const bool f) nofail keeps
public int ubfe_i32(const uint a, const uint b, const uint c) nofail keeps
public int udot2(const amdgpu.ushort2 a, const amdgpu.ushort2 b, const uint c, const bool d) nofail keeps
public int udot4(const uint a, const uint b, const uint c, const bool d) nofail keeps
public int udot8(const uint a, const uint b, const uint c, const bool d) nofail keeps
public int update_dpp_i32(const int a, const int b, const int c, const int d, const int e, const bool f) nofail keeps
public int wave_reduce_add_i32(const uint a, const int b) nofail keeps
public int wave_reduce_and_i32(const int a, const int b) nofail keeps
public int wave_reduce_max_i32(const int a, const int b) nofail keeps
public int wave_reduce_min_i32(const int a, const int b) nofail keeps
public int wave_reduce_or_i32(const int a, const int b) nofail keeps
public int wave_reduce_sub_i32(const uint a, const int b) nofail keeps
public int wave_reduce_umax_i32(const uint a, const int b) nofail keeps
public int wave_reduce_umin_i32(const uint a, const int b) nofail keeps
public int wave_reduce_xor_i32(const int a, const int b) nofail keeps
public int wavefrontsize() nofail keeps
public int workgroup_id_x() nofail keeps
public int workgroup_id_y() nofail keeps
public int workgroup_id_z() nofail keeps
public int workitem_id_x() nofail keeps
public int workitem_id_y() nofail keeps
public int workitem_id_z() nofail keeps
public int, int ds_bvh_stack_push4_pop1_rtn(const uint a, const uint b, const amdgpu.uint4 c, const int d) nofail keeps
public int, int ds_bvh_stack_push8_pop1_rtn(const uint a, const uint b, const amdgpu.uint8 c, const int d) nofail keeps
public int, int ds_bvh_stack_rtn(const uint a, const uint b, const amdgpu.uint4 c, const int d) nofail keeps
public int, int permlane16_swap(const uint a, const uint b, const bool c, const bool d) nofail keeps
public int, int permlane32_swap(const uint a, const uint b, const bool c, const bool d) nofail keeps
public long ballot_i64(const bool a) nofail keeps
public long ds_atomic_barrier_arrive_rtn_b64(const pointer a, const long b) nofail keeps
public long fcmp_i64_f32(const float a, const float b, const int c) nofail keeps
public long fcmp_i64_f64(const double a, const double b, const int c) nofail keeps
public long get_fpenv_i64() nofail keeps
public long icmp_i64_i32(const int a, const int b, const int c) nofail keeps
public long icmp_i64_i32(const uint a, const uint b, const int c) nofail keeps
public long icmp_i64_i64(const long a, const long b, const int c) nofail keeps
public long icmp_i64_i64(const ulong a, const ulong b, const int c) nofail keeps
public long mqsad_pk_u16_u8(const ulong a, const uint b, const ulong c) nofail keeps
public long qsad_pk_u16_u8(const ulong a, const uint b, const ulong c) nofail keeps
public long s_getpc() nofail keeps
public long s_memrealtime() nofail keeps
public long s_memtime() nofail keeps
public long s_sendmsg_rtn_i64(const uint a) nofail keeps
public long wave_reduce_add_i64(const ulong a, const int b) nofail keeps
public long wave_reduce_and_i64(const long a, const int b) nofail keeps
public long wave_reduce_max_i64(const long a, const int b) nofail keeps
public long wave_reduce_min_i64(const long a, const int b) nofail keeps
public long wave_reduce_or_i64(const long a, const int b) nofail keeps
public long wave_reduce_sub_i64(const ulong a, const int b) nofail keeps
public long wave_reduce_umax_i64(const ulong a, const int b) nofail keeps
public long wave_reduce_umin_i64(const ulong a, const int b) nofail keeps
public long wave_reduce_xor_i64(const long a, const int b) nofail keeps
public long, int ds_bvh_stack_push8_pop2_rtn(const uint a, const uint b, const amdgpu.uint8 c, const int d) nofail keeps
public pointer dispatch_ptr() nofail keeps
public pointer implicitarg_ptr() nofail keeps
public pointer kernarg_segment_ptr() nofail keeps
public pointer queue_ptr() nofail keeps
public short ashr_pk_i8_i32(const uint a, const uint b, const uint c) nofail keeps
public short ashr_pk_u8_i32(const uint a, const uint b, const uint c) nofail keeps
public short bitop3_i16(const short a, const short b, const short c, const uint d) nofail keeps
public short cvt_pk_bf8_f16(const amdgpu.half2 a) nofail keeps
public short cvt_pk_fp8_f16(const amdgpu.half2 a) nofail keeps
public short frexp_exp_i16_f16(const amdgpu.float16_t a) nofail keeps
public short raw_ptr_buffer_load_i16(const amdgpu.buffer_rsrc a, const int b, const int c, const int d) nofail keeps
public short sat_pk4_i4_i8(const uint a) nofail keeps
public short sat_pk4_u4_u8(const uint a) nofail keeps
public void buffer_wbinvl1() nofail keeps
public void buffer_wbinvl1_vol() nofail keeps
public void cluster_load_async_to_lds_b128(const pointer a, const pointer b, const int c, const int d, const int e) nofail keeps
public void cluster_load_async_to_lds_b32(const pointer a, const pointer b, const int c, const int d, const int e) nofail keeps
public void cluster_load_async_to_lds_b64(const pointer a, const pointer b, const int c, const int d, const int e) nofail keeps
public void cluster_load_async_to_lds_b8(const pointer a, const pointer b, const int c, const int d, const int e) nofail keeps
public void ds_atomic_async_barrier_arrive_b64(const pointer a) nofail keeps
public void ds_gws_barrier(const uint a, const uint b) nofail keeps
public void ds_gws_init(const uint a, const uint b) nofail keeps
public void ds_gws_sema_br(const uint a, const uint b) nofail keeps
public void ds_gws_sema_p(const uint a) nofail keeps
public void ds_gws_sema_release_all(const uint a) nofail keeps
public void ds_gws_sema_v(const uint a) nofail keeps
public void endpgm() nofail keeps
public void flat_prefetch(const pointer a, const int b) nofail keeps
public void global_load_async_to_lds_b128(const pointer a, const pointer b, const int c, const int d) nofail keeps
public void global_load_async_to_lds_b32(const pointer a, const pointer b, const int c, const int d) nofail keeps
public void global_load_async_to_lds_b64(const pointer a, const pointer b, const int c, const int d) nofail keeps
public void global_load_async_to_lds_b8(const pointer a, const pointer b, const int c, const int d) nofail keeps
public void global_load_lds(const pointer a, const pointer b, const uint c, const int d, const uint e) nofail keeps
public void global_prefetch(const pointer a, const int b) nofail keeps
public void global_store_async_from_lds_b128(const pointer a, const pointer b, const int c, const int d) nofail keeps
public void global_store_async_from_lds_b32(const pointer a, const pointer b, const int c, const int d) nofail keeps
public void global_store_async_from_lds_b64(const pointer a, const pointer b, const int c, const int d) nofail keeps
public void global_store_async_from_lds_b8(const pointer a, const pointer b, const int c, const int d) nofail keeps
public void iglp_opt(const int a) nofail keeps
public void image_store_1d_v4f16_i32_v8i32(const amdgpu.half4 a, const int b, const int c, const amdgpu.int8 d, const int e, const int f) nofail keeps
public void image_store_1d_v4f32_i32_v8i32(const amdgpu.float4 a, const int b, const int c, const amdgpu.int8 d, const int e, const int f) nofail keeps
public void image_store_1darray_v4f16_i32_v8i32(const amdgpu.half4 a, const int b, const int c, const int d, const amdgpu.int8 e, const int f, const int g) nofail keeps
public void image_store_1darray_v4f32_i32_v8i32(const amdgpu.float4 a, const int b, const int c, const int d, const amdgpu.int8 e, const int f, const int g) nofail keeps
public void image_store_2d_f32_i32_v8i32(const float a, const int b, const int c, const int d, const amdgpu.int8 e, const int f, const int g) nofail keeps
public void image_store_2d_v4f16_i32_v8i32(const amdgpu.half4 a, const int b, const int c, const int d, const amdgpu.int8 e, const int f, const int g) nofail keeps
public void image_store_2d_v4f32_i32_v8i32(const amdgpu.float4 a, const int b, const int c, const int d, const amdgpu.int8 e, const int f, const int g) nofail keeps
public void image_store_2darray_f32_i32_v8i32(const float a, const int b, const int c, const int d, const int e, const amdgpu.int8 f, const int g, const int h) nofail keeps
public void image_store_2darray_v4f16_i32_v8i32(const amdgpu.half4 a, const int b, const int c, const int d, const int e, const amdgpu.int8 f, const int g, const int h) nofail keeps
public void image_store_2darray_v4f32_i32_v8i32(const amdgpu.float4 a, const int b, const int c, const int d, const int e, const amdgpu.int8 f, const int g, const int h) nofail keeps
public void image_store_3d_v4f16_i32_v8i32(const amdgpu.half4 a, const int b, const int c, const int d, const int e, const amdgpu.int8 f, const int g, const int h) nofail keeps
public void image_store_3d_v4f32_i32_v8i32(const amdgpu.float4 a, const int b, const int c, const int d, const int e, const amdgpu.int8 f, const int g, const int h) nofail keeps
public void image_store_cube_v4f16_i32_v8i32(const amdgpu.half4 a, const int b, const int c, const int d, const int e, const amdgpu.int8 f, const int g, const int h) nofail keeps
public void image_store_cube_v4f32_i32_v8i32(const amdgpu.float4 a, const int b, const int c, const int d, const int e, const amdgpu.int8 f, const int g, const int h) nofail keeps
public void image_store_mip_1d_v4f16_i32_v8i32(const amdgpu.half4 a, const int b, const int c, const int d, const amdgpu.int8 e, const int f, const int g) nofail keeps
public void image_store_mip_1d_v4f32_i32_v8i32(const amdgpu.float4 a, const int b, const int c, const int d, const amdgpu.int8 e, const int f, const int g) nofail keeps
public void image_store_mip_1darray_v4f16_i32_v8i32(const amdgpu.half4 a, const int b, const int c, const int d, const int e, const amdgpu.int8 f, const int g, const int h) nofail keeps
public void image_store_mip_1darray_v4f32_i32_v8i32(const amdgpu.float4 a, const int b, const int c, const int d, const int e, const amdgpu.int8 f, const int g, const int h) nofail keeps
public void image_store_mip_2d_f32_i32_v8i32(const float a, const int b, const int c, const int d, const int e, const amdgpu.int8 f, const int g, const int h) nofail keeps
public void image_store_mip_2d_v4f16_i32_v8i32(const amdgpu.half4 a, const int b, const int c, const int d, const int e, const amdgpu.int8 f, const int g, const int h) nofail keeps
public void image_store_mip_2d_v4f32_i32_v8i32(const amdgpu.float4 a, const int b, const int c, const int d, const int e, const amdgpu.int8 f, const int g, const int h) nofail keeps
public void image_store_mip_2darray_f32_i32_v8i32(const float a, const int b, const int c, const int d, const int e, const int f, const amdgpu.int8 g, const int h, const int i) nofail keeps
public void image_store_mip_2darray_v4f16_i32_v8i32(const amdgpu.half4 a, const int b, const int c, const int d, const int e, const int f, const amdgpu.int8 g, const int h, const int i) nofail keeps
public void image_store_mip_2darray_v4f32_i32_v8i32(const amdgpu.float4 a, const int b, const int c, const int d, const int e, const int f, const amdgpu.int8 g, const int h, const int i) nofail keeps
public void image_store_mip_3d_v4f16_i32_v8i32(const amdgpu.half4 a, const int b, const int c, const int d, const int e, const int f, const amdgpu.int8 g, const int h, const int i) nofail keeps
public void image_store_mip_3d_v4f32_i32_v8i32(const amdgpu.float4 a, const int b, const int c, const int d, const int e, const int f, const amdgpu.int8 g, const int h, const int i) nofail keeps
public void image_store_mip_cube_v4f16_i32_v8i32(const amdgpu.half4 a, const int b, const int c, const int d, const int e, const int f, const amdgpu.int8 g, const int h, const int i) nofail keeps
public void image_store_mip_cube_v4f32_i32_v8i32(const amdgpu.float4 a, const int b, const int c, const int d, const int e, const int f, const amdgpu.int8 g, const int h, const int i) nofail keeps
public void load_to_lds(const pointer a, const pointer b, const uint c, const int d, const uint e) nofail keeps
public void raw_ptr_buffer_load_lds(const amdgpu.buffer_rsrc a, const pointer b, const uint c, const int d, const int e, const int f, const int g) nofail keeps
public void raw_ptr_buffer_store_i16(const ushort a, const amdgpu.buffer_rsrc b, const int c, const int d, const int e) nofail keeps
public void raw_ptr_buffer_store_i32(const uint a, const amdgpu.buffer_rsrc b, const int c, const int d, const int e) nofail keeps
public void raw_ptr_buffer_store_i8(const byte a, const amdgpu.buffer_rsrc b, const int c, const int d, const int e) nofail keeps
public void raw_ptr_buffer_store_v2i32(const amdgpu.uint2 a, const amdgpu.buffer_rsrc b, const int c, const int d, const int e) nofail keeps
public void raw_ptr_buffer_store_v3i32(const amdgpu.uint3 a, const amdgpu.buffer_rsrc b, const int c, const int d, const int e) nofail keeps
public void raw_ptr_buffer_store_v4i32(const amdgpu.uint4 a, const amdgpu.buffer_rsrc b, const int c, const int d, const int e) nofail keeps
public void s_barrier() nofail keeps
public void s_barrier_init(const pointer a, const int b) nofail keeps
public void s_barrier_join(const pointer a) nofail keeps
public void s_barrier_leave(const int a) nofail keeps
public void s_barrier_signal(const int a) nofail keeps
public void s_barrier_signal_var(const pointer a, const int b) nofail keeps
public void s_barrier_wait(const int a) nofail keeps
public void s_buffer_prefetch_data(const amdgpu.buffer_rsrc a, const int b, const uint c) nofail keeps
public void s_cluster_barrier() nofail keeps
public void s_dcache_inv() nofail keeps
public void s_dcache_inv_vol() nofail keeps
public void s_dcache_wb() nofail keeps
public void s_decperflevel(const int a) nofail keeps
public void s_incperflevel(const int a) nofail keeps
public void s_monitor_sleep(const int a) nofail keeps
public void s_prefetch_data(const pointer a, const uint b) nofail keeps
public void s_sendmsg(const int a, const uint b) nofail keeps
public void s_sendmsghalt(const int a, const uint b) nofail keeps
public void s_setprio(const int a) nofail keeps
public void s_setprio_inc_wg(const int a) nofail keeps
public void s_setreg(const int a, const uint b) nofail keeps
public void s_sleep(const int a) nofail keeps
public void s_sleep_var(const uint a) nofail keeps
public void s_ttracedata(const int a) nofail keeps
public void s_ttracedata_imm(const int a) nofail keeps
public void s_wait_asynccnt(const int a) nofail keeps
public void s_wait_event_export_ready() nofail keeps
public void s_wait_tensorcnt(const int a) nofail keeps
public void s_waitcnt(const int a) nofail keeps
public void s_wakeup_barrier(const pointer a) nofail keeps
public void sched_barrier(const int a) nofail keeps
public void sched_group_barrier(const int a, const int b, const int c) nofail keeps
public void set_fpenv_i64(const ulong a) nofail keeps
public void struct_ptr_buffer_load_lds(const amdgpu.buffer_rsrc a, const pointer b, const uint c, const int d, const int e, const int f, const int g, const int h) nofail keeps
public void tensor_load_to_lds_d2(const amdgpu.int4 a, const amdgpu.int8 b, const int c) nofail keeps
public void tensor_store_from_lds_d2(const amdgpu.int4 a, const amdgpu.int8 b, const int c) nofail keeps
public void wave_barrier() nofail keeps
