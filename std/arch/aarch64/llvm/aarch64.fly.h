// fly-abi 6
namespace fly.llvm.aarch64

import fly.arch.aarch64

public void needs(const string a) nofail keeps
public bool has(const string a) nofail keeps
public aarch64.bfloat16x4x2_t neon_ld1x2_v4bf16(const pointer a) nofail keeps
public aarch64.bfloat16x4x2_t neon_ld2_v4bf16(const pointer a) nofail keeps
public aarch64.bfloat16x4x2_t neon_ld2lane_v4bf16(const aarch64.bfloat16x4_t a, const aarch64.bfloat16x4_t b, const int c, const pointer d) nofail keeps
public aarch64.bfloat16x4x2_t neon_ld2r_v4bf16(const pointer a) nofail keeps
public aarch64.bfloat16x4x3_t neon_ld1x3_v4bf16(const pointer a) nofail keeps
public aarch64.bfloat16x4x3_t neon_ld3_v4bf16(const pointer a) nofail keeps
public aarch64.bfloat16x4x3_t neon_ld3lane_v4bf16(const aarch64.bfloat16x4_t a, const aarch64.bfloat16x4_t b, const aarch64.bfloat16x4_t c, const int d, const pointer e) nofail keeps
public aarch64.bfloat16x4x3_t neon_ld3r_v4bf16(const pointer a) nofail keeps
public aarch64.bfloat16x4x4_t neon_ld1x4_v4bf16(const pointer a) nofail keeps
public aarch64.bfloat16x4x4_t neon_ld4_v4bf16(const pointer a) nofail keeps
public aarch64.bfloat16x4x4_t neon_ld4lane_v4bf16(const aarch64.bfloat16x4_t a, const aarch64.bfloat16x4_t b, const aarch64.bfloat16x4_t c, const aarch64.bfloat16x4_t d, const int e, const pointer f) nofail keeps
public aarch64.bfloat16x4x4_t neon_ld4r_v4bf16(const pointer a) nofail keeps
public aarch64.bfloat16x8_t neon_fp8_cvtl1_v8bf16_v16i8(const aarch64.int8x16_t a) nofail keeps
public aarch64.bfloat16x8_t neon_fp8_cvtl1_v8bf16_v8i8(const aarch64.int8x8_t a) nofail keeps
public aarch64.bfloat16x8_t neon_fp8_cvtl2_v8bf16_v16i8(const aarch64.int8x16_t a) nofail keeps
public aarch64.bfloat16x8_t neon_fp8_cvtl2_v8bf16_v8i8(const aarch64.int8x8_t a) nofail keeps
public aarch64.bfloat16x8_t neon_vluti2_lane_v8bf16_v4bf16(const aarch64.bfloat16x4_t a, const aarch64.uint8x8_t b, const int c) nofail keeps
public aarch64.bfloat16x8_t neon_vluti2_lane_v8bf16_v8bf16(const aarch64.bfloat16x8_t a, const aarch64.uint8x8_t b, const int c) nofail keeps
public aarch64.bfloat16x8_t neon_vluti2_laneq_v8bf16_v4bf16(const aarch64.bfloat16x4_t a, const aarch64.uint8x16_t b, const int c) nofail keeps
public aarch64.bfloat16x8_t neon_vluti2_laneq_v8bf16_v8bf16(const aarch64.bfloat16x8_t a, const aarch64.uint8x16_t b, const int c) nofail keeps
public aarch64.bfloat16x8_t neon_vluti4q_lane_x2_v8bf16(const aarch64.bfloat16x8_t a, const aarch64.bfloat16x8_t b, const aarch64.uint8x8_t c, const int d) nofail keeps
public aarch64.bfloat16x8_t neon_vluti4q_laneq_x2_v8bf16(const aarch64.bfloat16x8_t a, const aarch64.bfloat16x8_t b, const aarch64.uint8x16_t c, const int d) nofail keeps
public aarch64.bfloat16x8x2_t neon_ld1x2_v8bf16(const pointer a) nofail keeps
public aarch64.bfloat16x8x2_t neon_ld2_v8bf16(const pointer a) nofail keeps
public aarch64.bfloat16x8x2_t neon_ld2lane_v8bf16(const aarch64.bfloat16x8_t a, const aarch64.bfloat16x8_t b, const int c, const pointer d) nofail keeps
public aarch64.bfloat16x8x2_t neon_ld2r_v8bf16(const pointer a) nofail keeps
public aarch64.bfloat16x8x3_t neon_ld1x3_v8bf16(const pointer a) nofail keeps
public aarch64.bfloat16x8x3_t neon_ld3_v8bf16(const pointer a) nofail keeps
public aarch64.bfloat16x8x3_t neon_ld3lane_v8bf16(const aarch64.bfloat16x8_t a, const aarch64.bfloat16x8_t b, const aarch64.bfloat16x8_t c, const int d, const pointer e) nofail keeps
public aarch64.bfloat16x8x3_t neon_ld3r_v8bf16(const pointer a) nofail keeps
public aarch64.bfloat16x8x4_t neon_ld1x4_v8bf16(const pointer a) nofail keeps
public aarch64.bfloat16x8x4_t neon_ld4_v8bf16(const pointer a) nofail keeps
public aarch64.bfloat16x8x4_t neon_ld4lane_v8bf16(const aarch64.bfloat16x8_t a, const aarch64.bfloat16x8_t b, const aarch64.bfloat16x8_t c, const aarch64.bfloat16x8_t d, const int e, const pointer f) nofail keeps
public aarch64.bfloat16x8x4_t neon_ld4r_v8bf16(const pointer a) nofail keeps
public aarch64.data512_t ld64b(const pointer a) nofail keeps
public aarch64.float16_t ceil_f16(const aarch64.float16_t a) nofail keeps
public aarch64.float16_t fabs_f16(const aarch64.float16_t a) nofail keeps
public aarch64.float16_t floor_f16(const aarch64.float16_t a) nofail keeps
public aarch64.float16_t fma_f16(const aarch64.float16_t a, const aarch64.float16_t b, const aarch64.float16_t c) nofail keeps
public aarch64.float16_t nearbyint_f16(const aarch64.float16_t a) nofail keeps
public aarch64.float16_t neon_fmax_f16(const aarch64.float16_t a, const aarch64.float16_t b) nofail keeps
public aarch64.float16_t neon_fmaxnm_f16(const aarch64.float16_t a, const aarch64.float16_t b) nofail keeps
public aarch64.float16_t neon_fmaxnmv_f16_v4f16(const aarch64.float16x4_t a) nofail keeps
public aarch64.float16_t neon_fmaxnmv_f16_v8f16(const aarch64.float16x8_t a) nofail keeps
public aarch64.float16_t neon_fmaxv_f16_v4f16(const aarch64.float16x4_t a) nofail keeps
public aarch64.float16_t neon_fmaxv_f16_v8f16(const aarch64.float16x8_t a) nofail keeps
public aarch64.float16_t neon_fmin_f16(const aarch64.float16_t a, const aarch64.float16_t b) nofail keeps
public aarch64.float16_t neon_fminnm_f16(const aarch64.float16_t a, const aarch64.float16_t b) nofail keeps
public aarch64.float16_t neon_fminnmv_f16_v4f16(const aarch64.float16x4_t a) nofail keeps
public aarch64.float16_t neon_fminnmv_f16_v8f16(const aarch64.float16x8_t a) nofail keeps
public aarch64.float16_t neon_fminv_f16_v4f16(const aarch64.float16x4_t a) nofail keeps
public aarch64.float16_t neon_fminv_f16_v8f16(const aarch64.float16x8_t a) nofail keeps
public aarch64.float16_t neon_fmulx_f16(const aarch64.float16_t a, const aarch64.float16_t b) nofail keeps
public aarch64.float16_t neon_frecpe_f16(const aarch64.float16_t a) nofail keeps
public aarch64.float16_t neon_frecps_f16(const aarch64.float16_t a, const aarch64.float16_t b) nofail keeps
public aarch64.float16_t neon_frecpx_f16(const aarch64.float16_t a) nofail keeps
public aarch64.float16_t neon_frsqrte_f16(const aarch64.float16_t a) nofail keeps
public aarch64.float16_t neon_frsqrts_f16(const aarch64.float16_t a, const aarch64.float16_t b) nofail keeps
public aarch64.float16_t neon_vcvtfxs2fp_f16_i32(const int a, const int b) nofail keeps
public aarch64.float16_t neon_vcvtfxs2fp_f16_i64(const long a, const int b) nofail keeps
public aarch64.float16_t neon_vcvtfxu2fp_f16_i32(const uint a, const int b) nofail keeps
public aarch64.float16_t neon_vcvtfxu2fp_f16_i64(const ulong a, const int b) nofail keeps
public aarch64.float16_t rint_f16(const aarch64.float16_t a) nofail keeps
public aarch64.float16_t round_f16(const aarch64.float16_t a) nofail keeps
public aarch64.float16_t roundeven_f16(const aarch64.float16_t a) nofail keeps
public aarch64.float16_t sisd_fabd_f16(const aarch64.float16_t a, const aarch64.float16_t b) nofail keeps
public aarch64.float16_t sqrt_f16(const aarch64.float16_t a) nofail keeps
public aarch64.float16_t trunc_f16(const aarch64.float16_t a) nofail keeps
public aarch64.float16x4_t ceil_v4f16(const aarch64.float16x4_t a) nofail keeps
public aarch64.float16x4_t fabs_v4f16(const aarch64.float16x4_t a) nofail keeps
public aarch64.float16x4_t floor_v4f16(const aarch64.float16x4_t a) nofail keeps
public aarch64.float16x4_t fma_v4f16(const aarch64.float16x4_t a, const aarch64.float16x4_t b, const aarch64.float16x4_t c) nofail keeps
public aarch64.float16x4_t nearbyint_v4f16(const aarch64.float16x4_t a) nofail keeps
public aarch64.float16x4_t neon_fabd_v4f16(const aarch64.float16x4_t a, const aarch64.float16x4_t b) nofail keeps
public aarch64.float16x4_t neon_faddp_v4f16(const aarch64.float16x4_t a, const aarch64.float16x4_t b) nofail keeps
public aarch64.float16x4_t neon_famax_v4f16(const aarch64.float16x4_t a, const aarch64.float16x4_t b) nofail keeps
public aarch64.float16x4_t neon_famin_v4f16(const aarch64.float16x4_t a, const aarch64.float16x4_t b) nofail keeps
public aarch64.float16x4_t neon_fmax_v4f16(const aarch64.float16x4_t a, const aarch64.float16x4_t b) nofail keeps
public aarch64.float16x4_t neon_fmaxnm_v4f16(const aarch64.float16x4_t a, const aarch64.float16x4_t b) nofail keeps
public aarch64.float16x4_t neon_fmaxnmp_v4f16(const aarch64.float16x4_t a, const aarch64.float16x4_t b) nofail keeps
public aarch64.float16x4_t neon_fmaxp_v4f16(const aarch64.float16x4_t a, const aarch64.float16x4_t b) nofail keeps
public aarch64.float16x4_t neon_fmin_v4f16(const aarch64.float16x4_t a, const aarch64.float16x4_t b) nofail keeps
public aarch64.float16x4_t neon_fminnm_v4f16(const aarch64.float16x4_t a, const aarch64.float16x4_t b) nofail keeps
public aarch64.float16x4_t neon_fminnmp_v4f16(const aarch64.float16x4_t a, const aarch64.float16x4_t b) nofail keeps
public aarch64.float16x4_t neon_fminp_v4f16(const aarch64.float16x4_t a, const aarch64.float16x4_t b) nofail keeps
public aarch64.float16x4_t neon_fmulx_v4f16(const aarch64.float16x4_t a, const aarch64.float16x4_t b) nofail keeps
public aarch64.float16x4_t neon_fp8_fdot2_lane_v4f16_v8i8(const aarch64.float16x4_t a, const aarch64.int8x8_t b, const aarch64.int8x16_t c, const int d) nofail keeps
public aarch64.float16x4_t neon_fp8_fdot2_v4f16_v8i8(const aarch64.float16x4_t a, const aarch64.int8x8_t b, const aarch64.int8x8_t c) nofail keeps
public aarch64.float16x4_t neon_fp8_fscale_v4f16(const aarch64.float16x4_t a, const aarch64.int16x4_t b) nofail keeps
public aarch64.float16x4_t neon_frecpe_v4f16(const aarch64.float16x4_t a) nofail keeps
public aarch64.float16x4_t neon_frecps_v4f16(const aarch64.float16x4_t a, const aarch64.float16x4_t b) nofail keeps
public aarch64.float16x4_t neon_frsqrte_v4f16(const aarch64.float16x4_t a) nofail keeps
public aarch64.float16x4_t neon_frsqrts_v4f16(const aarch64.float16x4_t a, const aarch64.float16x4_t b) nofail keeps
public aarch64.float16x4_t neon_vcadd_rot270_v4f16(const aarch64.float16x4_t a, const aarch64.float16x4_t b) nofail keeps
public aarch64.float16x4_t neon_vcadd_rot90_v4f16(const aarch64.float16x4_t a, const aarch64.float16x4_t b) nofail keeps
public aarch64.float16x4_t neon_vcmla_rot0_v4f16(const aarch64.float16x4_t a, const aarch64.float16x4_t b, const aarch64.float16x4_t c) nofail keeps
public aarch64.float16x4_t neon_vcmla_rot180_v4f16(const aarch64.float16x4_t a, const aarch64.float16x4_t b, const aarch64.float16x4_t c) nofail keeps
public aarch64.float16x4_t neon_vcmla_rot270_v4f16(const aarch64.float16x4_t a, const aarch64.float16x4_t b, const aarch64.float16x4_t c) nofail keeps
public aarch64.float16x4_t neon_vcmla_rot90_v4f16(const aarch64.float16x4_t a, const aarch64.float16x4_t b, const aarch64.float16x4_t c) nofail keeps
public aarch64.float16x4_t neon_vcvtfxs2fp_v4f16_v4i16(const aarch64.int16x4_t a, const int b) nofail keeps
public aarch64.float16x4_t neon_vcvtfxu2fp_v4f16_v4i16(const aarch64.uint16x4_t a, const int b) nofail keeps
public aarch64.float16x4_t rint_v4f16(const aarch64.float16x4_t a) nofail keeps
public aarch64.float16x4_t round_v4f16(const aarch64.float16x4_t a) nofail keeps
public aarch64.float16x4_t roundeven_v4f16(const aarch64.float16x4_t a) nofail keeps
public aarch64.float16x4_t sqrt_v4f16(const aarch64.float16x4_t a) nofail keeps
public aarch64.float16x4_t trunc_v4f16(const aarch64.float16x4_t a) nofail keeps
public aarch64.float16x4x2_t neon_ld1x2_v4f16(const pointer a) nofail keeps
public aarch64.float16x4x2_t neon_ld2_v4f16(const pointer a) nofail keeps
public aarch64.float16x4x2_t neon_ld2lane_v4f16(const aarch64.float16x4_t a, const aarch64.float16x4_t b, const int c, const pointer d) nofail keeps
public aarch64.float16x4x2_t neon_ld2r_v4f16(const pointer a) nofail keeps
public aarch64.float16x4x3_t neon_ld1x3_v4f16(const pointer a) nofail keeps
public aarch64.float16x4x3_t neon_ld3_v4f16(const pointer a) nofail keeps
public aarch64.float16x4x3_t neon_ld3lane_v4f16(const aarch64.float16x4_t a, const aarch64.float16x4_t b, const aarch64.float16x4_t c, const int d, const pointer e) nofail keeps
public aarch64.float16x4x3_t neon_ld3r_v4f16(const pointer a) nofail keeps
public aarch64.float16x4x4_t neon_ld1x4_v4f16(const pointer a) nofail keeps
public aarch64.float16x4x4_t neon_ld4_v4f16(const pointer a) nofail keeps
public aarch64.float16x4x4_t neon_ld4lane_v4f16(const aarch64.float16x4_t a, const aarch64.float16x4_t b, const aarch64.float16x4_t c, const aarch64.float16x4_t d, const int e, const pointer f) nofail keeps
public aarch64.float16x4x4_t neon_ld4r_v4f16(const pointer a) nofail keeps
public aarch64.float16x8_t ceil_v8f16(const aarch64.float16x8_t a) nofail keeps
public aarch64.float16x8_t fabs_v8f16(const aarch64.float16x8_t a) nofail keeps
public aarch64.float16x8_t floor_v8f16(const aarch64.float16x8_t a) nofail keeps
public aarch64.float16x8_t fma_v8f16(const aarch64.float16x8_t a, const aarch64.float16x8_t b, const aarch64.float16x8_t c) nofail keeps
public aarch64.float16x8_t nearbyint_v8f16(const aarch64.float16x8_t a) nofail keeps
public aarch64.float16x8_t neon_fabd_v8f16(const aarch64.float16x8_t a, const aarch64.float16x8_t b) nofail keeps
public aarch64.float16x8_t neon_faddp_v8f16(const aarch64.float16x8_t a, const aarch64.float16x8_t b) nofail keeps
public aarch64.float16x8_t neon_famax_v8f16(const aarch64.float16x8_t a, const aarch64.float16x8_t b) nofail keeps
public aarch64.float16x8_t neon_famin_v8f16(const aarch64.float16x8_t a, const aarch64.float16x8_t b) nofail keeps
public aarch64.float16x8_t neon_fmax_v8f16(const aarch64.float16x8_t a, const aarch64.float16x8_t b) nofail keeps
public aarch64.float16x8_t neon_fmaxnm_v8f16(const aarch64.float16x8_t a, const aarch64.float16x8_t b) nofail keeps
public aarch64.float16x8_t neon_fmaxnmp_v8f16(const aarch64.float16x8_t a, const aarch64.float16x8_t b) nofail keeps
public aarch64.float16x8_t neon_fmaxp_v8f16(const aarch64.float16x8_t a, const aarch64.float16x8_t b) nofail keeps
public aarch64.float16x8_t neon_fmin_v8f16(const aarch64.float16x8_t a, const aarch64.float16x8_t b) nofail keeps
public aarch64.float16x8_t neon_fminnm_v8f16(const aarch64.float16x8_t a, const aarch64.float16x8_t b) nofail keeps
public aarch64.float16x8_t neon_fminnmp_v8f16(const aarch64.float16x8_t a, const aarch64.float16x8_t b) nofail keeps
public aarch64.float16x8_t neon_fminp_v8f16(const aarch64.float16x8_t a, const aarch64.float16x8_t b) nofail keeps
public aarch64.float16x8_t neon_fmmla_v8f16_v16i8(const aarch64.float16x8_t a, const aarch64.int8x16_t b, const aarch64.int8x16_t c) nofail keeps
public aarch64.float16x8_t neon_fmulx_v8f16(const aarch64.float16x8_t a, const aarch64.float16x8_t b) nofail keeps
public aarch64.float16x8_t neon_fp8_cvtl1_v8f16_v16i8(const aarch64.int8x16_t a) nofail keeps
public aarch64.float16x8_t neon_fp8_cvtl1_v8f16_v8i8(const aarch64.int8x8_t a) nofail keeps
public aarch64.float16x8_t neon_fp8_cvtl2_v8f16_v16i8(const aarch64.int8x16_t a) nofail keeps
public aarch64.float16x8_t neon_fp8_cvtl2_v8f16_v8i8(const aarch64.int8x8_t a) nofail keeps
public aarch64.float16x8_t neon_fp8_fdot2_lane_v8f16_v16i8(const aarch64.float16x8_t a, const aarch64.int8x16_t b, const aarch64.int8x16_t c, const int d) nofail keeps
public aarch64.float16x8_t neon_fp8_fdot2_v8f16_v16i8(const aarch64.float16x8_t a, const aarch64.int8x16_t b, const aarch64.int8x16_t c) nofail keeps
public aarch64.float16x8_t neon_fp8_fmlalb_lane_v8f16(const aarch64.float16x8_t a, const aarch64.int8x16_t b, const aarch64.int8x16_t c, const int d) nofail keeps
public aarch64.float16x8_t neon_fp8_fmlalb_v8f16(const aarch64.float16x8_t a, const aarch64.int8x16_t b, const aarch64.int8x16_t c) nofail keeps
public aarch64.float16x8_t neon_fp8_fmlalt_lane_v8f16(const aarch64.float16x8_t a, const aarch64.int8x16_t b, const aarch64.int8x16_t c, const int d) nofail keeps
public aarch64.float16x8_t neon_fp8_fmlalt_v8f16(const aarch64.float16x8_t a, const aarch64.int8x16_t b, const aarch64.int8x16_t c) nofail keeps
public aarch64.float16x8_t neon_fp8_fscale_v8f16(const aarch64.float16x8_t a, const aarch64.int16x8_t b) nofail keeps
public aarch64.float16x8_t neon_frecpe_v8f16(const aarch64.float16x8_t a) nofail keeps
public aarch64.float16x8_t neon_frecps_v8f16(const aarch64.float16x8_t a, const aarch64.float16x8_t b) nofail keeps
public aarch64.float16x8_t neon_frsqrte_v8f16(const aarch64.float16x8_t a) nofail keeps
public aarch64.float16x8_t neon_frsqrts_v8f16(const aarch64.float16x8_t a, const aarch64.float16x8_t b) nofail keeps
public aarch64.float16x8_t neon_vcadd_rot270_v8f16(const aarch64.float16x8_t a, const aarch64.float16x8_t b) nofail keeps
public aarch64.float16x8_t neon_vcadd_rot90_v8f16(const aarch64.float16x8_t a, const aarch64.float16x8_t b) nofail keeps
public aarch64.float16x8_t neon_vcmla_rot0_v8f16(const aarch64.float16x8_t a, const aarch64.float16x8_t b, const aarch64.float16x8_t c) nofail keeps
public aarch64.float16x8_t neon_vcmla_rot180_v8f16(const aarch64.float16x8_t a, const aarch64.float16x8_t b, const aarch64.float16x8_t c) nofail keeps
public aarch64.float16x8_t neon_vcmla_rot270_v8f16(const aarch64.float16x8_t a, const aarch64.float16x8_t b, const aarch64.float16x8_t c) nofail keeps
public aarch64.float16x8_t neon_vcmla_rot90_v8f16(const aarch64.float16x8_t a, const aarch64.float16x8_t b, const aarch64.float16x8_t c) nofail keeps
public aarch64.float16x8_t neon_vcvtfxs2fp_v8f16_v8i16(const aarch64.int16x8_t a, const int b) nofail keeps
public aarch64.float16x8_t neon_vcvtfxu2fp_v8f16_v8i16(const aarch64.uint16x8_t a, const int b) nofail keeps
public aarch64.float16x8_t neon_vluti2_lane_v8f16_v4f16(const aarch64.float16x4_t a, const aarch64.uint8x8_t b, const int c) nofail keeps
public aarch64.float16x8_t neon_vluti2_lane_v8f16_v8f16(const aarch64.float16x8_t a, const aarch64.uint8x8_t b, const int c) nofail keeps
public aarch64.float16x8_t neon_vluti2_laneq_v8f16_v4f16(const aarch64.float16x4_t a, const aarch64.uint8x16_t b, const int c) nofail keeps
public aarch64.float16x8_t neon_vluti2_laneq_v8f16_v8f16(const aarch64.float16x8_t a, const aarch64.uint8x16_t b, const int c) nofail keeps
public aarch64.float16x8_t neon_vluti4q_lane_x2_v8f16(const aarch64.float16x8_t a, const aarch64.float16x8_t b, const aarch64.uint8x8_t c, const int d) nofail keeps
public aarch64.float16x8_t neon_vluti4q_laneq_x2_v8f16(const aarch64.float16x8_t a, const aarch64.float16x8_t b, const aarch64.uint8x16_t c, const int d) nofail keeps
public aarch64.float16x8_t rint_v8f16(const aarch64.float16x8_t a) nofail keeps
public aarch64.float16x8_t round_v8f16(const aarch64.float16x8_t a) nofail keeps
public aarch64.float16x8_t roundeven_v8f16(const aarch64.float16x8_t a) nofail keeps
public aarch64.float16x8_t sqrt_v8f16(const aarch64.float16x8_t a) nofail keeps
public aarch64.float16x8_t trunc_v8f16(const aarch64.float16x8_t a) nofail keeps
public aarch64.float16x8x2_t neon_ld1x2_v8f16(const pointer a) nofail keeps
public aarch64.float16x8x2_t neon_ld2_v8f16(const pointer a) nofail keeps
public aarch64.float16x8x2_t neon_ld2lane_v8f16(const aarch64.float16x8_t a, const aarch64.float16x8_t b, const int c, const pointer d) nofail keeps
public aarch64.float16x8x2_t neon_ld2r_v8f16(const pointer a) nofail keeps
public aarch64.float16x8x3_t neon_ld1x3_v8f16(const pointer a) nofail keeps
public aarch64.float16x8x3_t neon_ld3_v8f16(const pointer a) nofail keeps
public aarch64.float16x8x3_t neon_ld3lane_v8f16(const aarch64.float16x8_t a, const aarch64.float16x8_t b, const aarch64.float16x8_t c, const int d, const pointer e) nofail keeps
public aarch64.float16x8x3_t neon_ld3r_v8f16(const pointer a) nofail keeps
public aarch64.float16x8x4_t neon_ld1x4_v8f16(const pointer a) nofail keeps
public aarch64.float16x8x4_t neon_ld4_v8f16(const pointer a) nofail keeps
public aarch64.float16x8x4_t neon_ld4lane_v8f16(const aarch64.float16x8_t a, const aarch64.float16x8_t b, const aarch64.float16x8_t c, const aarch64.float16x8_t d, const int e, const pointer f) nofail keeps
public aarch64.float16x8x4_t neon_ld4r_v8f16(const pointer a) nofail keeps
public aarch64.float32x2_t ceil_v2f32(const aarch64.float32x2_t a) nofail keeps
public aarch64.float32x2_t fabs_v2f32(const aarch64.float32x2_t a) nofail keeps
public aarch64.float32x2_t floor_v2f32(const aarch64.float32x2_t a) nofail keeps
public aarch64.float32x2_t fma_v2f32(const aarch64.float32x2_t a, const aarch64.float32x2_t b, const aarch64.float32x2_t c) nofail keeps
public aarch64.float32x2_t fmuladd_v2f32(const aarch64.float32x2_t a, const aarch64.float32x2_t b, const aarch64.float32x2_t c) nofail keeps
public aarch64.float32x2_t nearbyint_v2f32(const aarch64.float32x2_t a) nofail keeps
public aarch64.float32x2_t neon_bfdot_v2f32_v4bf16(const aarch64.float32x2_t a, const aarch64.bfloat16x4_t b, const aarch64.bfloat16x4_t c) nofail keeps
public aarch64.float32x2_t neon_fabd_v2f32(const aarch64.float32x2_t a, const aarch64.float32x2_t b) nofail keeps
public aarch64.float32x2_t neon_faddp_v2f32(const aarch64.float32x2_t a, const aarch64.float32x2_t b) nofail keeps
public aarch64.float32x2_t neon_famax_v2f32(const aarch64.float32x2_t a, const aarch64.float32x2_t b) nofail keeps
public aarch64.float32x2_t neon_famin_v2f32(const aarch64.float32x2_t a, const aarch64.float32x2_t b) nofail keeps
public aarch64.float32x2_t neon_fcvtxn_v2f32_v2f64(const aarch64.float64x2_t a) nofail keeps
public aarch64.float32x2_t neon_fmax_v2f32(const aarch64.float32x2_t a, const aarch64.float32x2_t b) nofail keeps
public aarch64.float32x2_t neon_fmaxnm_v2f32(const aarch64.float32x2_t a, const aarch64.float32x2_t b) nofail keeps
public aarch64.float32x2_t neon_fmaxnmp_v2f32(const aarch64.float32x2_t a, const aarch64.float32x2_t b) nofail keeps
public aarch64.float32x2_t neon_fmaxp_v2f32(const aarch64.float32x2_t a, const aarch64.float32x2_t b) nofail keeps
public aarch64.float32x2_t neon_fmin_v2f32(const aarch64.float32x2_t a, const aarch64.float32x2_t b) nofail keeps
public aarch64.float32x2_t neon_fminnm_v2f32(const aarch64.float32x2_t a, const aarch64.float32x2_t b) nofail keeps
public aarch64.float32x2_t neon_fminnmp_v2f32(const aarch64.float32x2_t a, const aarch64.float32x2_t b) nofail keeps
public aarch64.float32x2_t neon_fminp_v2f32(const aarch64.float32x2_t a, const aarch64.float32x2_t b) nofail keeps
public aarch64.float32x2_t neon_fmlal2_v2f32_v4f16(const aarch64.float32x2_t a, const aarch64.float16x4_t b, const aarch64.float16x4_t c) nofail keeps
public aarch64.float32x2_t neon_fmlal_v2f32_v4f16(const aarch64.float32x2_t a, const aarch64.float16x4_t b, const aarch64.float16x4_t c) nofail keeps
public aarch64.float32x2_t neon_fmlsl2_v2f32_v4f16(const aarch64.float32x2_t a, const aarch64.float16x4_t b, const aarch64.float16x4_t c) nofail keeps
public aarch64.float32x2_t neon_fmlsl_v2f32_v4f16(const aarch64.float32x2_t a, const aarch64.float16x4_t b, const aarch64.float16x4_t c) nofail keeps
public aarch64.float32x2_t neon_fmulx_v2f32(const aarch64.float32x2_t a, const aarch64.float32x2_t b) nofail keeps
public aarch64.float32x2_t neon_fp8_fdot4_lane_v2f32_v8i8(const aarch64.float32x2_t a, const aarch64.int8x8_t b, const aarch64.int8x16_t c, const int d) nofail keeps
public aarch64.float32x2_t neon_fp8_fdot4_v2f32_v8i8(const aarch64.float32x2_t a, const aarch64.int8x8_t b, const aarch64.int8x8_t c) nofail keeps
public aarch64.float32x2_t neon_fp8_fscale_v2f32(const aarch64.float32x2_t a, const aarch64.int32x2_t b) nofail keeps
public aarch64.float32x2_t neon_frecpe_v2f32(const aarch64.float32x2_t a) nofail keeps
public aarch64.float32x2_t neon_frecps_v2f32(const aarch64.float32x2_t a, const aarch64.float32x2_t b) nofail keeps
public aarch64.float32x2_t neon_frint32x_v2f32(const aarch64.float32x2_t a) nofail keeps
public aarch64.float32x2_t neon_frint32z_v2f32(const aarch64.float32x2_t a) nofail keeps
public aarch64.float32x2_t neon_frint64x_v2f32(const aarch64.float32x2_t a) nofail keeps
public aarch64.float32x2_t neon_frint64z_v2f32(const aarch64.float32x2_t a) nofail keeps
public aarch64.float32x2_t neon_frsqrte_v2f32(const aarch64.float32x2_t a) nofail keeps
public aarch64.float32x2_t neon_frsqrts_v2f32(const aarch64.float32x2_t a, const aarch64.float32x2_t b) nofail keeps
public aarch64.float32x2_t neon_vcadd_rot270_v2f32(const aarch64.float32x2_t a, const aarch64.float32x2_t b) nofail keeps
public aarch64.float32x2_t neon_vcadd_rot90_v2f32(const aarch64.float32x2_t a, const aarch64.float32x2_t b) nofail keeps
public aarch64.float32x2_t neon_vcmla_rot0_v2f32(const aarch64.float32x2_t a, const aarch64.float32x2_t b, const aarch64.float32x2_t c) nofail keeps
public aarch64.float32x2_t neon_vcmla_rot180_v2f32(const aarch64.float32x2_t a, const aarch64.float32x2_t b, const aarch64.float32x2_t c) nofail keeps
public aarch64.float32x2_t neon_vcmla_rot270_v2f32(const aarch64.float32x2_t a, const aarch64.float32x2_t b, const aarch64.float32x2_t c) nofail keeps
public aarch64.float32x2_t neon_vcmla_rot90_v2f32(const aarch64.float32x2_t a, const aarch64.float32x2_t b, const aarch64.float32x2_t c) nofail keeps
public aarch64.float32x2_t neon_vcvtfxs2fp_v2f32_v2i32(const aarch64.int32x2_t a, const int b) nofail keeps
public aarch64.float32x2_t neon_vcvtfxu2fp_v2f32_v2i32(const aarch64.uint32x2_t a, const int b) nofail keeps
public aarch64.float32x2_t rint_v2f32(const aarch64.float32x2_t a) nofail keeps
public aarch64.float32x2_t round_v2f32(const aarch64.float32x2_t a) nofail keeps
public aarch64.float32x2_t roundeven_v2f32(const aarch64.float32x2_t a) nofail keeps
public aarch64.float32x2_t sqrt_v2f32(const aarch64.float32x2_t a) nofail keeps
public aarch64.float32x2_t trunc_v2f32(const aarch64.float32x2_t a) nofail keeps
public aarch64.float32x2x2_t neon_ld1x2_v2f32(const pointer a) nofail keeps
public aarch64.float32x2x2_t neon_ld2_v2f32(const pointer a) nofail keeps
public aarch64.float32x2x2_t neon_ld2lane_v2f32(const aarch64.float32x2_t a, const aarch64.float32x2_t b, const int c, const pointer d) nofail keeps
public aarch64.float32x2x2_t neon_ld2r_v2f32(const pointer a) nofail keeps
public aarch64.float32x2x3_t neon_ld1x3_v2f32(const pointer a) nofail keeps
public aarch64.float32x2x3_t neon_ld3_v2f32(const pointer a) nofail keeps
public aarch64.float32x2x3_t neon_ld3lane_v2f32(const aarch64.float32x2_t a, const aarch64.float32x2_t b, const aarch64.float32x2_t c, const int d, const pointer e) nofail keeps
public aarch64.float32x2x3_t neon_ld3r_v2f32(const pointer a) nofail keeps
public aarch64.float32x2x4_t neon_ld1x4_v2f32(const pointer a) nofail keeps
public aarch64.float32x2x4_t neon_ld4_v2f32(const pointer a) nofail keeps
public aarch64.float32x2x4_t neon_ld4lane_v2f32(const aarch64.float32x2_t a, const aarch64.float32x2_t b, const aarch64.float32x2_t c, const aarch64.float32x2_t d, const int e, const pointer f) nofail keeps
public aarch64.float32x2x4_t neon_ld4r_v2f32(const pointer a) nofail keeps
public aarch64.float32x4_t ceil_v4f32(const aarch64.float32x4_t a) nofail keeps
public aarch64.float32x4_t fabs_v4f32(const aarch64.float32x4_t a) nofail keeps
public aarch64.float32x4_t floor_v4f32(const aarch64.float32x4_t a) nofail keeps
public aarch64.float32x4_t fma_v4f32(const aarch64.float32x4_t a, const aarch64.float32x4_t b, const aarch64.float32x4_t c) nofail keeps
public aarch64.float32x4_t fmuladd_v4f32(const aarch64.float32x4_t a, const aarch64.float32x4_t b, const aarch64.float32x4_t c) nofail keeps
public aarch64.float32x4_t nearbyint_v4f32(const aarch64.float32x4_t a) nofail keeps
public aarch64.float32x4_t neon_bfdot_v4f32_v8bf16(const aarch64.float32x4_t a, const aarch64.bfloat16x8_t b, const aarch64.bfloat16x8_t c) nofail keeps
public aarch64.float32x4_t neon_bfmlalb(const aarch64.float32x4_t a, const aarch64.bfloat16x8_t b, const aarch64.bfloat16x8_t c) nofail keeps
public aarch64.float32x4_t neon_bfmlalt(const aarch64.float32x4_t a, const aarch64.bfloat16x8_t b, const aarch64.bfloat16x8_t c) nofail keeps
public aarch64.float32x4_t neon_bfmmla(const aarch64.float32x4_t a, const aarch64.bfloat16x8_t b, const aarch64.bfloat16x8_t c) nofail keeps
public aarch64.float32x4_t neon_fabd_v4f32(const aarch64.float32x4_t a, const aarch64.float32x4_t b) nofail keeps
public aarch64.float32x4_t neon_faddp_v4f32(const aarch64.float32x4_t a, const aarch64.float32x4_t b) nofail keeps
public aarch64.float32x4_t neon_famax_v4f32(const aarch64.float32x4_t a, const aarch64.float32x4_t b) nofail keeps
public aarch64.float32x4_t neon_famin_v4f32(const aarch64.float32x4_t a, const aarch64.float32x4_t b) nofail keeps
public aarch64.float32x4_t neon_fmax_v4f32(const aarch64.float32x4_t a, const aarch64.float32x4_t b) nofail keeps
public aarch64.float32x4_t neon_fmaxnm_v4f32(const aarch64.float32x4_t a, const aarch64.float32x4_t b) nofail keeps
public aarch64.float32x4_t neon_fmaxnmp_v4f32(const aarch64.float32x4_t a, const aarch64.float32x4_t b) nofail keeps
public aarch64.float32x4_t neon_fmaxp_v4f32(const aarch64.float32x4_t a, const aarch64.float32x4_t b) nofail keeps
public aarch64.float32x4_t neon_fmin_v4f32(const aarch64.float32x4_t a, const aarch64.float32x4_t b) nofail keeps
public aarch64.float32x4_t neon_fminnm_v4f32(const aarch64.float32x4_t a, const aarch64.float32x4_t b) nofail keeps
public aarch64.float32x4_t neon_fminnmp_v4f32(const aarch64.float32x4_t a, const aarch64.float32x4_t b) nofail keeps
public aarch64.float32x4_t neon_fminp_v4f32(const aarch64.float32x4_t a, const aarch64.float32x4_t b) nofail keeps
public aarch64.float32x4_t neon_fmlal2_v4f32_v8f16(const aarch64.float32x4_t a, const aarch64.float16x8_t b, const aarch64.float16x8_t c) nofail keeps
public aarch64.float32x4_t neon_fmlal_v4f32_v8f16(const aarch64.float32x4_t a, const aarch64.float16x8_t b, const aarch64.float16x8_t c) nofail keeps
public aarch64.float32x4_t neon_fmlsl2_v4f32_v8f16(const aarch64.float32x4_t a, const aarch64.float16x8_t b, const aarch64.float16x8_t c) nofail keeps
public aarch64.float32x4_t neon_fmlsl_v4f32_v8f16(const aarch64.float32x4_t a, const aarch64.float16x8_t b, const aarch64.float16x8_t c) nofail keeps
public aarch64.float32x4_t neon_fmmla_v4f32_v16i8(const aarch64.float32x4_t a, const aarch64.int8x16_t b, const aarch64.int8x16_t c) nofail keeps
public aarch64.float32x4_t neon_fmulx_v4f32(const aarch64.float32x4_t a, const aarch64.float32x4_t b) nofail keeps
public aarch64.float32x4_t neon_fp8_fdot4_lane_v4f32_v16i8(const aarch64.float32x4_t a, const aarch64.int8x16_t b, const aarch64.int8x16_t c, const int d) nofail keeps
public aarch64.float32x4_t neon_fp8_fdot4_v4f32_v16i8(const aarch64.float32x4_t a, const aarch64.int8x16_t b, const aarch64.int8x16_t c) nofail keeps
public aarch64.float32x4_t neon_fp8_fmlallbb_lane_v4f32(const aarch64.float32x4_t a, const aarch64.int8x16_t b, const aarch64.int8x16_t c, const int d) nofail keeps
public aarch64.float32x4_t neon_fp8_fmlallbb_v4f32(const aarch64.float32x4_t a, const aarch64.int8x16_t b, const aarch64.int8x16_t c) nofail keeps
public aarch64.float32x4_t neon_fp8_fmlallbt_lane_v4f32(const aarch64.float32x4_t a, const aarch64.int8x16_t b, const aarch64.int8x16_t c, const int d) nofail keeps
public aarch64.float32x4_t neon_fp8_fmlallbt_v4f32(const aarch64.float32x4_t a, const aarch64.int8x16_t b, const aarch64.int8x16_t c) nofail keeps
public aarch64.float32x4_t neon_fp8_fmlalltb_lane_v4f32(const aarch64.float32x4_t a, const aarch64.int8x16_t b, const aarch64.int8x16_t c, const int d) nofail keeps
public aarch64.float32x4_t neon_fp8_fmlalltb_v4f32(const aarch64.float32x4_t a, const aarch64.int8x16_t b, const aarch64.int8x16_t c) nofail keeps
public aarch64.float32x4_t neon_fp8_fmlalltt_lane_v4f32(const aarch64.float32x4_t a, const aarch64.int8x16_t b, const aarch64.int8x16_t c, const int d) nofail keeps
public aarch64.float32x4_t neon_fp8_fmlalltt_v4f32(const aarch64.float32x4_t a, const aarch64.int8x16_t b, const aarch64.int8x16_t c) nofail keeps
public aarch64.float32x4_t neon_fp8_fscale_v4f32(const aarch64.float32x4_t a, const aarch64.int32x4_t b) nofail keeps
public aarch64.float32x4_t neon_frecpe_v4f32(const aarch64.float32x4_t a) nofail keeps
public aarch64.float32x4_t neon_frecps_v4f32(const aarch64.float32x4_t a, const aarch64.float32x4_t b) nofail keeps
public aarch64.float32x4_t neon_frint32x_v4f32(const aarch64.float32x4_t a) nofail keeps
public aarch64.float32x4_t neon_frint32z_v4f32(const aarch64.float32x4_t a) nofail keeps
public aarch64.float32x4_t neon_frint64x_v4f32(const aarch64.float32x4_t a) nofail keeps
public aarch64.float32x4_t neon_frint64z_v4f32(const aarch64.float32x4_t a) nofail keeps
public aarch64.float32x4_t neon_frsqrte_v4f32(const aarch64.float32x4_t a) nofail keeps
public aarch64.float32x4_t neon_frsqrts_v4f32(const aarch64.float32x4_t a, const aarch64.float32x4_t b) nofail keeps
public aarch64.float32x4_t neon_vcadd_rot270_v4f32(const aarch64.float32x4_t a, const aarch64.float32x4_t b) nofail keeps
public aarch64.float32x4_t neon_vcadd_rot90_v4f32(const aarch64.float32x4_t a, const aarch64.float32x4_t b) nofail keeps
public aarch64.float32x4_t neon_vcmla_rot0_v4f32(const aarch64.float32x4_t a, const aarch64.float32x4_t b, const aarch64.float32x4_t c) nofail keeps
public aarch64.float32x4_t neon_vcmla_rot180_v4f32(const aarch64.float32x4_t a, const aarch64.float32x4_t b, const aarch64.float32x4_t c) nofail keeps
public aarch64.float32x4_t neon_vcmla_rot270_v4f32(const aarch64.float32x4_t a, const aarch64.float32x4_t b, const aarch64.float32x4_t c) nofail keeps
public aarch64.float32x4_t neon_vcmla_rot90_v4f32(const aarch64.float32x4_t a, const aarch64.float32x4_t b, const aarch64.float32x4_t c) nofail keeps
public aarch64.float32x4_t neon_vcvtfxs2fp_v4f32_v4i32(const aarch64.int32x4_t a, const int b) nofail keeps
public aarch64.float32x4_t neon_vcvtfxu2fp_v4f32_v4i32(const aarch64.uint32x4_t a, const int b) nofail keeps
public aarch64.float32x4_t neon_vcvthf2fp(const aarch64.int16x4_t a) nofail keeps
public aarch64.float32x4_t rint_v4f32(const aarch64.float32x4_t a) nofail keeps
public aarch64.float32x4_t round_v4f32(const aarch64.float32x4_t a) nofail keeps
public aarch64.float32x4_t roundeven_v4f32(const aarch64.float32x4_t a) nofail keeps
public aarch64.float32x4_t sqrt_v4f32(const aarch64.float32x4_t a) nofail keeps
public aarch64.float32x4_t trunc_v4f32(const aarch64.float32x4_t a) nofail keeps
public aarch64.float32x4x2_t neon_ld1x2_v4f32(const pointer a) nofail keeps
public aarch64.float32x4x2_t neon_ld2_v4f32(const pointer a) nofail keeps
public aarch64.float32x4x2_t neon_ld2lane_v4f32(const aarch64.float32x4_t a, const aarch64.float32x4_t b, const int c, const pointer d) nofail keeps
public aarch64.float32x4x2_t neon_ld2r_v4f32(const pointer a) nofail keeps
public aarch64.float32x4x3_t neon_ld1x3_v4f32(const pointer a) nofail keeps
public aarch64.float32x4x3_t neon_ld3_v4f32(const pointer a) nofail keeps
public aarch64.float32x4x3_t neon_ld3lane_v4f32(const aarch64.float32x4_t a, const aarch64.float32x4_t b, const aarch64.float32x4_t c, const int d, const pointer e) nofail keeps
public aarch64.float32x4x3_t neon_ld3r_v4f32(const pointer a) nofail keeps
public aarch64.float32x4x4_t neon_ld1x4_v4f32(const pointer a) nofail keeps
public aarch64.float32x4x4_t neon_ld4_v4f32(const pointer a) nofail keeps
public aarch64.float32x4x4_t neon_ld4lane_v4f32(const aarch64.float32x4_t a, const aarch64.float32x4_t b, const aarch64.float32x4_t c, const aarch64.float32x4_t d, const int e, const pointer f) nofail keeps
public aarch64.float32x4x4_t neon_ld4r_v4f32(const pointer a) nofail keeps
public aarch64.float64x1_t ceil_v1f64(const aarch64.float64x1_t a) nofail keeps
public aarch64.float64x1_t fabs_v1f64(const aarch64.float64x1_t a) nofail keeps
public aarch64.float64x1_t floor_v1f64(const aarch64.float64x1_t a) nofail keeps
public aarch64.float64x1_t fma_v1f64(const aarch64.float64x1_t a, const aarch64.float64x1_t b, const aarch64.float64x1_t c) nofail keeps
public aarch64.float64x1_t fmuladd_v1f64(const aarch64.float64x1_t a, const aarch64.float64x1_t b, const aarch64.float64x1_t c) nofail keeps
public aarch64.float64x1_t nearbyint_v1f64(const aarch64.float64x1_t a) nofail keeps
public aarch64.float64x1_t neon_fabd_v1f64(const aarch64.float64x1_t a, const aarch64.float64x1_t b) nofail keeps
public aarch64.float64x1_t neon_fmax_v1f64(const aarch64.float64x1_t a, const aarch64.float64x1_t b) nofail keeps
public aarch64.float64x1_t neon_fmaxnm_v1f64(const aarch64.float64x1_t a, const aarch64.float64x1_t b) nofail keeps
public aarch64.float64x1_t neon_fmin_v1f64(const aarch64.float64x1_t a, const aarch64.float64x1_t b) nofail keeps
public aarch64.float64x1_t neon_fminnm_v1f64(const aarch64.float64x1_t a, const aarch64.float64x1_t b) nofail keeps
public aarch64.float64x1_t neon_fmulx_v1f64(const aarch64.float64x1_t a, const aarch64.float64x1_t b) nofail keeps
public aarch64.float64x1_t neon_frecpe_v1f64(const aarch64.float64x1_t a) nofail keeps
public aarch64.float64x1_t neon_frecps_v1f64(const aarch64.float64x1_t a, const aarch64.float64x1_t b) nofail keeps
public aarch64.float64x1_t neon_frint32x_v1f64(const aarch64.float64x1_t a) nofail keeps
public aarch64.float64x1_t neon_frint32z_v1f64(const aarch64.float64x1_t a) nofail keeps
public aarch64.float64x1_t neon_frint64x_v1f64(const aarch64.float64x1_t a) nofail keeps
public aarch64.float64x1_t neon_frint64z_v1f64(const aarch64.float64x1_t a) nofail keeps
public aarch64.float64x1_t neon_frsqrte_v1f64(const aarch64.float64x1_t a) nofail keeps
public aarch64.float64x1_t neon_frsqrts_v1f64(const aarch64.float64x1_t a, const aarch64.float64x1_t b) nofail keeps
public aarch64.float64x1_t neon_vcvtfxs2fp_v1f64_v1i64(const aarch64.int64x1_t a, const int b) nofail keeps
public aarch64.float64x1_t neon_vcvtfxu2fp_v1f64_v1i64(const aarch64.uint64x1_t a, const int b) nofail keeps
public aarch64.float64x1_t rint_v1f64(const aarch64.float64x1_t a) nofail keeps
public aarch64.float64x1_t round_v1f64(const aarch64.float64x1_t a) nofail keeps
public aarch64.float64x1_t roundeven_v1f64(const aarch64.float64x1_t a) nofail keeps
public aarch64.float64x1_t sqrt_v1f64(const aarch64.float64x1_t a) nofail keeps
public aarch64.float64x1_t trunc_v1f64(const aarch64.float64x1_t a) nofail keeps
public aarch64.float64x1x2_t neon_ld1x2_v1f64(const pointer a) nofail keeps
public aarch64.float64x1x2_t neon_ld2_v1f64(const pointer a) nofail keeps
public aarch64.float64x1x2_t neon_ld2lane_v1f64(const aarch64.float64x1_t a, const aarch64.float64x1_t b, const int c, const pointer d) nofail keeps
public aarch64.float64x1x2_t neon_ld2r_v1f64(const pointer a) nofail keeps
public aarch64.float64x1x3_t neon_ld1x3_v1f64(const pointer a) nofail keeps
public aarch64.float64x1x3_t neon_ld3_v1f64(const pointer a) nofail keeps
public aarch64.float64x1x3_t neon_ld3lane_v1f64(const aarch64.float64x1_t a, const aarch64.float64x1_t b, const aarch64.float64x1_t c, const int d, const pointer e) nofail keeps
public aarch64.float64x1x3_t neon_ld3r_v1f64(const pointer a) nofail keeps
public aarch64.float64x1x4_t neon_ld1x4_v1f64(const pointer a) nofail keeps
public aarch64.float64x1x4_t neon_ld4_v1f64(const pointer a) nofail keeps
public aarch64.float64x1x4_t neon_ld4lane_v1f64(const aarch64.float64x1_t a, const aarch64.float64x1_t b, const aarch64.float64x1_t c, const aarch64.float64x1_t d, const int e, const pointer f) nofail keeps
public aarch64.float64x1x4_t neon_ld4r_v1f64(const pointer a) nofail keeps
public aarch64.float64x2_t ceil_v2f64(const aarch64.float64x2_t a) nofail keeps
public aarch64.float64x2_t fabs_v2f64(const aarch64.float64x2_t a) nofail keeps
public aarch64.float64x2_t floor_v2f64(const aarch64.float64x2_t a) nofail keeps
public aarch64.float64x2_t fma_v2f64(const aarch64.float64x2_t a, const aarch64.float64x2_t b, const aarch64.float64x2_t c) nofail keeps
public aarch64.float64x2_t fmuladd_v2f64(const aarch64.float64x2_t a, const aarch64.float64x2_t b, const aarch64.float64x2_t c) nofail keeps
public aarch64.float64x2_t nearbyint_v2f64(const aarch64.float64x2_t a) nofail keeps
public aarch64.float64x2_t neon_fabd_v2f64(const aarch64.float64x2_t a, const aarch64.float64x2_t b) nofail keeps
public aarch64.float64x2_t neon_faddp_v2f64(const aarch64.float64x2_t a, const aarch64.float64x2_t b) nofail keeps
public aarch64.float64x2_t neon_famax_v2f64(const aarch64.float64x2_t a, const aarch64.float64x2_t b) nofail keeps
public aarch64.float64x2_t neon_famin_v2f64(const aarch64.float64x2_t a, const aarch64.float64x2_t b) nofail keeps
public aarch64.float64x2_t neon_fmax_v2f64(const aarch64.float64x2_t a, const aarch64.float64x2_t b) nofail keeps
public aarch64.float64x2_t neon_fmaxnm_v2f64(const aarch64.float64x2_t a, const aarch64.float64x2_t b) nofail keeps
public aarch64.float64x2_t neon_fmaxnmp_v2f64(const aarch64.float64x2_t a, const aarch64.float64x2_t b) nofail keeps
public aarch64.float64x2_t neon_fmaxp_v2f64(const aarch64.float64x2_t a, const aarch64.float64x2_t b) nofail keeps
public aarch64.float64x2_t neon_fmin_v2f64(const aarch64.float64x2_t a, const aarch64.float64x2_t b) nofail keeps
public aarch64.float64x2_t neon_fminnm_v2f64(const aarch64.float64x2_t a, const aarch64.float64x2_t b) nofail keeps
public aarch64.float64x2_t neon_fminnmp_v2f64(const aarch64.float64x2_t a, const aarch64.float64x2_t b) nofail keeps
public aarch64.float64x2_t neon_fminp_v2f64(const aarch64.float64x2_t a, const aarch64.float64x2_t b) nofail keeps
public aarch64.float64x2_t neon_fmulx_v2f64(const aarch64.float64x2_t a, const aarch64.float64x2_t b) nofail keeps
public aarch64.float64x2_t neon_fp8_fscale_v2f64(const aarch64.float64x2_t a, const aarch64.int64x2_t b) nofail keeps
public aarch64.float64x2_t neon_frecpe_v2f64(const aarch64.float64x2_t a) nofail keeps
public aarch64.float64x2_t neon_frecps_v2f64(const aarch64.float64x2_t a, const aarch64.float64x2_t b) nofail keeps
public aarch64.float64x2_t neon_frint32x_v2f64(const aarch64.float64x2_t a) nofail keeps
public aarch64.float64x2_t neon_frint32z_v2f64(const aarch64.float64x2_t a) nofail keeps
public aarch64.float64x2_t neon_frint64x_v2f64(const aarch64.float64x2_t a) nofail keeps
public aarch64.float64x2_t neon_frint64z_v2f64(const aarch64.float64x2_t a) nofail keeps
public aarch64.float64x2_t neon_frsqrte_v2f64(const aarch64.float64x2_t a) nofail keeps
public aarch64.float64x2_t neon_frsqrts_v2f64(const aarch64.float64x2_t a, const aarch64.float64x2_t b) nofail keeps
public aarch64.float64x2_t neon_vcadd_rot270_v2f64(const aarch64.float64x2_t a, const aarch64.float64x2_t b) nofail keeps
public aarch64.float64x2_t neon_vcadd_rot90_v2f64(const aarch64.float64x2_t a, const aarch64.float64x2_t b) nofail keeps
public aarch64.float64x2_t neon_vcmla_rot0_v2f64(const aarch64.float64x2_t a, const aarch64.float64x2_t b, const aarch64.float64x2_t c) nofail keeps
public aarch64.float64x2_t neon_vcmla_rot180_v2f64(const aarch64.float64x2_t a, const aarch64.float64x2_t b, const aarch64.float64x2_t c) nofail keeps
public aarch64.float64x2_t neon_vcmla_rot270_v2f64(const aarch64.float64x2_t a, const aarch64.float64x2_t b, const aarch64.float64x2_t c) nofail keeps
public aarch64.float64x2_t neon_vcmla_rot90_v2f64(const aarch64.float64x2_t a, const aarch64.float64x2_t b, const aarch64.float64x2_t c) nofail keeps
public aarch64.float64x2_t neon_vcvtfxs2fp_v2f64_v2i64(const aarch64.int64x2_t a, const int b) nofail keeps
public aarch64.float64x2_t neon_vcvtfxu2fp_v2f64_v2i64(const aarch64.uint64x2_t a, const int b) nofail keeps
public aarch64.float64x2_t rint_v2f64(const aarch64.float64x2_t a) nofail keeps
public aarch64.float64x2_t round_v2f64(const aarch64.float64x2_t a) nofail keeps
public aarch64.float64x2_t roundeven_v2f64(const aarch64.float64x2_t a) nofail keeps
public aarch64.float64x2_t sqrt_v2f64(const aarch64.float64x2_t a) nofail keeps
public aarch64.float64x2_t trunc_v2f64(const aarch64.float64x2_t a) nofail keeps
public aarch64.float64x2x2_t neon_ld1x2_v2f64(const pointer a) nofail keeps
public aarch64.float64x2x2_t neon_ld2_v2f64(const pointer a) nofail keeps
public aarch64.float64x2x2_t neon_ld2lane_v2f64(const aarch64.float64x2_t a, const aarch64.float64x2_t b, const int c, const pointer d) nofail keeps
public aarch64.float64x2x2_t neon_ld2r_v2f64(const pointer a) nofail keeps
public aarch64.float64x2x3_t neon_ld1x3_v2f64(const pointer a) nofail keeps
public aarch64.float64x2x3_t neon_ld3_v2f64(const pointer a) nofail keeps
public aarch64.float64x2x3_t neon_ld3lane_v2f64(const aarch64.float64x2_t a, const aarch64.float64x2_t b, const aarch64.float64x2_t c, const int d, const pointer e) nofail keeps
public aarch64.float64x2x3_t neon_ld3r_v2f64(const pointer a) nofail keeps
public aarch64.float64x2x4_t neon_ld1x4_v2f64(const pointer a) nofail keeps
public aarch64.float64x2x4_t neon_ld4_v2f64(const pointer a) nofail keeps
public aarch64.float64x2x4_t neon_ld4lane_v2f64(const aarch64.float64x2_t a, const aarch64.float64x2_t b, const aarch64.float64x2_t c, const aarch64.float64x2_t d, const int e, const pointer f) nofail keeps
public aarch64.float64x2x4_t neon_ld4r_v2f64(const pointer a) nofail keeps
public aarch64.int16x4_t ctlz_v4i16(const aarch64.int16x4_t a, const bool b) nofail keeps
public aarch64.int16x4_t ctlz_v4i16(const aarch64.uint16x4_t a, const bool b) nofail keeps
public aarch64.int16x4_t neon_abs_v4i16(const aarch64.int16x4_t a) nofail keeps
public aarch64.int16x4_t neon_addp_v4i16(const aarch64.int16x4_t a, const aarch64.int16x4_t b) nofail keeps
public aarch64.int16x4_t neon_addp_v4i16(const aarch64.uint16x4_t a, const aarch64.uint16x4_t b) nofail keeps
public aarch64.int16x4_t neon_cls_v4i16(const aarch64.int16x4_t a) nofail keeps
public aarch64.int16x4_t neon_cls_v4i16(const aarch64.uint16x4_t a) nofail keeps
public aarch64.int16x4_t neon_fcvtas_v4i16_v4f16(const aarch64.float16x4_t a) nofail keeps
public aarch64.int16x4_t neon_fcvtms_v4i16_v4f16(const aarch64.float16x4_t a) nofail keeps
public aarch64.int16x4_t neon_fcvtns_v4i16_v4f16(const aarch64.float16x4_t a) nofail keeps
public aarch64.int16x4_t neon_fcvtps_v4i16_v4f16(const aarch64.float16x4_t a) nofail keeps
public aarch64.int16x4_t neon_fcvtzs_v4i16_v4f16(const aarch64.float16x4_t a) nofail keeps
public aarch64.int16x4_t neon_raddhn_v4i16(const aarch64.int32x4_t a, const aarch64.int32x4_t b) nofail keeps
public aarch64.int16x4_t neon_raddhn_v4i16(const aarch64.uint32x4_t a, const aarch64.uint32x4_t b) nofail keeps
public aarch64.int16x4_t neon_rshrn_v4i16(const aarch64.int32x4_t a, const int b) nofail keeps
public aarch64.int16x4_t neon_rsubhn_v4i16(const aarch64.int32x4_t a, const aarch64.int32x4_t b) nofail keeps
public aarch64.int16x4_t neon_rsubhn_v4i16(const aarch64.uint32x4_t a, const aarch64.uint32x4_t b) nofail keeps
public aarch64.int16x4_t neon_sabd_v4i16(const aarch64.int16x4_t a, const aarch64.int16x4_t b) nofail keeps
public aarch64.int16x4_t neon_saddlp_v4i16_v8i8(const aarch64.int8x8_t a) nofail keeps
public aarch64.int16x4_t neon_shadd_v4i16(const aarch64.int16x4_t a, const aarch64.int16x4_t b) nofail keeps
public aarch64.int16x4_t neon_shsub_v4i16(const aarch64.int16x4_t a, const aarch64.int16x4_t b) nofail keeps
public aarch64.int16x4_t neon_smax_v4i16(const aarch64.int16x4_t a, const aarch64.int16x4_t b) nofail keeps
public aarch64.int16x4_t neon_smaxp_v4i16(const aarch64.int16x4_t a, const aarch64.int16x4_t b) nofail keeps
public aarch64.int16x4_t neon_smin_v4i16(const aarch64.int16x4_t a, const aarch64.int16x4_t b) nofail keeps
public aarch64.int16x4_t neon_sminp_v4i16(const aarch64.int16x4_t a, const aarch64.int16x4_t b) nofail keeps
public aarch64.int16x4_t neon_sqabs_v4i16(const aarch64.int16x4_t a) nofail keeps
public aarch64.int16x4_t neon_sqadd_v4i16(const aarch64.int16x4_t a, const aarch64.int16x4_t b) nofail keeps
public aarch64.int16x4_t neon_sqdmulh_lane_v4i16_v4i16(const aarch64.int16x4_t a, const aarch64.int16x4_t b, const int c) nofail keeps
public aarch64.int16x4_t neon_sqdmulh_laneq_v4i16_v8i16(const aarch64.int16x4_t a, const aarch64.int16x8_t b, const int c) nofail keeps
public aarch64.int16x4_t neon_sqdmulh_v4i16(const aarch64.int16x4_t a, const aarch64.int16x4_t b) nofail keeps
public aarch64.int16x4_t neon_sqneg_v4i16(const aarch64.int16x4_t a) nofail keeps
public aarch64.int16x4_t neon_sqrdmlah_v4i16(const aarch64.int16x4_t a, const aarch64.int16x4_t b, const aarch64.int16x4_t c) nofail keeps
public aarch64.int16x4_t neon_sqrdmlsh_v4i16(const aarch64.int16x4_t a, const aarch64.int16x4_t b, const aarch64.int16x4_t c) nofail keeps
public aarch64.int16x4_t neon_sqrdmulh_lane_v4i16_v4i16(const aarch64.int16x4_t a, const aarch64.int16x4_t b, const int c) nofail keeps
public aarch64.int16x4_t neon_sqrdmulh_laneq_v4i16_v8i16(const aarch64.int16x4_t a, const aarch64.int16x8_t b, const int c) nofail keeps
public aarch64.int16x4_t neon_sqrdmulh_v4i16(const aarch64.int16x4_t a, const aarch64.int16x4_t b) nofail keeps
public aarch64.int16x4_t neon_sqrshl_v4i16(const aarch64.int16x4_t a, const aarch64.int16x4_t b) nofail keeps
public aarch64.int16x4_t neon_sqrshrn_v4i16(const aarch64.int32x4_t a, const int b) nofail keeps
public aarch64.int16x4_t neon_sqshl_v4i16(const aarch64.int16x4_t a, const aarch64.int16x4_t b) nofail keeps
public aarch64.int16x4_t neon_sqshrn_v4i16(const aarch64.int32x4_t a, const int b) nofail keeps
public aarch64.int16x4_t neon_sqsub_v4i16(const aarch64.int16x4_t a, const aarch64.int16x4_t b) nofail keeps
public aarch64.int16x4_t neon_sqxtn_v4i16(const aarch64.int32x4_t a) nofail keeps
public aarch64.int16x4_t neon_sqxtun_v4i16(const aarch64.int32x4_t a) nofail keeps
public aarch64.int16x4_t neon_srhadd_v4i16(const aarch64.int16x4_t a, const aarch64.int16x4_t b) nofail keeps
public aarch64.int16x4_t neon_srshl_v4i16(const aarch64.int16x4_t a, const aarch64.int16x4_t b) nofail keeps
public aarch64.int16x4_t neon_sshl_v4i16(const aarch64.int16x4_t a, const aarch64.int16x4_t b) nofail keeps
public aarch64.int16x4_t neon_suqadd_v4i16(const aarch64.int16x4_t a, const aarch64.int16x4_t b) nofail keeps
public aarch64.int16x4_t neon_suqadd_v4i16(const aarch64.int16x4_t a, const aarch64.uint16x4_t b) nofail keeps
public aarch64.int16x4_t neon_uhadd_v4i16(const aarch64.uint16x4_t a, const aarch64.uint16x4_t b) nofail keeps
public aarch64.int16x4_t neon_uhsub_v4i16(const aarch64.uint16x4_t a, const aarch64.uint16x4_t b) nofail keeps
public aarch64.int16x4_t neon_uqadd_v4i16(const aarch64.int16x4_t a, const aarch64.int16x4_t b) nofail keeps
public aarch64.int16x4_t neon_uqadd_v4i16(const aarch64.uint16x4_t a, const aarch64.uint16x4_t b) nofail keeps
public aarch64.int16x4_t neon_uqrshl_v4i16(const aarch64.int16x4_t a, const aarch64.int16x4_t b) nofail keeps
public aarch64.int16x4_t neon_uqrshl_v4i16(const aarch64.uint16x4_t a, const aarch64.int16x4_t b) nofail keeps
public aarch64.int16x4_t neon_uqrshrn_v4i16(const aarch64.int32x4_t a, const int b) nofail keeps
public aarch64.int16x4_t neon_uqshl_v4i16(const aarch64.int16x4_t a, const aarch64.int16x4_t b) nofail keeps
public aarch64.int16x4_t neon_uqshrn_v4i16(const aarch64.int32x4_t a, const int b) nofail keeps
public aarch64.int16x4_t neon_uqsub_v4i16(const aarch64.int16x4_t a, const aarch64.int16x4_t b) nofail keeps
public aarch64.int16x4_t neon_uqsub_v4i16(const aarch64.uint16x4_t a, const aarch64.uint16x4_t b) nofail keeps
public aarch64.int16x4_t neon_uqxtn_v4i16(const aarch64.int32x4_t a) nofail keeps
public aarch64.int16x4_t neon_uqxtn_v4i16(const aarch64.uint32x4_t a) nofail keeps
public aarch64.int16x4_t neon_urhadd_v4i16(const aarch64.uint16x4_t a, const aarch64.uint16x4_t b) nofail keeps
public aarch64.int16x4_t neon_urshl_v4i16(const aarch64.uint16x4_t a, const aarch64.int16x4_t b) nofail keeps
public aarch64.int16x4_t neon_ushl_v4i16(const aarch64.uint16x4_t a, const aarch64.int16x4_t b) nofail keeps
public aarch64.int16x4_t neon_usqadd_v4i16(const aarch64.int16x4_t a, const aarch64.int16x4_t b) nofail keeps
public aarch64.int16x4_t neon_vcvtfp2fxs_v4i16_v4f16(const aarch64.float16x4_t a, const int b) nofail keeps
public aarch64.int16x4_t neon_vcvtfp2hf(const aarch64.float32x4_t a) nofail keeps
public aarch64.int16x4x2_t neon_ld1x2_v4i16(const pointer a) nofail keeps
public aarch64.int16x4x2_t neon_ld2_v4i16(const pointer a) nofail keeps
public aarch64.int16x4x2_t neon_ld2lane_v4i16(const aarch64.int16x4_t a, const aarch64.int16x4_t b, const int c, const pointer d) nofail keeps
public aarch64.int16x4x2_t neon_ld2lane_v4i16(const aarch64.uint16x4_t a, const aarch64.uint16x4_t b, const int c, const pointer d) nofail keeps
public aarch64.int16x4x2_t neon_ld2r_v4i16(const pointer a) nofail keeps
public aarch64.int16x4x3_t neon_ld1x3_v4i16(const pointer a) nofail keeps
public aarch64.int16x4x3_t neon_ld3_v4i16(const pointer a) nofail keeps
public aarch64.int16x4x3_t neon_ld3lane_v4i16(const aarch64.int16x4_t a, const aarch64.int16x4_t b, const aarch64.int16x4_t c, const int d, const pointer e) nofail keeps
public aarch64.int16x4x3_t neon_ld3lane_v4i16(const aarch64.uint16x4_t a, const aarch64.uint16x4_t b, const aarch64.uint16x4_t c, const int d, const pointer e) nofail keeps
public aarch64.int16x4x3_t neon_ld3r_v4i16(const pointer a) nofail keeps
public aarch64.int16x4x4_t neon_ld1x4_v4i16(const pointer a) nofail keeps
public aarch64.int16x4x4_t neon_ld4_v4i16(const pointer a) nofail keeps
public aarch64.int16x4x4_t neon_ld4lane_v4i16(const aarch64.int16x4_t a, const aarch64.int16x4_t b, const aarch64.int16x4_t c, const aarch64.int16x4_t d, const int e, const pointer f) nofail keeps
public aarch64.int16x4x4_t neon_ld4lane_v4i16(const aarch64.uint16x4_t a, const aarch64.uint16x4_t b, const aarch64.uint16x4_t c, const aarch64.uint16x4_t d, const int e, const pointer f) nofail keeps
public aarch64.int16x4x4_t neon_ld4r_v4i16(const pointer a) nofail keeps
public aarch64.int16x8_t crypto_bcaxs_v8i16(const aarch64.int16x8_t a, const aarch64.int16x8_t b, const aarch64.int16x8_t c) nofail keeps
public aarch64.int16x8_t crypto_bcaxu_v8i16(const aarch64.uint16x8_t a, const aarch64.uint16x8_t b, const aarch64.uint16x8_t c) nofail keeps
public aarch64.int16x8_t crypto_eor3s_v8i16(const aarch64.int16x8_t a, const aarch64.int16x8_t b, const aarch64.int16x8_t c) nofail keeps
public aarch64.int16x8_t crypto_eor3u_v8i16(const aarch64.uint16x8_t a, const aarch64.uint16x8_t b, const aarch64.uint16x8_t c) nofail keeps
public aarch64.int16x8_t ctlz_v8i16(const aarch64.int16x8_t a, const bool b) nofail keeps
public aarch64.int16x8_t ctlz_v8i16(const aarch64.uint16x8_t a, const bool b) nofail keeps
public aarch64.int16x8_t neon_abs_v8i16(const aarch64.int16x8_t a) nofail keeps
public aarch64.int16x8_t neon_addp_v8i16(const aarch64.int16x8_t a, const aarch64.int16x8_t b) nofail keeps
public aarch64.int16x8_t neon_addp_v8i16(const aarch64.uint16x8_t a, const aarch64.uint16x8_t b) nofail keeps
public aarch64.int16x8_t neon_cls_v8i16(const aarch64.int16x8_t a) nofail keeps
public aarch64.int16x8_t neon_cls_v8i16(const aarch64.uint16x8_t a) nofail keeps
public aarch64.int16x8_t neon_fcvtas_v8i16_v8f16(const aarch64.float16x8_t a) nofail keeps
public aarch64.int16x8_t neon_fcvtms_v8i16_v8f16(const aarch64.float16x8_t a) nofail keeps
public aarch64.int16x8_t neon_fcvtns_v8i16_v8f16(const aarch64.float16x8_t a) nofail keeps
public aarch64.int16x8_t neon_fcvtps_v8i16_v8f16(const aarch64.float16x8_t a) nofail keeps
public aarch64.int16x8_t neon_fcvtzs_v8i16_v8f16(const aarch64.float16x8_t a) nofail keeps
public aarch64.int16x8_t neon_sabd_v8i16(const aarch64.int16x8_t a, const aarch64.int16x8_t b) nofail keeps
public aarch64.int16x8_t neon_saddlp_v8i16_v16i8(const aarch64.int8x16_t a) nofail keeps
public aarch64.int16x8_t neon_shadd_v8i16(const aarch64.int16x8_t a, const aarch64.int16x8_t b) nofail keeps
public aarch64.int16x8_t neon_shsub_v8i16(const aarch64.int16x8_t a, const aarch64.int16x8_t b) nofail keeps
public aarch64.int16x8_t neon_smax_v8i16(const aarch64.int16x8_t a, const aarch64.int16x8_t b) nofail keeps
public aarch64.int16x8_t neon_smaxp_v8i16(const aarch64.int16x8_t a, const aarch64.int16x8_t b) nofail keeps
public aarch64.int16x8_t neon_smin_v8i16(const aarch64.int16x8_t a, const aarch64.int16x8_t b) nofail keeps
public aarch64.int16x8_t neon_sminp_v8i16(const aarch64.int16x8_t a, const aarch64.int16x8_t b) nofail keeps
public aarch64.int16x8_t neon_smull_v8i16(const aarch64.int8x8_t a, const aarch64.int8x8_t b) nofail keeps
public aarch64.int16x8_t neon_sqabs_v8i16(const aarch64.int16x8_t a) nofail keeps
public aarch64.int16x8_t neon_sqadd_v8i16(const aarch64.int16x8_t a, const aarch64.int16x8_t b) nofail keeps
public aarch64.int16x8_t neon_sqdmulh_lane_v8i16_v4i16(const aarch64.int16x8_t a, const aarch64.int16x4_t b, const int c) nofail keeps
public aarch64.int16x8_t neon_sqdmulh_laneq_v8i16_v8i16(const aarch64.int16x8_t a, const aarch64.int16x8_t b, const int c) nofail keeps
public aarch64.int16x8_t neon_sqdmulh_v8i16(const aarch64.int16x8_t a, const aarch64.int16x8_t b) nofail keeps
public aarch64.int16x8_t neon_sqneg_v8i16(const aarch64.int16x8_t a) nofail keeps
public aarch64.int16x8_t neon_sqrdmlah_v8i16(const aarch64.int16x8_t a, const aarch64.int16x8_t b, const aarch64.int16x8_t c) nofail keeps
public aarch64.int16x8_t neon_sqrdmlsh_v8i16(const aarch64.int16x8_t a, const aarch64.int16x8_t b, const aarch64.int16x8_t c) nofail keeps
public aarch64.int16x8_t neon_sqrdmulh_lane_v8i16_v4i16(const aarch64.int16x8_t a, const aarch64.int16x4_t b, const int c) nofail keeps
public aarch64.int16x8_t neon_sqrdmulh_laneq_v8i16_v8i16(const aarch64.int16x8_t a, const aarch64.int16x8_t b, const int c) nofail keeps
public aarch64.int16x8_t neon_sqrdmulh_v8i16(const aarch64.int16x8_t a, const aarch64.int16x8_t b) nofail keeps
public aarch64.int16x8_t neon_sqrshl_v8i16(const aarch64.int16x8_t a, const aarch64.int16x8_t b) nofail keeps
public aarch64.int16x8_t neon_sqshl_v8i16(const aarch64.int16x8_t a, const aarch64.int16x8_t b) nofail keeps
public aarch64.int16x8_t neon_sqsub_v8i16(const aarch64.int16x8_t a, const aarch64.int16x8_t b) nofail keeps
public aarch64.int16x8_t neon_srhadd_v8i16(const aarch64.int16x8_t a, const aarch64.int16x8_t b) nofail keeps
public aarch64.int16x8_t neon_srshl_v8i16(const aarch64.int16x8_t a, const aarch64.int16x8_t b) nofail keeps
public aarch64.int16x8_t neon_sshl_v8i16(const aarch64.int16x8_t a, const aarch64.int16x8_t b) nofail keeps
public aarch64.int16x8_t neon_suqadd_v8i16(const aarch64.int16x8_t a, const aarch64.uint16x8_t b) nofail keeps
public aarch64.int16x8_t neon_uhadd_v8i16(const aarch64.uint16x8_t a, const aarch64.uint16x8_t b) nofail keeps
public aarch64.int16x8_t neon_uhsub_v8i16(const aarch64.uint16x8_t a, const aarch64.uint16x8_t b) nofail keeps
public aarch64.int16x8_t neon_uqadd_v8i16(const aarch64.uint16x8_t a, const aarch64.uint16x8_t b) nofail keeps
public aarch64.int16x8_t neon_uqrshl_v8i16(const aarch64.uint16x8_t a, const aarch64.int16x8_t b) nofail keeps
public aarch64.int16x8_t neon_uqsub_v8i16(const aarch64.uint16x8_t a, const aarch64.uint16x8_t b) nofail keeps
public aarch64.int16x8_t neon_urhadd_v8i16(const aarch64.uint16x8_t a, const aarch64.uint16x8_t b) nofail keeps
public aarch64.int16x8_t neon_urshl_v8i16(const aarch64.uint16x8_t a, const aarch64.int16x8_t b) nofail keeps
public aarch64.int16x8_t neon_ushl_v8i16(const aarch64.uint16x8_t a, const aarch64.int16x8_t b) nofail keeps
public aarch64.int16x8_t neon_vcvtfp2fxs_v8i16_v8f16(const aarch64.float16x8_t a, const int b) nofail keeps
public aarch64.int16x8x2_t neon_ld1x2_v8i16(const pointer a) nofail keeps
public aarch64.int16x8x2_t neon_ld2_v8i16(const pointer a) nofail keeps
public aarch64.int16x8x2_t neon_ld2lane_v8i16(const aarch64.int16x8_t a, const aarch64.int16x8_t b, const int c, const pointer d) nofail keeps
public aarch64.int16x8x2_t neon_ld2lane_v8i16(const aarch64.uint16x8_t a, const aarch64.uint16x8_t b, const int c, const pointer d) nofail keeps
public aarch64.int16x8x2_t neon_ld2r_v8i16(const pointer a) nofail keeps
public aarch64.int16x8x3_t neon_ld1x3_v8i16(const pointer a) nofail keeps
public aarch64.int16x8x3_t neon_ld3_v8i16(const pointer a) nofail keeps
public aarch64.int16x8x3_t neon_ld3lane_v8i16(const aarch64.int16x8_t a, const aarch64.int16x8_t b, const aarch64.int16x8_t c, const int d, const pointer e) nofail keeps
public aarch64.int16x8x3_t neon_ld3lane_v8i16(const aarch64.uint16x8_t a, const aarch64.uint16x8_t b, const aarch64.uint16x8_t c, const int d, const pointer e) nofail keeps
public aarch64.int16x8x3_t neon_ld3r_v8i16(const pointer a) nofail keeps
public aarch64.int16x8x4_t neon_ld1x4_v8i16(const pointer a) nofail keeps
public aarch64.int16x8x4_t neon_ld4_v8i16(const pointer a) nofail keeps
public aarch64.int16x8x4_t neon_ld4lane_v8i16(const aarch64.int16x8_t a, const aarch64.int16x8_t b, const aarch64.int16x8_t c, const aarch64.int16x8_t d, const int e, const pointer f) nofail keeps
public aarch64.int16x8x4_t neon_ld4lane_v8i16(const aarch64.uint16x8_t a, const aarch64.uint16x8_t b, const aarch64.uint16x8_t c, const aarch64.uint16x8_t d, const int e, const pointer f) nofail keeps
public aarch64.int16x8x4_t neon_ld4r_v8i16(const pointer a) nofail keeps
public aarch64.int32x2_t ctlz_v2i32(const aarch64.int32x2_t a, const bool b) nofail keeps
public aarch64.int32x2_t ctlz_v2i32(const aarch64.uint32x2_t a, const bool b) nofail keeps
public aarch64.int32x2_t neon_abs_v2i32(const aarch64.int32x2_t a) nofail keeps
public aarch64.int32x2_t neon_addp_v2i32(const aarch64.int32x2_t a, const aarch64.int32x2_t b) nofail keeps
public aarch64.int32x2_t neon_addp_v2i32(const aarch64.uint32x2_t a, const aarch64.uint32x2_t b) nofail keeps
public aarch64.int32x2_t neon_cls_v2i32(const aarch64.int32x2_t a) nofail keeps
public aarch64.int32x2_t neon_cls_v2i32(const aarch64.uint32x2_t a) nofail keeps
public aarch64.int32x2_t neon_fcvtas_v2i32_v2f32(const aarch64.float32x2_t a) nofail keeps
public aarch64.int32x2_t neon_fcvtms_v2i32_v2f32(const aarch64.float32x2_t a) nofail keeps
public aarch64.int32x2_t neon_fcvtns_v2i32_v2f32(const aarch64.float32x2_t a) nofail keeps
public aarch64.int32x2_t neon_fcvtps_v2i32_v2f32(const aarch64.float32x2_t a) nofail keeps
public aarch64.int32x2_t neon_fcvtzs_v2i32_v2f32(const aarch64.float32x2_t a) nofail keeps
public aarch64.int32x2_t neon_raddhn_v2i32(const aarch64.int64x2_t a, const aarch64.int64x2_t b) nofail keeps
public aarch64.int32x2_t neon_raddhn_v2i32(const aarch64.uint64x2_t a, const aarch64.uint64x2_t b) nofail keeps
public aarch64.int32x2_t neon_rshrn_v2i32(const aarch64.int64x2_t a, const int b) nofail keeps
public aarch64.int32x2_t neon_rsubhn_v2i32(const aarch64.int64x2_t a, const aarch64.int64x2_t b) nofail keeps
public aarch64.int32x2_t neon_rsubhn_v2i32(const aarch64.uint64x2_t a, const aarch64.uint64x2_t b) nofail keeps
public aarch64.int32x2_t neon_sabd_v2i32(const aarch64.int32x2_t a, const aarch64.int32x2_t b) nofail keeps
public aarch64.int32x2_t neon_saddlp_v2i32_v4i16(const aarch64.int16x4_t a) nofail keeps
public aarch64.int32x2_t neon_sdot_v2i32_v8i8(const aarch64.int32x2_t a, const aarch64.int8x8_t b, const aarch64.int8x8_t c) nofail keeps
public aarch64.int32x2_t neon_shadd_v2i32(const aarch64.int32x2_t a, const aarch64.int32x2_t b) nofail keeps
public aarch64.int32x2_t neon_shsub_v2i32(const aarch64.int32x2_t a, const aarch64.int32x2_t b) nofail keeps
public aarch64.int32x2_t neon_smax_v2i32(const aarch64.int32x2_t a, const aarch64.int32x2_t b) nofail keeps
public aarch64.int32x2_t neon_smaxp_v2i32(const aarch64.int32x2_t a, const aarch64.int32x2_t b) nofail keeps
public aarch64.int32x2_t neon_smin_v2i32(const aarch64.int32x2_t a, const aarch64.int32x2_t b) nofail keeps
public aarch64.int32x2_t neon_sminp_v2i32(const aarch64.int32x2_t a, const aarch64.int32x2_t b) nofail keeps
public aarch64.int32x2_t neon_sqabs_v2i32(const aarch64.int32x2_t a) nofail keeps
public aarch64.int32x2_t neon_sqadd_v2i32(const aarch64.int32x2_t a, const aarch64.int32x2_t b) nofail keeps
public aarch64.int32x2_t neon_sqdmulh_lane_v2i32_v2i32(const aarch64.int32x2_t a, const aarch64.int32x2_t b, const int c) nofail keeps
public aarch64.int32x2_t neon_sqdmulh_laneq_v2i32_v4i32(const aarch64.int32x2_t a, const aarch64.int32x4_t b, const int c) nofail keeps
public aarch64.int32x2_t neon_sqdmulh_v2i32(const aarch64.int32x2_t a, const aarch64.int32x2_t b) nofail keeps
public aarch64.int32x2_t neon_sqneg_v2i32(const aarch64.int32x2_t a) nofail keeps
public aarch64.int32x2_t neon_sqrdmlah_v2i32(const aarch64.int32x2_t a, const aarch64.int32x2_t b, const aarch64.int32x2_t c) nofail keeps
public aarch64.int32x2_t neon_sqrdmlsh_v2i32(const aarch64.int32x2_t a, const aarch64.int32x2_t b, const aarch64.int32x2_t c) nofail keeps
public aarch64.int32x2_t neon_sqrdmulh_lane_v2i32_v2i32(const aarch64.int32x2_t a, const aarch64.int32x2_t b, const int c) nofail keeps
public aarch64.int32x2_t neon_sqrdmulh_laneq_v2i32_v4i32(const aarch64.int32x2_t a, const aarch64.int32x4_t b, const int c) nofail keeps
public aarch64.int32x2_t neon_sqrdmulh_v2i32(const aarch64.int32x2_t a, const aarch64.int32x2_t b) nofail keeps
public aarch64.int32x2_t neon_sqrshl_v2i32(const aarch64.int32x2_t a, const aarch64.int32x2_t b) nofail keeps
public aarch64.int32x2_t neon_sqrshrn_v2i32(const aarch64.int64x2_t a, const int b) nofail keeps
public aarch64.int32x2_t neon_sqshl_v2i32(const aarch64.int32x2_t a, const aarch64.int32x2_t b) nofail keeps
public aarch64.int32x2_t neon_sqshrn_v2i32(const aarch64.int64x2_t a, const int b) nofail keeps
public aarch64.int32x2_t neon_sqsub_v2i32(const aarch64.int32x2_t a, const aarch64.int32x2_t b) nofail keeps
public aarch64.int32x2_t neon_sqxtn_v2i32(const aarch64.int64x2_t a) nofail keeps
public aarch64.int32x2_t neon_sqxtun_v2i32(const aarch64.int64x2_t a) nofail keeps
public aarch64.int32x2_t neon_srhadd_v2i32(const aarch64.int32x2_t a, const aarch64.int32x2_t b) nofail keeps
public aarch64.int32x2_t neon_srshl_v2i32(const aarch64.int32x2_t a, const aarch64.int32x2_t b) nofail keeps
public aarch64.int32x2_t neon_sshl_v2i32(const aarch64.int32x2_t a, const aarch64.int32x2_t b) nofail keeps
public aarch64.int32x2_t neon_suqadd_v2i32(const aarch64.int32x2_t a, const aarch64.uint32x2_t b) nofail keeps
public aarch64.int32x2_t neon_uhadd_v2i32(const aarch64.uint32x2_t a, const aarch64.uint32x2_t b) nofail keeps
public aarch64.int32x2_t neon_uhsub_v2i32(const aarch64.uint32x2_t a, const aarch64.uint32x2_t b) nofail keeps
public aarch64.int32x2_t neon_uqadd_v2i32(const aarch64.uint32x2_t a, const aarch64.uint32x2_t b) nofail keeps
public aarch64.int32x2_t neon_uqrshl_v2i32(const aarch64.uint32x2_t a, const aarch64.int32x2_t b) nofail keeps
public aarch64.int32x2_t neon_uqsub_v2i32(const aarch64.uint32x2_t a, const aarch64.uint32x2_t b) nofail keeps
public aarch64.int32x2_t neon_uqxtn_v2i32(const aarch64.uint64x2_t a) nofail keeps
public aarch64.int32x2_t neon_urhadd_v2i32(const aarch64.uint32x2_t a, const aarch64.uint32x2_t b) nofail keeps
public aarch64.int32x2_t neon_urshl_v2i32(const aarch64.uint32x2_t a, const aarch64.int32x2_t b) nofail keeps
public aarch64.int32x2_t neon_usdot_v2i32_v8i8(const aarch64.int32x2_t a, const aarch64.uint8x8_t b, const aarch64.int8x8_t c) nofail keeps
public aarch64.int32x2_t neon_ushl_v2i32(const aarch64.uint32x2_t a, const aarch64.int32x2_t b) nofail keeps
public aarch64.int32x2_t neon_vcvtfp2fxs_v2i32_v2f32(const aarch64.float32x2_t a, const int b) nofail keeps
public aarch64.int32x2_t neon_vsli_v2i32(const aarch64.int32x2_t a, const aarch64.int32x2_t b, const int c) nofail keeps
public aarch64.int32x2_t neon_vsri_v2i32(const aarch64.int32x2_t a, const aarch64.int32x2_t b, const int c) nofail keeps
public aarch64.int32x2x2_t neon_ld1x2_v2i32(const pointer a) nofail keeps
public aarch64.int32x2x2_t neon_ld2_v2i32(const pointer a) nofail keeps
public aarch64.int32x2x2_t neon_ld2lane_v2i32(const aarch64.int32x2_t a, const aarch64.int32x2_t b, const int c, const pointer d) nofail keeps
public aarch64.int32x2x2_t neon_ld2lane_v2i32(const aarch64.uint32x2_t a, const aarch64.uint32x2_t b, const int c, const pointer d) nofail keeps
public aarch64.int32x2x2_t neon_ld2r_v2i32(const pointer a) nofail keeps
public aarch64.int32x2x3_t neon_ld1x3_v2i32(const pointer a) nofail keeps
public aarch64.int32x2x3_t neon_ld3_v2i32(const pointer a) nofail keeps
public aarch64.int32x2x3_t neon_ld3lane_v2i32(const aarch64.int32x2_t a, const aarch64.int32x2_t b, const aarch64.int32x2_t c, const int d, const pointer e) nofail keeps
public aarch64.int32x2x3_t neon_ld3lane_v2i32(const aarch64.uint32x2_t a, const aarch64.uint32x2_t b, const aarch64.uint32x2_t c, const int d, const pointer e) nofail keeps
public aarch64.int32x2x3_t neon_ld3r_v2i32(const pointer a) nofail keeps
public aarch64.int32x2x4_t neon_ld1x4_v2i32(const pointer a) nofail keeps
public aarch64.int32x2x4_t neon_ld4_v2i32(const pointer a) nofail keeps
public aarch64.int32x2x4_t neon_ld4lane_v2i32(const aarch64.int32x2_t a, const aarch64.int32x2_t b, const aarch64.int32x2_t c, const aarch64.int32x2_t d, const int e, const pointer f) nofail keeps
public aarch64.int32x2x4_t neon_ld4lane_v2i32(const aarch64.uint32x2_t a, const aarch64.uint32x2_t b, const aarch64.uint32x2_t c, const aarch64.uint32x2_t d, const int e, const pointer f) nofail keeps
public aarch64.int32x2x4_t neon_ld4r_v2i32(const pointer a) nofail keeps
public aarch64.int32x4_t crypto_bcaxs_v4i32(const aarch64.int32x4_t a, const aarch64.int32x4_t b, const aarch64.int32x4_t c) nofail keeps
public aarch64.int32x4_t crypto_bcaxu_v4i32(const aarch64.uint32x4_t a, const aarch64.uint32x4_t b, const aarch64.uint32x4_t c) nofail keeps
public aarch64.int32x4_t crypto_eor3s_v4i32(const aarch64.int32x4_t a, const aarch64.int32x4_t b, const aarch64.int32x4_t c) nofail keeps
public aarch64.int32x4_t crypto_eor3u_v4i32(const aarch64.uint32x4_t a, const aarch64.uint32x4_t b, const aarch64.uint32x4_t c) nofail keeps
public aarch64.int32x4_t crypto_sha1su0(const aarch64.uint32x4_t a, const aarch64.uint32x4_t b, const aarch64.uint32x4_t c) nofail keeps
public aarch64.int32x4_t crypto_sha1su1(const aarch64.uint32x4_t a, const aarch64.uint32x4_t b) nofail keeps
public aarch64.int32x4_t crypto_sha256h(const aarch64.uint32x4_t a, const aarch64.uint32x4_t b, const aarch64.uint32x4_t c) nofail keeps
public aarch64.int32x4_t crypto_sha256h2(const aarch64.uint32x4_t a, const aarch64.uint32x4_t b, const aarch64.uint32x4_t c) nofail keeps
public aarch64.int32x4_t crypto_sha256su0(const aarch64.uint32x4_t a, const aarch64.uint32x4_t b) nofail keeps
public aarch64.int32x4_t crypto_sha256su1(const aarch64.uint32x4_t a, const aarch64.uint32x4_t b, const aarch64.uint32x4_t c) nofail keeps
public aarch64.int32x4_t ctlz_v4i32(const aarch64.int32x4_t a, const bool b) nofail keeps
public aarch64.int32x4_t ctlz_v4i32(const aarch64.uint32x4_t a, const bool b) nofail keeps
public aarch64.int32x4_t neon_abs_v4i32(const aarch64.int32x4_t a) nofail keeps
public aarch64.int32x4_t neon_addp_v4i32(const aarch64.int32x4_t a, const aarch64.int32x4_t b) nofail keeps
public aarch64.int32x4_t neon_addp_v4i32(const aarch64.uint32x4_t a, const aarch64.uint32x4_t b) nofail keeps
public aarch64.int32x4_t neon_cls_v4i32(const aarch64.int32x4_t a) nofail keeps
public aarch64.int32x4_t neon_cls_v4i32(const aarch64.uint32x4_t a) nofail keeps
public aarch64.int32x4_t neon_fcvtas_v4i32_v4f32(const aarch64.float32x4_t a) nofail keeps
public aarch64.int32x4_t neon_fcvtms_v4i32_v4f32(const aarch64.float32x4_t a) nofail keeps
public aarch64.int32x4_t neon_fcvtns_v4i32_v4f32(const aarch64.float32x4_t a) nofail keeps
public aarch64.int32x4_t neon_fcvtps_v4i32_v4f32(const aarch64.float32x4_t a) nofail keeps
public aarch64.int32x4_t neon_fcvtzs_v4i32_v4f32(const aarch64.float32x4_t a) nofail keeps
public aarch64.int32x4_t neon_sabd_v4i32(const aarch64.int32x4_t a, const aarch64.int32x4_t b) nofail keeps
public aarch64.int32x4_t neon_saddlp_v4i32_v8i16(const aarch64.int16x8_t a) nofail keeps
public aarch64.int32x4_t neon_sdot_v4i32_v16i8(const aarch64.int32x4_t a, const aarch64.int8x16_t b, const aarch64.int8x16_t c) nofail keeps
public aarch64.int32x4_t neon_shadd_v4i32(const aarch64.int32x4_t a, const aarch64.int32x4_t b) nofail keeps
public aarch64.int32x4_t neon_shsub_v4i32(const aarch64.int32x4_t a, const aarch64.int32x4_t b) nofail keeps
public aarch64.int32x4_t neon_smax_v4i32(const aarch64.int32x4_t a, const aarch64.int32x4_t b) nofail keeps
public aarch64.int32x4_t neon_smaxp_v4i32(const aarch64.int32x4_t a, const aarch64.int32x4_t b) nofail keeps
public aarch64.int32x4_t neon_smin_v4i32(const aarch64.int32x4_t a, const aarch64.int32x4_t b) nofail keeps
public aarch64.int32x4_t neon_sminp_v4i32(const aarch64.int32x4_t a, const aarch64.int32x4_t b) nofail keeps
public aarch64.int32x4_t neon_smmla_v4i32_v16i8(const aarch64.int32x4_t a, const aarch64.int8x16_t b, const aarch64.int8x16_t c) nofail keeps
public aarch64.int32x4_t neon_smull_v4i32(const aarch64.int16x4_t a, const aarch64.int16x4_t b) nofail keeps
public aarch64.int32x4_t neon_sqabs_v4i32(const aarch64.int32x4_t a) nofail keeps
public aarch64.int32x4_t neon_sqadd_v4i32(const aarch64.int32x4_t a, const aarch64.int32x4_t b) nofail keeps
public aarch64.int32x4_t neon_sqdmulh_lane_v4i32_v2i32(const aarch64.int32x4_t a, const aarch64.int32x2_t b, const int c) nofail keeps
public aarch64.int32x4_t neon_sqdmulh_laneq_v4i32_v4i32(const aarch64.int32x4_t a, const aarch64.int32x4_t b, const int c) nofail keeps
public aarch64.int32x4_t neon_sqdmulh_v4i32(const aarch64.int32x4_t a, const aarch64.int32x4_t b) nofail keeps
public aarch64.int32x4_t neon_sqdmull_v4i32(const aarch64.int16x4_t a, const aarch64.int16x4_t b) nofail keeps
public aarch64.int32x4_t neon_sqneg_v4i32(const aarch64.int32x4_t a) nofail keeps
public aarch64.int32x4_t neon_sqrdmlah_v4i32(const aarch64.int32x4_t a, const aarch64.int32x4_t b, const aarch64.int32x4_t c) nofail keeps
public aarch64.int32x4_t neon_sqrdmlsh_v4i32(const aarch64.int32x4_t a, const aarch64.int32x4_t b, const aarch64.int32x4_t c) nofail keeps
public aarch64.int32x4_t neon_sqrdmulh_lane_v4i32_v2i32(const aarch64.int32x4_t a, const aarch64.int32x2_t b, const int c) nofail keeps
public aarch64.int32x4_t neon_sqrdmulh_laneq_v4i32_v4i32(const aarch64.int32x4_t a, const aarch64.int32x4_t b, const int c) nofail keeps
public aarch64.int32x4_t neon_sqrdmulh_v4i32(const aarch64.int32x4_t a, const aarch64.int32x4_t b) nofail keeps
public aarch64.int32x4_t neon_sqrshl_v4i32(const aarch64.int32x4_t a, const aarch64.int32x4_t b) nofail keeps
public aarch64.int32x4_t neon_sqshl_v4i32(const aarch64.int32x4_t a, const aarch64.int32x4_t b) nofail keeps
public aarch64.int32x4_t neon_sqsub_v4i32(const aarch64.int32x4_t a, const aarch64.int32x4_t b) nofail keeps
public aarch64.int32x4_t neon_srhadd_v4i32(const aarch64.int32x4_t a, const aarch64.int32x4_t b) nofail keeps
public aarch64.int32x4_t neon_srshl_v4i32(const aarch64.int32x4_t a, const aarch64.int32x4_t b) nofail keeps
public aarch64.int32x4_t neon_sshl_v4i32(const aarch64.int32x4_t a, const aarch64.int32x4_t b) nofail keeps
public aarch64.int32x4_t neon_suqadd_v4i32(const aarch64.int32x4_t a, const aarch64.uint32x4_t b) nofail keeps
public aarch64.int32x4_t neon_uhadd_v4i32(const aarch64.uint32x4_t a, const aarch64.uint32x4_t b) nofail keeps
public aarch64.int32x4_t neon_uhsub_v4i32(const aarch64.uint32x4_t a, const aarch64.uint32x4_t b) nofail keeps
public aarch64.int32x4_t neon_uqadd_v4i32(const aarch64.uint32x4_t a, const aarch64.uint32x4_t b) nofail keeps
public aarch64.int32x4_t neon_uqrshl_v4i32(const aarch64.uint32x4_t a, const aarch64.int32x4_t b) nofail keeps
public aarch64.int32x4_t neon_uqsub_v4i32(const aarch64.uint32x4_t a, const aarch64.uint32x4_t b) nofail keeps
public aarch64.int32x4_t neon_urhadd_v4i32(const aarch64.uint32x4_t a, const aarch64.uint32x4_t b) nofail keeps
public aarch64.int32x4_t neon_urshl_v4i32(const aarch64.uint32x4_t a, const aarch64.int32x4_t b) nofail keeps
public aarch64.int32x4_t neon_usdot_v4i32_v16i8(const aarch64.int32x4_t a, const aarch64.uint8x16_t b, const aarch64.int8x16_t c) nofail keeps
public aarch64.int32x4_t neon_ushl_v4i32(const aarch64.uint32x4_t a, const aarch64.int32x4_t b) nofail keeps
public aarch64.int32x4_t neon_usmmla_v4i32_v16i8(const aarch64.int32x4_t a, const aarch64.uint8x16_t b, const aarch64.int8x16_t c) nofail keeps
public aarch64.int32x4_t neon_vcvtfp2fxs_v4i32_v4f32(const aarch64.float32x4_t a, const int b) nofail keeps
public aarch64.int32x4_t neon_vsli_v4i32(const aarch64.int32x4_t a, const aarch64.int32x4_t b, const int c) nofail keeps
public aarch64.int32x4_t neon_vsri_v4i32(const aarch64.int32x4_t a, const aarch64.int32x4_t b, const int c) nofail keeps
public aarch64.int32x4x2_t neon_ld1x2_v4i32(const pointer a) nofail keeps
public aarch64.int32x4x2_t neon_ld2_v4i32(const pointer a) nofail keeps
public aarch64.int32x4x2_t neon_ld2lane_v4i32(const aarch64.int32x4_t a, const aarch64.int32x4_t b, const int c, const pointer d) nofail keeps
public aarch64.int32x4x2_t neon_ld2lane_v4i32(const aarch64.uint32x4_t a, const aarch64.uint32x4_t b, const int c, const pointer d) nofail keeps
public aarch64.int32x4x2_t neon_ld2r_v4i32(const pointer a) nofail keeps
public aarch64.int32x4x3_t neon_ld1x3_v4i32(const pointer a) nofail keeps
public aarch64.int32x4x3_t neon_ld3_v4i32(const pointer a) nofail keeps
public aarch64.int32x4x3_t neon_ld3lane_v4i32(const aarch64.int32x4_t a, const aarch64.int32x4_t b, const aarch64.int32x4_t c, const int d, const pointer e) nofail keeps
public aarch64.int32x4x3_t neon_ld3lane_v4i32(const aarch64.uint32x4_t a, const aarch64.uint32x4_t b, const aarch64.uint32x4_t c, const int d, const pointer e) nofail keeps
public aarch64.int32x4x3_t neon_ld3r_v4i32(const pointer a) nofail keeps
public aarch64.int32x4x4_t neon_ld1x4_v4i32(const pointer a) nofail keeps
public aarch64.int32x4x4_t neon_ld4_v4i32(const pointer a) nofail keeps
public aarch64.int32x4x4_t neon_ld4lane_v4i32(const aarch64.int32x4_t a, const aarch64.int32x4_t b, const aarch64.int32x4_t c, const aarch64.int32x4_t d, const int e, const pointer f) nofail keeps
public aarch64.int32x4x4_t neon_ld4lane_v4i32(const aarch64.uint32x4_t a, const aarch64.uint32x4_t b, const aarch64.uint32x4_t c, const aarch64.uint32x4_t d, const int e, const pointer f) nofail keeps
public aarch64.int32x4x4_t neon_ld4r_v4i32(const pointer a) nofail keeps
public aarch64.int64x1_t neon_abs_v1i64(const aarch64.int64x1_t a) nofail keeps
public aarch64.int64x1_t neon_fcvtas_v1i64_v1f64(const aarch64.float64x1_t a) nofail keeps
public aarch64.int64x1_t neon_fcvtms_v1i64_v1f64(const aarch64.float64x1_t a) nofail keeps
public aarch64.int64x1_t neon_fcvtns_v1i64_v1f64(const aarch64.float64x1_t a) nofail keeps
public aarch64.int64x1_t neon_fcvtps_v1i64_v1f64(const aarch64.float64x1_t a) nofail keeps
public aarch64.int64x1_t neon_fcvtzs_v1i64_v1f64(const aarch64.float64x1_t a) nofail keeps
public aarch64.int64x1_t neon_saddlp_v1i64_v2i32(const aarch64.int32x2_t a) nofail keeps
public aarch64.int64x1_t neon_sqabs_v1i64(const aarch64.int64x1_t a) nofail keeps
public aarch64.int64x1_t neon_sqadd_v1i64(const aarch64.int64x1_t a, const aarch64.int64x1_t b) nofail keeps
public aarch64.int64x1_t neon_sqneg_v1i64(const aarch64.int64x1_t a) nofail keeps
public aarch64.int64x1_t neon_sqrshl_v1i64(const aarch64.int64x1_t a, const aarch64.int64x1_t b) nofail keeps
public aarch64.int64x1_t neon_sqshl_v1i64(const aarch64.int64x1_t a, const aarch64.int64x1_t b) nofail keeps
public aarch64.int64x1_t neon_sqsub_v1i64(const aarch64.int64x1_t a, const aarch64.int64x1_t b) nofail keeps
public aarch64.int64x1_t neon_srshl_v1i64(const aarch64.int64x1_t a, const aarch64.int64x1_t b) nofail keeps
public aarch64.int64x1_t neon_sshl_v1i64(const aarch64.int64x1_t a, const aarch64.int64x1_t b) nofail keeps
public aarch64.int64x1_t neon_suqadd_v1i64(const aarch64.int64x1_t a, const aarch64.uint64x1_t b) nofail keeps
public aarch64.int64x1_t neon_uqadd_v1i64(const aarch64.uint64x1_t a, const aarch64.uint64x1_t b) nofail keeps
public aarch64.int64x1_t neon_uqrshl_v1i64(const aarch64.uint64x1_t a, const aarch64.int64x1_t b) nofail keeps
public aarch64.int64x1_t neon_uqsub_v1i64(const aarch64.uint64x1_t a, const aarch64.uint64x1_t b) nofail keeps
public aarch64.int64x1_t neon_urshl_v1i64(const aarch64.uint64x1_t a, const aarch64.int64x1_t b) nofail keeps
public aarch64.int64x1_t neon_ushl_v1i64(const aarch64.uint64x1_t a, const aarch64.int64x1_t b) nofail keeps
public aarch64.int64x1_t neon_vcvtfp2fxs_v1i64_v1f64(const aarch64.float64x1_t a, const int b) nofail keeps
public aarch64.int64x1x2_t neon_ld1x2_v1i64(const pointer a) nofail keeps
public aarch64.int64x1x2_t neon_ld2_v1i64(const pointer a) nofail keeps
public aarch64.int64x1x2_t neon_ld2lane_v1i64(const aarch64.int64x1_t a, const aarch64.int64x1_t b, const int c, const pointer d) nofail keeps
public aarch64.int64x1x2_t neon_ld2lane_v1i64(const aarch64.uint64x1_t a, const aarch64.uint64x1_t b, const int c, const pointer d) nofail keeps
public aarch64.int64x1x2_t neon_ld2r_v1i64(const pointer a) nofail keeps
public aarch64.int64x1x3_t neon_ld1x3_v1i64(const pointer a) nofail keeps
public aarch64.int64x1x3_t neon_ld3_v1i64(const pointer a) nofail keeps
public aarch64.int64x1x3_t neon_ld3lane_v1i64(const aarch64.int64x1_t a, const aarch64.int64x1_t b, const aarch64.int64x1_t c, const int d, const pointer e) nofail keeps
public aarch64.int64x1x3_t neon_ld3lane_v1i64(const aarch64.uint64x1_t a, const aarch64.uint64x1_t b, const aarch64.uint64x1_t c, const int d, const pointer e) nofail keeps
public aarch64.int64x1x3_t neon_ld3r_v1i64(const pointer a) nofail keeps
public aarch64.int64x1x4_t neon_ld1x4_v1i64(const pointer a) nofail keeps
public aarch64.int64x1x4_t neon_ld4_v1i64(const pointer a) nofail keeps
public aarch64.int64x1x4_t neon_ld4lane_v1i64(const aarch64.int64x1_t a, const aarch64.int64x1_t b, const aarch64.int64x1_t c, const aarch64.int64x1_t d, const int e, const pointer f) nofail keeps
public aarch64.int64x1x4_t neon_ld4lane_v1i64(const aarch64.uint64x1_t a, const aarch64.uint64x1_t b, const aarch64.uint64x1_t c, const aarch64.uint64x1_t d, const int e, const pointer f) nofail keeps
public aarch64.int64x1x4_t neon_ld4r_v1i64(const pointer a) nofail keeps
public aarch64.int64x2_t crypto_bcaxs_v2i64(const aarch64.int64x2_t a, const aarch64.int64x2_t b, const aarch64.int64x2_t c) nofail keeps
public aarch64.int64x2_t crypto_bcaxu_v2i64(const aarch64.uint64x2_t a, const aarch64.uint64x2_t b, const aarch64.uint64x2_t c) nofail keeps
public aarch64.int64x2_t crypto_eor3s_v2i64(const aarch64.int64x2_t a, const aarch64.int64x2_t b, const aarch64.int64x2_t c) nofail keeps
public aarch64.int64x2_t crypto_eor3u_v2i64(const aarch64.uint64x2_t a, const aarch64.uint64x2_t b, const aarch64.uint64x2_t c) nofail keeps
public aarch64.int64x2_t crypto_rax1(const aarch64.uint64x2_t a, const aarch64.uint64x2_t b) nofail keeps
public aarch64.int64x2_t neon_abs_v2i64(const aarch64.int64x2_t a) nofail keeps
public aarch64.int64x2_t neon_addp_v2i64(const aarch64.int64x2_t a, const aarch64.int64x2_t b) nofail keeps
public aarch64.int64x2_t neon_addp_v2i64(const aarch64.uint64x2_t a, const aarch64.uint64x2_t b) nofail keeps
public aarch64.int64x2_t neon_fcvtas_v2i64_v2f64(const aarch64.float64x2_t a) nofail keeps
public aarch64.int64x2_t neon_fcvtms_v2i64_v2f64(const aarch64.float64x2_t a) nofail keeps
public aarch64.int64x2_t neon_fcvtns_v2i64_v2f64(const aarch64.float64x2_t a) nofail keeps
public aarch64.int64x2_t neon_fcvtps_v2i64_v2f64(const aarch64.float64x2_t a) nofail keeps
public aarch64.int64x2_t neon_fcvtzs_v2i64_v2f64(const aarch64.float64x2_t a) nofail keeps
public aarch64.int64x2_t neon_saddlp_v2i64_v4i32(const aarch64.int32x4_t a) nofail keeps
public aarch64.int64x2_t neon_smull_v2i64(const aarch64.int32x2_t a, const aarch64.int32x2_t b) nofail keeps
public aarch64.int64x2_t neon_sqabs_v2i64(const aarch64.int64x2_t a) nofail keeps
public aarch64.int64x2_t neon_sqadd_v2i64(const aarch64.int64x2_t a, const aarch64.int64x2_t b) nofail keeps
public aarch64.int64x2_t neon_sqdmull_v2i64(const aarch64.int32x2_t a, const aarch64.int32x2_t b) nofail keeps
public aarch64.int64x2_t neon_sqneg_v2i64(const aarch64.int64x2_t a) nofail keeps
public aarch64.int64x2_t neon_sqrshl_v2i64(const aarch64.int64x2_t a, const aarch64.int64x2_t b) nofail keeps
public aarch64.int64x2_t neon_sqshl_v2i64(const aarch64.int64x2_t a, const aarch64.int64x2_t b) nofail keeps
public aarch64.int64x2_t neon_sqsub_v2i64(const aarch64.int64x2_t a, const aarch64.int64x2_t b) nofail keeps
public aarch64.int64x2_t neon_srshl_v2i64(const aarch64.int64x2_t a, const aarch64.int64x2_t b) nofail keeps
public aarch64.int64x2_t neon_sshl_v2i64(const aarch64.int64x2_t a, const aarch64.int64x2_t b) nofail keeps
public aarch64.int64x2_t neon_suqadd_v2i64(const aarch64.int64x2_t a, const aarch64.uint64x2_t b) nofail keeps
public aarch64.int64x2_t neon_uqadd_v2i64(const aarch64.uint64x2_t a, const aarch64.uint64x2_t b) nofail keeps
public aarch64.int64x2_t neon_uqrshl_v2i64(const aarch64.uint64x2_t a, const aarch64.int64x2_t b) nofail keeps
public aarch64.int64x2_t neon_uqsub_v2i64(const aarch64.uint64x2_t a, const aarch64.uint64x2_t b) nofail keeps
public aarch64.int64x2_t neon_urshl_v2i64(const aarch64.uint64x2_t a, const aarch64.int64x2_t b) nofail keeps
public aarch64.int64x2_t neon_ushl_v2i64(const aarch64.uint64x2_t a, const aarch64.int64x2_t b) nofail keeps
public aarch64.int64x2_t neon_vcvtfp2fxs_v2i64_v2f64(const aarch64.float64x2_t a, const int b) nofail keeps
public aarch64.int64x2x2_t neon_ld1x2_v2i64(const pointer a) nofail keeps
public aarch64.int64x2x2_t neon_ld2_v2i64(const pointer a) nofail keeps
public aarch64.int64x2x2_t neon_ld2lane_v2i64(const aarch64.int64x2_t a, const aarch64.int64x2_t b, const int c, const pointer d) nofail keeps
public aarch64.int64x2x2_t neon_ld2lane_v2i64(const aarch64.uint64x2_t a, const aarch64.uint64x2_t b, const int c, const pointer d) nofail keeps
public aarch64.int64x2x2_t neon_ld2r_v2i64(const pointer a) nofail keeps
public aarch64.int64x2x3_t neon_ld1x3_v2i64(const pointer a) nofail keeps
public aarch64.int64x2x3_t neon_ld3_v2i64(const pointer a) nofail keeps
public aarch64.int64x2x3_t neon_ld3lane_v2i64(const aarch64.int64x2_t a, const aarch64.int64x2_t b, const aarch64.int64x2_t c, const int d, const pointer e) nofail keeps
public aarch64.int64x2x3_t neon_ld3lane_v2i64(const aarch64.uint64x2_t a, const aarch64.uint64x2_t b, const aarch64.uint64x2_t c, const int d, const pointer e) nofail keeps
public aarch64.int64x2x3_t neon_ld3r_v2i64(const pointer a) nofail keeps
public aarch64.int64x2x4_t neon_ld1x4_v2i64(const pointer a) nofail keeps
public aarch64.int64x2x4_t neon_ld4_v2i64(const pointer a) nofail keeps
public aarch64.int64x2x4_t neon_ld4lane_v2i64(const aarch64.int64x2_t a, const aarch64.int64x2_t b, const aarch64.int64x2_t c, const aarch64.int64x2_t d, const int e, const pointer f) nofail keeps
public aarch64.int64x2x4_t neon_ld4lane_v2i64(const aarch64.uint64x2_t a, const aarch64.uint64x2_t b, const aarch64.uint64x2_t c, const aarch64.uint64x2_t d, const int e, const pointer f) nofail keeps
public aarch64.int64x2x4_t neon_ld4r_v2i64(const pointer a) nofail keeps
public aarch64.int8x16_t crypto_bcaxs_v16i8(const aarch64.int8x16_t a, const aarch64.int8x16_t b, const aarch64.int8x16_t c) nofail keeps
public aarch64.int8x16_t crypto_eor3s_v16i8(const aarch64.int8x16_t a, const aarch64.int8x16_t b, const aarch64.int8x16_t c) nofail keeps
public aarch64.int8x16_t ctlz_v16i8(const aarch64.int8x16_t a, const bool b) nofail keeps
public aarch64.int8x16_t neon_abs_v16i8(const aarch64.int8x16_t a) nofail keeps
public aarch64.int8x16_t neon_addp_v16i8(const aarch64.int8x16_t a, const aarch64.int8x16_t b) nofail keeps
public aarch64.int8x16_t neon_cls_v16i8(const aarch64.int8x16_t a) nofail keeps
public aarch64.int8x16_t neon_cls_v16i8(const aarch64.uint8x16_t a) nofail keeps
public aarch64.int8x16_t neon_pmull64(const ulong a, const ulong b) nofail keeps
public aarch64.int8x16_t neon_sabd_v16i8(const aarch64.int8x16_t a, const aarch64.int8x16_t b) nofail keeps
public aarch64.int8x16_t neon_shadd_v16i8(const aarch64.int8x16_t a, const aarch64.int8x16_t b) nofail keeps
public aarch64.int8x16_t neon_shsub_v16i8(const aarch64.int8x16_t a, const aarch64.int8x16_t b) nofail keeps
public aarch64.int8x16_t neon_smax_v16i8(const aarch64.int8x16_t a, const aarch64.int8x16_t b) nofail keeps
public aarch64.int8x16_t neon_smaxp_v16i8(const aarch64.int8x16_t a, const aarch64.int8x16_t b) nofail keeps
public aarch64.int8x16_t neon_smin_v16i8(const aarch64.int8x16_t a, const aarch64.int8x16_t b) nofail keeps
public aarch64.int8x16_t neon_sminp_v16i8(const aarch64.int8x16_t a, const aarch64.int8x16_t b) nofail keeps
public aarch64.int8x16_t neon_sqabs_v16i8(const aarch64.int8x16_t a) nofail keeps
public aarch64.int8x16_t neon_sqadd_v16i8(const aarch64.int8x16_t a, const aarch64.int8x16_t b) nofail keeps
public aarch64.int8x16_t neon_sqneg_v16i8(const aarch64.int8x16_t a) nofail keeps
public aarch64.int8x16_t neon_sqrshl_v16i8(const aarch64.int8x16_t a, const aarch64.int8x16_t b) nofail keeps
public aarch64.int8x16_t neon_sqshl_v16i8(const aarch64.int8x16_t a, const aarch64.int8x16_t b) nofail keeps
public aarch64.int8x16_t neon_sqsub_v16i8(const aarch64.int8x16_t a, const aarch64.int8x16_t b) nofail keeps
public aarch64.int8x16_t neon_srhadd_v16i8(const aarch64.int8x16_t a, const aarch64.int8x16_t b) nofail keeps
public aarch64.int8x16_t neon_srshl_v16i8(const aarch64.int8x16_t a, const aarch64.int8x16_t b) nofail keeps
public aarch64.int8x16_t neon_sshl_v16i8(const aarch64.int8x16_t a, const aarch64.int8x16_t b) nofail keeps
public aarch64.int8x16_t neon_suqadd_v16i8(const aarch64.int8x16_t a, const aarch64.uint8x16_t b) nofail keeps
public aarch64.int8x16_t vector_insert_v16i8_v8i8(const aarch64.int8x16_t a, const aarch64.int8x8_t b, const int c) nofail keeps
public aarch64.int8x16x2_t neon_ld1x2_v16i8(const pointer a) nofail keeps
public aarch64.int8x16x2_t neon_ld2_v16i8(const pointer a) nofail keeps
public aarch64.int8x16x2_t neon_ld2lane_v16i8(const aarch64.int8x16_t a, const aarch64.int8x16_t b, const int c, const pointer d) nofail keeps
public aarch64.int8x16x2_t neon_ld2lane_v16i8(const aarch64.uint8x16_t a, const aarch64.uint8x16_t b, const int c, const pointer d) nofail keeps
public aarch64.int8x16x2_t neon_ld2r_v16i8(const pointer a) nofail keeps
public aarch64.int8x16x3_t neon_ld1x3_v16i8(const pointer a) nofail keeps
public aarch64.int8x16x3_t neon_ld3_v16i8(const pointer a) nofail keeps
public aarch64.int8x16x3_t neon_ld3lane_v16i8(const aarch64.int8x16_t a, const aarch64.int8x16_t b, const aarch64.int8x16_t c, const int d, const pointer e) nofail keeps
public aarch64.int8x16x3_t neon_ld3lane_v16i8(const aarch64.uint8x16_t a, const aarch64.uint8x16_t b, const aarch64.uint8x16_t c, const int d, const pointer e) nofail keeps
public aarch64.int8x16x3_t neon_ld3r_v16i8(const pointer a) nofail keeps
public aarch64.int8x16x4_t neon_ld1x4_v16i8(const pointer a) nofail keeps
public aarch64.int8x16x4_t neon_ld4_v16i8(const pointer a) nofail keeps
public aarch64.int8x16x4_t neon_ld4lane_v16i8(const aarch64.int8x16_t a, const aarch64.int8x16_t b, const aarch64.int8x16_t c, const aarch64.int8x16_t d, const int e, const pointer f) nofail keeps
public aarch64.int8x16x4_t neon_ld4lane_v16i8(const aarch64.uint8x16_t a, const aarch64.uint8x16_t b, const aarch64.uint8x16_t c, const aarch64.uint8x16_t d, const int e, const pointer f) nofail keeps
public aarch64.int8x16x4_t neon_ld4r_v16i8(const pointer a) nofail keeps
public aarch64.int8x8_t ctlz_v8i8(const aarch64.int8x8_t a, const bool b) nofail keeps
public aarch64.int8x8_t neon_abs_v8i8(const aarch64.int8x8_t a) nofail keeps
public aarch64.int8x8_t neon_addp_v8i8(const aarch64.int8x8_t a, const aarch64.int8x8_t b) nofail keeps
public aarch64.int8x8_t neon_cls_v8i8(const aarch64.int8x8_t a) nofail keeps
public aarch64.int8x8_t neon_cls_v8i8(const aarch64.uint8x8_t a) nofail keeps
public aarch64.int8x8_t neon_raddhn_v8i8(const aarch64.int16x8_t a, const aarch64.int16x8_t b) nofail keeps
public aarch64.int8x8_t neon_rshrn_v8i8(const aarch64.int16x8_t a, const int b) nofail keeps
public aarch64.int8x8_t neon_rsubhn_v8i8(const aarch64.int16x8_t a, const aarch64.int16x8_t b) nofail keeps
public aarch64.int8x8_t neon_sabd_v8i8(const aarch64.int8x8_t a, const aarch64.int8x8_t b) nofail keeps
public aarch64.int8x8_t neon_shadd_v8i8(const aarch64.int8x8_t a, const aarch64.int8x8_t b) nofail keeps
public aarch64.int8x8_t neon_shsub_v8i8(const aarch64.int8x8_t a, const aarch64.int8x8_t b) nofail keeps
public aarch64.int8x8_t neon_smax_v8i8(const aarch64.int8x8_t a, const aarch64.int8x8_t b) nofail keeps
public aarch64.int8x8_t neon_smaxp_v8i8(const aarch64.int8x8_t a, const aarch64.int8x8_t b) nofail keeps
public aarch64.int8x8_t neon_smin_v8i8(const aarch64.int8x8_t a, const aarch64.int8x8_t b) nofail keeps
public aarch64.int8x8_t neon_sminp_v8i8(const aarch64.int8x8_t a, const aarch64.int8x8_t b) nofail keeps
public aarch64.int8x8_t neon_sqabs_v8i8(const aarch64.int8x8_t a) nofail keeps
public aarch64.int8x8_t neon_sqadd_v8i8(const aarch64.int8x8_t a, const aarch64.int8x8_t b) nofail keeps
public aarch64.int8x8_t neon_sqneg_v8i8(const aarch64.int8x8_t a) nofail keeps
public aarch64.int8x8_t neon_sqrshl_v8i8(const aarch64.int8x8_t a, const aarch64.int8x8_t b) nofail keeps
public aarch64.int8x8_t neon_sqrshrn_v8i8(const aarch64.int16x8_t a, const int b) nofail keeps
public aarch64.int8x8_t neon_sqshl_v8i8(const aarch64.int8x8_t a, const aarch64.int8x8_t b) nofail keeps
public aarch64.int8x8_t neon_sqshrn_v8i8(const aarch64.int16x8_t a, const int b) nofail keeps
public aarch64.int8x8_t neon_sqsub_v8i8(const aarch64.int8x8_t a, const aarch64.int8x8_t b) nofail keeps
public aarch64.int8x8_t neon_sqxtn_v8i8(const aarch64.int16x8_t a) nofail keeps
public aarch64.int8x8_t neon_srhadd_v8i8(const aarch64.int8x8_t a, const aarch64.int8x8_t b) nofail keeps
public aarch64.int8x8_t neon_srshl_v8i8(const aarch64.int8x8_t a, const aarch64.int8x8_t b) nofail keeps
public aarch64.int8x8_t neon_sshl_v8i8(const aarch64.int8x8_t a, const aarch64.int8x8_t b) nofail keeps
public aarch64.int8x8_t neon_suqadd_v8i8(const aarch64.int8x8_t a, const aarch64.int8x8_t b) nofail keeps
public aarch64.int8x8_t neon_suqadd_v8i8(const aarch64.int8x8_t a, const aarch64.uint8x8_t b) nofail keeps
public aarch64.int8x8_t neon_uqadd_v8i8(const aarch64.int8x8_t a, const aarch64.int8x8_t b) nofail keeps
public aarch64.int8x8_t neon_uqrshl_v8i8(const aarch64.int8x8_t a, const aarch64.int8x8_t b) nofail keeps
public aarch64.int8x8_t neon_uqrshrn_v8i8(const aarch64.int16x8_t a, const int b) nofail keeps
public aarch64.int8x8_t neon_uqshl_v8i8(const aarch64.int8x8_t a, const aarch64.int8x8_t b) nofail keeps
public aarch64.int8x8_t neon_uqshrn_v8i8(const aarch64.int16x8_t a, const int b) nofail keeps
public aarch64.int8x8_t neon_uqsub_v8i8(const aarch64.int8x8_t a, const aarch64.int8x8_t b) nofail keeps
public aarch64.int8x8_t neon_uqxtn_v8i8(const aarch64.int16x8_t a) nofail keeps
public aarch64.int8x8_t neon_usqadd_v8i8(const aarch64.int8x8_t a, const aarch64.int8x8_t b) nofail keeps
public aarch64.int8x8_t vector_extract_v8i8_v16i8(const aarch64.int8x16_t a, const int b) nofail keeps
public aarch64.int8x8x2_t neon_ld1x2_v8i8(const pointer a) nofail keeps
public aarch64.int8x8x2_t neon_ld2_v8i8(const pointer a) nofail keeps
public aarch64.int8x8x2_t neon_ld2lane_v8i8(const aarch64.int8x8_t a, const aarch64.int8x8_t b, const int c, const pointer d) nofail keeps
public aarch64.int8x8x2_t neon_ld2lane_v8i8(const aarch64.uint8x8_t a, const aarch64.uint8x8_t b, const int c, const pointer d) nofail keeps
public aarch64.int8x8x2_t neon_ld2r_v8i8(const pointer a) nofail keeps
public aarch64.int8x8x3_t neon_ld1x3_v8i8(const pointer a) nofail keeps
public aarch64.int8x8x3_t neon_ld3_v8i8(const pointer a) nofail keeps
public aarch64.int8x8x3_t neon_ld3lane_v8i8(const aarch64.int8x8_t a, const aarch64.int8x8_t b, const aarch64.int8x8_t c, const int d, const pointer e) nofail keeps
public aarch64.int8x8x3_t neon_ld3lane_v8i8(const aarch64.uint8x8_t a, const aarch64.uint8x8_t b, const aarch64.uint8x8_t c, const int d, const pointer e) nofail keeps
public aarch64.int8x8x3_t neon_ld3r_v8i8(const pointer a) nofail keeps
public aarch64.int8x8x4_t neon_ld1x4_v8i8(const pointer a) nofail keeps
public aarch64.int8x8x4_t neon_ld4_v8i8(const pointer a) nofail keeps
public aarch64.int8x8x4_t neon_ld4lane_v8i8(const aarch64.int8x8_t a, const aarch64.int8x8_t b, const aarch64.int8x8_t c, const aarch64.int8x8_t d, const int e, const pointer f) nofail keeps
public aarch64.int8x8x4_t neon_ld4lane_v8i8(const aarch64.uint8x8_t a, const aarch64.uint8x8_t b, const aarch64.uint8x8_t c, const aarch64.uint8x8_t d, const int e, const pointer f) nofail keeps
public aarch64.int8x8x4_t neon_ld4r_v8i8(const pointer a) nofail keeps
public aarch64.mfloat8x16_t neon_fp8_fcvtn2_v16i8_v4f32(const aarch64.int8x16_t a, const aarch64.float32x4_t b, const aarch64.float32x4_t c) nofail keeps
public aarch64.mfloat8x16_t neon_fp8_fcvtn_v16i8_v8f16(const aarch64.float16x8_t a, const aarch64.float16x8_t b) nofail keeps
public aarch64.mfloat8x16_t neon_tbl1_v16i8(const aarch64.int8x16_t a, const aarch64.uint8x16_t b) nofail keeps
public aarch64.mfloat8x16_t neon_tbl2_v16i8(const aarch64.int8x16_t a, const aarch64.int8x16_t b, const aarch64.uint8x16_t c) nofail keeps
public aarch64.mfloat8x16_t neon_tbl3_v16i8(const aarch64.int8x16_t a, const aarch64.int8x16_t b, const aarch64.int8x16_t c, const aarch64.uint8x16_t d) nofail keeps
public aarch64.mfloat8x16_t neon_tbl4_v16i8(const aarch64.int8x16_t a, const aarch64.int8x16_t b, const aarch64.int8x16_t c, const aarch64.int8x16_t d, const aarch64.uint8x16_t e) nofail keeps
public aarch64.mfloat8x16_t neon_tbx1_v16i8(const aarch64.int8x16_t a, const aarch64.int8x16_t b, const aarch64.uint8x16_t c) nofail keeps
public aarch64.mfloat8x16_t neon_tbx2_v16i8(const aarch64.int8x16_t a, const aarch64.int8x16_t b, const aarch64.int8x16_t c, const aarch64.uint8x16_t d) nofail keeps
public aarch64.mfloat8x16_t neon_tbx3_v16i8(const aarch64.int8x16_t a, const aarch64.int8x16_t b, const aarch64.int8x16_t c, const aarch64.int8x16_t d, const aarch64.uint8x16_t e) nofail keeps
public aarch64.mfloat8x16_t neon_tbx4_v16i8(const aarch64.int8x16_t a, const aarch64.int8x16_t b, const aarch64.int8x16_t c, const aarch64.int8x16_t d, const aarch64.int8x16_t e, const aarch64.uint8x16_t f) nofail keeps
public aarch64.mfloat8x16_t neon_vluti2_lane_v16i8_v16i8(const aarch64.int8x16_t a, const aarch64.uint8x8_t b, const int c) nofail keeps
public aarch64.mfloat8x16_t neon_vluti2_lane_v16i8_v8i8(const aarch64.int8x8_t a, const aarch64.uint8x8_t b, const int c) nofail keeps
public aarch64.mfloat8x16_t neon_vluti2_laneq_v16i8_v16i8(const aarch64.int8x16_t a, const aarch64.uint8x16_t b, const int c) nofail keeps
public aarch64.mfloat8x16_t neon_vluti2_laneq_v16i8_v8i8(const aarch64.int8x8_t a, const aarch64.uint8x16_t b, const int c) nofail keeps
public aarch64.mfloat8x16_t neon_vluti4q_lane_v16i8(const aarch64.int8x16_t a, const aarch64.uint8x8_t b, const int c) nofail keeps
public aarch64.mfloat8x16_t neon_vluti4q_laneq_v16i8(const aarch64.int8x16_t a, const aarch64.uint8x16_t b, const int c) nofail keeps
public aarch64.mfloat8x8_t neon_fp8_fcvtn_v8i8_v4f16(const aarch64.float16x4_t a, const aarch64.float16x4_t b) nofail keeps
public aarch64.mfloat8x8_t neon_fp8_fcvtn_v8i8_v4f32(const aarch64.float32x4_t a, const aarch64.float32x4_t b) nofail keeps
public aarch64.mfloat8x8_t neon_tbl1_v8i8(const aarch64.int8x16_t a, const aarch64.int8x8_t b) nofail keeps
public aarch64.mfloat8x8_t neon_tbl1_v8i8(const aarch64.int8x16_t a, const aarch64.uint8x8_t b) nofail keeps
public aarch64.mfloat8x8_t neon_tbl2_v8i8(const aarch64.int8x16_t a, const aarch64.int8x16_t b, const aarch64.int8x8_t c) nofail keeps
public aarch64.mfloat8x8_t neon_tbl2_v8i8(const aarch64.int8x16_t a, const aarch64.int8x16_t b, const aarch64.uint8x8_t c) nofail keeps
public aarch64.mfloat8x8_t neon_tbl3_v8i8(const aarch64.int8x16_t a, const aarch64.int8x16_t b, const aarch64.int8x16_t c, const aarch64.uint8x8_t d) nofail keeps
public aarch64.mfloat8x8_t neon_tbl4_v8i8(const aarch64.int8x16_t a, const aarch64.int8x16_t b, const aarch64.int8x16_t c, const aarch64.int8x16_t d, const aarch64.uint8x8_t e) nofail keeps
public aarch64.mfloat8x8_t neon_tbx1_v8i8(const aarch64.int8x8_t a, const aarch64.int8x16_t b, const aarch64.int8x8_t c) nofail keeps
public aarch64.mfloat8x8_t neon_tbx1_v8i8(const aarch64.int8x8_t a, const aarch64.int8x16_t b, const aarch64.uint8x8_t c) nofail keeps
public aarch64.mfloat8x8_t neon_tbx2_v8i8(const aarch64.int8x8_t a, const aarch64.int8x16_t b, const aarch64.int8x16_t c, const aarch64.int8x8_t d) nofail keeps
public aarch64.mfloat8x8_t neon_tbx2_v8i8(const aarch64.int8x8_t a, const aarch64.int8x16_t b, const aarch64.int8x16_t c, const aarch64.uint8x8_t d) nofail keeps
public aarch64.mfloat8x8_t neon_tbx3_v8i8(const aarch64.int8x8_t a, const aarch64.int8x16_t b, const aarch64.int8x16_t c, const aarch64.int8x16_t d, const aarch64.uint8x8_t e) nofail keeps
public aarch64.mfloat8x8_t neon_tbx4_v8i8(const aarch64.int8x8_t a, const aarch64.int8x16_t b, const aarch64.int8x16_t c, const aarch64.int8x16_t d, const aarch64.int8x16_t e, const aarch64.uint8x8_t f) nofail keeps
public aarch64.poly16x4_t neon_vsli_v4i16(const aarch64.int16x4_t a, const aarch64.int16x4_t b, const int c) nofail keeps
public aarch64.poly16x4_t neon_vsri_v4i16(const aarch64.int16x4_t a, const aarch64.int16x4_t b, const int c) nofail keeps
public aarch64.poly16x8_t neon_pmull_v8i16(const aarch64.int8x8_t a, const aarch64.int8x8_t b) nofail keeps
public aarch64.poly16x8_t neon_vluti2_lane_v8i16_v4i16(const aarch64.int16x4_t a, const aarch64.uint8x8_t b, const int c) nofail keeps
public aarch64.poly16x8_t neon_vluti2_lane_v8i16_v8i16(const aarch64.int16x8_t a, const aarch64.uint8x8_t b, const int c) nofail keeps
public aarch64.poly16x8_t neon_vluti2_laneq_v8i16_v4i16(const aarch64.int16x4_t a, const aarch64.uint8x16_t b, const int c) nofail keeps
public aarch64.poly16x8_t neon_vluti2_laneq_v8i16_v8i16(const aarch64.int16x8_t a, const aarch64.uint8x16_t b, const int c) nofail keeps
public aarch64.poly16x8_t neon_vluti4q_lane_x2_v8i16(const aarch64.int16x8_t a, const aarch64.int16x8_t b, const aarch64.uint8x8_t c, const int d) nofail keeps
public aarch64.poly16x8_t neon_vluti4q_laneq_x2_v8i16(const aarch64.int16x8_t a, const aarch64.int16x8_t b, const aarch64.uint8x16_t c, const int d) nofail keeps
public aarch64.poly16x8_t neon_vsli_v8i16(const aarch64.int16x8_t a, const aarch64.int16x8_t b, const int c) nofail keeps
public aarch64.poly16x8_t neon_vsri_v8i16(const aarch64.int16x8_t a, const aarch64.int16x8_t b, const int c) nofail keeps
public aarch64.poly64x1_t neon_vsli_v1i64(const aarch64.int64x1_t a, const aarch64.int64x1_t b, const int c) nofail keeps
public aarch64.poly64x1_t neon_vsri_v1i64(const aarch64.int64x1_t a, const aarch64.int64x1_t b, const int c) nofail keeps
public aarch64.poly64x2_t neon_vsli_v2i64(const aarch64.int64x2_t a, const aarch64.int64x2_t b, const int c) nofail keeps
public aarch64.poly64x2_t neon_vsri_v2i64(const aarch64.int64x2_t a, const aarch64.int64x2_t b, const int c) nofail keeps
public aarch64.poly8x16_t bitreverse_v16i8(const aarch64.int8x16_t a) nofail keeps
public aarch64.poly8x16_t ctpop_v16i8(const aarch64.int8x16_t a) nofail keeps
public aarch64.poly8x16_t neon_pmul_v16i8(const aarch64.int8x16_t a, const aarch64.int8x16_t b) nofail keeps
public aarch64.poly8x16_t neon_vsli_v16i8(const aarch64.int8x16_t a, const aarch64.int8x16_t b, const int c) nofail keeps
public aarch64.poly8x16_t neon_vsri_v16i8(const aarch64.int8x16_t a, const aarch64.int8x16_t b, const int c) nofail keeps
public aarch64.poly8x8_t bitreverse_v8i8(const aarch64.int8x8_t a) nofail keeps
public aarch64.poly8x8_t ctpop_v8i8(const aarch64.int8x8_t a) nofail keeps
public aarch64.poly8x8_t neon_pmul_v8i8(const aarch64.int8x8_t a, const aarch64.int8x8_t b) nofail keeps
public aarch64.poly8x8_t neon_vsli_v8i8(const aarch64.int8x8_t a, const aarch64.int8x8_t b, const int c) nofail keeps
public aarch64.poly8x8_t neon_vsri_v8i8(const aarch64.int8x8_t a, const aarch64.int8x8_t b, const int c) nofail keeps
public aarch64.uint16x4_t neon_facge_v4i16_v4f16(const aarch64.float16x4_t a, const aarch64.float16x4_t b) nofail keeps
public aarch64.uint16x4_t neon_facgt_v4i16_v4f16(const aarch64.float16x4_t a, const aarch64.float16x4_t b) nofail keeps
public aarch64.uint16x4_t neon_fcvtau_v4i16_v4f16(const aarch64.float16x4_t a) nofail keeps
public aarch64.uint16x4_t neon_fcvtmu_v4i16_v4f16(const aarch64.float16x4_t a) nofail keeps
public aarch64.uint16x4_t neon_fcvtnu_v4i16_v4f16(const aarch64.float16x4_t a) nofail keeps
public aarch64.uint16x4_t neon_fcvtpu_v4i16_v4f16(const aarch64.float16x4_t a) nofail keeps
public aarch64.uint16x4_t neon_fcvtzu_v4i16_v4f16(const aarch64.float16x4_t a) nofail keeps
public aarch64.uint16x4_t neon_rshrn_v4i16(const aarch64.uint32x4_t a, const int b) nofail keeps
public aarch64.uint16x4_t neon_sqrshrun_v4i16(const aarch64.int32x4_t a, const int b) nofail keeps
public aarch64.uint16x4_t neon_sqshlu_v4i16(const aarch64.int16x4_t a, const aarch64.int16x4_t b) nofail keeps
public aarch64.uint16x4_t neon_sqshrun_v4i16(const aarch64.int32x4_t a, const int b) nofail keeps
public aarch64.uint16x4_t neon_uabd_v4i16(const aarch64.uint16x4_t a, const aarch64.uint16x4_t b) nofail keeps
public aarch64.uint16x4_t neon_uaddlp_v4i16_v8i8(const aarch64.uint8x8_t a) nofail keeps
public aarch64.uint16x4_t neon_umax_v4i16(const aarch64.uint16x4_t a, const aarch64.uint16x4_t b) nofail keeps
public aarch64.uint16x4_t neon_umaxp_v4i16(const aarch64.uint16x4_t a, const aarch64.uint16x4_t b) nofail keeps
public aarch64.uint16x4_t neon_umin_v4i16(const aarch64.uint16x4_t a, const aarch64.uint16x4_t b) nofail keeps
public aarch64.uint16x4_t neon_uminp_v4i16(const aarch64.uint16x4_t a, const aarch64.uint16x4_t b) nofail keeps
public aarch64.uint16x4_t neon_uqrshrn_v4i16(const aarch64.uint32x4_t a, const int b) nofail keeps
public aarch64.uint16x4_t neon_uqshl_v4i16(const aarch64.uint16x4_t a, const aarch64.int16x4_t b) nofail keeps
public aarch64.uint16x4_t neon_uqshrn_v4i16(const aarch64.uint32x4_t a, const int b) nofail keeps
public aarch64.uint16x4_t neon_usqadd_v4i16(const aarch64.uint16x4_t a, const aarch64.int16x4_t b) nofail keeps
public aarch64.uint16x4_t neon_vcvtfp2fxu_v4i16_v4f16(const aarch64.float16x4_t a, const int b) nofail keeps
public aarch64.uint16x4_t neon_vsli_v4i16(const aarch64.uint16x4_t a, const aarch64.uint16x4_t b, const int c) nofail keeps
public aarch64.uint16x4_t neon_vsri_v4i16(const aarch64.uint16x4_t a, const aarch64.uint16x4_t b, const int c) nofail keeps
public aarch64.uint16x8_t neon_facge_v8i16_v8f16(const aarch64.float16x8_t a, const aarch64.float16x8_t b) nofail keeps
public aarch64.uint16x8_t neon_facgt_v8i16_v8f16(const aarch64.float16x8_t a, const aarch64.float16x8_t b) nofail keeps
public aarch64.uint16x8_t neon_fcvtau_v8i16_v8f16(const aarch64.float16x8_t a) nofail keeps
public aarch64.uint16x8_t neon_fcvtmu_v8i16_v8f16(const aarch64.float16x8_t a) nofail keeps
public aarch64.uint16x8_t neon_fcvtnu_v8i16_v8f16(const aarch64.float16x8_t a) nofail keeps
public aarch64.uint16x8_t neon_fcvtpu_v8i16_v8f16(const aarch64.float16x8_t a) nofail keeps
public aarch64.uint16x8_t neon_fcvtzu_v8i16_v8f16(const aarch64.float16x8_t a) nofail keeps
public aarch64.uint16x8_t neon_sqshlu_v8i16(const aarch64.int16x8_t a, const aarch64.int16x8_t b) nofail keeps
public aarch64.uint16x8_t neon_uabd_v8i16(const aarch64.uint16x8_t a, const aarch64.uint16x8_t b) nofail keeps
public aarch64.uint16x8_t neon_uaddlp_v8i16_v16i8(const aarch64.uint8x16_t a) nofail keeps
public aarch64.uint16x8_t neon_umax_v8i16(const aarch64.uint16x8_t a, const aarch64.uint16x8_t b) nofail keeps
public aarch64.uint16x8_t neon_umaxp_v8i16(const aarch64.uint16x8_t a, const aarch64.uint16x8_t b) nofail keeps
public aarch64.uint16x8_t neon_umin_v8i16(const aarch64.uint16x8_t a, const aarch64.uint16x8_t b) nofail keeps
public aarch64.uint16x8_t neon_uminp_v8i16(const aarch64.uint16x8_t a, const aarch64.uint16x8_t b) nofail keeps
public aarch64.uint16x8_t neon_umull_v8i16(const aarch64.uint8x8_t a, const aarch64.uint8x8_t b) nofail keeps
public aarch64.uint16x8_t neon_uqshl_v8i16(const aarch64.uint16x8_t a, const aarch64.int16x8_t b) nofail keeps
public aarch64.uint16x8_t neon_usqadd_v8i16(const aarch64.uint16x8_t a, const aarch64.int16x8_t b) nofail keeps
public aarch64.uint16x8_t neon_vcvtfp2fxu_v8i16_v8f16(const aarch64.float16x8_t a, const int b) nofail keeps
public aarch64.uint16x8_t neon_vluti2_lane_v8i16_v4i16(const aarch64.uint16x4_t a, const aarch64.uint8x8_t b, const int c) nofail keeps
public aarch64.uint16x8_t neon_vluti2_lane_v8i16_v8i16(const aarch64.uint16x8_t a, const aarch64.uint8x8_t b, const int c) nofail keeps
public aarch64.uint16x8_t neon_vluti2_laneq_v8i16_v4i16(const aarch64.uint16x4_t a, const aarch64.uint8x16_t b, const int c) nofail keeps
public aarch64.uint16x8_t neon_vluti2_laneq_v8i16_v8i16(const aarch64.uint16x8_t a, const aarch64.uint8x16_t b, const int c) nofail keeps
public aarch64.uint16x8_t neon_vluti4q_lane_x2_v8i16(const aarch64.uint16x8_t a, const aarch64.uint16x8_t b, const aarch64.uint8x8_t c, const int d) nofail keeps
public aarch64.uint16x8_t neon_vluti4q_laneq_x2_v8i16(const aarch64.uint16x8_t a, const aarch64.uint16x8_t b, const aarch64.uint8x16_t c, const int d) nofail keeps
public aarch64.uint16x8_t neon_vsli_v8i16(const aarch64.uint16x8_t a, const aarch64.uint16x8_t b, const int c) nofail keeps
public aarch64.uint16x8_t neon_vsri_v8i16(const aarch64.uint16x8_t a, const aarch64.uint16x8_t b, const int c) nofail keeps
public aarch64.uint32x2_t neon_facge_v2i32_v2f32(const aarch64.float32x2_t a, const aarch64.float32x2_t b) nofail keeps
public aarch64.uint32x2_t neon_facgt_v2i32_v2f32(const aarch64.float32x2_t a, const aarch64.float32x2_t b) nofail keeps
public aarch64.uint32x2_t neon_fcvtau_v2i32_v2f32(const aarch64.float32x2_t a) nofail keeps
public aarch64.uint32x2_t neon_fcvtmu_v2i32_v2f32(const aarch64.float32x2_t a) nofail keeps
public aarch64.uint32x2_t neon_fcvtnu_v2i32_v2f32(const aarch64.float32x2_t a) nofail keeps
public aarch64.uint32x2_t neon_fcvtpu_v2i32_v2f32(const aarch64.float32x2_t a) nofail keeps
public aarch64.uint32x2_t neon_fcvtzu_v2i32_v2f32(const aarch64.float32x2_t a) nofail keeps
public aarch64.uint32x2_t neon_rshrn_v2i32(const aarch64.uint64x2_t a, const int b) nofail keeps
public aarch64.uint32x2_t neon_sqrshrun_v2i32(const aarch64.int64x2_t a, const int b) nofail keeps
public aarch64.uint32x2_t neon_sqshlu_v2i32(const aarch64.int32x2_t a, const aarch64.int32x2_t b) nofail keeps
public aarch64.uint32x2_t neon_sqshrun_v2i32(const aarch64.int64x2_t a, const int b) nofail keeps
public aarch64.uint32x2_t neon_uabd_v2i32(const aarch64.uint32x2_t a, const aarch64.uint32x2_t b) nofail keeps
public aarch64.uint32x2_t neon_uaddlp_v2i32_v4i16(const aarch64.uint16x4_t a) nofail keeps
public aarch64.uint32x2_t neon_udot_v2i32_v8i8(const aarch64.uint32x2_t a, const aarch64.uint8x8_t b, const aarch64.uint8x8_t c) nofail keeps
public aarch64.uint32x2_t neon_umax_v2i32(const aarch64.uint32x2_t a, const aarch64.uint32x2_t b) nofail keeps
public aarch64.uint32x2_t neon_umaxp_v2i32(const aarch64.uint32x2_t a, const aarch64.uint32x2_t b) nofail keeps
public aarch64.uint32x2_t neon_umin_v2i32(const aarch64.uint32x2_t a, const aarch64.uint32x2_t b) nofail keeps
public aarch64.uint32x2_t neon_uminp_v2i32(const aarch64.uint32x2_t a, const aarch64.uint32x2_t b) nofail keeps
public aarch64.uint32x2_t neon_uqrshrn_v2i32(const aarch64.uint64x2_t a, const int b) nofail keeps
public aarch64.uint32x2_t neon_uqshl_v2i32(const aarch64.uint32x2_t a, const aarch64.int32x2_t b) nofail keeps
public aarch64.uint32x2_t neon_uqshrn_v2i32(const aarch64.uint64x2_t a, const int b) nofail keeps
public aarch64.uint32x2_t neon_urecpe_v2i32(const aarch64.uint32x2_t a) nofail keeps
public aarch64.uint32x2_t neon_ursqrte_v2i32(const aarch64.uint32x2_t a) nofail keeps
public aarch64.uint32x2_t neon_usqadd_v2i32(const aarch64.uint32x2_t a, const aarch64.int32x2_t b) nofail keeps
public aarch64.uint32x2_t neon_vcvtfp2fxu_v2i32_v2f32(const aarch64.float32x2_t a, const int b) nofail keeps
public aarch64.uint32x2_t neon_vsli_v2i32(const aarch64.uint32x2_t a, const aarch64.uint32x2_t b, const int c) nofail keeps
public aarch64.uint32x2_t neon_vsri_v2i32(const aarch64.uint32x2_t a, const aarch64.uint32x2_t b, const int c) nofail keeps
public aarch64.uint32x4_t crypto_sha1c(const aarch64.uint32x4_t a, const uint b, const aarch64.uint32x4_t c) nofail keeps
public aarch64.uint32x4_t crypto_sha1m(const aarch64.uint32x4_t a, const uint b, const aarch64.uint32x4_t c) nofail keeps
public aarch64.uint32x4_t crypto_sha1p(const aarch64.uint32x4_t a, const uint b, const aarch64.uint32x4_t c) nofail keeps
public aarch64.uint32x4_t crypto_sm3partw1(const aarch64.uint32x4_t a, const aarch64.uint32x4_t b, const aarch64.uint32x4_t c) nofail keeps
public aarch64.uint32x4_t crypto_sm3partw2(const aarch64.uint32x4_t a, const aarch64.uint32x4_t b, const aarch64.uint32x4_t c) nofail keeps
public aarch64.uint32x4_t crypto_sm3ss1(const aarch64.uint32x4_t a, const aarch64.uint32x4_t b, const aarch64.uint32x4_t c) nofail keeps
public aarch64.uint32x4_t crypto_sm3tt1a(const aarch64.uint32x4_t a, const aarch64.uint32x4_t b, const aarch64.uint32x4_t c, const int d) nofail keeps
public aarch64.uint32x4_t crypto_sm3tt1b(const aarch64.uint32x4_t a, const aarch64.uint32x4_t b, const aarch64.uint32x4_t c, const int d) nofail keeps
public aarch64.uint32x4_t crypto_sm3tt2a(const aarch64.uint32x4_t a, const aarch64.uint32x4_t b, const aarch64.uint32x4_t c, const int d) nofail keeps
public aarch64.uint32x4_t crypto_sm3tt2b(const aarch64.uint32x4_t a, const aarch64.uint32x4_t b, const aarch64.uint32x4_t c, const int d) nofail keeps
public aarch64.uint32x4_t crypto_sm4e(const aarch64.uint32x4_t a, const aarch64.uint32x4_t b) nofail keeps
public aarch64.uint32x4_t crypto_sm4ekey(const aarch64.uint32x4_t a, const aarch64.uint32x4_t b) nofail keeps
public aarch64.uint32x4_t neon_facge_v4i32_v4f32(const aarch64.float32x4_t a, const aarch64.float32x4_t b) nofail keeps
public aarch64.uint32x4_t neon_facgt_v4i32_v4f32(const aarch64.float32x4_t a, const aarch64.float32x4_t b) nofail keeps
public aarch64.uint32x4_t neon_fcvtau_v4i32_v4f32(const aarch64.float32x4_t a) nofail keeps
public aarch64.uint32x4_t neon_fcvtmu_v4i32_v4f32(const aarch64.float32x4_t a) nofail keeps
public aarch64.uint32x4_t neon_fcvtnu_v4i32_v4f32(const aarch64.float32x4_t a) nofail keeps
public aarch64.uint32x4_t neon_fcvtpu_v4i32_v4f32(const aarch64.float32x4_t a) nofail keeps
public aarch64.uint32x4_t neon_fcvtzu_v4i32_v4f32(const aarch64.float32x4_t a) nofail keeps
public aarch64.uint32x4_t neon_sqshlu_v4i32(const aarch64.int32x4_t a, const aarch64.int32x4_t b) nofail keeps
public aarch64.uint32x4_t neon_uabd_v4i32(const aarch64.uint32x4_t a, const aarch64.uint32x4_t b) nofail keeps
public aarch64.uint32x4_t neon_uaddlp_v4i32_v8i16(const aarch64.uint16x8_t a) nofail keeps
public aarch64.uint32x4_t neon_udot_v4i32_v16i8(const aarch64.uint32x4_t a, const aarch64.uint8x16_t b, const aarch64.uint8x16_t c) nofail keeps
public aarch64.uint32x4_t neon_umax_v4i32(const aarch64.uint32x4_t a, const aarch64.uint32x4_t b) nofail keeps
public aarch64.uint32x4_t neon_umaxp_v4i32(const aarch64.uint32x4_t a, const aarch64.uint32x4_t b) nofail keeps
public aarch64.uint32x4_t neon_umin_v4i32(const aarch64.uint32x4_t a, const aarch64.uint32x4_t b) nofail keeps
public aarch64.uint32x4_t neon_uminp_v4i32(const aarch64.uint32x4_t a, const aarch64.uint32x4_t b) nofail keeps
public aarch64.uint32x4_t neon_ummla_v4i32_v16i8(const aarch64.uint32x4_t a, const aarch64.uint8x16_t b, const aarch64.uint8x16_t c) nofail keeps
public aarch64.uint32x4_t neon_umull_v4i32(const aarch64.uint16x4_t a, const aarch64.uint16x4_t b) nofail keeps
public aarch64.uint32x4_t neon_uqshl_v4i32(const aarch64.uint32x4_t a, const aarch64.int32x4_t b) nofail keeps
public aarch64.uint32x4_t neon_urecpe_v4i32(const aarch64.uint32x4_t a) nofail keeps
public aarch64.uint32x4_t neon_ursqrte_v4i32(const aarch64.uint32x4_t a) nofail keeps
public aarch64.uint32x4_t neon_usqadd_v4i32(const aarch64.uint32x4_t a, const aarch64.int32x4_t b) nofail keeps
public aarch64.uint32x4_t neon_vcvtfp2fxu_v4i32_v4f32(const aarch64.float32x4_t a, const int b) nofail keeps
public aarch64.uint32x4_t neon_vsli_v4i32(const aarch64.uint32x4_t a, const aarch64.uint32x4_t b, const int c) nofail keeps
public aarch64.uint32x4_t neon_vsri_v4i32(const aarch64.uint32x4_t a, const aarch64.uint32x4_t b, const int c) nofail keeps
public aarch64.uint64x1_t neon_facge_v1i64_v1f64(const aarch64.float64x1_t a, const aarch64.float64x1_t b) nofail keeps
public aarch64.uint64x1_t neon_facgt_v1i64_v1f64(const aarch64.float64x1_t a, const aarch64.float64x1_t b) nofail keeps
public aarch64.uint64x1_t neon_fcvtau_v1i64_v1f64(const aarch64.float64x1_t a) nofail keeps
public aarch64.uint64x1_t neon_fcvtmu_v1i64_v1f64(const aarch64.float64x1_t a) nofail keeps
public aarch64.uint64x1_t neon_fcvtnu_v1i64_v1f64(const aarch64.float64x1_t a) nofail keeps
public aarch64.uint64x1_t neon_fcvtpu_v1i64_v1f64(const aarch64.float64x1_t a) nofail keeps
public aarch64.uint64x1_t neon_fcvtzu_v1i64_v1f64(const aarch64.float64x1_t a) nofail keeps
public aarch64.uint64x1_t neon_sqshlu_v1i64(const aarch64.int64x1_t a, const aarch64.int64x1_t b) nofail keeps
public aarch64.uint64x1_t neon_uaddlp_v1i64_v2i32(const aarch64.uint32x2_t a) nofail keeps
public aarch64.uint64x1_t neon_uqshl_v1i64(const aarch64.uint64x1_t a, const aarch64.int64x1_t b) nofail keeps
public aarch64.uint64x1_t neon_usqadd_v1i64(const aarch64.uint64x1_t a, const aarch64.int64x1_t b) nofail keeps
public aarch64.uint64x1_t neon_vcvtfp2fxu_v1i64_v1f64(const aarch64.float64x1_t a, const int b) nofail keeps
public aarch64.uint64x1_t neon_vsli_v1i64(const aarch64.uint64x1_t a, const aarch64.uint64x1_t b, const int c) nofail keeps
public aarch64.uint64x1_t neon_vsri_v1i64(const aarch64.uint64x1_t a, const aarch64.uint64x1_t b, const int c) nofail keeps
public aarch64.uint64x2_t crypto_sha512h(const aarch64.uint64x2_t a, const aarch64.uint64x2_t b, const aarch64.uint64x2_t c) nofail keeps
public aarch64.uint64x2_t crypto_sha512h2(const aarch64.uint64x2_t a, const aarch64.uint64x2_t b, const aarch64.uint64x2_t c) nofail keeps
public aarch64.uint64x2_t crypto_sha512su0(const aarch64.uint64x2_t a, const aarch64.uint64x2_t b) nofail keeps
public aarch64.uint64x2_t crypto_sha512su1(const aarch64.uint64x2_t a, const aarch64.uint64x2_t b, const aarch64.uint64x2_t c) nofail keeps
public aarch64.uint64x2_t crypto_xar(const aarch64.uint64x2_t a, const aarch64.uint64x2_t b, const int c) nofail keeps
public aarch64.uint64x2_t neon_facge_v2i64_v2f64(const aarch64.float64x2_t a, const aarch64.float64x2_t b) nofail keeps
public aarch64.uint64x2_t neon_facgt_v2i64_v2f64(const aarch64.float64x2_t a, const aarch64.float64x2_t b) nofail keeps
public aarch64.uint64x2_t neon_fcvtau_v2i64_v2f64(const aarch64.float64x2_t a) nofail keeps
public aarch64.uint64x2_t neon_fcvtmu_v2i64_v2f64(const aarch64.float64x2_t a) nofail keeps
public aarch64.uint64x2_t neon_fcvtnu_v2i64_v2f64(const aarch64.float64x2_t a) nofail keeps
public aarch64.uint64x2_t neon_fcvtpu_v2i64_v2f64(const aarch64.float64x2_t a) nofail keeps
public aarch64.uint64x2_t neon_fcvtzu_v2i64_v2f64(const aarch64.float64x2_t a) nofail keeps
public aarch64.uint64x2_t neon_sqshlu_v2i64(const aarch64.int64x2_t a, const aarch64.int64x2_t b) nofail keeps
public aarch64.uint64x2_t neon_uaddlp_v2i64_v4i32(const aarch64.uint32x4_t a) nofail keeps
public aarch64.uint64x2_t neon_umull_v2i64(const aarch64.uint32x2_t a, const aarch64.uint32x2_t b) nofail keeps
public aarch64.uint64x2_t neon_uqshl_v2i64(const aarch64.uint64x2_t a, const aarch64.int64x2_t b) nofail keeps
public aarch64.uint64x2_t neon_usqadd_v2i64(const aarch64.uint64x2_t a, const aarch64.int64x2_t b) nofail keeps
public aarch64.uint64x2_t neon_vcvtfp2fxu_v2i64_v2f64(const aarch64.float64x2_t a, const int b) nofail keeps
public aarch64.uint64x2_t neon_vsli_v2i64(const aarch64.uint64x2_t a, const aarch64.uint64x2_t b, const int c) nofail keeps
public aarch64.uint64x2_t neon_vsri_v2i64(const aarch64.uint64x2_t a, const aarch64.uint64x2_t b, const int c) nofail keeps
public aarch64.uint8x16_t bitreverse_v16i8(const aarch64.uint8x16_t a) nofail keeps
public aarch64.uint8x16_t crypto_aesd(const aarch64.uint8x16_t a, const aarch64.uint8x16_t b) nofail keeps
public aarch64.uint8x16_t crypto_aese(const aarch64.uint8x16_t a, const aarch64.uint8x16_t b) nofail keeps
public aarch64.uint8x16_t crypto_aesimc(const aarch64.uint8x16_t a) nofail keeps
public aarch64.uint8x16_t crypto_aesmc(const aarch64.uint8x16_t a) nofail keeps
public aarch64.uint8x16_t crypto_bcaxu_v16i8(const aarch64.uint8x16_t a, const aarch64.uint8x16_t b, const aarch64.uint8x16_t c) nofail keeps
public aarch64.uint8x16_t crypto_eor3u_v16i8(const aarch64.uint8x16_t a, const aarch64.uint8x16_t b, const aarch64.uint8x16_t c) nofail keeps
public aarch64.uint8x16_t ctlz_v16i8(const aarch64.uint8x16_t a, const bool b) nofail keeps
public aarch64.uint8x16_t ctpop_v16i8(const aarch64.uint8x16_t a) nofail keeps
public aarch64.uint8x16_t neon_addp_v16i8(const aarch64.uint8x16_t a, const aarch64.uint8x16_t b) nofail keeps
public aarch64.uint8x16_t neon_sqshlu_v16i8(const aarch64.int8x16_t a, const aarch64.int8x16_t b) nofail keeps
public aarch64.uint8x16_t neon_tbl1_v16i8(const aarch64.uint8x16_t a, const aarch64.uint8x16_t b) nofail keeps
public aarch64.uint8x16_t neon_tbl2_v16i8(const aarch64.uint8x16_t a, const aarch64.uint8x16_t b, const aarch64.uint8x16_t c) nofail keeps
public aarch64.uint8x16_t neon_tbl3_v16i8(const aarch64.uint8x16_t a, const aarch64.uint8x16_t b, const aarch64.uint8x16_t c, const aarch64.uint8x16_t d) nofail keeps
public aarch64.uint8x16_t neon_tbl4_v16i8(const aarch64.uint8x16_t a, const aarch64.uint8x16_t b, const aarch64.uint8x16_t c, const aarch64.uint8x16_t d, const aarch64.uint8x16_t e) nofail keeps
public aarch64.uint8x16_t neon_tbx1_v16i8(const aarch64.uint8x16_t a, const aarch64.uint8x16_t b, const aarch64.uint8x16_t c) nofail keeps
public aarch64.uint8x16_t neon_tbx2_v16i8(const aarch64.uint8x16_t a, const aarch64.uint8x16_t b, const aarch64.uint8x16_t c, const aarch64.uint8x16_t d) nofail keeps
public aarch64.uint8x16_t neon_tbx3_v16i8(const aarch64.uint8x16_t a, const aarch64.uint8x16_t b, const aarch64.uint8x16_t c, const aarch64.uint8x16_t d, const aarch64.uint8x16_t e) nofail keeps
public aarch64.uint8x16_t neon_tbx4_v16i8(const aarch64.uint8x16_t a, const aarch64.uint8x16_t b, const aarch64.uint8x16_t c, const aarch64.uint8x16_t d, const aarch64.uint8x16_t e, const aarch64.uint8x16_t f) nofail keeps
public aarch64.uint8x16_t neon_uabd_v16i8(const aarch64.uint8x16_t a, const aarch64.uint8x16_t b) nofail keeps
public aarch64.uint8x16_t neon_uhadd_v16i8(const aarch64.uint8x16_t a, const aarch64.uint8x16_t b) nofail keeps
public aarch64.uint8x16_t neon_uhsub_v16i8(const aarch64.uint8x16_t a, const aarch64.uint8x16_t b) nofail keeps
public aarch64.uint8x16_t neon_umax_v16i8(const aarch64.uint8x16_t a, const aarch64.uint8x16_t b) nofail keeps
public aarch64.uint8x16_t neon_umaxp_v16i8(const aarch64.uint8x16_t a, const aarch64.uint8x16_t b) nofail keeps
public aarch64.uint8x16_t neon_umin_v16i8(const aarch64.uint8x16_t a, const aarch64.uint8x16_t b) nofail keeps
public aarch64.uint8x16_t neon_uminp_v16i8(const aarch64.uint8x16_t a, const aarch64.uint8x16_t b) nofail keeps
public aarch64.uint8x16_t neon_uqadd_v16i8(const aarch64.uint8x16_t a, const aarch64.uint8x16_t b) nofail keeps
public aarch64.uint8x16_t neon_uqrshl_v16i8(const aarch64.uint8x16_t a, const aarch64.int8x16_t b) nofail keeps
public aarch64.uint8x16_t neon_uqshl_v16i8(const aarch64.uint8x16_t a, const aarch64.int8x16_t b) nofail keeps
public aarch64.uint8x16_t neon_uqsub_v16i8(const aarch64.uint8x16_t a, const aarch64.uint8x16_t b) nofail keeps
public aarch64.uint8x16_t neon_urhadd_v16i8(const aarch64.uint8x16_t a, const aarch64.uint8x16_t b) nofail keeps
public aarch64.uint8x16_t neon_urshl_v16i8(const aarch64.uint8x16_t a, const aarch64.int8x16_t b) nofail keeps
public aarch64.uint8x16_t neon_ushl_v16i8(const aarch64.uint8x16_t a, const aarch64.int8x16_t b) nofail keeps
public aarch64.uint8x16_t neon_usqadd_v16i8(const aarch64.uint8x16_t a, const aarch64.int8x16_t b) nofail keeps
public aarch64.uint8x16_t neon_vluti2_lane_v16i8_v16i8(const aarch64.uint8x16_t a, const aarch64.uint8x8_t b, const int c) nofail keeps
public aarch64.uint8x16_t neon_vluti2_lane_v16i8_v8i8(const aarch64.uint8x8_t a, const aarch64.uint8x8_t b, const int c) nofail keeps
public aarch64.uint8x16_t neon_vluti2_laneq_v16i8_v16i8(const aarch64.uint8x16_t a, const aarch64.uint8x16_t b, const int c) nofail keeps
public aarch64.uint8x16_t neon_vluti2_laneq_v16i8_v8i8(const aarch64.uint8x8_t a, const aarch64.uint8x16_t b, const int c) nofail keeps
public aarch64.uint8x16_t neon_vluti4q_lane_v16i8(const aarch64.uint8x16_t a, const aarch64.uint8x8_t b, const int c) nofail keeps
public aarch64.uint8x16_t neon_vluti4q_laneq_v16i8(const aarch64.uint8x16_t a, const aarch64.uint8x16_t b, const int c) nofail keeps
public aarch64.uint8x16_t neon_vsli_v16i8(const aarch64.uint8x16_t a, const aarch64.uint8x16_t b, const int c) nofail keeps
public aarch64.uint8x16_t neon_vsri_v16i8(const aarch64.uint8x16_t a, const aarch64.uint8x16_t b, const int c) nofail keeps
public aarch64.uint8x8_t bitreverse_v8i8(const aarch64.uint8x8_t a) nofail keeps
public aarch64.uint8x8_t ctlz_v8i8(const aarch64.uint8x8_t a, const bool b) nofail keeps
public aarch64.uint8x8_t ctpop_v8i8(const aarch64.uint8x8_t a) nofail keeps
public aarch64.uint8x8_t neon_addp_v8i8(const aarch64.uint8x8_t a, const aarch64.uint8x8_t b) nofail keeps
public aarch64.uint8x8_t neon_raddhn_v8i8(const aarch64.uint16x8_t a, const aarch64.uint16x8_t b) nofail keeps
public aarch64.uint8x8_t neon_rshrn_v8i8(const aarch64.uint16x8_t a, const int b) nofail keeps
public aarch64.uint8x8_t neon_rsubhn_v8i8(const aarch64.uint16x8_t a, const aarch64.uint16x8_t b) nofail keeps
public aarch64.uint8x8_t neon_sqrshrun_v8i8(const aarch64.int16x8_t a, const int b) nofail keeps
public aarch64.uint8x8_t neon_sqshlu_v8i8(const aarch64.int8x8_t a, const aarch64.int8x8_t b) nofail keeps
public aarch64.uint8x8_t neon_sqshrun_v8i8(const aarch64.int16x8_t a, const int b) nofail keeps
public aarch64.uint8x8_t neon_sqxtun_v8i8(const aarch64.int16x8_t a) nofail keeps
public aarch64.uint8x8_t neon_tbl1_v8i8(const aarch64.uint8x16_t a, const aarch64.uint8x8_t b) nofail keeps
public aarch64.uint8x8_t neon_tbl2_v8i8(const aarch64.uint8x16_t a, const aarch64.uint8x16_t b, const aarch64.uint8x8_t c) nofail keeps
public aarch64.uint8x8_t neon_tbl3_v8i8(const aarch64.uint8x16_t a, const aarch64.uint8x16_t b, const aarch64.uint8x16_t c, const aarch64.uint8x8_t d) nofail keeps
public aarch64.uint8x8_t neon_tbl4_v8i8(const aarch64.uint8x16_t a, const aarch64.uint8x16_t b, const aarch64.uint8x16_t c, const aarch64.uint8x16_t d, const aarch64.uint8x8_t e) nofail keeps
public aarch64.uint8x8_t neon_tbx1_v8i8(const aarch64.uint8x8_t a, const aarch64.uint8x16_t b, const aarch64.uint8x8_t c) nofail keeps
public aarch64.uint8x8_t neon_tbx2_v8i8(const aarch64.uint8x8_t a, const aarch64.uint8x16_t b, const aarch64.uint8x16_t c, const aarch64.uint8x8_t d) nofail keeps
public aarch64.uint8x8_t neon_tbx3_v8i8(const aarch64.uint8x8_t a, const aarch64.uint8x16_t b, const aarch64.uint8x16_t c, const aarch64.uint8x16_t d, const aarch64.uint8x8_t e) nofail keeps
public aarch64.uint8x8_t neon_tbx4_v8i8(const aarch64.uint8x8_t a, const aarch64.uint8x16_t b, const aarch64.uint8x16_t c, const aarch64.uint8x16_t d, const aarch64.uint8x16_t e, const aarch64.uint8x8_t f) nofail keeps
public aarch64.uint8x8_t neon_uabd_v8i8(const aarch64.uint8x8_t a, const aarch64.uint8x8_t b) nofail keeps
public aarch64.uint8x8_t neon_uhadd_v8i8(const aarch64.uint8x8_t a, const aarch64.uint8x8_t b) nofail keeps
public aarch64.uint8x8_t neon_uhsub_v8i8(const aarch64.uint8x8_t a, const aarch64.uint8x8_t b) nofail keeps
public aarch64.uint8x8_t neon_umax_v8i8(const aarch64.uint8x8_t a, const aarch64.uint8x8_t b) nofail keeps
public aarch64.uint8x8_t neon_umaxp_v8i8(const aarch64.uint8x8_t a, const aarch64.uint8x8_t b) nofail keeps
public aarch64.uint8x8_t neon_umin_v8i8(const aarch64.uint8x8_t a, const aarch64.uint8x8_t b) nofail keeps
public aarch64.uint8x8_t neon_uminp_v8i8(const aarch64.uint8x8_t a, const aarch64.uint8x8_t b) nofail keeps
public aarch64.uint8x8_t neon_uqadd_v8i8(const aarch64.uint8x8_t a, const aarch64.uint8x8_t b) nofail keeps
public aarch64.uint8x8_t neon_uqrshl_v8i8(const aarch64.uint8x8_t a, const aarch64.int8x8_t b) nofail keeps
public aarch64.uint8x8_t neon_uqrshrn_v8i8(const aarch64.uint16x8_t a, const int b) nofail keeps
public aarch64.uint8x8_t neon_uqshl_v8i8(const aarch64.uint8x8_t a, const aarch64.int8x8_t b) nofail keeps
public aarch64.uint8x8_t neon_uqshrn_v8i8(const aarch64.uint16x8_t a, const int b) nofail keeps
public aarch64.uint8x8_t neon_uqsub_v8i8(const aarch64.uint8x8_t a, const aarch64.uint8x8_t b) nofail keeps
public aarch64.uint8x8_t neon_uqxtn_v8i8(const aarch64.uint16x8_t a) nofail keeps
public aarch64.uint8x8_t neon_urhadd_v8i8(const aarch64.uint8x8_t a, const aarch64.uint8x8_t b) nofail keeps
public aarch64.uint8x8_t neon_urshl_v8i8(const aarch64.uint8x8_t a, const aarch64.int8x8_t b) nofail keeps
public aarch64.uint8x8_t neon_ushl_v8i8(const aarch64.uint8x8_t a, const aarch64.int8x8_t b) nofail keeps
public aarch64.uint8x8_t neon_usqadd_v8i8(const aarch64.uint8x8_t a, const aarch64.int8x8_t b) nofail keeps
public aarch64.uint8x8_t neon_vsli_v8i8(const aarch64.uint8x8_t a, const aarch64.uint8x8_t b, const int c) nofail keeps
public aarch64.uint8x8_t neon_vsri_v8i8(const aarch64.uint8x8_t a, const aarch64.uint8x8_t b, const int c) nofail keeps
public byte vector_reduce_add_v16i8(const aarch64.int8x16_t a) nofail keeps
public byte vector_reduce_add_v16i8(const aarch64.uint8x16_t a) nofail keeps
public byte vector_reduce_add_v8i8(const aarch64.int8x8_t a) nofail keeps
public byte vector_reduce_add_v8i8(const aarch64.uint8x8_t a) nofail keeps
public byte vector_reduce_smax_v16i8(const aarch64.int8x16_t a) nofail keeps
public byte vector_reduce_smax_v8i8(const aarch64.int8x8_t a) nofail keeps
public byte vector_reduce_smin_v16i8(const aarch64.int8x16_t a) nofail keeps
public byte vector_reduce_smin_v8i8(const aarch64.int8x8_t a) nofail keeps
public byte vector_reduce_umax_v16i8(const aarch64.uint8x16_t a) nofail keeps
public byte vector_reduce_umax_v8i8(const aarch64.uint8x8_t a) nofail keeps
public byte vector_reduce_umin_v16i8(const aarch64.uint8x16_t a) nofail keeps
public byte vector_reduce_umin_v8i8(const aarch64.uint8x8_t a) nofail keeps
public double fma_f64(const double a, const double b, const double c) nofail keeps
public double frint32x_f64(const double a) nofail keeps
public double frint32z_f64(const double a) nofail keeps
public double frint64x_f64(const double a) nofail keeps
public double frint64z_f64(const double a) nofail keeps
public double neon_faddv_f64_v2f64(const aarch64.float64x2_t a) nofail keeps
public double neon_fmaxnmv_f64_v2f64(const aarch64.float64x2_t a) nofail keeps
public double neon_fmaxv_f64_v2f64(const aarch64.float64x2_t a) nofail keeps
public double neon_fminnmv_f64_v2f64(const aarch64.float64x2_t a) nofail keeps
public double neon_fminv_f64_v2f64(const aarch64.float64x2_t a) nofail keeps
public double neon_fmulx_f64(const double a, const double b) nofail keeps
public double neon_frecpe_f64(const double a) nofail keeps
public double neon_frecps_f64(const double a, const double b) nofail keeps
public double neon_frecpx_f64(const double a) nofail keeps
public double neon_frsqrte_f64(const double a) nofail keeps
public double neon_frsqrts_f64(const double a, const double b) nofail keeps
public double neon_vcvtfxs2fp_f64_i64(const long a, const int b) nofail keeps
public double neon_vcvtfxu2fp_f64_i64(const ulong a, const int b) nofail keeps
public double roundeven_f64(const double a) nofail keeps
public double sisd_fabd_f64(const double a, const double b) nofail keeps
public float fma_f32(const float a, const float b, const float c) nofail keeps
public float frint32x_f32(const float a) nofail keeps
public float frint32z_f32(const float a) nofail keeps
public float frint64x_f32(const float a) nofail keeps
public float frint64z_f32(const float a) nofail keeps
public float neon_faddv_f32_v2f32(const aarch64.float32x2_t a) nofail keeps
public float neon_faddv_f32_v4f32(const aarch64.float32x4_t a) nofail keeps
public float neon_fmaxnmv_f32_v2f32(const aarch64.float32x2_t a) nofail keeps
public float neon_fmaxnmv_f32_v4f32(const aarch64.float32x4_t a) nofail keeps
public float neon_fmaxv_f32_v2f32(const aarch64.float32x2_t a) nofail keeps
public float neon_fmaxv_f32_v4f32(const aarch64.float32x4_t a) nofail keeps
public float neon_fminnmv_f32_v2f32(const aarch64.float32x2_t a) nofail keeps
public float neon_fminnmv_f32_v4f32(const aarch64.float32x4_t a) nofail keeps
public float neon_fminv_f32_v2f32(const aarch64.float32x2_t a) nofail keeps
public float neon_fminv_f32_v4f32(const aarch64.float32x4_t a) nofail keeps
public float neon_fmulx_f32(const float a, const float b) nofail keeps
public float neon_frecpe_f32(const float a) nofail keeps
public float neon_frecps_f32(const float a, const float b) nofail keeps
public float neon_frecpx_f32(const float a) nofail keeps
public float neon_frsqrte_f32(const float a) nofail keeps
public float neon_frsqrts_f32(const float a, const float b) nofail keeps
public float neon_vcvtfxs2fp_f32_i32(const int a, const int b) nofail keeps
public float neon_vcvtfxu2fp_f32_i32(const uint a, const int b) nofail keeps
public float roundeven_f32(const float a) nofail keeps
public float sisd_fabd_f32(const float a, const float b) nofail keeps
public float sisd_fcvtxn(const double a) nofail keeps
public int fjcvtzs(const double a) nofail keeps
public int neon_fcvtas_i32_f16(const aarch64.float16_t a) nofail keeps
public int neon_fcvtas_i32_f32(const float a) nofail keeps
public int neon_fcvtas_i32_f64(const double a) nofail keeps
public int neon_fcvtms_i32_f16(const aarch64.float16_t a) nofail keeps
public int neon_fcvtms_i32_f32(const float a) nofail keeps
public int neon_fcvtms_i32_f64(const double a) nofail keeps
public int neon_fcvtns_i32_f16(const aarch64.float16_t a) nofail keeps
public int neon_fcvtns_i32_f32(const float a) nofail keeps
public int neon_fcvtns_i32_f64(const double a) nofail keeps
public int neon_fcvtps_i32_f16(const aarch64.float16_t a) nofail keeps
public int neon_fcvtps_i32_f32(const float a) nofail keeps
public int neon_fcvtps_i32_f64(const double a) nofail keeps
public int neon_fcvtzs_i32_f16(const aarch64.float16_t a) nofail keeps
public int neon_fcvtzs_i32_f32(const float a) nofail keeps
public int neon_fcvtzs_i32_f64(const double a) nofail keeps
public int neon_saddlv_i32_v16i8(const aarch64.int8x16_t a) nofail keeps
public int neon_saddlv_i32_v4i16(const aarch64.int16x4_t a) nofail keeps
public int neon_saddlv_i32_v8i16(const aarch64.int16x8_t a) nofail keeps
public int neon_saddlv_i32_v8i8(const aarch64.int8x8_t a) nofail keeps
public int neon_scalar_sqxtn_i32_i64(const long a) nofail keeps
public int neon_sqabs_i32(const int a) nofail keeps
public int neon_sqadd_i32(const int a, const int b) nofail keeps
public int neon_sqdmulh_i32(const int a, const int b) nofail keeps
public int neon_sqneg_i32(const int a) nofail keeps
public int neon_sqrdmlah_i32(const int a, const int b, const int c) nofail keeps
public int neon_sqrdmlsh_i32(const int a, const int b, const int c) nofail keeps
public int neon_sqrdmulh_i32(const int a, const int b) nofail keeps
public int neon_sqrshl_i32(const int a, const int b) nofail keeps
public int neon_sqrshrn_i32(const long a, const int b) nofail keeps
public int neon_sqshl_i32(const int a, const int b) nofail keeps
public int neon_sqshlu_i32(const int a, const int b) nofail keeps
public int neon_sqshrn_i32(const long a, const int b) nofail keeps
public int neon_sqsub_i32(const int a, const int b) nofail keeps
public int neon_suqadd_i32(const int a, const uint b) nofail keeps
public int neon_vcvtfp2fxs_i32_f16(const aarch64.float16_t a, const int b) nofail keeps
public int neon_vcvtfp2fxs_i32_f32(const float a, const int b) nofail keeps
public int vector_reduce_add_v2i32(const aarch64.int32x2_t a) nofail keeps
public int vector_reduce_add_v4i32(const aarch64.int32x4_t a) nofail keeps
public int vector_reduce_smax_v2i32(const aarch64.int32x2_t a) nofail keeps
public int vector_reduce_smax_v4i32(const aarch64.int32x4_t a) nofail keeps
public int vector_reduce_smin_v2i32(const aarch64.int32x2_t a) nofail keeps
public int vector_reduce_smin_v4i32(const aarch64.int32x4_t a) nofail keeps
public long neon_abs_i64(const long a) nofail keeps
public long neon_fcvtas_i64_f16(const aarch64.float16_t a) nofail keeps
public long neon_fcvtas_i64_f32(const float a) nofail keeps
public long neon_fcvtas_i64_f64(const double a) nofail keeps
public long neon_fcvtms_i64_f16(const aarch64.float16_t a) nofail keeps
public long neon_fcvtms_i64_f32(const float a) nofail keeps
public long neon_fcvtms_i64_f64(const double a) nofail keeps
public long neon_fcvtns_i64_f16(const aarch64.float16_t a) nofail keeps
public long neon_fcvtns_i64_f32(const float a) nofail keeps
public long neon_fcvtns_i64_f64(const double a) nofail keeps
public long neon_fcvtps_i64_f16(const aarch64.float16_t a) nofail keeps
public long neon_fcvtps_i64_f32(const float a) nofail keeps
public long neon_fcvtps_i64_f64(const double a) nofail keeps
public long neon_fcvtzs_i64_f16(const aarch64.float16_t a) nofail keeps
public long neon_fcvtzs_i64_f32(const float a) nofail keeps
public long neon_fcvtzs_i64_f64(const double a) nofail keeps
public long neon_saddlv_i64_v2i32(const aarch64.int32x2_t a) nofail keeps
public long neon_saddlv_i64_v4i32(const aarch64.int32x4_t a) nofail keeps
public long neon_sqabs_i64(const long a) nofail keeps
public long neon_sqadd_i64(const long a, const long b) nofail keeps
public long neon_sqdmulls_scalar(const int a, const int b) nofail keeps
public long neon_sqneg_i64(const long a) nofail keeps
public long neon_sqrshl_i64(const long a, const long b) nofail keeps
public long neon_sqshl_i64(const long a, const int b) nofail keeps
public long neon_sqshl_i64(const long a, const long b) nofail keeps
public long neon_sqshlu_i64(const long a, const int b) nofail keeps
public long neon_sqsub_i64(const long a, const long b) nofail keeps
public long neon_srshl_i64(const long a, const int b) nofail keeps
public long neon_srshl_i64(const long a, const long b) nofail keeps
public long neon_sshl_i64(const long a, const long b) nofail keeps
public long neon_suqadd_i64(const long a, const ulong b) nofail keeps
public long neon_vcvtfp2fxs_i64_f16(const aarch64.float16_t a, const int b) nofail keeps
public long neon_vcvtfp2fxs_i64_f64(const double a, const int b) nofail keeps
public long subp(const pointer a, const pointer b) nofail keeps
public long vector_reduce_add_v2i64(const aarch64.int64x2_t a) nofail keeps
public pointer addg(const pointer a, const int b) nofail keeps
public pointer gcsss(const pointer a) nofail keeps
public pointer irg(const pointer a, const ulong b) nofail keeps
public pointer ldg(const pointer a, const pointer b) nofail keeps
public pointer mops_memset_tag(const pointer a, const byte b, const ulong c) nofail keeps
public short bswap_i16(const short a) nofail keeps
public short neon_fcvtas_i16_f16(const aarch64.float16_t a) nofail keeps
public short neon_fcvtms_i16_f16(const aarch64.float16_t a) nofail keeps
public short neon_fcvtns_i16_f16(const aarch64.float16_t a) nofail keeps
public short neon_fcvtps_i16_f16(const aarch64.float16_t a) nofail keeps
public short neon_fcvtzs_i16_f16(const aarch64.float16_t a) nofail keeps
public short vector_reduce_add_v4i16(const aarch64.int16x4_t a) nofail keeps
public short vector_reduce_add_v8i16(const aarch64.int16x8_t a) nofail keeps
public short vector_reduce_smax_v4i16(const aarch64.int16x4_t a) nofail keeps
public short vector_reduce_smax_v8i16(const aarch64.int16x8_t a) nofail keeps
public short vector_reduce_smin_v4i16(const aarch64.int16x4_t a) nofail keeps
public short vector_reduce_smin_v8i16(const aarch64.int16x8_t a) nofail keeps
public uint bitreverse_i32(const uint a) nofail keeps
public uint bswap_i32(const uint a) nofail keeps
public uint cls(const uint a) nofail keeps
public uint cls64(const ulong a) nofail keeps
public uint crc32b(const uint a, const uint b) nofail keeps
public uint crc32cb(const uint a, const uint b) nofail keeps
public uint crc32ch(const uint a, const uint b) nofail keeps
public uint crc32cw(const uint a, const uint b) nofail keeps
public uint crc32cx(const uint a, const ulong b) nofail keeps
public uint crc32h(const uint a, const uint b) nofail keeps
public uint crc32w(const uint a, const uint b) nofail keeps
public uint crc32x(const uint a, const ulong b) nofail keeps
public uint crypto_sha1h(const uint a) nofail keeps
public uint ctlz_i32(const uint a, const bool b) nofail keeps
public uint neon_facge_i32_f16(const aarch64.float16_t a, const aarch64.float16_t b) nofail keeps
public uint neon_facge_i32_f32(const float a, const float b) nofail keeps
public uint neon_facgt_i32_f16(const aarch64.float16_t a, const aarch64.float16_t b) nofail keeps
public uint neon_facgt_i32_f32(const float a, const float b) nofail keeps
public uint neon_fcvtau_i32_f16(const aarch64.float16_t a) nofail keeps
public uint neon_fcvtau_i32_f32(const float a) nofail keeps
public uint neon_fcvtau_i32_f64(const double a) nofail keeps
public uint neon_fcvtmu_i32_f16(const aarch64.float16_t a) nofail keeps
public uint neon_fcvtmu_i32_f32(const float a) nofail keeps
public uint neon_fcvtmu_i32_f64(const double a) nofail keeps
public uint neon_fcvtnu_i32_f16(const aarch64.float16_t a) nofail keeps
public uint neon_fcvtnu_i32_f32(const float a) nofail keeps
public uint neon_fcvtnu_i32_f64(const double a) nofail keeps
public uint neon_fcvtpu_i32_f16(const aarch64.float16_t a) nofail keeps
public uint neon_fcvtpu_i32_f32(const float a) nofail keeps
public uint neon_fcvtpu_i32_f64(const double a) nofail keeps
public uint neon_fcvtzu_i32_f16(const aarch64.float16_t a) nofail keeps
public uint neon_fcvtzu_i32_f32(const float a) nofail keeps
public uint neon_fcvtzu_i32_f64(const double a) nofail keeps
public uint neon_scalar_sqxtun_i32_i64(const long a) nofail keeps
public uint neon_scalar_uqxtn_i32_i64(const ulong a) nofail keeps
public uint neon_sqrshrun_i32(const long a, const int b) nofail keeps
public uint neon_sqshrun_i32(const long a, const int b) nofail keeps
public uint neon_uaddlv_i32_v16i8(const aarch64.uint8x16_t a) nofail keeps
public uint neon_uaddlv_i32_v4i16(const aarch64.uint16x4_t a) nofail keeps
public uint neon_uaddlv_i32_v8i16(const aarch64.uint16x8_t a) nofail keeps
public uint neon_uaddlv_i32_v8i8(const aarch64.uint8x8_t a) nofail keeps
public uint neon_uqadd_i32(const uint a, const uint b) nofail keeps
public uint neon_uqrshl_i32(const uint a, const int b) nofail keeps
public uint neon_uqrshrn_i32(const ulong a, const int b) nofail keeps
public uint neon_uqshl_i32(const uint a, const int b) nofail keeps
public uint neon_uqshrn_i32(const ulong a, const int b) nofail keeps
public uint neon_uqsub_i32(const uint a, const uint b) nofail keeps
public uint neon_usqadd_i32(const uint a, const int b) nofail keeps
public uint neon_vcvtfp2fxu_i32_f16(const aarch64.float16_t a, const int b) nofail keeps
public uint neon_vcvtfp2fxu_i32_f32(const float a, const int b) nofail keeps
public uint vector_reduce_add_v2i32(const aarch64.uint32x2_t a) nofail keeps
public uint vector_reduce_add_v4i32(const aarch64.uint32x4_t a) nofail keeps
public uint vector_reduce_umax_v2i32(const aarch64.uint32x2_t a) nofail keeps
public uint vector_reduce_umax_v4i32(const aarch64.uint32x4_t a) nofail keeps
public uint vector_reduce_umin_v2i32(const aarch64.uint32x2_t a) nofail keeps
public uint vector_reduce_umin_v4i32(const aarch64.uint32x4_t a) nofail keeps
public ulong bitreverse_i64(const ulong a) nofail keeps
public ulong bswap_i64(const ulong a) nofail keeps
public ulong chkfeat(const ulong a) nofail keeps
public ulong ctlz_i64(const ulong a, const bool b) nofail keeps
public ulong gcspopm(const int a) nofail keeps
public ulong gmi(const pointer a, const ulong b) nofail keeps
public ulong neon_facge_i64_f64(const double a, const double b) nofail keeps
public ulong neon_facgt_i64_f64(const double a, const double b) nofail keeps
public ulong neon_fcvtau_i64_f16(const aarch64.float16_t a) nofail keeps
public ulong neon_fcvtau_i64_f32(const float a) nofail keeps
public ulong neon_fcvtau_i64_f64(const double a) nofail keeps
public ulong neon_fcvtmu_i64_f16(const aarch64.float16_t a) nofail keeps
public ulong neon_fcvtmu_i64_f32(const float a) nofail keeps
public ulong neon_fcvtmu_i64_f64(const double a) nofail keeps
public ulong neon_fcvtnu_i64_f16(const aarch64.float16_t a) nofail keeps
public ulong neon_fcvtnu_i64_f32(const float a) nofail keeps
public ulong neon_fcvtnu_i64_f64(const double a) nofail keeps
public ulong neon_fcvtpu_i64_f16(const aarch64.float16_t a) nofail keeps
public ulong neon_fcvtpu_i64_f32(const float a) nofail keeps
public ulong neon_fcvtpu_i64_f64(const double a) nofail keeps
public ulong neon_fcvtzu_i64_f16(const aarch64.float16_t a) nofail keeps
public ulong neon_fcvtzu_i64_f32(const float a) nofail keeps
public ulong neon_fcvtzu_i64_f64(const double a) nofail keeps
public ulong neon_uaddlv_i64_v2i32(const aarch64.uint32x2_t a) nofail keeps
public ulong neon_uaddlv_i64_v4i32(const aarch64.uint32x4_t a) nofail keeps
public ulong neon_uqadd_i64(const ulong a, const ulong b) nofail keeps
public ulong neon_uqrshl_i64(const ulong a, const long b) nofail keeps
public ulong neon_uqshl_i64(const ulong a, const int b) nofail keeps
public ulong neon_uqshl_i64(const ulong a, const long b) nofail keeps
public ulong neon_uqsub_i64(const ulong a, const ulong b) nofail keeps
public ulong neon_urshl_i64(const ulong a, const int b) nofail keeps
public ulong neon_urshl_i64(const ulong a, const long b) nofail keeps
public ulong neon_ushl_i64(const ulong a, const long b) nofail keeps
public ulong neon_usqadd_i64(const ulong a, const long b) nofail keeps
public ulong neon_vcvtfp2fxu_i64_f16(const aarch64.float16_t a, const int b) nofail keeps
public ulong neon_vcvtfp2fxu_i64_f64(const double a, const int b) nofail keeps
public ulong read_register(const string a) nofail keeps
public ulong st64bv(const pointer a, const ulong b, const ulong c, const ulong d, const ulong e, const ulong f, const ulong g, const ulong h, const ulong i) nofail keeps
public ulong st64bv0(const pointer a, const ulong b, const ulong c, const ulong d, const ulong e, const ulong f, const ulong g, const ulong h, const ulong i) nofail keeps
public ulong vector_reduce_add_v2i64(const aarch64.uint64x2_t a) nofail keeps
public ulong, bool rndr() nofail keeps
public ulong, bool rndrrs() nofail keeps
public ushort neon_fcvtau_i16_f16(const aarch64.float16_t a) nofail keeps
public ushort neon_fcvtmu_i16_f16(const aarch64.float16_t a) nofail keeps
public ushort neon_fcvtnu_i16_f16(const aarch64.float16_t a) nofail keeps
public ushort neon_fcvtpu_i16_f16(const aarch64.float16_t a) nofail keeps
public ushort neon_fcvtzu_i16_f16(const aarch64.float16_t a) nofail keeps
public ushort vector_reduce_add_v4i16(const aarch64.uint16x4_t a) nofail keeps
public ushort vector_reduce_add_v8i16(const aarch64.uint16x8_t a) nofail keeps
public ushort vector_reduce_umax_v4i16(const aarch64.uint16x4_t a) nofail keeps
public ushort vector_reduce_umax_v8i16(const aarch64.uint16x8_t a) nofail keeps
public ushort vector_reduce_umin_v4i16(const aarch64.uint16x4_t a) nofail keeps
public ushort vector_reduce_umin_v8i16(const aarch64.uint16x8_t a) nofail keeps
public void dmb(const int a) nofail keeps
public void dsb(const int a) nofail keeps
public void hint(const int a) nofail keeps
public void isb(const int a) nofail keeps
public void neon_st1x2_v16i8(const aarch64.int8x16_t a, const aarch64.int8x16_t b, const pointer c) nofail keeps
public void neon_st1x2_v16i8(const aarch64.uint8x16_t a, const aarch64.uint8x16_t b, const pointer c) nofail keeps
public void neon_st1x2_v1f64(const aarch64.float64x1_t a, const aarch64.float64x1_t b, const pointer c) nofail keeps
public void neon_st1x2_v1i64(const aarch64.int64x1_t a, const aarch64.int64x1_t b, const pointer c) nofail keeps
public void neon_st1x2_v1i64(const aarch64.uint64x1_t a, const aarch64.uint64x1_t b, const pointer c) nofail keeps
public void neon_st1x2_v2f32(const aarch64.float32x2_t a, const aarch64.float32x2_t b, const pointer c) nofail keeps
public void neon_st1x2_v2f64(const aarch64.float64x2_t a, const aarch64.float64x2_t b, const pointer c) nofail keeps
public void neon_st1x2_v2i32(const aarch64.int32x2_t a, const aarch64.int32x2_t b, const pointer c) nofail keeps
public void neon_st1x2_v2i32(const aarch64.uint32x2_t a, const aarch64.uint32x2_t b, const pointer c) nofail keeps
public void neon_st1x2_v2i64(const aarch64.int64x2_t a, const aarch64.int64x2_t b, const pointer c) nofail keeps
public void neon_st1x2_v2i64(const aarch64.uint64x2_t a, const aarch64.uint64x2_t b, const pointer c) nofail keeps
public void neon_st1x2_v4bf16(const aarch64.bfloat16x4_t a, const aarch64.bfloat16x4_t b, const pointer c) nofail keeps
public void neon_st1x2_v4f16(const aarch64.float16x4_t a, const aarch64.float16x4_t b, const pointer c) nofail keeps
public void neon_st1x2_v4f32(const aarch64.float32x4_t a, const aarch64.float32x4_t b, const pointer c) nofail keeps
public void neon_st1x2_v4i16(const aarch64.int16x4_t a, const aarch64.int16x4_t b, const pointer c) nofail keeps
public void neon_st1x2_v4i16(const aarch64.uint16x4_t a, const aarch64.uint16x4_t b, const pointer c) nofail keeps
public void neon_st1x2_v4i32(const aarch64.int32x4_t a, const aarch64.int32x4_t b, const pointer c) nofail keeps
public void neon_st1x2_v4i32(const aarch64.uint32x4_t a, const aarch64.uint32x4_t b, const pointer c) nofail keeps
public void neon_st1x2_v8bf16(const aarch64.bfloat16x8_t a, const aarch64.bfloat16x8_t b, const pointer c) nofail keeps
public void neon_st1x2_v8f16(const aarch64.float16x8_t a, const aarch64.float16x8_t b, const pointer c) nofail keeps
public void neon_st1x2_v8i16(const aarch64.int16x8_t a, const aarch64.int16x8_t b, const pointer c) nofail keeps
public void neon_st1x2_v8i16(const aarch64.uint16x8_t a, const aarch64.uint16x8_t b, const pointer c) nofail keeps
public void neon_st1x2_v8i8(const aarch64.int8x8_t a, const aarch64.int8x8_t b, const pointer c) nofail keeps
public void neon_st1x2_v8i8(const aarch64.uint8x8_t a, const aarch64.uint8x8_t b, const pointer c) nofail keeps
public void neon_st1x3_v16i8(const aarch64.int8x16_t a, const aarch64.int8x16_t b, const aarch64.int8x16_t c, const pointer d) nofail keeps
public void neon_st1x3_v16i8(const aarch64.uint8x16_t a, const aarch64.uint8x16_t b, const aarch64.uint8x16_t c, const pointer d) nofail keeps
public void neon_st1x3_v1f64(const aarch64.float64x1_t a, const aarch64.float64x1_t b, const aarch64.float64x1_t c, const pointer d) nofail keeps
public void neon_st1x3_v1i64(const aarch64.int64x1_t a, const aarch64.int64x1_t b, const aarch64.int64x1_t c, const pointer d) nofail keeps
public void neon_st1x3_v1i64(const aarch64.uint64x1_t a, const aarch64.uint64x1_t b, const aarch64.uint64x1_t c, const pointer d) nofail keeps
public void neon_st1x3_v2f32(const aarch64.float32x2_t a, const aarch64.float32x2_t b, const aarch64.float32x2_t c, const pointer d) nofail keeps
public void neon_st1x3_v2f64(const aarch64.float64x2_t a, const aarch64.float64x2_t b, const aarch64.float64x2_t c, const pointer d) nofail keeps
public void neon_st1x3_v2i32(const aarch64.int32x2_t a, const aarch64.int32x2_t b, const aarch64.int32x2_t c, const pointer d) nofail keeps
public void neon_st1x3_v2i32(const aarch64.uint32x2_t a, const aarch64.uint32x2_t b, const aarch64.uint32x2_t c, const pointer d) nofail keeps
public void neon_st1x3_v2i64(const aarch64.int64x2_t a, const aarch64.int64x2_t b, const aarch64.int64x2_t c, const pointer d) nofail keeps
public void neon_st1x3_v2i64(const aarch64.uint64x2_t a, const aarch64.uint64x2_t b, const aarch64.uint64x2_t c, const pointer d) nofail keeps
public void neon_st1x3_v4bf16(const aarch64.bfloat16x4_t a, const aarch64.bfloat16x4_t b, const aarch64.bfloat16x4_t c, const pointer d) nofail keeps
public void neon_st1x3_v4f16(const aarch64.float16x4_t a, const aarch64.float16x4_t b, const aarch64.float16x4_t c, const pointer d) nofail keeps
public void neon_st1x3_v4f32(const aarch64.float32x4_t a, const aarch64.float32x4_t b, const aarch64.float32x4_t c, const pointer d) nofail keeps
public void neon_st1x3_v4i16(const aarch64.int16x4_t a, const aarch64.int16x4_t b, const aarch64.int16x4_t c, const pointer d) nofail keeps
public void neon_st1x3_v4i16(const aarch64.uint16x4_t a, const aarch64.uint16x4_t b, const aarch64.uint16x4_t c, const pointer d) nofail keeps
public void neon_st1x3_v4i32(const aarch64.int32x4_t a, const aarch64.int32x4_t b, const aarch64.int32x4_t c, const pointer d) nofail keeps
public void neon_st1x3_v4i32(const aarch64.uint32x4_t a, const aarch64.uint32x4_t b, const aarch64.uint32x4_t c, const pointer d) nofail keeps
public void neon_st1x3_v8bf16(const aarch64.bfloat16x8_t a, const aarch64.bfloat16x8_t b, const aarch64.bfloat16x8_t c, const pointer d) nofail keeps
public void neon_st1x3_v8f16(const aarch64.float16x8_t a, const aarch64.float16x8_t b, const aarch64.float16x8_t c, const pointer d) nofail keeps
public void neon_st1x3_v8i16(const aarch64.int16x8_t a, const aarch64.int16x8_t b, const aarch64.int16x8_t c, const pointer d) nofail keeps
public void neon_st1x3_v8i16(const aarch64.uint16x8_t a, const aarch64.uint16x8_t b, const aarch64.uint16x8_t c, const pointer d) nofail keeps
public void neon_st1x3_v8i8(const aarch64.int8x8_t a, const aarch64.int8x8_t b, const aarch64.int8x8_t c, const pointer d) nofail keeps
public void neon_st1x3_v8i8(const aarch64.uint8x8_t a, const aarch64.uint8x8_t b, const aarch64.uint8x8_t c, const pointer d) nofail keeps
public void neon_st1x4_v16i8(const aarch64.int8x16_t a, const aarch64.int8x16_t b, const aarch64.int8x16_t c, const aarch64.int8x16_t d, const pointer e) nofail keeps
public void neon_st1x4_v16i8(const aarch64.uint8x16_t a, const aarch64.uint8x16_t b, const aarch64.uint8x16_t c, const aarch64.uint8x16_t d, const pointer e) nofail keeps
public void neon_st1x4_v1f64(const aarch64.float64x1_t a, const aarch64.float64x1_t b, const aarch64.float64x1_t c, const aarch64.float64x1_t d, const pointer e) nofail keeps
public void neon_st1x4_v1i64(const aarch64.int64x1_t a, const aarch64.int64x1_t b, const aarch64.int64x1_t c, const aarch64.int64x1_t d, const pointer e) nofail keeps
public void neon_st1x4_v1i64(const aarch64.uint64x1_t a, const aarch64.uint64x1_t b, const aarch64.uint64x1_t c, const aarch64.uint64x1_t d, const pointer e) nofail keeps
public void neon_st1x4_v2f32(const aarch64.float32x2_t a, const aarch64.float32x2_t b, const aarch64.float32x2_t c, const aarch64.float32x2_t d, const pointer e) nofail keeps
public void neon_st1x4_v2f64(const aarch64.float64x2_t a, const aarch64.float64x2_t b, const aarch64.float64x2_t c, const aarch64.float64x2_t d, const pointer e) nofail keeps
public void neon_st1x4_v2i32(const aarch64.int32x2_t a, const aarch64.int32x2_t b, const aarch64.int32x2_t c, const aarch64.int32x2_t d, const pointer e) nofail keeps
public void neon_st1x4_v2i32(const aarch64.uint32x2_t a, const aarch64.uint32x2_t b, const aarch64.uint32x2_t c, const aarch64.uint32x2_t d, const pointer e) nofail keeps
public void neon_st1x4_v2i64(const aarch64.int64x2_t a, const aarch64.int64x2_t b, const aarch64.int64x2_t c, const aarch64.int64x2_t d, const pointer e) nofail keeps
public void neon_st1x4_v2i64(const aarch64.uint64x2_t a, const aarch64.uint64x2_t b, const aarch64.uint64x2_t c, const aarch64.uint64x2_t d, const pointer e) nofail keeps
public void neon_st1x4_v4bf16(const aarch64.bfloat16x4_t a, const aarch64.bfloat16x4_t b, const aarch64.bfloat16x4_t c, const aarch64.bfloat16x4_t d, const pointer e) nofail keeps
public void neon_st1x4_v4f16(const aarch64.float16x4_t a, const aarch64.float16x4_t b, const aarch64.float16x4_t c, const aarch64.float16x4_t d, const pointer e) nofail keeps
public void neon_st1x4_v4f32(const aarch64.float32x4_t a, const aarch64.float32x4_t b, const aarch64.float32x4_t c, const aarch64.float32x4_t d, const pointer e) nofail keeps
public void neon_st1x4_v4i16(const aarch64.int16x4_t a, const aarch64.int16x4_t b, const aarch64.int16x4_t c, const aarch64.int16x4_t d, const pointer e) nofail keeps
public void neon_st1x4_v4i16(const aarch64.uint16x4_t a, const aarch64.uint16x4_t b, const aarch64.uint16x4_t c, const aarch64.uint16x4_t d, const pointer e) nofail keeps
public void neon_st1x4_v4i32(const aarch64.int32x4_t a, const aarch64.int32x4_t b, const aarch64.int32x4_t c, const aarch64.int32x4_t d, const pointer e) nofail keeps
public void neon_st1x4_v4i32(const aarch64.uint32x4_t a, const aarch64.uint32x4_t b, const aarch64.uint32x4_t c, const aarch64.uint32x4_t d, const pointer e) nofail keeps
public void neon_st1x4_v8bf16(const aarch64.bfloat16x8_t a, const aarch64.bfloat16x8_t b, const aarch64.bfloat16x8_t c, const aarch64.bfloat16x8_t d, const pointer e) nofail keeps
public void neon_st1x4_v8f16(const aarch64.float16x8_t a, const aarch64.float16x8_t b, const aarch64.float16x8_t c, const aarch64.float16x8_t d, const pointer e) nofail keeps
public void neon_st1x4_v8i16(const aarch64.int16x8_t a, const aarch64.int16x8_t b, const aarch64.int16x8_t c, const aarch64.int16x8_t d, const pointer e) nofail keeps
public void neon_st1x4_v8i16(const aarch64.uint16x8_t a, const aarch64.uint16x8_t b, const aarch64.uint16x8_t c, const aarch64.uint16x8_t d, const pointer e) nofail keeps
public void neon_st1x4_v8i8(const aarch64.int8x8_t a, const aarch64.int8x8_t b, const aarch64.int8x8_t c, const aarch64.int8x8_t d, const pointer e) nofail keeps
public void neon_st1x4_v8i8(const aarch64.uint8x8_t a, const aarch64.uint8x8_t b, const aarch64.uint8x8_t c, const aarch64.uint8x8_t d, const pointer e) nofail keeps
public void neon_st2_v16i8(const aarch64.int8x16_t a, const aarch64.int8x16_t b, const pointer c) nofail keeps
public void neon_st2_v16i8(const aarch64.uint8x16_t a, const aarch64.uint8x16_t b, const pointer c) nofail keeps
public void neon_st2_v1f64(const aarch64.float64x1_t a, const aarch64.float64x1_t b, const pointer c) nofail keeps
public void neon_st2_v1i64(const aarch64.int64x1_t a, const aarch64.int64x1_t b, const pointer c) nofail keeps
public void neon_st2_v1i64(const aarch64.uint64x1_t a, const aarch64.uint64x1_t b, const pointer c) nofail keeps
public void neon_st2_v2f32(const aarch64.float32x2_t a, const aarch64.float32x2_t b, const pointer c) nofail keeps
public void neon_st2_v2f64(const aarch64.float64x2_t a, const aarch64.float64x2_t b, const pointer c) nofail keeps
public void neon_st2_v2i32(const aarch64.int32x2_t a, const aarch64.int32x2_t b, const pointer c) nofail keeps
public void neon_st2_v2i32(const aarch64.uint32x2_t a, const aarch64.uint32x2_t b, const pointer c) nofail keeps
public void neon_st2_v2i64(const aarch64.int64x2_t a, const aarch64.int64x2_t b, const pointer c) nofail keeps
public void neon_st2_v2i64(const aarch64.uint64x2_t a, const aarch64.uint64x2_t b, const pointer c) nofail keeps
public void neon_st2_v4bf16(const aarch64.bfloat16x4_t a, const aarch64.bfloat16x4_t b, const pointer c) nofail keeps
public void neon_st2_v4f16(const aarch64.float16x4_t a, const aarch64.float16x4_t b, const pointer c) nofail keeps
public void neon_st2_v4f32(const aarch64.float32x4_t a, const aarch64.float32x4_t b, const pointer c) nofail keeps
public void neon_st2_v4i16(const aarch64.int16x4_t a, const aarch64.int16x4_t b, const pointer c) nofail keeps
public void neon_st2_v4i16(const aarch64.uint16x4_t a, const aarch64.uint16x4_t b, const pointer c) nofail keeps
public void neon_st2_v4i32(const aarch64.int32x4_t a, const aarch64.int32x4_t b, const pointer c) nofail keeps
public void neon_st2_v4i32(const aarch64.uint32x4_t a, const aarch64.uint32x4_t b, const pointer c) nofail keeps
public void neon_st2_v8bf16(const aarch64.bfloat16x8_t a, const aarch64.bfloat16x8_t b, const pointer c) nofail keeps
public void neon_st2_v8f16(const aarch64.float16x8_t a, const aarch64.float16x8_t b, const pointer c) nofail keeps
public void neon_st2_v8i16(const aarch64.int16x8_t a, const aarch64.int16x8_t b, const pointer c) nofail keeps
public void neon_st2_v8i16(const aarch64.uint16x8_t a, const aarch64.uint16x8_t b, const pointer c) nofail keeps
public void neon_st2_v8i8(const aarch64.int8x8_t a, const aarch64.int8x8_t b, const pointer c) nofail keeps
public void neon_st2_v8i8(const aarch64.uint8x8_t a, const aarch64.uint8x8_t b, const pointer c) nofail keeps
public void neon_st2lane_v16i8(const aarch64.int8x16_t a, const aarch64.int8x16_t b, const int c, const pointer d) nofail keeps
public void neon_st2lane_v16i8(const aarch64.uint8x16_t a, const aarch64.uint8x16_t b, const int c, const pointer d) nofail keeps
public void neon_st2lane_v1f64(const aarch64.float64x1_t a, const aarch64.float64x1_t b, const int c, const pointer d) nofail keeps
public void neon_st2lane_v1i64(const aarch64.int64x1_t a, const aarch64.int64x1_t b, const int c, const pointer d) nofail keeps
public void neon_st2lane_v1i64(const aarch64.uint64x1_t a, const aarch64.uint64x1_t b, const int c, const pointer d) nofail keeps
public void neon_st2lane_v2f32(const aarch64.float32x2_t a, const aarch64.float32x2_t b, const int c, const pointer d) nofail keeps
public void neon_st2lane_v2f64(const aarch64.float64x2_t a, const aarch64.float64x2_t b, const int c, const pointer d) nofail keeps
public void neon_st2lane_v2i32(const aarch64.int32x2_t a, const aarch64.int32x2_t b, const int c, const pointer d) nofail keeps
public void neon_st2lane_v2i32(const aarch64.uint32x2_t a, const aarch64.uint32x2_t b, const int c, const pointer d) nofail keeps
public void neon_st2lane_v2i64(const aarch64.int64x2_t a, const aarch64.int64x2_t b, const int c, const pointer d) nofail keeps
public void neon_st2lane_v2i64(const aarch64.uint64x2_t a, const aarch64.uint64x2_t b, const int c, const pointer d) nofail keeps
public void neon_st2lane_v4bf16(const aarch64.bfloat16x4_t a, const aarch64.bfloat16x4_t b, const int c, const pointer d) nofail keeps
public void neon_st2lane_v4f16(const aarch64.float16x4_t a, const aarch64.float16x4_t b, const int c, const pointer d) nofail keeps
public void neon_st2lane_v4f32(const aarch64.float32x4_t a, const aarch64.float32x4_t b, const int c, const pointer d) nofail keeps
public void neon_st2lane_v4i16(const aarch64.int16x4_t a, const aarch64.int16x4_t b, const int c, const pointer d) nofail keeps
public void neon_st2lane_v4i16(const aarch64.uint16x4_t a, const aarch64.uint16x4_t b, const int c, const pointer d) nofail keeps
public void neon_st2lane_v4i32(const aarch64.int32x4_t a, const aarch64.int32x4_t b, const int c, const pointer d) nofail keeps
public void neon_st2lane_v4i32(const aarch64.uint32x4_t a, const aarch64.uint32x4_t b, const int c, const pointer d) nofail keeps
public void neon_st2lane_v8bf16(const aarch64.bfloat16x8_t a, const aarch64.bfloat16x8_t b, const int c, const pointer d) nofail keeps
public void neon_st2lane_v8f16(const aarch64.float16x8_t a, const aarch64.float16x8_t b, const int c, const pointer d) nofail keeps
public void neon_st2lane_v8i16(const aarch64.int16x8_t a, const aarch64.int16x8_t b, const int c, const pointer d) nofail keeps
public void neon_st2lane_v8i16(const aarch64.uint16x8_t a, const aarch64.uint16x8_t b, const int c, const pointer d) nofail keeps
public void neon_st2lane_v8i8(const aarch64.int8x8_t a, const aarch64.int8x8_t b, const int c, const pointer d) nofail keeps
public void neon_st2lane_v8i8(const aarch64.uint8x8_t a, const aarch64.uint8x8_t b, const int c, const pointer d) nofail keeps
public void neon_st3_v16i8(const aarch64.int8x16_t a, const aarch64.int8x16_t b, const aarch64.int8x16_t c, const pointer d) nofail keeps
public void neon_st3_v16i8(const aarch64.uint8x16_t a, const aarch64.uint8x16_t b, const aarch64.uint8x16_t c, const pointer d) nofail keeps
public void neon_st3_v1f64(const aarch64.float64x1_t a, const aarch64.float64x1_t b, const aarch64.float64x1_t c, const pointer d) nofail keeps
public void neon_st3_v1i64(const aarch64.int64x1_t a, const aarch64.int64x1_t b, const aarch64.int64x1_t c, const pointer d) nofail keeps
public void neon_st3_v1i64(const aarch64.uint64x1_t a, const aarch64.uint64x1_t b, const aarch64.uint64x1_t c, const pointer d) nofail keeps
public void neon_st3_v2f32(const aarch64.float32x2_t a, const aarch64.float32x2_t b, const aarch64.float32x2_t c, const pointer d) nofail keeps
public void neon_st3_v2f64(const aarch64.float64x2_t a, const aarch64.float64x2_t b, const aarch64.float64x2_t c, const pointer d) nofail keeps
public void neon_st3_v2i32(const aarch64.int32x2_t a, const aarch64.int32x2_t b, const aarch64.int32x2_t c, const pointer d) nofail keeps
public void neon_st3_v2i32(const aarch64.uint32x2_t a, const aarch64.uint32x2_t b, const aarch64.uint32x2_t c, const pointer d) nofail keeps
public void neon_st3_v2i64(const aarch64.int64x2_t a, const aarch64.int64x2_t b, const aarch64.int64x2_t c, const pointer d) nofail keeps
public void neon_st3_v2i64(const aarch64.uint64x2_t a, const aarch64.uint64x2_t b, const aarch64.uint64x2_t c, const pointer d) nofail keeps
public void neon_st3_v4bf16(const aarch64.bfloat16x4_t a, const aarch64.bfloat16x4_t b, const aarch64.bfloat16x4_t c, const pointer d) nofail keeps
public void neon_st3_v4f16(const aarch64.float16x4_t a, const aarch64.float16x4_t b, const aarch64.float16x4_t c, const pointer d) nofail keeps
public void neon_st3_v4f32(const aarch64.float32x4_t a, const aarch64.float32x4_t b, const aarch64.float32x4_t c, const pointer d) nofail keeps
public void neon_st3_v4i16(const aarch64.int16x4_t a, const aarch64.int16x4_t b, const aarch64.int16x4_t c, const pointer d) nofail keeps
public void neon_st3_v4i16(const aarch64.uint16x4_t a, const aarch64.uint16x4_t b, const aarch64.uint16x4_t c, const pointer d) nofail keeps
public void neon_st3_v4i32(const aarch64.int32x4_t a, const aarch64.int32x4_t b, const aarch64.int32x4_t c, const pointer d) nofail keeps
public void neon_st3_v4i32(const aarch64.uint32x4_t a, const aarch64.uint32x4_t b, const aarch64.uint32x4_t c, const pointer d) nofail keeps
public void neon_st3_v8bf16(const aarch64.bfloat16x8_t a, const aarch64.bfloat16x8_t b, const aarch64.bfloat16x8_t c, const pointer d) nofail keeps
public void neon_st3_v8f16(const aarch64.float16x8_t a, const aarch64.float16x8_t b, const aarch64.float16x8_t c, const pointer d) nofail keeps
public void neon_st3_v8i16(const aarch64.int16x8_t a, const aarch64.int16x8_t b, const aarch64.int16x8_t c, const pointer d) nofail keeps
public void neon_st3_v8i16(const aarch64.uint16x8_t a, const aarch64.uint16x8_t b, const aarch64.uint16x8_t c, const pointer d) nofail keeps
public void neon_st3_v8i8(const aarch64.int8x8_t a, const aarch64.int8x8_t b, const aarch64.int8x8_t c, const pointer d) nofail keeps
public void neon_st3_v8i8(const aarch64.uint8x8_t a, const aarch64.uint8x8_t b, const aarch64.uint8x8_t c, const pointer d) nofail keeps
public void neon_st3lane_v16i8(const aarch64.int8x16_t a, const aarch64.int8x16_t b, const aarch64.int8x16_t c, const int d, const pointer e) nofail keeps
public void neon_st3lane_v16i8(const aarch64.uint8x16_t a, const aarch64.uint8x16_t b, const aarch64.uint8x16_t c, const int d, const pointer e) nofail keeps
public void neon_st3lane_v1f64(const aarch64.float64x1_t a, const aarch64.float64x1_t b, const aarch64.float64x1_t c, const int d, const pointer e) nofail keeps
public void neon_st3lane_v1i64(const aarch64.int64x1_t a, const aarch64.int64x1_t b, const aarch64.int64x1_t c, const int d, const pointer e) nofail keeps
public void neon_st3lane_v1i64(const aarch64.uint64x1_t a, const aarch64.uint64x1_t b, const aarch64.uint64x1_t c, const int d, const pointer e) nofail keeps
public void neon_st3lane_v2f32(const aarch64.float32x2_t a, const aarch64.float32x2_t b, const aarch64.float32x2_t c, const int d, const pointer e) nofail keeps
public void neon_st3lane_v2f64(const aarch64.float64x2_t a, const aarch64.float64x2_t b, const aarch64.float64x2_t c, const int d, const pointer e) nofail keeps
public void neon_st3lane_v2i32(const aarch64.int32x2_t a, const aarch64.int32x2_t b, const aarch64.int32x2_t c, const int d, const pointer e) nofail keeps
public void neon_st3lane_v2i32(const aarch64.uint32x2_t a, const aarch64.uint32x2_t b, const aarch64.uint32x2_t c, const int d, const pointer e) nofail keeps
public void neon_st3lane_v2i64(const aarch64.int64x2_t a, const aarch64.int64x2_t b, const aarch64.int64x2_t c, const int d, const pointer e) nofail keeps
public void neon_st3lane_v2i64(const aarch64.uint64x2_t a, const aarch64.uint64x2_t b, const aarch64.uint64x2_t c, const int d, const pointer e) nofail keeps
public void neon_st3lane_v4bf16(const aarch64.bfloat16x4_t a, const aarch64.bfloat16x4_t b, const aarch64.bfloat16x4_t c, const int d, const pointer e) nofail keeps
public void neon_st3lane_v4f16(const aarch64.float16x4_t a, const aarch64.float16x4_t b, const aarch64.float16x4_t c, const int d, const pointer e) nofail keeps
public void neon_st3lane_v4f32(const aarch64.float32x4_t a, const aarch64.float32x4_t b, const aarch64.float32x4_t c, const int d, const pointer e) nofail keeps
public void neon_st3lane_v4i16(const aarch64.int16x4_t a, const aarch64.int16x4_t b, const aarch64.int16x4_t c, const int d, const pointer e) nofail keeps
public void neon_st3lane_v4i16(const aarch64.uint16x4_t a, const aarch64.uint16x4_t b, const aarch64.uint16x4_t c, const int d, const pointer e) nofail keeps
public void neon_st3lane_v4i32(const aarch64.int32x4_t a, const aarch64.int32x4_t b, const aarch64.int32x4_t c, const int d, const pointer e) nofail keeps
public void neon_st3lane_v4i32(const aarch64.uint32x4_t a, const aarch64.uint32x4_t b, const aarch64.uint32x4_t c, const int d, const pointer e) nofail keeps
public void neon_st3lane_v8bf16(const aarch64.bfloat16x8_t a, const aarch64.bfloat16x8_t b, const aarch64.bfloat16x8_t c, const int d, const pointer e) nofail keeps
public void neon_st3lane_v8f16(const aarch64.float16x8_t a, const aarch64.float16x8_t b, const aarch64.float16x8_t c, const int d, const pointer e) nofail keeps
public void neon_st3lane_v8i16(const aarch64.int16x8_t a, const aarch64.int16x8_t b, const aarch64.int16x8_t c, const int d, const pointer e) nofail keeps
public void neon_st3lane_v8i16(const aarch64.uint16x8_t a, const aarch64.uint16x8_t b, const aarch64.uint16x8_t c, const int d, const pointer e) nofail keeps
public void neon_st3lane_v8i8(const aarch64.int8x8_t a, const aarch64.int8x8_t b, const aarch64.int8x8_t c, const int d, const pointer e) nofail keeps
public void neon_st3lane_v8i8(const aarch64.uint8x8_t a, const aarch64.uint8x8_t b, const aarch64.uint8x8_t c, const int d, const pointer e) nofail keeps
public void neon_st4_v16i8(const aarch64.int8x16_t a, const aarch64.int8x16_t b, const aarch64.int8x16_t c, const aarch64.int8x16_t d, const pointer e) nofail keeps
public void neon_st4_v16i8(const aarch64.uint8x16_t a, const aarch64.uint8x16_t b, const aarch64.uint8x16_t c, const aarch64.uint8x16_t d, const pointer e) nofail keeps
public void neon_st4_v1f64(const aarch64.float64x1_t a, const aarch64.float64x1_t b, const aarch64.float64x1_t c, const aarch64.float64x1_t d, const pointer e) nofail keeps
public void neon_st4_v1i64(const aarch64.int64x1_t a, const aarch64.int64x1_t b, const aarch64.int64x1_t c, const aarch64.int64x1_t d, const pointer e) nofail keeps
public void neon_st4_v1i64(const aarch64.uint64x1_t a, const aarch64.uint64x1_t b, const aarch64.uint64x1_t c, const aarch64.uint64x1_t d, const pointer e) nofail keeps
public void neon_st4_v2f32(const aarch64.float32x2_t a, const aarch64.float32x2_t b, const aarch64.float32x2_t c, const aarch64.float32x2_t d, const pointer e) nofail keeps
public void neon_st4_v2f64(const aarch64.float64x2_t a, const aarch64.float64x2_t b, const aarch64.float64x2_t c, const aarch64.float64x2_t d, const pointer e) nofail keeps
public void neon_st4_v2i32(const aarch64.int32x2_t a, const aarch64.int32x2_t b, const aarch64.int32x2_t c, const aarch64.int32x2_t d, const pointer e) nofail keeps
public void neon_st4_v2i32(const aarch64.uint32x2_t a, const aarch64.uint32x2_t b, const aarch64.uint32x2_t c, const aarch64.uint32x2_t d, const pointer e) nofail keeps
public void neon_st4_v2i64(const aarch64.int64x2_t a, const aarch64.int64x2_t b, const aarch64.int64x2_t c, const aarch64.int64x2_t d, const pointer e) nofail keeps
public void neon_st4_v2i64(const aarch64.uint64x2_t a, const aarch64.uint64x2_t b, const aarch64.uint64x2_t c, const aarch64.uint64x2_t d, const pointer e) nofail keeps
public void neon_st4_v4bf16(const aarch64.bfloat16x4_t a, const aarch64.bfloat16x4_t b, const aarch64.bfloat16x4_t c, const aarch64.bfloat16x4_t d, const pointer e) nofail keeps
public void neon_st4_v4f16(const aarch64.float16x4_t a, const aarch64.float16x4_t b, const aarch64.float16x4_t c, const aarch64.float16x4_t d, const pointer e) nofail keeps
public void neon_st4_v4f32(const aarch64.float32x4_t a, const aarch64.float32x4_t b, const aarch64.float32x4_t c, const aarch64.float32x4_t d, const pointer e) nofail keeps
public void neon_st4_v4i16(const aarch64.int16x4_t a, const aarch64.int16x4_t b, const aarch64.int16x4_t c, const aarch64.int16x4_t d, const pointer e) nofail keeps
public void neon_st4_v4i16(const aarch64.uint16x4_t a, const aarch64.uint16x4_t b, const aarch64.uint16x4_t c, const aarch64.uint16x4_t d, const pointer e) nofail keeps
public void neon_st4_v4i32(const aarch64.int32x4_t a, const aarch64.int32x4_t b, const aarch64.int32x4_t c, const aarch64.int32x4_t d, const pointer e) nofail keeps
public void neon_st4_v4i32(const aarch64.uint32x4_t a, const aarch64.uint32x4_t b, const aarch64.uint32x4_t c, const aarch64.uint32x4_t d, const pointer e) nofail keeps
public void neon_st4_v8bf16(const aarch64.bfloat16x8_t a, const aarch64.bfloat16x8_t b, const aarch64.bfloat16x8_t c, const aarch64.bfloat16x8_t d, const pointer e) nofail keeps
public void neon_st4_v8f16(const aarch64.float16x8_t a, const aarch64.float16x8_t b, const aarch64.float16x8_t c, const aarch64.float16x8_t d, const pointer e) nofail keeps
public void neon_st4_v8i16(const aarch64.int16x8_t a, const aarch64.int16x8_t b, const aarch64.int16x8_t c, const aarch64.int16x8_t d, const pointer e) nofail keeps
public void neon_st4_v8i16(const aarch64.uint16x8_t a, const aarch64.uint16x8_t b, const aarch64.uint16x8_t c, const aarch64.uint16x8_t d, const pointer e) nofail keeps
public void neon_st4_v8i8(const aarch64.int8x8_t a, const aarch64.int8x8_t b, const aarch64.int8x8_t c, const aarch64.int8x8_t d, const pointer e) nofail keeps
public void neon_st4_v8i8(const aarch64.uint8x8_t a, const aarch64.uint8x8_t b, const aarch64.uint8x8_t c, const aarch64.uint8x8_t d, const pointer e) nofail keeps
public void neon_st4lane_v16i8(const aarch64.int8x16_t a, const aarch64.int8x16_t b, const aarch64.int8x16_t c, const aarch64.int8x16_t d, const int e, const pointer f) nofail keeps
public void neon_st4lane_v16i8(const aarch64.uint8x16_t a, const aarch64.uint8x16_t b, const aarch64.uint8x16_t c, const aarch64.uint8x16_t d, const int e, const pointer f) nofail keeps
public void neon_st4lane_v1f64(const aarch64.float64x1_t a, const aarch64.float64x1_t b, const aarch64.float64x1_t c, const aarch64.float64x1_t d, const int e, const pointer f) nofail keeps
public void neon_st4lane_v1i64(const aarch64.int64x1_t a, const aarch64.int64x1_t b, const aarch64.int64x1_t c, const aarch64.int64x1_t d, const int e, const pointer f) nofail keeps
public void neon_st4lane_v1i64(const aarch64.uint64x1_t a, const aarch64.uint64x1_t b, const aarch64.uint64x1_t c, const aarch64.uint64x1_t d, const int e, const pointer f) nofail keeps
public void neon_st4lane_v2f32(const aarch64.float32x2_t a, const aarch64.float32x2_t b, const aarch64.float32x2_t c, const aarch64.float32x2_t d, const int e, const pointer f) nofail keeps
public void neon_st4lane_v2f64(const aarch64.float64x2_t a, const aarch64.float64x2_t b, const aarch64.float64x2_t c, const aarch64.float64x2_t d, const int e, const pointer f) nofail keeps
public void neon_st4lane_v2i32(const aarch64.int32x2_t a, const aarch64.int32x2_t b, const aarch64.int32x2_t c, const aarch64.int32x2_t d, const int e, const pointer f) nofail keeps
public void neon_st4lane_v2i32(const aarch64.uint32x2_t a, const aarch64.uint32x2_t b, const aarch64.uint32x2_t c, const aarch64.uint32x2_t d, const int e, const pointer f) nofail keeps
public void neon_st4lane_v2i64(const aarch64.int64x2_t a, const aarch64.int64x2_t b, const aarch64.int64x2_t c, const aarch64.int64x2_t d, const int e, const pointer f) nofail keeps
public void neon_st4lane_v2i64(const aarch64.uint64x2_t a, const aarch64.uint64x2_t b, const aarch64.uint64x2_t c, const aarch64.uint64x2_t d, const int e, const pointer f) nofail keeps
public void neon_st4lane_v4bf16(const aarch64.bfloat16x4_t a, const aarch64.bfloat16x4_t b, const aarch64.bfloat16x4_t c, const aarch64.bfloat16x4_t d, const int e, const pointer f) nofail keeps
public void neon_st4lane_v4f16(const aarch64.float16x4_t a, const aarch64.float16x4_t b, const aarch64.float16x4_t c, const aarch64.float16x4_t d, const int e, const pointer f) nofail keeps
public void neon_st4lane_v4f32(const aarch64.float32x4_t a, const aarch64.float32x4_t b, const aarch64.float32x4_t c, const aarch64.float32x4_t d, const int e, const pointer f) nofail keeps
public void neon_st4lane_v4i16(const aarch64.int16x4_t a, const aarch64.int16x4_t b, const aarch64.int16x4_t c, const aarch64.int16x4_t d, const int e, const pointer f) nofail keeps
public void neon_st4lane_v4i16(const aarch64.uint16x4_t a, const aarch64.uint16x4_t b, const aarch64.uint16x4_t c, const aarch64.uint16x4_t d, const int e, const pointer f) nofail keeps
public void neon_st4lane_v4i32(const aarch64.int32x4_t a, const aarch64.int32x4_t b, const aarch64.int32x4_t c, const aarch64.int32x4_t d, const int e, const pointer f) nofail keeps
public void neon_st4lane_v4i32(const aarch64.uint32x4_t a, const aarch64.uint32x4_t b, const aarch64.uint32x4_t c, const aarch64.uint32x4_t d, const int e, const pointer f) nofail keeps
public void neon_st4lane_v8bf16(const aarch64.bfloat16x8_t a, const aarch64.bfloat16x8_t b, const aarch64.bfloat16x8_t c, const aarch64.bfloat16x8_t d, const int e, const pointer f) nofail keeps
public void neon_st4lane_v8f16(const aarch64.float16x8_t a, const aarch64.float16x8_t b, const aarch64.float16x8_t c, const aarch64.float16x8_t d, const int e, const pointer f) nofail keeps
public void neon_st4lane_v8i16(const aarch64.int16x8_t a, const aarch64.int16x8_t b, const aarch64.int16x8_t c, const aarch64.int16x8_t d, const int e, const pointer f) nofail keeps
public void neon_st4lane_v8i16(const aarch64.uint16x8_t a, const aarch64.uint16x8_t b, const aarch64.uint16x8_t c, const aarch64.uint16x8_t d, const int e, const pointer f) nofail keeps
public void neon_st4lane_v8i8(const aarch64.int8x8_t a, const aarch64.int8x8_t b, const aarch64.int8x8_t c, const aarch64.int8x8_t d, const int e, const pointer f) nofail keeps
public void neon_st4lane_v8i8(const aarch64.uint8x8_t a, const aarch64.uint8x8_t b, const aarch64.uint8x8_t c, const aarch64.uint8x8_t d, const int e, const pointer f) nofail keeps
public void prefetch(const pointer a, const int b, const int c, const int d, const int e) nofail keeps
public void range_prefetch(const pointer a, const int b, const int c, const ulong d) nofail keeps
public void set_fpmr(const ulong a) nofail keeps
public void st64b(const pointer a, const ulong b, const ulong c, const ulong d, const ulong e, const ulong f, const ulong g, const ulong h, const ulong i) nofail keeps
public void stg(const pointer a, const pointer b) nofail keeps
public void write_register(const string a, const ulong b) nofail keeps
