// fly-abi 6
namespace fly.llvm.aarch64

import fly.arch.aarch64

public void needs(const string a) nofail keeps
public bool has(const string a) nofail keeps
public aarch64.bfloat16_t sve_clasta_n_nxv8bf16(const aarch64.svbool_t a, const aarch64.bfloat16_t b, const aarch64.svbfloat16_t c) nofail keeps
public aarch64.bfloat16_t sve_clastb_n_nxv8bf16(const aarch64.svbool_t a, const aarch64.bfloat16_t b, const aarch64.svbfloat16_t c) nofail keeps
public aarch64.bfloat16_t sve_lasta_nxv8bf16(const aarch64.svbool_t a, const aarch64.svbfloat16_t b) nofail keeps
public aarch64.bfloat16_t sve_lastb_nxv8bf16(const aarch64.svbool_t a, const aarch64.svbfloat16_t b) nofail keeps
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
public aarch64.bfloat16x8_t vector_extract_v8bf16_nxv8bf16(const aarch64.svbfloat16_t a, const int b) nofail keeps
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
public aarch64.float16_t sve_clasta_n_nxv8f16(const aarch64.svbool_t a, const aarch64.float16_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.float16_t sve_clastb_n_nxv8f16(const aarch64.svbool_t a, const aarch64.float16_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.float16_t sve_fadda_nxv8f16(const aarch64.svbool_t a, const aarch64.float16_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.float16_t sve_faddv_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b) nofail keeps
public aarch64.float16_t sve_fmaxnmv_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b) nofail keeps
public aarch64.float16_t sve_fmaxv_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b) nofail keeps
public aarch64.float16_t sve_fminnmv_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b) nofail keeps
public aarch64.float16_t sve_fminv_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b) nofail keeps
public aarch64.float16_t sve_lasta_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b) nofail keeps
public aarch64.float16_t sve_lastb_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b) nofail keeps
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
public aarch64.float16x8_t sve_faddqv_v8f16_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b) nofail keeps
public aarch64.float16x8_t sve_fmaxnmqv_v8f16_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b) nofail keeps
public aarch64.float16x8_t sve_fmaxqv_v8f16_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b) nofail keeps
public aarch64.float16x8_t sve_fminnmqv_v8f16_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b) nofail keeps
public aarch64.float16x8_t sve_fminqv_v8f16_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b) nofail keeps
public aarch64.float16x8_t trunc_v8f16(const aarch64.float16x8_t a) nofail keeps
public aarch64.float16x8_t vector_extract_v8f16_nxv8f16(const aarch64.svfloat16_t a, const int b) nofail keeps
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
public aarch64.float32x4_t sve_faddqv_v4f32_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b) nofail keeps
public aarch64.float32x4_t sve_fmaxnmqv_v4f32_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b) nofail keeps
public aarch64.float32x4_t sve_fmaxqv_v4f32_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b) nofail keeps
public aarch64.float32x4_t sve_fminnmqv_v4f32_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b) nofail keeps
public aarch64.float32x4_t sve_fminqv_v4f32_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b) nofail keeps
public aarch64.float32x4_t trunc_v4f32(const aarch64.float32x4_t a) nofail keeps
public aarch64.float32x4_t vector_extract_v4f32_nxv4f32(const aarch64.svfloat32_t a, const int b) nofail keeps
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
public aarch64.float64x2_t sve_faddqv_v2f64_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b) nofail keeps
public aarch64.float64x2_t sve_fmaxnmqv_v2f64_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b) nofail keeps
public aarch64.float64x2_t sve_fmaxqv_v2f64_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b) nofail keeps
public aarch64.float64x2_t sve_fminnmqv_v2f64_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b) nofail keeps
public aarch64.float64x2_t sve_fminqv_v2f64_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b) nofail keeps
public aarch64.float64x2_t trunc_v2f64(const aarch64.float64x2_t a) nofail keeps
public aarch64.float64x2_t vector_extract_v2f64_nxv2f64(const aarch64.svfloat64_t a, const int b) nofail keeps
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
public aarch64.int16x8_t sve_addqv_v8i16_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.int16x8_t sve_andqv_v8i16_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.int16x8_t sve_eorqv_v8i16_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.int16x8_t sve_orqv_v8i16_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.int16x8_t sve_smaxqv_v8i16_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.int16x8_t sve_sminqv_v8i16_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.int16x8_t vector_extract_v8i16_nxv8i16(const aarch64.svint16_t a, const int b) nofail keeps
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
public aarch64.int32x4_t sve_addqv_v4i32_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.int32x4_t sve_andqv_v4i32_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.int32x4_t sve_eorqv_v4i32_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.int32x4_t sve_orqv_v4i32_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.int32x4_t sve_smaxqv_v4i32_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.int32x4_t sve_sminqv_v4i32_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.int32x4_t vector_extract_v4i32_nxv4i32(const aarch64.svint32_t a, const int b) nofail keeps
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
public aarch64.int64x2_t sve_addqv_v2i64_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b) nofail keeps
public aarch64.int64x2_t sve_andqv_v2i64_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b) nofail keeps
public aarch64.int64x2_t sve_eorqv_v2i64_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b) nofail keeps
public aarch64.int64x2_t sve_orqv_v2i64_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b) nofail keeps
public aarch64.int64x2_t sve_smaxqv_v2i64_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b) nofail keeps
public aarch64.int64x2_t sve_sminqv_v2i64_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b) nofail keeps
public aarch64.int64x2_t vector_extract_v2i64_nxv2i64(const aarch64.svint64_t a, const int b) nofail keeps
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
public aarch64.int8x16_t sve_addqv_v16i8_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.int8x16_t sve_andqv_v16i8_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.int8x16_t sve_eorqv_v16i8_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.int8x16_t sve_orqv_v16i8_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.int8x16_t sve_smaxqv_v16i8_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.int8x16_t sve_sminqv_v16i8_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.int8x16_t vector_extract_v16i8_nxv16i8(const aarch64.svint8_t a, const int b) nofail keeps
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
public aarch64.svbfloat16_t sme_luti2_lane_zt_nxv8bf16(const int a, const aarch64.svuint8_t b, const int c) nofail keeps
public aarch64.svbfloat16_t sme_luti4_lane_zt_nxv8bf16(const int a, const aarch64.svuint8_t b, const int c) nofail keeps
public aarch64.svbfloat16_t sme_read_horiz_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbool_t b, const int c, const uint d) nofail keeps
public aarch64.svbfloat16_t sme_read_vert_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbool_t b, const int c, const uint d) nofail keeps
public aarch64.svbfloat16_t sme_readq_horiz_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbool_t b, const int c, const uint d) nofail keeps
public aarch64.svbfloat16_t sme_readq_vert_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbool_t b, const int c, const uint d) nofail keeps
public aarch64.svbfloat16_t sme_readz_horiz_nxv8bf16(const int a, const uint b) nofail keeps
public aarch64.svbfloat16_t sme_readz_q_horiz_nxv8bf16(const int a, const uint b) nofail keeps
public aarch64.svbfloat16_t sme_readz_q_vert_nxv8bf16(const int a, const uint b) nofail keeps
public aarch64.svbfloat16_t sme_readz_vert_nxv8bf16(const int a, const uint b) nofail keeps
public aarch64.svbfloat16_t sve_bfcvt_x2(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b) nofail keeps
public aarch64.svbfloat16_t sve_bfcvtn_x2(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b) nofail keeps
public aarch64.svbfloat16_t sve_clasta_nxv8bf16(const aarch64.svbool_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c) nofail keeps
public aarch64.svbfloat16_t sve_clastb_nxv8bf16(const aarch64.svbool_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c) nofail keeps
public aarch64.svbfloat16_t sve_compact_nxv8bf16(const aarch64.svbool_t a, const aarch64.svbfloat16_t b) nofail keeps
public aarch64.svbfloat16_t sve_dup_laneq_nxv8bf16(const aarch64.svbfloat16_t a, const int b) nofail keeps
public aarch64.svbfloat16_t sve_dup_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbool_t b, const aarch64.bfloat16_t c) nofail keeps
public aarch64.svbfloat16_t sve_dup_x_nxv8bf16(const aarch64.bfloat16_t a) nofail keeps
public aarch64.svbfloat16_t sve_dupq_lane_nxv8bf16(const aarch64.svbfloat16_t a, const int b) nofail keeps
public aarch64.svbfloat16_t sve_dupq_lane_nxv8bf16(const aarch64.svbfloat16_t a, const ulong b) nofail keeps
public aarch64.svbfloat16_t sve_expand_nxv8bf16(const aarch64.svbool_t a, const aarch64.svbfloat16_t b) nofail keeps
public aarch64.svbfloat16_t sve_ext_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b, const int c) nofail keeps
public aarch64.svbfloat16_t sve_extq_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b, const int c) nofail keeps
public aarch64.svbfloat16_t sve_fadd_nxv8bf16(const aarch64.svbool_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c) nofail keeps
public aarch64.svbfloat16_t sve_fadd_u_nxv8bf16(const aarch64.svbool_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c) nofail keeps
public aarch64.svbfloat16_t sve_fclamp_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c) nofail keeps
public aarch64.svbfloat16_t sve_fcvt_bf16f32_v2(const aarch64.svbfloat16_t a, const aarch64.svbool_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svbfloat16_t sve_fcvtnt_bf16f32_v2(const aarch64.svbfloat16_t a, const aarch64.svbool_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svbfloat16_t sve_fcvtnt_z_bf16f32(const aarch64.svbfloat16_t a, const aarch64.svbool_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svbfloat16_t sve_fmax_nxv8bf16(const aarch64.svbool_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c) nofail keeps
public aarch64.svbfloat16_t sve_fmax_u_nxv8bf16(const aarch64.svbool_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c) nofail keeps
public aarch64.svbfloat16_t sve_fmaxnm_nxv8bf16(const aarch64.svbool_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c) nofail keeps
public aarch64.svbfloat16_t sve_fmaxnm_u_nxv8bf16(const aarch64.svbool_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c) nofail keeps
public aarch64.svbfloat16_t sve_fmin_nxv8bf16(const aarch64.svbool_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c) nofail keeps
public aarch64.svbfloat16_t sve_fmin_u_nxv8bf16(const aarch64.svbool_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c) nofail keeps
public aarch64.svbfloat16_t sve_fminnm_nxv8bf16(const aarch64.svbool_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c) nofail keeps
public aarch64.svbfloat16_t sve_fminnm_u_nxv8bf16(const aarch64.svbool_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c) nofail keeps
public aarch64.svbfloat16_t sve_fmla_lane_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const int d) nofail keeps
public aarch64.svbfloat16_t sve_fmla_nxv8bf16(const aarch64.svbool_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d) nofail keeps
public aarch64.svbfloat16_t sve_fmla_u_nxv8bf16(const aarch64.svbool_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d) nofail keeps
public aarch64.svbfloat16_t sve_fmls_lane_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const int d) nofail keeps
public aarch64.svbfloat16_t sve_fmls_nxv8bf16(const aarch64.svbool_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d) nofail keeps
public aarch64.svbfloat16_t sve_fmls_u_nxv8bf16(const aarch64.svbool_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d) nofail keeps
public aarch64.svbfloat16_t sve_fmul_lane_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b, const int c) nofail keeps
public aarch64.svbfloat16_t sve_fmul_nxv8bf16(const aarch64.svbool_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c) nofail keeps
public aarch64.svbfloat16_t sve_fmul_u_nxv8bf16(const aarch64.svbool_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c) nofail keeps
public aarch64.svbfloat16_t sve_fp8_cvt1_nxv8bf16(const aarch64.svmfloat8_t a) nofail keeps
public aarch64.svbfloat16_t sve_fp8_cvt2_nxv8bf16(const aarch64.svmfloat8_t a) nofail keeps
public aarch64.svbfloat16_t sve_fp8_cvtlt1_nxv8bf16(const aarch64.svmfloat8_t a) nofail keeps
public aarch64.svbfloat16_t sve_fp8_cvtlt2_nxv8bf16(const aarch64.svmfloat8_t a) nofail keeps
public aarch64.svbfloat16_t sve_fscale_nxv8bf16(const aarch64.svbool_t a, const aarch64.svbfloat16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svbfloat16_t sve_fsub_nxv8bf16(const aarch64.svbool_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c) nofail keeps
public aarch64.svbfloat16_t sve_fsub_u_nxv8bf16(const aarch64.svbool_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c) nofail keeps
public aarch64.svbfloat16_t sve_insr_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.bfloat16_t b) nofail keeps
public aarch64.svbfloat16_t sve_ld1_nxv8bf16(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svbfloat16_t sve_ld1q_gather_index_nxv8bf16(const aarch64.svbool_t a, const pointer b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svbfloat16_t sve_ld1q_gather_scalar_offset_nxv8bf16_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const int c) nofail keeps
public aarch64.svbfloat16_t sve_ld1q_gather_scalar_offset_nxv8bf16_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const long c) nofail keeps
public aarch64.svbfloat16_t sve_ld1q_gather_vector_offset_nxv8bf16(const aarch64.svbool_t a, const pointer b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svbfloat16_t sve_ld1ro_nxv8bf16(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svbfloat16_t sve_ld1rq_nxv8bf16(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svbfloat16_t sve_ldff1_nxv8bf16(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svbfloat16_t sve_ldnf1_nxv8bf16(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svbfloat16_t sve_ldnt1_nxv8bf16(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svbfloat16_t sve_luti2_lane_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svuint8_t b, const int c) nofail keeps
public aarch64.svbfloat16_t sve_luti4_lane_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svuint8_t b, const int c) nofail keeps
public aarch64.svbfloat16_t sve_luti4_lane_x2_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b, const aarch64.svuint8_t c, const int d) nofail keeps
public aarch64.svbfloat16_t sve_revd_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbool_t b, const aarch64.svbfloat16_t c) nofail keeps
public aarch64.svbfloat16_t sve_sel_nxv8bf16(const aarch64.svbool_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c) nofail keeps
public aarch64.svbfloat16_t sve_splice_nxv8bf16(const aarch64.svbool_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c) nofail keeps
public aarch64.svbfloat16_t sve_tbl2_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svbfloat16_t sve_tbl_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svbfloat16_t sve_tbl_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svuint16_t b) nofail keeps
public aarch64.svbfloat16_t sve_tblq_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svuint16_t b) nofail keeps
public aarch64.svbfloat16_t sve_tbx_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svbfloat16_t sve_tbxq_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svbfloat16_t sve_trn1_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b) nofail keeps
public aarch64.svbfloat16_t sve_trn1q_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b) nofail keeps
public aarch64.svbfloat16_t sve_trn2_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b) nofail keeps
public aarch64.svbfloat16_t sve_trn2q_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b) nofail keeps
public aarch64.svbfloat16_t sve_uzp1_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b) nofail keeps
public aarch64.svbfloat16_t sve_uzp1q_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b) nofail keeps
public aarch64.svbfloat16_t sve_uzp2_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b) nofail keeps
public aarch64.svbfloat16_t sve_uzp2q_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b) nofail keeps
public aarch64.svbfloat16_t sve_uzpq1_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b) nofail keeps
public aarch64.svbfloat16_t sve_uzpq2_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b) nofail keeps
public aarch64.svbfloat16_t sve_zip1_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b) nofail keeps
public aarch64.svbfloat16_t sve_zip1q_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b) nofail keeps
public aarch64.svbfloat16_t sve_zip2_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b) nofail keeps
public aarch64.svbfloat16_t sve_zip2q_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b) nofail keeps
public aarch64.svbfloat16_t sve_zipq1_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b) nofail keeps
public aarch64.svbfloat16_t sve_zipq2_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b) nofail keeps
public aarch64.svbfloat16_t vector_insert_nxv8bf16_v8bf16(const aarch64.svbfloat16_t a, const aarch64.bfloat16x8_t b, const int c) nofail keeps
public aarch64.svbfloat16_t vector_reverse_nxv8bf16(const aarch64.svbfloat16_t a) nofail keeps
public aarch64.svbfloat16x2_t sme_luti2_lane_zt_x2_nxv8bf16(const int a, const aarch64.svuint8_t b, const int c) nofail keeps
public aarch64.svbfloat16x2_t sme_luti4_lane_zt_x2_nxv8bf16(const int a, const aarch64.svuint8_t b, const int c) nofail keeps
public aarch64.svbfloat16x2_t sme_read_hor_vg2_nxv8bf16(const int a, const uint b) nofail keeps
public aarch64.svbfloat16x2_t sme_read_ver_vg2_nxv8bf16(const int a, const uint b) nofail keeps
public aarch64.svbfloat16x2_t sme_read_vg1x2_nxv8bf16(const uint a) nofail keeps
public aarch64.svbfloat16x2_t sme_readz_horiz_x2_nxv8bf16(const int a, const uint b) nofail keeps
public aarch64.svbfloat16x2_t sme_readz_vert_x2_nxv8bf16(const int a, const uint b) nofail keeps
public aarch64.svbfloat16x2_t sme_readz_x2_nxv8bf16(const uint a) nofail keeps
public aarch64.svbfloat16x2_t sve_bfclamp_single_x2_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d) nofail keeps
public aarch64.svbfloat16x2_t sve_fmax_single_x2_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c) nofail keeps
public aarch64.svbfloat16x2_t sve_fmax_x2_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d) nofail keeps
public aarch64.svbfloat16x2_t sve_fmaxnm_single_x2_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c) nofail keeps
public aarch64.svbfloat16x2_t sve_fmaxnm_x2_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d) nofail keeps
public aarch64.svbfloat16x2_t sve_fmin_single_x2_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c) nofail keeps
public aarch64.svbfloat16x2_t sve_fmin_x2_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d) nofail keeps
public aarch64.svbfloat16x2_t sve_fminnm_single_x2_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c) nofail keeps
public aarch64.svbfloat16x2_t sve_fminnm_x2_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d) nofail keeps
public aarch64.svbfloat16x2_t sve_fmul_single_x2_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c) nofail keeps
public aarch64.svbfloat16x2_t sve_fmul_x2_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d) nofail keeps
public aarch64.svbfloat16x2_t sve_fp8_cvt1_x2_nxv8bf16(const aarch64.svmfloat8_t a) nofail keeps
public aarch64.svbfloat16x2_t sve_fp8_cvt2_x2_nxv8bf16(const aarch64.svmfloat8_t a) nofail keeps
public aarch64.svbfloat16x2_t sve_fp8_cvtl1_x2_nxv8bf16(const aarch64.svmfloat8_t a) nofail keeps
public aarch64.svbfloat16x2_t sve_fp8_cvtl2_x2_nxv8bf16(const aarch64.svmfloat8_t a) nofail keeps
public aarch64.svbfloat16x2_t sve_fscale_single_x2_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svbfloat16x2_t sve_fscale_x2_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d) nofail keeps
public aarch64.svbfloat16x2_t sve_ld1_pn_x2_nxv8bf16(const aarch64.svcount_t a, const pointer b) nofail keeps
public aarch64.svbfloat16x2_t sve_ld2_sret_nxv8bf16(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svbfloat16x2_t sve_ld2q_sret_nxv8bf16(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svbfloat16x2_t sve_ldnt1_pn_x2_nxv8bf16(const aarch64.svcount_t a, const pointer b) nofail keeps
public aarch64.svbfloat16x2_t sve_sel_x2_nxv8bf16(const aarch64.svcount_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d, const aarch64.svbfloat16_t e) nofail keeps
public aarch64.svbfloat16x2_t sve_uzp_x2_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b) nofail keeps
public aarch64.svbfloat16x2_t sve_uzpq_x2_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b) nofail keeps
public aarch64.svbfloat16x2_t sve_zip_x2_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b) nofail keeps
public aarch64.svbfloat16x2_t sve_zipq_x2_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b) nofail keeps
public aarch64.svbfloat16x3_t sve_ld3_sret_nxv8bf16(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svbfloat16x3_t sve_ld3q_sret_nxv8bf16(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svbfloat16x4_t sme_luti2_lane_zt_x4_nxv8bf16(const int a, const aarch64.svuint8_t b, const int c) nofail keeps
public aarch64.svbfloat16x4_t sme_luti4_lane_zt_x4_nxv8bf16(const int a, const aarch64.svuint8_t b, const int c) nofail keeps
public aarch64.svbfloat16x4_t sme_read_hor_vg4_nxv8bf16(const int a, const uint b) nofail keeps
public aarch64.svbfloat16x4_t sme_read_ver_vg4_nxv8bf16(const int a, const uint b) nofail keeps
public aarch64.svbfloat16x4_t sme_read_vg1x4_nxv8bf16(const uint a) nofail keeps
public aarch64.svbfloat16x4_t sme_readz_horiz_x4_nxv8bf16(const int a, const uint b) nofail keeps
public aarch64.svbfloat16x4_t sme_readz_vert_x4_nxv8bf16(const int a, const uint b) nofail keeps
public aarch64.svbfloat16x4_t sme_readz_x4_nxv8bf16(const uint a) nofail keeps
public aarch64.svbfloat16x4_t sve_bfclamp_single_x4_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d, const aarch64.svbfloat16_t e, const aarch64.svbfloat16_t f) nofail keeps
public aarch64.svbfloat16x4_t sve_fmax_single_x4_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d, const aarch64.svbfloat16_t e) nofail keeps
public aarch64.svbfloat16x4_t sve_fmax_x4_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d, const aarch64.svbfloat16_t e, const aarch64.svbfloat16_t f, const aarch64.svbfloat16_t g, const aarch64.svbfloat16_t h) nofail keeps
public aarch64.svbfloat16x4_t sve_fmaxnm_single_x4_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d, const aarch64.svbfloat16_t e) nofail keeps
public aarch64.svbfloat16x4_t sve_fmaxnm_x4_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d, const aarch64.svbfloat16_t e, const aarch64.svbfloat16_t f, const aarch64.svbfloat16_t g, const aarch64.svbfloat16_t h) nofail keeps
public aarch64.svbfloat16x4_t sve_fmin_single_x4_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d, const aarch64.svbfloat16_t e) nofail keeps
public aarch64.svbfloat16x4_t sve_fmin_x4_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d, const aarch64.svbfloat16_t e, const aarch64.svbfloat16_t f, const aarch64.svbfloat16_t g, const aarch64.svbfloat16_t h) nofail keeps
public aarch64.svbfloat16x4_t sve_fminnm_single_x4_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d, const aarch64.svbfloat16_t e) nofail keeps
public aarch64.svbfloat16x4_t sve_fminnm_x4_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d, const aarch64.svbfloat16_t e, const aarch64.svbfloat16_t f, const aarch64.svbfloat16_t g, const aarch64.svbfloat16_t h) nofail keeps
public aarch64.svbfloat16x4_t sve_fmul_single_x4_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d, const aarch64.svbfloat16_t e) nofail keeps
public aarch64.svbfloat16x4_t sve_fmul_x4_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d, const aarch64.svbfloat16_t e, const aarch64.svbfloat16_t f, const aarch64.svbfloat16_t g, const aarch64.svbfloat16_t h) nofail keeps
public aarch64.svbfloat16x4_t sve_fscale_single_x4_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d, const aarch64.svint16_t e) nofail keeps
public aarch64.svbfloat16x4_t sve_fscale_x4_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d, const aarch64.svint16_t e, const aarch64.svint16_t f, const aarch64.svint16_t g, const aarch64.svint16_t h) nofail keeps
public aarch64.svbfloat16x4_t sve_ld1_pn_x4_nxv8bf16(const aarch64.svcount_t a, const pointer b) nofail keeps
public aarch64.svbfloat16x4_t sve_ld4_sret_nxv8bf16(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svbfloat16x4_t sve_ld4q_sret_nxv8bf16(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svbfloat16x4_t sve_ldnt1_pn_x4_nxv8bf16(const aarch64.svcount_t a, const pointer b) nofail keeps
public aarch64.svbfloat16x4_t sve_sel_x4_nxv8bf16(const aarch64.svcount_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d, const aarch64.svbfloat16_t e, const aarch64.svbfloat16_t f, const aarch64.svbfloat16_t g, const aarch64.svbfloat16_t h, const aarch64.svbfloat16_t i) nofail keeps
public aarch64.svbfloat16x4_t sve_uzp_x4_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d) nofail keeps
public aarch64.svbfloat16x4_t sve_uzpq_x4_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d) nofail keeps
public aarch64.svbfloat16x4_t sve_zip_x4_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d) nofail keeps
public aarch64.svbfloat16x4_t sve_zipq_x4_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d) nofail keeps
public aarch64.svbool_t sve_and_z_nxv16i1(const aarch64.svbool_t a, const aarch64.svbool_t b, const aarch64.svbool_t c) nofail keeps
public aarch64.svbool_t sve_bic_z_nxv16i1(const aarch64.svbool_t a, const aarch64.svbool_t b, const aarch64.svbool_t c) nofail keeps
public aarch64.svbool_t sve_brka_nxv16i1(const aarch64.svbool_t a, const aarch64.svbool_t b, const aarch64.svbool_t c) nofail keeps
public aarch64.svbool_t sve_brka_z_nxv16i1(const aarch64.svbool_t a, const aarch64.svbool_t b) nofail keeps
public aarch64.svbool_t sve_brkb_nxv16i1(const aarch64.svbool_t a, const aarch64.svbool_t b, const aarch64.svbool_t c) nofail keeps
public aarch64.svbool_t sve_brkb_z_nxv16i1(const aarch64.svbool_t a, const aarch64.svbool_t b) nofail keeps
public aarch64.svbool_t sve_brkn_z_nxv16i1(const aarch64.svbool_t a, const aarch64.svbool_t b, const aarch64.svbool_t c) nofail keeps
public aarch64.svbool_t sve_brkpa_z_nxv16i1(const aarch64.svbool_t a, const aarch64.svbool_t b, const aarch64.svbool_t c) nofail keeps
public aarch64.svbool_t sve_brkpb_z_nxv16i1(const aarch64.svbool_t a, const aarch64.svbool_t b, const aarch64.svbool_t c) nofail keeps
public aarch64.svbool_t sve_cmpeq_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svbool_t sve_cmpeq_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svbool_t sve_cmpeq_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svbool_t sve_cmpeq_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svbool_t sve_cmpeq_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svbool_t sve_cmpeq_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svbool_t sve_cmpeq_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svbool_t sve_cmpeq_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svbool_t sve_cmpeq_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svbool_t sve_cmpeq_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svbool_t sve_cmpeq_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svbool_t sve_cmpeq_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svbool_t sve_cmpeq_wide_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svbool_t sve_cmpeq_wide_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svbool_t sve_cmpeq_wide_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svbool_t sve_cmpge_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svbool_t sve_cmpge_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svbool_t sve_cmpge_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svbool_t sve_cmpge_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svbool_t sve_cmpge_wide_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svbool_t sve_cmpge_wide_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svbool_t sve_cmpge_wide_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svbool_t sve_cmpgt_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svbool_t sve_cmpgt_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svbool_t sve_cmpgt_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svbool_t sve_cmpgt_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svbool_t sve_cmpgt_wide_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svbool_t sve_cmpgt_wide_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svbool_t sve_cmpgt_wide_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svbool_t sve_cmphi_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svbool_t sve_cmphi_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svbool_t sve_cmphi_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svbool_t sve_cmphi_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svbool_t sve_cmphi_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svbool_t sve_cmphi_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svbool_t sve_cmphi_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svbool_t sve_cmphi_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svbool_t sve_cmphi_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svbool_t sve_cmphi_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svbool_t sve_cmphi_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svbool_t sve_cmphi_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svbool_t sve_cmphi_wide_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svbool_t sve_cmphi_wide_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svbool_t sve_cmphi_wide_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svbool_t sve_cmphi_wide_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svbool_t sve_cmphi_wide_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svbool_t sve_cmphi_wide_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svbool_t sve_cmphs_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svbool_t sve_cmphs_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svbool_t sve_cmphs_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svbool_t sve_cmphs_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svbool_t sve_cmphs_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svbool_t sve_cmphs_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svbool_t sve_cmphs_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svbool_t sve_cmphs_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svbool_t sve_cmphs_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svbool_t sve_cmphs_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svbool_t sve_cmphs_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svbool_t sve_cmphs_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svbool_t sve_cmphs_wide_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svbool_t sve_cmphs_wide_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svbool_t sve_cmphs_wide_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svbool_t sve_cmphs_wide_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svbool_t sve_cmphs_wide_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svbool_t sve_cmphs_wide_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svbool_t sve_cmple_wide_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svbool_t sve_cmple_wide_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svbool_t sve_cmple_wide_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svbool_t sve_cmplo_wide_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svbool_t sve_cmplo_wide_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svbool_t sve_cmplo_wide_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svbool_t sve_cmplo_wide_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svbool_t sve_cmplo_wide_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svbool_t sve_cmplo_wide_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svbool_t sve_cmpls_wide_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svbool_t sve_cmpls_wide_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svbool_t sve_cmpls_wide_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svbool_t sve_cmpls_wide_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svbool_t sve_cmpls_wide_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svbool_t sve_cmpls_wide_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svbool_t sve_cmplt_wide_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svbool_t sve_cmplt_wide_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svbool_t sve_cmplt_wide_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svbool_t sve_cmpne_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svbool_t sve_cmpne_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svbool_t sve_cmpne_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svbool_t sve_cmpne_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svbool_t sve_cmpne_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svbool_t sve_cmpne_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svbool_t sve_cmpne_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svbool_t sve_cmpne_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svbool_t sve_cmpne_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svbool_t sve_cmpne_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svbool_t sve_cmpne_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svbool_t sve_cmpne_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svbool_t sve_cmpne_wide_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svbool_t sve_cmpne_wide_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svbool_t sve_cmpne_wide_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svbool_t sve_eor_z_nxv16i1(const aarch64.svbool_t a, const aarch64.svbool_t b, const aarch64.svbool_t c) nofail keeps
public aarch64.svbool_t sve_facge_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svbool_t sve_facge_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svbool_t sve_facge_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svbool_t sve_facgt_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svbool_t sve_facgt_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svbool_t sve_facgt_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svbool_t sve_fcmpeq_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svbool_t sve_fcmpeq_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svbool_t sve_fcmpeq_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svbool_t sve_fcmpge_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svbool_t sve_fcmpge_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svbool_t sve_fcmpge_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svbool_t sve_fcmpgt_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svbool_t sve_fcmpgt_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svbool_t sve_fcmpgt_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svbool_t sve_fcmpne_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svbool_t sve_fcmpne_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svbool_t sve_fcmpne_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svbool_t sve_fcmpuo_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svbool_t sve_fcmpuo_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svbool_t sve_fcmpuo_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svbool_t sve_match_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svbool_t sve_match_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svbool_t sve_match_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svbool_t sve_match_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svbool_t sve_nand_z_nxv16i1(const aarch64.svbool_t a, const aarch64.svbool_t b, const aarch64.svbool_t c) nofail keeps
public aarch64.svbool_t sve_nmatch_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svbool_t sve_nmatch_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svbool_t sve_nmatch_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svbool_t sve_nmatch_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svbool_t sve_nor_z_nxv16i1(const aarch64.svbool_t a, const aarch64.svbool_t b, const aarch64.svbool_t c) nofail keeps
public aarch64.svbool_t sve_orn_z_nxv16i1(const aarch64.svbool_t a, const aarch64.svbool_t b, const aarch64.svbool_t c) nofail keeps
public aarch64.svbool_t sve_orr_z_nxv16i1(const aarch64.svbool_t a, const aarch64.svbool_t b, const aarch64.svbool_t c) nofail keeps
public aarch64.svbool_t sve_pext_nxv16i1(const aarch64.svcount_t a, const int b) nofail keeps
public aarch64.svbool_t sve_pext_nxv2i1(const aarch64.svcount_t a, const int b) nofail keeps
public aarch64.svbool_t sve_pext_nxv4i1(const aarch64.svcount_t a, const int b) nofail keeps
public aarch64.svbool_t sve_pext_nxv8i1(const aarch64.svcount_t a, const int b) nofail keeps
public aarch64.svbool_t sve_pfirst_nxv16i1(const aarch64.svbool_t a, const aarch64.svbool_t b) nofail keeps
public aarch64.svbool_t sve_pmov_to_pred_lane_nxv16i8(const aarch64.svint8_t a, const int b) nofail keeps
public aarch64.svbool_t sve_pmov_to_pred_lane_nxv16i8(const aarch64.svuint8_t a, const int b) nofail keeps
public aarch64.svbool_t sve_pmov_to_pred_lane_nxv2i64(const aarch64.svint64_t a, const int b) nofail keeps
public aarch64.svbool_t sve_pmov_to_pred_lane_nxv2i64(const aarch64.svuint64_t a, const int b) nofail keeps
public aarch64.svbool_t sve_pmov_to_pred_lane_nxv4i32(const aarch64.svint32_t a, const int b) nofail keeps
public aarch64.svbool_t sve_pmov_to_pred_lane_nxv4i32(const aarch64.svuint32_t a, const int b) nofail keeps
public aarch64.svbool_t sve_pmov_to_pred_lane_nxv8i16(const aarch64.svint16_t a, const int b) nofail keeps
public aarch64.svbool_t sve_pmov_to_pred_lane_nxv8i16(const aarch64.svuint16_t a, const int b) nofail keeps
public aarch64.svbool_t sve_pmov_to_pred_lane_zero_nxv16i8(const aarch64.svint8_t a) nofail keeps
public aarch64.svbool_t sve_pmov_to_pred_lane_zero_nxv16i8(const aarch64.svuint8_t a) nofail keeps
public aarch64.svbool_t sve_pmov_to_pred_lane_zero_nxv2i64(const aarch64.svint64_t a) nofail keeps
public aarch64.svbool_t sve_pmov_to_pred_lane_zero_nxv2i64(const aarch64.svuint64_t a) nofail keeps
public aarch64.svbool_t sve_pmov_to_pred_lane_zero_nxv4i32(const aarch64.svint32_t a) nofail keeps
public aarch64.svbool_t sve_pmov_to_pred_lane_zero_nxv4i32(const aarch64.svuint32_t a) nofail keeps
public aarch64.svbool_t sve_pmov_to_pred_lane_zero_nxv8i16(const aarch64.svint16_t a) nofail keeps
public aarch64.svbool_t sve_pmov_to_pred_lane_zero_nxv8i16(const aarch64.svuint16_t a) nofail keeps
public aarch64.svbool_t sve_pnext_nxv16i1(const aarch64.svbool_t a, const aarch64.svbool_t b) nofail keeps
public aarch64.svbool_t sve_pnext_nxv2i1(const aarch64.svbool_t a, const aarch64.svbool_t b) nofail keeps
public aarch64.svbool_t sve_pnext_nxv4i1(const aarch64.svbool_t a, const aarch64.svbool_t b) nofail keeps
public aarch64.svbool_t sve_pnext_nxv8i1(const aarch64.svbool_t a, const aarch64.svbool_t b) nofail keeps
public aarch64.svbool_t sve_psel_nxv16i1(const aarch64.svbool_t a, const aarch64.svbool_t b, const uint c) nofail keeps
public aarch64.svbool_t sve_psel_nxv2i1(const aarch64.svbool_t a, const aarch64.svbool_t b, const uint c) nofail keeps
public aarch64.svbool_t sve_psel_nxv4i1(const aarch64.svbool_t a, const aarch64.svbool_t b, const uint c) nofail keeps
public aarch64.svbool_t sve_psel_nxv8i1(const aarch64.svbool_t a, const aarch64.svbool_t b, const uint c) nofail keeps
public aarch64.svbool_t sve_ptrue_nxv16i1(const int a) nofail keeps
public aarch64.svbool_t sve_ptrue_nxv2i1(const int a) nofail keeps
public aarch64.svbool_t sve_ptrue_nxv4i1(const int a) nofail keeps
public aarch64.svbool_t sve_ptrue_nxv8i1(const int a) nofail keeps
public aarch64.svbool_t sve_punpkhi_nxv16i1(const aarch64.svbool_t a) nofail keeps
public aarch64.svbool_t sve_punpklo_nxv16i1(const aarch64.svbool_t a) nofail keeps
public aarch64.svbool_t sve_rdffr() nofail keeps
public aarch64.svbool_t sve_rdffr_z(const aarch64.svbool_t a) nofail keeps
public aarch64.svbool_t sve_rev_b16(const aarch64.svbool_t a) nofail keeps
public aarch64.svbool_t sve_rev_b32(const aarch64.svbool_t a) nofail keeps
public aarch64.svbool_t sve_rev_b64(const aarch64.svbool_t a) nofail keeps
public aarch64.svbool_t sve_sel_nxv16i1(const aarch64.svbool_t a, const aarch64.svbool_t b, const aarch64.svbool_t c) nofail keeps
public aarch64.svbool_t sve_trn1_b16(const aarch64.svbool_t a, const aarch64.svbool_t b) nofail keeps
public aarch64.svbool_t sve_trn1_b32(const aarch64.svbool_t a, const aarch64.svbool_t b) nofail keeps
public aarch64.svbool_t sve_trn1_b64(const aarch64.svbool_t a, const aarch64.svbool_t b) nofail keeps
public aarch64.svbool_t sve_trn1_nxv16i1(const aarch64.svbool_t a, const aarch64.svbool_t b) nofail keeps
public aarch64.svbool_t sve_trn2_b16(const aarch64.svbool_t a, const aarch64.svbool_t b) nofail keeps
public aarch64.svbool_t sve_trn2_b32(const aarch64.svbool_t a, const aarch64.svbool_t b) nofail keeps
public aarch64.svbool_t sve_trn2_b64(const aarch64.svbool_t a, const aarch64.svbool_t b) nofail keeps
public aarch64.svbool_t sve_trn2_nxv16i1(const aarch64.svbool_t a, const aarch64.svbool_t b) nofail keeps
public aarch64.svbool_t sve_uzp1_b16(const aarch64.svbool_t a, const aarch64.svbool_t b) nofail keeps
public aarch64.svbool_t sve_uzp1_b32(const aarch64.svbool_t a, const aarch64.svbool_t b) nofail keeps
public aarch64.svbool_t sve_uzp1_b64(const aarch64.svbool_t a, const aarch64.svbool_t b) nofail keeps
public aarch64.svbool_t sve_uzp1_nxv16i1(const aarch64.svbool_t a, const aarch64.svbool_t b) nofail keeps
public aarch64.svbool_t sve_uzp2_b16(const aarch64.svbool_t a, const aarch64.svbool_t b) nofail keeps
public aarch64.svbool_t sve_uzp2_b32(const aarch64.svbool_t a, const aarch64.svbool_t b) nofail keeps
public aarch64.svbool_t sve_uzp2_b64(const aarch64.svbool_t a, const aarch64.svbool_t b) nofail keeps
public aarch64.svbool_t sve_uzp2_nxv16i1(const aarch64.svbool_t a, const aarch64.svbool_t b) nofail keeps
public aarch64.svbool_t sve_whilege_nxv16i1_i32(const int a, const int b) nofail keeps
public aarch64.svbool_t sve_whilege_nxv16i1_i64(const long a, const long b) nofail keeps
public aarch64.svbool_t sve_whilege_nxv2i1_i32(const int a, const int b) nofail keeps
public aarch64.svbool_t sve_whilege_nxv2i1_i64(const long a, const long b) nofail keeps
public aarch64.svbool_t sve_whilege_nxv4i1_i32(const int a, const int b) nofail keeps
public aarch64.svbool_t sve_whilege_nxv4i1_i64(const long a, const long b) nofail keeps
public aarch64.svbool_t sve_whilege_nxv8i1_i32(const int a, const int b) nofail keeps
public aarch64.svbool_t sve_whilege_nxv8i1_i64(const long a, const long b) nofail keeps
public aarch64.svbool_t sve_whilegt_nxv16i1_i32(const int a, const int b) nofail keeps
public aarch64.svbool_t sve_whilegt_nxv16i1_i64(const long a, const long b) nofail keeps
public aarch64.svbool_t sve_whilegt_nxv2i1_i32(const int a, const int b) nofail keeps
public aarch64.svbool_t sve_whilegt_nxv2i1_i64(const long a, const long b) nofail keeps
public aarch64.svbool_t sve_whilegt_nxv4i1_i32(const int a, const int b) nofail keeps
public aarch64.svbool_t sve_whilegt_nxv4i1_i64(const long a, const long b) nofail keeps
public aarch64.svbool_t sve_whilegt_nxv8i1_i32(const int a, const int b) nofail keeps
public aarch64.svbool_t sve_whilegt_nxv8i1_i64(const long a, const long b) nofail keeps
public aarch64.svbool_t sve_whilehi_nxv16i1_i32(const uint a, const uint b) nofail keeps
public aarch64.svbool_t sve_whilehi_nxv16i1_i64(const ulong a, const ulong b) nofail keeps
public aarch64.svbool_t sve_whilehi_nxv2i1_i32(const uint a, const uint b) nofail keeps
public aarch64.svbool_t sve_whilehi_nxv2i1_i64(const ulong a, const ulong b) nofail keeps
public aarch64.svbool_t sve_whilehi_nxv4i1_i32(const uint a, const uint b) nofail keeps
public aarch64.svbool_t sve_whilehi_nxv4i1_i64(const ulong a, const ulong b) nofail keeps
public aarch64.svbool_t sve_whilehi_nxv8i1_i32(const uint a, const uint b) nofail keeps
public aarch64.svbool_t sve_whilehi_nxv8i1_i64(const ulong a, const ulong b) nofail keeps
public aarch64.svbool_t sve_whilehs_nxv16i1_i32(const uint a, const uint b) nofail keeps
public aarch64.svbool_t sve_whilehs_nxv16i1_i64(const ulong a, const ulong b) nofail keeps
public aarch64.svbool_t sve_whilehs_nxv2i1_i32(const uint a, const uint b) nofail keeps
public aarch64.svbool_t sve_whilehs_nxv2i1_i64(const ulong a, const ulong b) nofail keeps
public aarch64.svbool_t sve_whilehs_nxv4i1_i32(const uint a, const uint b) nofail keeps
public aarch64.svbool_t sve_whilehs_nxv4i1_i64(const ulong a, const ulong b) nofail keeps
public aarch64.svbool_t sve_whilehs_nxv8i1_i32(const uint a, const uint b) nofail keeps
public aarch64.svbool_t sve_whilehs_nxv8i1_i64(const ulong a, const ulong b) nofail keeps
public aarch64.svbool_t sve_whilele_nxv16i1_i32(const int a, const int b) nofail keeps
public aarch64.svbool_t sve_whilele_nxv16i1_i64(const long a, const long b) nofail keeps
public aarch64.svbool_t sve_whilele_nxv2i1_i32(const int a, const int b) nofail keeps
public aarch64.svbool_t sve_whilele_nxv2i1_i64(const long a, const long b) nofail keeps
public aarch64.svbool_t sve_whilele_nxv4i1_i32(const int a, const int b) nofail keeps
public aarch64.svbool_t sve_whilele_nxv4i1_i64(const long a, const long b) nofail keeps
public aarch64.svbool_t sve_whilele_nxv8i1_i32(const int a, const int b) nofail keeps
public aarch64.svbool_t sve_whilele_nxv8i1_i64(const long a, const long b) nofail keeps
public aarch64.svbool_t sve_whilelo_nxv16i1_i32(const uint a, const uint b) nofail keeps
public aarch64.svbool_t sve_whilelo_nxv16i1_i64(const ulong a, const ulong b) nofail keeps
public aarch64.svbool_t sve_whilelo_nxv2i1_i32(const uint a, const uint b) nofail keeps
public aarch64.svbool_t sve_whilelo_nxv2i1_i64(const ulong a, const ulong b) nofail keeps
public aarch64.svbool_t sve_whilelo_nxv4i1_i32(const uint a, const uint b) nofail keeps
public aarch64.svbool_t sve_whilelo_nxv4i1_i64(const ulong a, const ulong b) nofail keeps
public aarch64.svbool_t sve_whilelo_nxv8i1_i32(const uint a, const uint b) nofail keeps
public aarch64.svbool_t sve_whilelo_nxv8i1_i64(const ulong a, const ulong b) nofail keeps
public aarch64.svbool_t sve_whilels_nxv16i1_i32(const uint a, const uint b) nofail keeps
public aarch64.svbool_t sve_whilels_nxv16i1_i64(const ulong a, const ulong b) nofail keeps
public aarch64.svbool_t sve_whilels_nxv2i1_i32(const uint a, const uint b) nofail keeps
public aarch64.svbool_t sve_whilels_nxv2i1_i64(const ulong a, const ulong b) nofail keeps
public aarch64.svbool_t sve_whilels_nxv4i1_i32(const uint a, const uint b) nofail keeps
public aarch64.svbool_t sve_whilels_nxv4i1_i64(const ulong a, const ulong b) nofail keeps
public aarch64.svbool_t sve_whilels_nxv8i1_i32(const uint a, const uint b) nofail keeps
public aarch64.svbool_t sve_whilels_nxv8i1_i64(const ulong a, const ulong b) nofail keeps
public aarch64.svbool_t sve_whilelt_nxv16i1_i32(const int a, const int b) nofail keeps
public aarch64.svbool_t sve_whilelt_nxv16i1_i64(const long a, const long b) nofail keeps
public aarch64.svbool_t sve_whilelt_nxv2i1_i32(const int a, const int b) nofail keeps
public aarch64.svbool_t sve_whilelt_nxv2i1_i64(const long a, const long b) nofail keeps
public aarch64.svbool_t sve_whilelt_nxv4i1_i32(const int a, const int b) nofail keeps
public aarch64.svbool_t sve_whilelt_nxv4i1_i64(const long a, const long b) nofail keeps
public aarch64.svbool_t sve_whilelt_nxv8i1_i32(const int a, const int b) nofail keeps
public aarch64.svbool_t sve_whilelt_nxv8i1_i64(const long a, const long b) nofail keeps
public aarch64.svbool_t sve_whilerw_b_nxv16i1(const pointer a, const pointer b) nofail keeps
public aarch64.svbool_t sve_whilerw_d_nxv2i1(const pointer a, const pointer b) nofail keeps
public aarch64.svbool_t sve_whilerw_h_nxv8i1(const pointer a, const pointer b) nofail keeps
public aarch64.svbool_t sve_whilerw_s_nxv4i1(const pointer a, const pointer b) nofail keeps
public aarch64.svbool_t sve_whilewr_b_nxv16i1(const pointer a, const pointer b) nofail keeps
public aarch64.svbool_t sve_whilewr_d_nxv2i1(const pointer a, const pointer b) nofail keeps
public aarch64.svbool_t sve_whilewr_h_nxv8i1(const pointer a, const pointer b) nofail keeps
public aarch64.svbool_t sve_whilewr_s_nxv4i1(const pointer a, const pointer b) nofail keeps
public aarch64.svbool_t sve_zip1_b16(const aarch64.svbool_t a, const aarch64.svbool_t b) nofail keeps
public aarch64.svbool_t sve_zip1_b32(const aarch64.svbool_t a, const aarch64.svbool_t b) nofail keeps
public aarch64.svbool_t sve_zip1_b64(const aarch64.svbool_t a, const aarch64.svbool_t b) nofail keeps
public aarch64.svbool_t sve_zip1_nxv16i1(const aarch64.svbool_t a, const aarch64.svbool_t b) nofail keeps
public aarch64.svbool_t sve_zip2_b16(const aarch64.svbool_t a, const aarch64.svbool_t b) nofail keeps
public aarch64.svbool_t sve_zip2_b32(const aarch64.svbool_t a, const aarch64.svbool_t b) nofail keeps
public aarch64.svbool_t sve_zip2_b64(const aarch64.svbool_t a, const aarch64.svbool_t b) nofail keeps
public aarch64.svbool_t sve_zip2_nxv16i1(const aarch64.svbool_t a, const aarch64.svbool_t b) nofail keeps
public aarch64.svbool_t vector_reverse_nxv16i1(const aarch64.svbool_t a) nofail keeps
public aarch64.svboolx2_t sve_pext_x2_nxv16i1(const aarch64.svcount_t a, const int b) nofail keeps
public aarch64.svboolx2_t sve_pext_x2_nxv2i1(const aarch64.svcount_t a, const int b) nofail keeps
public aarch64.svboolx2_t sve_pext_x2_nxv4i1(const aarch64.svcount_t a, const int b) nofail keeps
public aarch64.svboolx2_t sve_pext_x2_nxv8i1(const aarch64.svcount_t a, const int b) nofail keeps
public aarch64.svboolx2_t sve_whilege_x2_nxv16i1(const long a, const long b) nofail keeps
public aarch64.svboolx2_t sve_whilege_x2_nxv2i1(const long a, const long b) nofail keeps
public aarch64.svboolx2_t sve_whilege_x2_nxv4i1(const long a, const long b) nofail keeps
public aarch64.svboolx2_t sve_whilege_x2_nxv8i1(const long a, const long b) nofail keeps
public aarch64.svboolx2_t sve_whilegt_x2_nxv16i1(const long a, const long b) nofail keeps
public aarch64.svboolx2_t sve_whilegt_x2_nxv2i1(const long a, const long b) nofail keeps
public aarch64.svboolx2_t sve_whilegt_x2_nxv4i1(const long a, const long b) nofail keeps
public aarch64.svboolx2_t sve_whilegt_x2_nxv8i1(const long a, const long b) nofail keeps
public aarch64.svboolx2_t sve_whilehi_x2_nxv16i1(const ulong a, const ulong b) nofail keeps
public aarch64.svboolx2_t sve_whilehi_x2_nxv2i1(const ulong a, const ulong b) nofail keeps
public aarch64.svboolx2_t sve_whilehi_x2_nxv4i1(const ulong a, const ulong b) nofail keeps
public aarch64.svboolx2_t sve_whilehi_x2_nxv8i1(const ulong a, const ulong b) nofail keeps
public aarch64.svboolx2_t sve_whilehs_x2_nxv16i1(const ulong a, const ulong b) nofail keeps
public aarch64.svboolx2_t sve_whilehs_x2_nxv2i1(const ulong a, const ulong b) nofail keeps
public aarch64.svboolx2_t sve_whilehs_x2_nxv4i1(const ulong a, const ulong b) nofail keeps
public aarch64.svboolx2_t sve_whilehs_x2_nxv8i1(const ulong a, const ulong b) nofail keeps
public aarch64.svboolx2_t sve_whilele_x2_nxv16i1(const long a, const long b) nofail keeps
public aarch64.svboolx2_t sve_whilele_x2_nxv2i1(const long a, const long b) nofail keeps
public aarch64.svboolx2_t sve_whilele_x2_nxv4i1(const long a, const long b) nofail keeps
public aarch64.svboolx2_t sve_whilele_x2_nxv8i1(const long a, const long b) nofail keeps
public aarch64.svboolx2_t sve_whilelo_x2_nxv16i1(const ulong a, const ulong b) nofail keeps
public aarch64.svboolx2_t sve_whilelo_x2_nxv2i1(const ulong a, const ulong b) nofail keeps
public aarch64.svboolx2_t sve_whilelo_x2_nxv4i1(const ulong a, const ulong b) nofail keeps
public aarch64.svboolx2_t sve_whilelo_x2_nxv8i1(const ulong a, const ulong b) nofail keeps
public aarch64.svboolx2_t sve_whilels_x2_nxv16i1(const ulong a, const ulong b) nofail keeps
public aarch64.svboolx2_t sve_whilels_x2_nxv2i1(const ulong a, const ulong b) nofail keeps
public aarch64.svboolx2_t sve_whilels_x2_nxv4i1(const ulong a, const ulong b) nofail keeps
public aarch64.svboolx2_t sve_whilels_x2_nxv8i1(const ulong a, const ulong b) nofail keeps
public aarch64.svboolx2_t sve_whilelt_x2_nxv16i1(const long a, const long b) nofail keeps
public aarch64.svboolx2_t sve_whilelt_x2_nxv2i1(const long a, const long b) nofail keeps
public aarch64.svboolx2_t sve_whilelt_x2_nxv4i1(const long a, const long b) nofail keeps
public aarch64.svboolx2_t sve_whilelt_x2_nxv8i1(const long a, const long b) nofail keeps
public aarch64.svcount_t sve_ptrue_c16() nofail keeps
public aarch64.svcount_t sve_ptrue_c32() nofail keeps
public aarch64.svcount_t sve_ptrue_c64() nofail keeps
public aarch64.svcount_t sve_ptrue_c8() nofail keeps
public aarch64.svcount_t sve_whilege_c16(const long a, const long b, const int c) nofail keeps
public aarch64.svcount_t sve_whilege_c32(const long a, const long b, const int c) nofail keeps
public aarch64.svcount_t sve_whilege_c64(const long a, const long b, const int c) nofail keeps
public aarch64.svcount_t sve_whilege_c8(const long a, const long b, const int c) nofail keeps
public aarch64.svcount_t sve_whilegt_c16(const long a, const long b, const int c) nofail keeps
public aarch64.svcount_t sve_whilegt_c32(const long a, const long b, const int c) nofail keeps
public aarch64.svcount_t sve_whilegt_c64(const long a, const long b, const int c) nofail keeps
public aarch64.svcount_t sve_whilegt_c8(const long a, const long b, const int c) nofail keeps
public aarch64.svcount_t sve_whilehi_c16(const ulong a, const ulong b, const int c) nofail keeps
public aarch64.svcount_t sve_whilehi_c32(const ulong a, const ulong b, const int c) nofail keeps
public aarch64.svcount_t sve_whilehi_c64(const ulong a, const ulong b, const int c) nofail keeps
public aarch64.svcount_t sve_whilehi_c8(const ulong a, const ulong b, const int c) nofail keeps
public aarch64.svcount_t sve_whilehs_c16(const ulong a, const ulong b, const int c) nofail keeps
public aarch64.svcount_t sve_whilehs_c32(const ulong a, const ulong b, const int c) nofail keeps
public aarch64.svcount_t sve_whilehs_c64(const ulong a, const ulong b, const int c) nofail keeps
public aarch64.svcount_t sve_whilehs_c8(const ulong a, const ulong b, const int c) nofail keeps
public aarch64.svcount_t sve_whilele_c16(const long a, const long b, const int c) nofail keeps
public aarch64.svcount_t sve_whilele_c32(const long a, const long b, const int c) nofail keeps
public aarch64.svcount_t sve_whilele_c64(const long a, const long b, const int c) nofail keeps
public aarch64.svcount_t sve_whilele_c8(const long a, const long b, const int c) nofail keeps
public aarch64.svcount_t sve_whilelo_c16(const ulong a, const ulong b, const int c) nofail keeps
public aarch64.svcount_t sve_whilelo_c32(const ulong a, const ulong b, const int c) nofail keeps
public aarch64.svcount_t sve_whilelo_c64(const ulong a, const ulong b, const int c) nofail keeps
public aarch64.svcount_t sve_whilelo_c8(const ulong a, const ulong b, const int c) nofail keeps
public aarch64.svcount_t sve_whilels_c16(const ulong a, const ulong b, const int c) nofail keeps
public aarch64.svcount_t sve_whilels_c32(const ulong a, const ulong b, const int c) nofail keeps
public aarch64.svcount_t sve_whilels_c64(const ulong a, const ulong b, const int c) nofail keeps
public aarch64.svcount_t sve_whilels_c8(const ulong a, const ulong b, const int c) nofail keeps
public aarch64.svcount_t sve_whilelt_c16(const long a, const long b, const int c) nofail keeps
public aarch64.svcount_t sve_whilelt_c32(const long a, const long b, const int c) nofail keeps
public aarch64.svcount_t sve_whilelt_c64(const long a, const long b, const int c) nofail keeps
public aarch64.svcount_t sve_whilelt_c8(const long a, const long b, const int c) nofail keeps
public aarch64.svfloat16_t sme_luti2_lane_zt_nxv8f16(const int a, const aarch64.svuint8_t b, const int c) nofail keeps
public aarch64.svfloat16_t sme_luti4_lane_zt_nxv8f16(const int a, const aarch64.svuint8_t b, const int c) nofail keeps
public aarch64.svfloat16_t sme_read_horiz_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svbool_t b, const int c, const uint d) nofail keeps
public aarch64.svfloat16_t sme_read_vert_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svbool_t b, const int c, const uint d) nofail keeps
public aarch64.svfloat16_t sme_readq_horiz_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svbool_t b, const int c, const uint d) nofail keeps
public aarch64.svfloat16_t sme_readq_vert_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svbool_t b, const int c, const uint d) nofail keeps
public aarch64.svfloat16_t sme_readz_horiz_nxv8f16(const int a, const uint b) nofail keeps
public aarch64.svfloat16_t sme_readz_q_horiz_nxv8f16(const int a, const uint b) nofail keeps
public aarch64.svfloat16_t sme_readz_q_vert_nxv8f16(const int a, const uint b) nofail keeps
public aarch64.svfloat16_t sme_readz_vert_nxv8f16(const int a, const uint b) nofail keeps
public aarch64.svfloat16_t sve_clasta_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svfloat16_t sve_clastb_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svfloat16_t sve_compact_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b) nofail keeps
public aarch64.svfloat16_t sve_dup_laneq_nxv8f16(const aarch64.svfloat16_t a, const int b) nofail keeps
public aarch64.svfloat16_t sve_dup_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svbool_t b, const aarch64.float16_t c) nofail keeps
public aarch64.svfloat16_t sve_dup_x_nxv8f16(const aarch64.float16_t a) nofail keeps
public aarch64.svfloat16_t sve_dupq_lane_nxv8f16(const aarch64.svfloat16_t a, const int b) nofail keeps
public aarch64.svfloat16_t sve_dupq_lane_nxv8f16(const aarch64.svfloat16_t a, const ulong b) nofail keeps
public aarch64.svfloat16_t sve_expand_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b) nofail keeps
public aarch64.svfloat16_t sve_ext_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b, const int c) nofail keeps
public aarch64.svfloat16_t sve_extq_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b, const int c) nofail keeps
public aarch64.svfloat16_t sve_fabd_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svfloat16_t sve_fabd_u_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svfloat16_t sve_fabs_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svbool_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svfloat16_t sve_fadd_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svfloat16_t sve_fadd_u_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svfloat16_t sve_faddp_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svfloat16_t sve_famax_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svfloat16_t sve_famax_u_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svfloat16_t sve_famin_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svfloat16_t sve_famin_u_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svfloat16_t sve_fcadd_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const int d) nofail keeps
public aarch64.svfloat16_t sve_fclamp_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svfloat16_t sve_fcmla_lane_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const int d, const int e) nofail keeps
public aarch64.svfloat16_t sve_fcmla_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d, const int e) nofail keeps
public aarch64.svfloat16_t sve_fcvt_f16f32(const aarch64.svfloat16_t a, const aarch64.svbool_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svfloat16_t sve_fcvt_f16f64(const aarch64.svfloat16_t a, const aarch64.svbool_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat16_t sve_fcvt_x2_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b) nofail keeps
public aarch64.svfloat16_t sve_fcvtn_x2_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b) nofail keeps
public aarch64.svfloat16_t sve_fcvtnt_f16f32(const aarch64.svfloat16_t a, const aarch64.svbool_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svfloat16_t sve_fcvtnt_z_f16f32(const aarch64.svfloat16_t a, const aarch64.svbool_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svfloat16_t sve_fdiv_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svfloat16_t sve_fdiv_u_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svfloat16_t sve_fdivr_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svfloat16_t sve_fexpa_x_nxv8f16(const aarch64.svuint16_t a) nofail keeps
public aarch64.svfloat16_t sve_fmad_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d) nofail keeps
public aarch64.svfloat16_t sve_fmax_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svfloat16_t sve_fmax_u_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svfloat16_t sve_fmaxnm_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svfloat16_t sve_fmaxnm_u_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svfloat16_t sve_fmaxnmp_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svfloat16_t sve_fmaxp_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svfloat16_t sve_fmin_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svfloat16_t sve_fmin_u_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svfloat16_t sve_fminnm_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svfloat16_t sve_fminnm_u_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svfloat16_t sve_fminnmp_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svfloat16_t sve_fminp_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svfloat16_t sve_fmla_lane_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const int d) nofail keeps
public aarch64.svfloat16_t sve_fmla_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d) nofail keeps
public aarch64.svfloat16_t sve_fmla_u_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d) nofail keeps
public aarch64.svfloat16_t sve_fmls_lane_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const int d) nofail keeps
public aarch64.svfloat16_t sve_fmls_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d) nofail keeps
public aarch64.svfloat16_t sve_fmls_u_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d) nofail keeps
public aarch64.svfloat16_t sve_fmsb_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d) nofail keeps
public aarch64.svfloat16_t sve_fmul_lane_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b, const int c) nofail keeps
public aarch64.svfloat16_t sve_fmul_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svfloat16_t sve_fmul_u_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svfloat16_t sve_fmulx_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svfloat16_t sve_fmulx_u_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svfloat16_t sve_fneg_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svbool_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svfloat16_t sve_fnmad_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d) nofail keeps
public aarch64.svfloat16_t sve_fnmla_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d) nofail keeps
public aarch64.svfloat16_t sve_fnmla_u_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d) nofail keeps
public aarch64.svfloat16_t sve_fnmls_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d) nofail keeps
public aarch64.svfloat16_t sve_fnmls_u_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d) nofail keeps
public aarch64.svfloat16_t sve_fnmsb_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d) nofail keeps
public aarch64.svfloat16_t sve_fp8_cvt1_nxv8f16(const aarch64.svmfloat8_t a) nofail keeps
public aarch64.svfloat16_t sve_fp8_cvt2_nxv8f16(const aarch64.svmfloat8_t a) nofail keeps
public aarch64.svfloat16_t sve_fp8_cvtlt1_nxv8f16(const aarch64.svmfloat8_t a) nofail keeps
public aarch64.svfloat16_t sve_fp8_cvtlt2_nxv8f16(const aarch64.svmfloat8_t a) nofail keeps
public aarch64.svfloat16_t sve_fp8_fdot_lane_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c, const int d) nofail keeps
public aarch64.svfloat16_t sve_fp8_fdot_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svmfloat8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svfloat16_t sve_fp8_fdot_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c) nofail keeps
public aarch64.svfloat16_t sve_fp8_fmlalb_lane_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c, const int d) nofail keeps
public aarch64.svfloat16_t sve_fp8_fmlalb_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svmfloat8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svfloat16_t sve_fp8_fmlalb_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c) nofail keeps
public aarch64.svfloat16_t sve_fp8_fmlalt_lane_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c, const int d) nofail keeps
public aarch64.svfloat16_t sve_fp8_fmlalt_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svmfloat8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svfloat16_t sve_fp8_fmlalt_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c) nofail keeps
public aarch64.svfloat16_t sve_fp8_fmmla_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c) nofail keeps
public aarch64.svfloat16_t sve_frecpe_x_nxv8f16(const aarch64.svfloat16_t a) nofail keeps
public aarch64.svfloat16_t sve_frecps_x_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b) nofail keeps
public aarch64.svfloat16_t sve_frecpx_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svbool_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svfloat16_t sve_frinta_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svbool_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svfloat16_t sve_frinti_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svbool_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svfloat16_t sve_frintm_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svbool_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svfloat16_t sve_frintn_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svbool_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svfloat16_t sve_frintp_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svbool_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svfloat16_t sve_frintx_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svbool_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svfloat16_t sve_frintz_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svbool_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svfloat16_t sve_frsqrte_x_nxv8f16(const aarch64.svfloat16_t a) nofail keeps
public aarch64.svfloat16_t sve_frsqrts_x_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b) nofail keeps
public aarch64.svfloat16_t sve_fscale_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svfloat16_t sve_fsqrt_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svbool_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svfloat16_t sve_fsub_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svfloat16_t sve_fsub_u_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svfloat16_t sve_fsubr_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svfloat16_t sve_ftmad_x_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b, const int c) nofail keeps
public aarch64.svfloat16_t sve_ftsmul_x_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svuint16_t b) nofail keeps
public aarch64.svfloat16_t sve_ftssel_x_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svuint16_t b) nofail keeps
public aarch64.svfloat16_t sve_insr_nxv8f16(const aarch64.svfloat16_t a, const aarch64.float16_t b) nofail keeps
public aarch64.svfloat16_t sve_ld1_nxv8f16(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svfloat16_t sve_ld1q_gather_index_nxv8f16(const aarch64.svbool_t a, const pointer b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svfloat16_t sve_ld1q_gather_scalar_offset_nxv8f16_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const int c) nofail keeps
public aarch64.svfloat16_t sve_ld1q_gather_scalar_offset_nxv8f16_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const long c) nofail keeps
public aarch64.svfloat16_t sve_ld1q_gather_vector_offset_nxv8f16(const aarch64.svbool_t a, const pointer b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svfloat16_t sve_ld1ro_nxv8f16(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svfloat16_t sve_ld1rq_nxv8f16(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svfloat16_t sve_ldff1_nxv8f16(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svfloat16_t sve_ldnf1_nxv8f16(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svfloat16_t sve_ldnt1_nxv8f16(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svfloat16_t sve_luti2_lane_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svuint8_t b, const int c) nofail keeps
public aarch64.svfloat16_t sve_luti4_lane_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svuint8_t b, const int c) nofail keeps
public aarch64.svfloat16_t sve_luti4_lane_x2_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b, const aarch64.svuint8_t c, const int d) nofail keeps
public aarch64.svfloat16_t sve_revd_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svbool_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svfloat16_t sve_scvtf_f16i32(const aarch64.svfloat16_t a, const aarch64.svbool_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svfloat16_t sve_scvtf_f16i64(const aarch64.svfloat16_t a, const aarch64.svbool_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svfloat16_t sve_scvtf_nxv8f16_nxv8i16(const aarch64.svfloat16_t a, const aarch64.svbool_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svfloat16_t sve_sel_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svfloat16_t sve_splice_nxv8f16(const aarch64.svbool_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svfloat16_t sve_tbl2_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svfloat16_t sve_tbl_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svfloat16_t sve_tbl_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svuint16_t b) nofail keeps
public aarch64.svfloat16_t sve_tblq_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svuint16_t b) nofail keeps
public aarch64.svfloat16_t sve_tbx_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svfloat16_t sve_tbxq_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svfloat16_t sve_trn1_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b) nofail keeps
public aarch64.svfloat16_t sve_trn1q_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b) nofail keeps
public aarch64.svfloat16_t sve_trn2_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b) nofail keeps
public aarch64.svfloat16_t sve_trn2q_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b) nofail keeps
public aarch64.svfloat16_t sve_ucvtf_f16i32(const aarch64.svfloat16_t a, const aarch64.svbool_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svfloat16_t sve_ucvtf_f16i64(const aarch64.svfloat16_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svfloat16_t sve_ucvtf_nxv8f16_nxv8i16(const aarch64.svfloat16_t a, const aarch64.svbool_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svfloat16_t sve_uzp1_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b) nofail keeps
public aarch64.svfloat16_t sve_uzp1q_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b) nofail keeps
public aarch64.svfloat16_t sve_uzp2_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b) nofail keeps
public aarch64.svfloat16_t sve_uzp2q_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b) nofail keeps
public aarch64.svfloat16_t sve_uzpq1_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b) nofail keeps
public aarch64.svfloat16_t sve_uzpq2_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b) nofail keeps
public aarch64.svfloat16_t sve_zip1_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b) nofail keeps
public aarch64.svfloat16_t sve_zip1q_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b) nofail keeps
public aarch64.svfloat16_t sve_zip2_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b) nofail keeps
public aarch64.svfloat16_t sve_zip2q_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b) nofail keeps
public aarch64.svfloat16_t sve_zipq1_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b) nofail keeps
public aarch64.svfloat16_t sve_zipq2_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b) nofail keeps
public aarch64.svfloat16_t vector_insert_nxv8f16_v8f16(const aarch64.svfloat16_t a, const aarch64.float16x8_t b, const int c) nofail keeps
public aarch64.svfloat16_t vector_reverse_nxv8f16(const aarch64.svfloat16_t a) nofail keeps
public aarch64.svfloat16x2_t sme_famax_x2_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d) nofail keeps
public aarch64.svfloat16x2_t sme_famin_x2_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d) nofail keeps
public aarch64.svfloat16x2_t sme_fp8_scale_single_x2_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svfloat16x2_t sme_fp8_scale_x2_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d) nofail keeps
public aarch64.svfloat16x2_t sme_luti2_lane_zt_x2_nxv8f16(const int a, const aarch64.svuint8_t b, const int c) nofail keeps
public aarch64.svfloat16x2_t sme_luti4_lane_zt_x2_nxv8f16(const int a, const aarch64.svuint8_t b, const int c) nofail keeps
public aarch64.svfloat16x2_t sme_read_hor_vg2_nxv8f16(const int a, const uint b) nofail keeps
public aarch64.svfloat16x2_t sme_read_ver_vg2_nxv8f16(const int a, const uint b) nofail keeps
public aarch64.svfloat16x2_t sme_read_vg1x2_nxv8f16(const uint a) nofail keeps
public aarch64.svfloat16x2_t sme_readz_horiz_x2_nxv8f16(const int a, const uint b) nofail keeps
public aarch64.svfloat16x2_t sme_readz_vert_x2_nxv8f16(const int a, const uint b) nofail keeps
public aarch64.svfloat16x2_t sme_readz_x2_nxv8f16(const uint a) nofail keeps
public aarch64.svfloat16x2_t sve_fclamp_single_x2_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d) nofail keeps
public aarch64.svfloat16x2_t sve_fmax_single_x2_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svfloat16x2_t sve_fmax_x2_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d) nofail keeps
public aarch64.svfloat16x2_t sve_fmaxnm_single_x2_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svfloat16x2_t sve_fmaxnm_x2_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d) nofail keeps
public aarch64.svfloat16x2_t sve_fmin_single_x2_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svfloat16x2_t sve_fmin_x2_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d) nofail keeps
public aarch64.svfloat16x2_t sve_fminnm_single_x2_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svfloat16x2_t sve_fminnm_x2_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d) nofail keeps
public aarch64.svfloat16x2_t sve_fmul_single_x2_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svfloat16x2_t sve_fmul_x2_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d) nofail keeps
public aarch64.svfloat16x2_t sve_fp8_cvt1_x2_nxv8f16(const aarch64.svmfloat8_t a) nofail keeps
public aarch64.svfloat16x2_t sve_fp8_cvt2_x2_nxv8f16(const aarch64.svmfloat8_t a) nofail keeps
public aarch64.svfloat16x2_t sve_fp8_cvtl1_x2_nxv8f16(const aarch64.svmfloat8_t a) nofail keeps
public aarch64.svfloat16x2_t sve_fp8_cvtl2_x2_nxv8f16(const aarch64.svmfloat8_t a) nofail keeps
public aarch64.svfloat16x2_t sve_ld1_pn_x2_nxv8f16(const aarch64.svcount_t a, const pointer b) nofail keeps
public aarch64.svfloat16x2_t sve_ld2_sret_nxv8f16(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svfloat16x2_t sve_ld2q_sret_nxv8f16(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svfloat16x2_t sve_ldnt1_pn_x2_nxv8f16(const aarch64.svcount_t a, const pointer b) nofail keeps
public aarch64.svfloat16x2_t sve_sel_x2_nxv8f16(const aarch64.svcount_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d, const aarch64.svfloat16_t e) nofail keeps
public aarch64.svfloat16x2_t sve_uzp_x2_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b) nofail keeps
public aarch64.svfloat16x2_t sve_uzpq_x2_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b) nofail keeps
public aarch64.svfloat16x2_t sve_zip_x2_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b) nofail keeps
public aarch64.svfloat16x2_t sve_zipq_x2_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b) nofail keeps
public aarch64.svfloat16x3_t sve_ld3_sret_nxv8f16(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svfloat16x3_t sve_ld3q_sret_nxv8f16(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svfloat16x4_t sme_famax_x4_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d, const aarch64.svfloat16_t e, const aarch64.svfloat16_t f, const aarch64.svfloat16_t g, const aarch64.svfloat16_t h) nofail keeps
public aarch64.svfloat16x4_t sme_famin_x4_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d, const aarch64.svfloat16_t e, const aarch64.svfloat16_t f, const aarch64.svfloat16_t g, const aarch64.svfloat16_t h) nofail keeps
public aarch64.svfloat16x4_t sme_fp8_scale_single_x4_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d, const aarch64.svint16_t e) nofail keeps
public aarch64.svfloat16x4_t sme_fp8_scale_x4_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d, const aarch64.svint16_t e, const aarch64.svint16_t f, const aarch64.svint16_t g, const aarch64.svint16_t h) nofail keeps
public aarch64.svfloat16x4_t sme_luti2_lane_zt_x4_nxv8f16(const int a, const aarch64.svuint8_t b, const int c) nofail keeps
public aarch64.svfloat16x4_t sme_luti4_lane_zt_x4_nxv8f16(const int a, const aarch64.svuint8_t b, const int c) nofail keeps
public aarch64.svfloat16x4_t sme_read_hor_vg4_nxv8f16(const int a, const uint b) nofail keeps
public aarch64.svfloat16x4_t sme_read_ver_vg4_nxv8f16(const int a, const uint b) nofail keeps
public aarch64.svfloat16x4_t sme_read_vg1x4_nxv8f16(const uint a) nofail keeps
public aarch64.svfloat16x4_t sme_readz_horiz_x4_nxv8f16(const int a, const uint b) nofail keeps
public aarch64.svfloat16x4_t sme_readz_vert_x4_nxv8f16(const int a, const uint b) nofail keeps
public aarch64.svfloat16x4_t sme_readz_x4_nxv8f16(const uint a) nofail keeps
public aarch64.svfloat16x4_t sve_fclamp_single_x4_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d, const aarch64.svfloat16_t e, const aarch64.svfloat16_t f) nofail keeps
public aarch64.svfloat16x4_t sve_fmax_single_x4_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d, const aarch64.svfloat16_t e) nofail keeps
public aarch64.svfloat16x4_t sve_fmax_x4_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d, const aarch64.svfloat16_t e, const aarch64.svfloat16_t f, const aarch64.svfloat16_t g, const aarch64.svfloat16_t h) nofail keeps
public aarch64.svfloat16x4_t sve_fmaxnm_single_x4_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d, const aarch64.svfloat16_t e) nofail keeps
public aarch64.svfloat16x4_t sve_fmaxnm_x4_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d, const aarch64.svfloat16_t e, const aarch64.svfloat16_t f, const aarch64.svfloat16_t g, const aarch64.svfloat16_t h) nofail keeps
public aarch64.svfloat16x4_t sve_fmin_single_x4_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d, const aarch64.svfloat16_t e) nofail keeps
public aarch64.svfloat16x4_t sve_fmin_x4_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d, const aarch64.svfloat16_t e, const aarch64.svfloat16_t f, const aarch64.svfloat16_t g, const aarch64.svfloat16_t h) nofail keeps
public aarch64.svfloat16x4_t sve_fminnm_single_x4_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d, const aarch64.svfloat16_t e) nofail keeps
public aarch64.svfloat16x4_t sve_fminnm_x4_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d, const aarch64.svfloat16_t e, const aarch64.svfloat16_t f, const aarch64.svfloat16_t g, const aarch64.svfloat16_t h) nofail keeps
public aarch64.svfloat16x4_t sve_fmul_single_x4_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d, const aarch64.svfloat16_t e) nofail keeps
public aarch64.svfloat16x4_t sve_fmul_x4_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d, const aarch64.svfloat16_t e, const aarch64.svfloat16_t f, const aarch64.svfloat16_t g, const aarch64.svfloat16_t h) nofail keeps
public aarch64.svfloat16x4_t sve_ld1_pn_x4_nxv8f16(const aarch64.svcount_t a, const pointer b) nofail keeps
public aarch64.svfloat16x4_t sve_ld4_sret_nxv8f16(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svfloat16x4_t sve_ld4q_sret_nxv8f16(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svfloat16x4_t sve_ldnt1_pn_x4_nxv8f16(const aarch64.svcount_t a, const pointer b) nofail keeps
public aarch64.svfloat16x4_t sve_sel_x4_nxv8f16(const aarch64.svcount_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d, const aarch64.svfloat16_t e, const aarch64.svfloat16_t f, const aarch64.svfloat16_t g, const aarch64.svfloat16_t h, const aarch64.svfloat16_t i) nofail keeps
public aarch64.svfloat16x4_t sve_uzp_x4_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d) nofail keeps
public aarch64.svfloat16x4_t sve_uzpq_x4_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d) nofail keeps
public aarch64.svfloat16x4_t sve_zip_x4_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d) nofail keeps
public aarch64.svfloat16x4_t sve_zipq_x4_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d) nofail keeps
public aarch64.svfloat32_t sme_luti2_lane_zt_nxv4f32(const int a, const aarch64.svuint8_t b, const int c) nofail keeps
public aarch64.svfloat32_t sme_luti4_lane_zt_nxv4f32(const int a, const aarch64.svuint8_t b, const int c) nofail keeps
public aarch64.svfloat32_t sme_read_horiz_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svbool_t b, const int c, const uint d) nofail keeps
public aarch64.svfloat32_t sme_read_vert_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svbool_t b, const int c, const uint d) nofail keeps
public aarch64.svfloat32_t sme_readq_horiz_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svbool_t b, const int c, const uint d) nofail keeps
public aarch64.svfloat32_t sme_readq_vert_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svbool_t b, const int c, const uint d) nofail keeps
public aarch64.svfloat32_t sme_readz_horiz_nxv4f32(const int a, const uint b) nofail keeps
public aarch64.svfloat32_t sme_readz_q_horiz_nxv4f32(const int a, const uint b) nofail keeps
public aarch64.svfloat32_t sme_readz_q_vert_nxv4f32(const int a, const uint b) nofail keeps
public aarch64.svfloat32_t sme_readz_vert_nxv4f32(const int a, const uint b) nofail keeps
public aarch64.svfloat32_t sve_bfdot(const aarch64.svfloat32_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c) nofail keeps
public aarch64.svfloat32_t sve_bfdot_lane_v2(const aarch64.svfloat32_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const int d) nofail keeps
public aarch64.svfloat32_t sve_bfmlalb(const aarch64.svfloat32_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c) nofail keeps
public aarch64.svfloat32_t sve_bfmlalb_lane_v2(const aarch64.svfloat32_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const int d) nofail keeps
public aarch64.svfloat32_t sve_bfmlalt(const aarch64.svfloat32_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c) nofail keeps
public aarch64.svfloat32_t sve_bfmlalt_lane_v2(const aarch64.svfloat32_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const int d) nofail keeps
public aarch64.svfloat32_t sve_bfmlslb(const aarch64.svfloat32_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c) nofail keeps
public aarch64.svfloat32_t sve_bfmlslb_lane(const aarch64.svfloat32_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const int d) nofail keeps
public aarch64.svfloat32_t sve_bfmlslt(const aarch64.svfloat32_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c) nofail keeps
public aarch64.svfloat32_t sve_bfmlslt_lane(const aarch64.svfloat32_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const int d) nofail keeps
public aarch64.svfloat32_t sve_bfmmla(const aarch64.svfloat32_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c) nofail keeps
public aarch64.svfloat32_t sve_clasta_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svfloat32_t sve_clastb_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svfloat32_t sve_compact_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b) nofail keeps
public aarch64.svfloat32_t sve_dup_laneq_nxv4f32(const aarch64.svfloat32_t a, const int b) nofail keeps
public aarch64.svfloat32_t sve_dup_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svbool_t b, const float c) nofail keeps
public aarch64.svfloat32_t sve_dup_x_nxv4f32(const float a) nofail keeps
public aarch64.svfloat32_t sve_dupq_lane_nxv4f32(const aarch64.svfloat32_t a, const int b) nofail keeps
public aarch64.svfloat32_t sve_dupq_lane_nxv4f32(const aarch64.svfloat32_t a, const ulong b) nofail keeps
public aarch64.svfloat32_t sve_expand_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b) nofail keeps
public aarch64.svfloat32_t sve_ext_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b, const int c) nofail keeps
public aarch64.svfloat32_t sve_extq_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b, const int c) nofail keeps
public aarch64.svfloat32_t sve_fabd_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svfloat32_t sve_fabd_u_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svfloat32_t sve_fabs_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svbool_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svfloat32_t sve_fadd_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svfloat32_t sve_fadd_u_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svfloat32_t sve_faddp_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svfloat32_t sve_famax_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svfloat32_t sve_famax_u_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svfloat32_t sve_famin_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svfloat32_t sve_famin_u_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svfloat32_t sve_fcadd_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const int d) nofail keeps
public aarch64.svfloat32_t sve_fclamp_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svfloat32_t sve_fcmla_lane_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const int d, const int e) nofail keeps
public aarch64.svfloat32_t sve_fcmla_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d, const int e) nofail keeps
public aarch64.svfloat32_t sve_fcvt_f32f16(const aarch64.svfloat32_t a, const aarch64.svbool_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svfloat32_t sve_fcvt_f32f64(const aarch64.svfloat32_t a, const aarch64.svbool_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat32_t sve_fcvtlt_f32f16(const aarch64.svfloat32_t a, const aarch64.svbool_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svfloat32_t sve_fcvtnt_f32f64(const aarch64.svfloat32_t a, const aarch64.svbool_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat32_t sve_fcvtnt_z_f32f64(const aarch64.svfloat32_t a, const aarch64.svbool_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat32_t sve_fcvtx_f32f64(const aarch64.svfloat32_t a, const aarch64.svbool_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat32_t sve_fcvtxnt_f32f64(const aarch64.svfloat32_t a, const aarch64.svbool_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat32_t sve_fcvtxnt_z_f32f64(const aarch64.svfloat32_t a, const aarch64.svbool_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat32_t sve_fdiv_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svfloat32_t sve_fdiv_u_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svfloat32_t sve_fdivr_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svfloat32_t sve_fdot_lane_x2_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const int d) nofail keeps
public aarch64.svfloat32_t sve_fdot_x2_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svfloat32_t sve_fexpa_x_nxv4f32(const aarch64.svuint32_t a) nofail keeps
public aarch64.svfloat32_t sve_fmad_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d) nofail keeps
public aarch64.svfloat32_t sve_fmax_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svfloat32_t sve_fmax_u_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svfloat32_t sve_fmaxnm_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svfloat32_t sve_fmaxnm_u_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svfloat32_t sve_fmaxnmp_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svfloat32_t sve_fmaxp_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svfloat32_t sve_fmin_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svfloat32_t sve_fmin_u_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svfloat32_t sve_fminnm_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svfloat32_t sve_fminnm_u_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svfloat32_t sve_fminnmp_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svfloat32_t sve_fminp_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svfloat32_t sve_fmla_lane_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const int d) nofail keeps
public aarch64.svfloat32_t sve_fmla_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d) nofail keeps
public aarch64.svfloat32_t sve_fmla_u_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d) nofail keeps
public aarch64.svfloat32_t sve_fmlalb_lane_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const int d) nofail keeps
public aarch64.svfloat32_t sve_fmlalb_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svfloat32_t sve_fmlalt_lane_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const int d) nofail keeps
public aarch64.svfloat32_t sve_fmlalt_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svfloat32_t sve_fmls_lane_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const int d) nofail keeps
public aarch64.svfloat32_t sve_fmls_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d) nofail keeps
public aarch64.svfloat32_t sve_fmls_u_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d) nofail keeps
public aarch64.svfloat32_t sve_fmlslb_lane_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const int d) nofail keeps
public aarch64.svfloat32_t sve_fmlslb_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svfloat32_t sve_fmlslt_lane_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const int d) nofail keeps
public aarch64.svfloat32_t sve_fmlslt_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svfloat32_t sve_fmmla_nxv4f32_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svfloat32_t sve_fmmla_nxv4f32_nxv8f16(const aarch64.svfloat32_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svfloat32_t sve_fmsb_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d) nofail keeps
public aarch64.svfloat32_t sve_fmul_lane_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b, const int c) nofail keeps
public aarch64.svfloat32_t sve_fmul_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svfloat32_t sve_fmul_u_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svfloat32_t sve_fmulx_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svfloat32_t sve_fmulx_u_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svfloat32_t sve_fneg_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svbool_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svfloat32_t sve_fnmad_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d) nofail keeps
public aarch64.svfloat32_t sve_fnmla_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d) nofail keeps
public aarch64.svfloat32_t sve_fnmla_u_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d) nofail keeps
public aarch64.svfloat32_t sve_fnmls_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d) nofail keeps
public aarch64.svfloat32_t sve_fnmls_u_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d) nofail keeps
public aarch64.svfloat32_t sve_fnmsb_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d) nofail keeps
public aarch64.svfloat32_t sve_fp8_fdot_lane_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c, const int d) nofail keeps
public aarch64.svfloat32_t sve_fp8_fdot_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svmfloat8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svfloat32_t sve_fp8_fdot_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c) nofail keeps
public aarch64.svfloat32_t sve_fp8_fmlallbb_lane_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c, const int d) nofail keeps
public aarch64.svfloat32_t sve_fp8_fmlallbb_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svmfloat8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svfloat32_t sve_fp8_fmlallbb_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c) nofail keeps
public aarch64.svfloat32_t sve_fp8_fmlallbt_lane_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c, const int d) nofail keeps
public aarch64.svfloat32_t sve_fp8_fmlallbt_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svmfloat8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svfloat32_t sve_fp8_fmlallbt_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c) nofail keeps
public aarch64.svfloat32_t sve_fp8_fmlalltb_lane_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c, const int d) nofail keeps
public aarch64.svfloat32_t sve_fp8_fmlalltb_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svmfloat8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svfloat32_t sve_fp8_fmlalltb_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c) nofail keeps
public aarch64.svfloat32_t sve_fp8_fmlalltt_lane_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c, const int d) nofail keeps
public aarch64.svfloat32_t sve_fp8_fmlalltt_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svmfloat8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svfloat32_t sve_fp8_fmlalltt_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c) nofail keeps
public aarch64.svfloat32_t sve_fp8_fmmla_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c) nofail keeps
public aarch64.svfloat32_t sve_frecpe_x_nxv4f32(const aarch64.svfloat32_t a) nofail keeps
public aarch64.svfloat32_t sve_frecps_x_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b) nofail keeps
public aarch64.svfloat32_t sve_frecpx_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svbool_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svfloat32_t sve_frint32x_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svbool_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svfloat32_t sve_frint32z_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svbool_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svfloat32_t sve_frint64x_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svbool_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svfloat32_t sve_frint64z_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svbool_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svfloat32_t sve_frinta_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svbool_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svfloat32_t sve_frinti_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svbool_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svfloat32_t sve_frintm_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svbool_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svfloat32_t sve_frintn_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svbool_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svfloat32_t sve_frintp_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svbool_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svfloat32_t sve_frintx_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svbool_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svfloat32_t sve_frintz_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svbool_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svfloat32_t sve_frsqrte_x_nxv4f32(const aarch64.svfloat32_t a) nofail keeps
public aarch64.svfloat32_t sve_frsqrts_x_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b) nofail keeps
public aarch64.svfloat32_t sve_fscale_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svfloat32_t sve_fsqrt_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svbool_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svfloat32_t sve_fsub_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svfloat32_t sve_fsub_u_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svfloat32_t sve_fsubr_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svfloat32_t sve_ftmad_x_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b, const int c) nofail keeps
public aarch64.svfloat32_t sve_ftsmul_x_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.svfloat32_t sve_ftssel_x_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.svfloat32_t sve_insr_nxv4f32(const aarch64.svfloat32_t a, const float b) nofail keeps
public aarch64.svfloat32_t sve_ld1_gather_scalar_offset_nxv4f32_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const int c) nofail keeps
public aarch64.svfloat32_t sve_ld1_gather_scalar_offset_nxv4f32_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const long c) nofail keeps
public aarch64.svfloat32_t sve_ld1_gather_sxtw_index_nxv4f32(const aarch64.svbool_t a, const pointer b, const aarch64.svint32_t c) nofail keeps
public aarch64.svfloat32_t sve_ld1_gather_sxtw_nxv4f32(const aarch64.svbool_t a, const pointer b, const aarch64.svint32_t c) nofail keeps
public aarch64.svfloat32_t sve_ld1_gather_uxtw_index_nxv4f32(const aarch64.svbool_t a, const pointer b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svfloat32_t sve_ld1_gather_uxtw_nxv4f32(const aarch64.svbool_t a, const pointer b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svfloat32_t sve_ld1_nxv4f32(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svfloat32_t sve_ld1q_gather_index_nxv4f32(const aarch64.svbool_t a, const pointer b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svfloat32_t sve_ld1q_gather_scalar_offset_nxv4f32_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const int c) nofail keeps
public aarch64.svfloat32_t sve_ld1q_gather_scalar_offset_nxv4f32_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const long c) nofail keeps
public aarch64.svfloat32_t sve_ld1q_gather_vector_offset_nxv4f32(const aarch64.svbool_t a, const pointer b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svfloat32_t sve_ld1ro_nxv4f32(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svfloat32_t sve_ld1rq_nxv4f32(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svfloat32_t sve_ld1uwq_nxv4f32(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svfloat32_t sve_ldff1_gather_scalar_offset_nxv4f32_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const int c) nofail keeps
public aarch64.svfloat32_t sve_ldff1_gather_scalar_offset_nxv4f32_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const long c) nofail keeps
public aarch64.svfloat32_t sve_ldff1_gather_sxtw_index_nxv4f32(const aarch64.svbool_t a, const pointer b, const aarch64.svint32_t c) nofail keeps
public aarch64.svfloat32_t sve_ldff1_gather_sxtw_nxv4f32(const aarch64.svbool_t a, const pointer b, const aarch64.svint32_t c) nofail keeps
public aarch64.svfloat32_t sve_ldff1_gather_uxtw_index_nxv4f32(const aarch64.svbool_t a, const pointer b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svfloat32_t sve_ldff1_gather_uxtw_nxv4f32(const aarch64.svbool_t a, const pointer b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svfloat32_t sve_ldff1_nxv4f32(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svfloat32_t sve_ldnf1_nxv4f32(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svfloat32_t sve_ldnt1_gather_scalar_offset_nxv4f32_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const int c) nofail keeps
public aarch64.svfloat32_t sve_ldnt1_gather_scalar_offset_nxv4f32_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const long c) nofail keeps
public aarch64.svfloat32_t sve_ldnt1_gather_uxtw_nxv4f32(const aarch64.svbool_t a, const pointer b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svfloat32_t sve_ldnt1_nxv4f32(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svfloat32_t sve_revd_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svbool_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svfloat32_t sve_scvtf_f32i64(const aarch64.svfloat32_t a, const aarch64.svbool_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svfloat32_t sve_scvtf_nxv4f32_nxv4i32(const aarch64.svfloat32_t a, const aarch64.svbool_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svfloat32_t sve_sel_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svfloat32_t sve_splice_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svfloat32_t sve_tbl2_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svfloat32_t sve_tbl_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svfloat32_t sve_tbl_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.svfloat32_t sve_tblq_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.svfloat32_t sve_tbx_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svfloat32_t sve_tbxq_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svfloat32_t sve_trn1_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b) nofail keeps
public aarch64.svfloat32_t sve_trn1q_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b) nofail keeps
public aarch64.svfloat32_t sve_trn2_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b) nofail keeps
public aarch64.svfloat32_t sve_trn2q_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b) nofail keeps
public aarch64.svfloat32_t sve_ucvtf_f32i64(const aarch64.svfloat32_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svfloat32_t sve_ucvtf_nxv4f32_nxv4i32(const aarch64.svfloat32_t a, const aarch64.svbool_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svfloat32_t sve_uzp1_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b) nofail keeps
public aarch64.svfloat32_t sve_uzp1q_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b) nofail keeps
public aarch64.svfloat32_t sve_uzp2_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b) nofail keeps
public aarch64.svfloat32_t sve_uzp2q_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b) nofail keeps
public aarch64.svfloat32_t sve_uzpq1_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b) nofail keeps
public aarch64.svfloat32_t sve_uzpq2_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b) nofail keeps
public aarch64.svfloat32_t sve_zip1_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b) nofail keeps
public aarch64.svfloat32_t sve_zip1q_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b) nofail keeps
public aarch64.svfloat32_t sve_zip2_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b) nofail keeps
public aarch64.svfloat32_t sve_zip2q_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b) nofail keeps
public aarch64.svfloat32_t sve_zipq1_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b) nofail keeps
public aarch64.svfloat32_t sve_zipq2_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b) nofail keeps
public aarch64.svfloat32_t vector_insert_nxv4f32_v4f32(const aarch64.svfloat32_t a, const aarch64.float32x4_t b, const int c) nofail keeps
public aarch64.svfloat32_t vector_reverse_nxv4f32(const aarch64.svfloat32_t a) nofail keeps
public aarch64.svfloat32x2_t sme_famax_x2_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d) nofail keeps
public aarch64.svfloat32x2_t sme_famin_x2_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d) nofail keeps
public aarch64.svfloat32x2_t sme_fp8_scale_single_x2_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svfloat32x2_t sme_fp8_scale_x2_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b, const aarch64.svint32_t c, const aarch64.svint32_t d) nofail keeps
public aarch64.svfloat32x2_t sme_luti2_lane_zt_x2_nxv4f32(const int a, const aarch64.svuint8_t b, const int c) nofail keeps
public aarch64.svfloat32x2_t sme_luti4_lane_zt_x2_nxv4f32(const int a, const aarch64.svuint8_t b, const int c) nofail keeps
public aarch64.svfloat32x2_t sme_read_hor_vg2_nxv4f32(const int a, const uint b) nofail keeps
public aarch64.svfloat32x2_t sme_read_ver_vg2_nxv4f32(const int a, const uint b) nofail keeps
public aarch64.svfloat32x2_t sme_read_vg1x2_nxv4f32(const uint a) nofail keeps
public aarch64.svfloat32x2_t sme_readz_horiz_x2_nxv4f32(const int a, const uint b) nofail keeps
public aarch64.svfloat32x2_t sme_readz_vert_x2_nxv4f32(const int a, const uint b) nofail keeps
public aarch64.svfloat32x2_t sme_readz_x2_nxv4f32(const uint a) nofail keeps
public aarch64.svfloat32x2_t sve_fclamp_single_x2_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d) nofail keeps
public aarch64.svfloat32x2_t sve_fcvt_widen_x2_nxv4f32(const aarch64.svfloat16_t a) nofail keeps
public aarch64.svfloat32x2_t sve_fcvtl_widen_x2_nxv4f32(const aarch64.svfloat16_t a) nofail keeps
public aarch64.svfloat32x2_t sve_fmax_single_x2_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svfloat32x2_t sve_fmax_x2_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d) nofail keeps
public aarch64.svfloat32x2_t sve_fmaxnm_single_x2_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svfloat32x2_t sve_fmaxnm_x2_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d) nofail keeps
public aarch64.svfloat32x2_t sve_fmin_single_x2_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svfloat32x2_t sve_fmin_x2_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d) nofail keeps
public aarch64.svfloat32x2_t sve_fminnm_single_x2_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svfloat32x2_t sve_fminnm_x2_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d) nofail keeps
public aarch64.svfloat32x2_t sve_fmul_single_x2_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svfloat32x2_t sve_fmul_x2_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d) nofail keeps
public aarch64.svfloat32x2_t sve_frinta_x2_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b) nofail keeps
public aarch64.svfloat32x2_t sve_frintm_x2_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b) nofail keeps
public aarch64.svfloat32x2_t sve_frintn_x2_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b) nofail keeps
public aarch64.svfloat32x2_t sve_frintp_x2_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b) nofail keeps
public aarch64.svfloat32x2_t sve_ld1_pn_x2_nxv4f32(const aarch64.svcount_t a, const pointer b) nofail keeps
public aarch64.svfloat32x2_t sve_ld2_sret_nxv4f32(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svfloat32x2_t sve_ld2q_sret_nxv4f32(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svfloat32x2_t sve_ldnt1_pn_x2_nxv4f32(const aarch64.svcount_t a, const pointer b) nofail keeps
public aarch64.svfloat32x2_t sve_scvtf_x2_nxv4f32_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svfloat32x2_t sve_sel_x2_nxv4f32(const aarch64.svcount_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d, const aarch64.svfloat32_t e) nofail keeps
public aarch64.svfloat32x2_t sve_ucvtf_x2_nxv4f32_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.svfloat32x2_t sve_uzp_x2_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b) nofail keeps
public aarch64.svfloat32x2_t sve_uzpq_x2_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b) nofail keeps
public aarch64.svfloat32x2_t sve_zip_x2_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b) nofail keeps
public aarch64.svfloat32x2_t sve_zipq_x2_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b) nofail keeps
public aarch64.svfloat32x3_t sve_ld3_sret_nxv4f32(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svfloat32x3_t sve_ld3q_sret_nxv4f32(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svfloat32x4_t sme_famax_x4_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d, const aarch64.svfloat32_t e, const aarch64.svfloat32_t f, const aarch64.svfloat32_t g, const aarch64.svfloat32_t h) nofail keeps
public aarch64.svfloat32x4_t sme_famin_x4_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d, const aarch64.svfloat32_t e, const aarch64.svfloat32_t f, const aarch64.svfloat32_t g, const aarch64.svfloat32_t h) nofail keeps
public aarch64.svfloat32x4_t sme_fp8_scale_single_x4_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d, const aarch64.svint32_t e) nofail keeps
public aarch64.svfloat32x4_t sme_fp8_scale_x4_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d, const aarch64.svint32_t e, const aarch64.svint32_t f, const aarch64.svint32_t g, const aarch64.svint32_t h) nofail keeps
public aarch64.svfloat32x4_t sme_luti2_lane_zt_x4_nxv4f32(const int a, const aarch64.svuint8_t b, const int c) nofail keeps
public aarch64.svfloat32x4_t sme_luti4_lane_zt_x4_nxv4f32(const int a, const aarch64.svuint8_t b, const int c) nofail keeps
public aarch64.svfloat32x4_t sme_read_hor_vg4_nxv4f32(const int a, const uint b) nofail keeps
public aarch64.svfloat32x4_t sme_read_ver_vg4_nxv4f32(const int a, const uint b) nofail keeps
public aarch64.svfloat32x4_t sme_read_vg1x4_nxv4f32(const uint a) nofail keeps
public aarch64.svfloat32x4_t sme_readz_horiz_x4_nxv4f32(const int a, const uint b) nofail keeps
public aarch64.svfloat32x4_t sme_readz_vert_x4_nxv4f32(const int a, const uint b) nofail keeps
public aarch64.svfloat32x4_t sme_readz_x4_nxv4f32(const uint a) nofail keeps
public aarch64.svfloat32x4_t sve_fclamp_single_x4_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d, const aarch64.svfloat32_t e, const aarch64.svfloat32_t f) nofail keeps
public aarch64.svfloat32x4_t sve_fmax_single_x4_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d, const aarch64.svfloat32_t e) nofail keeps
public aarch64.svfloat32x4_t sve_fmax_x4_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d, const aarch64.svfloat32_t e, const aarch64.svfloat32_t f, const aarch64.svfloat32_t g, const aarch64.svfloat32_t h) nofail keeps
public aarch64.svfloat32x4_t sve_fmaxnm_single_x4_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d, const aarch64.svfloat32_t e) nofail keeps
public aarch64.svfloat32x4_t sve_fmaxnm_x4_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d, const aarch64.svfloat32_t e, const aarch64.svfloat32_t f, const aarch64.svfloat32_t g, const aarch64.svfloat32_t h) nofail keeps
public aarch64.svfloat32x4_t sve_fmin_single_x4_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d, const aarch64.svfloat32_t e) nofail keeps
public aarch64.svfloat32x4_t sve_fmin_x4_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d, const aarch64.svfloat32_t e, const aarch64.svfloat32_t f, const aarch64.svfloat32_t g, const aarch64.svfloat32_t h) nofail keeps
public aarch64.svfloat32x4_t sve_fminnm_single_x4_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d, const aarch64.svfloat32_t e) nofail keeps
public aarch64.svfloat32x4_t sve_fminnm_x4_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d, const aarch64.svfloat32_t e, const aarch64.svfloat32_t f, const aarch64.svfloat32_t g, const aarch64.svfloat32_t h) nofail keeps
public aarch64.svfloat32x4_t sve_fmul_single_x4_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d, const aarch64.svfloat32_t e) nofail keeps
public aarch64.svfloat32x4_t sve_fmul_x4_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d, const aarch64.svfloat32_t e, const aarch64.svfloat32_t f, const aarch64.svfloat32_t g, const aarch64.svfloat32_t h) nofail keeps
public aarch64.svfloat32x4_t sve_frinta_x4_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d) nofail keeps
public aarch64.svfloat32x4_t sve_frintm_x4_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d) nofail keeps
public aarch64.svfloat32x4_t sve_frintn_x4_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d) nofail keeps
public aarch64.svfloat32x4_t sve_frintp_x4_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d) nofail keeps
public aarch64.svfloat32x4_t sve_ld1_pn_x4_nxv4f32(const aarch64.svcount_t a, const pointer b) nofail keeps
public aarch64.svfloat32x4_t sve_ld4_sret_nxv4f32(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svfloat32x4_t sve_ld4q_sret_nxv4f32(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svfloat32x4_t sve_ldnt1_pn_x4_nxv4f32(const aarch64.svcount_t a, const pointer b) nofail keeps
public aarch64.svfloat32x4_t sve_scvtf_x4_nxv4f32_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svint32_t c, const aarch64.svint32_t d) nofail keeps
public aarch64.svfloat32x4_t sve_sel_x4_nxv4f32(const aarch64.svcount_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d, const aarch64.svfloat32_t e, const aarch64.svfloat32_t f, const aarch64.svfloat32_t g, const aarch64.svfloat32_t h, const aarch64.svfloat32_t i) nofail keeps
public aarch64.svfloat32x4_t sve_ucvtf_x4_nxv4f32_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c, const aarch64.svuint32_t d) nofail keeps
public aarch64.svfloat32x4_t sve_uzp_x4_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d) nofail keeps
public aarch64.svfloat32x4_t sve_uzpq_x4_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d) nofail keeps
public aarch64.svfloat32x4_t sve_zip_x4_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d) nofail keeps
public aarch64.svfloat32x4_t sve_zipq_x4_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d) nofail keeps
public aarch64.svfloat64_t sme_read_horiz_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svbool_t b, const int c, const uint d) nofail keeps
public aarch64.svfloat64_t sme_read_vert_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svbool_t b, const int c, const uint d) nofail keeps
public aarch64.svfloat64_t sme_readq_horiz_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svbool_t b, const int c, const uint d) nofail keeps
public aarch64.svfloat64_t sme_readq_vert_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svbool_t b, const int c, const uint d) nofail keeps
public aarch64.svfloat64_t sme_readz_horiz_nxv2f64(const int a, const uint b) nofail keeps
public aarch64.svfloat64_t sme_readz_q_horiz_nxv2f64(const int a, const uint b) nofail keeps
public aarch64.svfloat64_t sme_readz_q_vert_nxv2f64(const int a, const uint b) nofail keeps
public aarch64.svfloat64_t sme_readz_vert_nxv2f64(const int a, const uint b) nofail keeps
public aarch64.svfloat64_t sve_clasta_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat64_t sve_clastb_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat64_t sve_compact_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b) nofail keeps
public aarch64.svfloat64_t sve_dup_laneq_nxv2f64(const aarch64.svfloat64_t a, const int b) nofail keeps
public aarch64.svfloat64_t sve_dup_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svbool_t b, const double c) nofail keeps
public aarch64.svfloat64_t sve_dup_x_nxv2f64(const double a) nofail keeps
public aarch64.svfloat64_t sve_dupq_lane_nxv2f64(const aarch64.svfloat64_t a, const int b) nofail keeps
public aarch64.svfloat64_t sve_dupq_lane_nxv2f64(const aarch64.svfloat64_t a, const ulong b) nofail keeps
public aarch64.svfloat64_t sve_expand_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b) nofail keeps
public aarch64.svfloat64_t sve_ext_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b, const int c) nofail keeps
public aarch64.svfloat64_t sve_extq_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b, const int c) nofail keeps
public aarch64.svfloat64_t sve_fabd_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat64_t sve_fabd_u_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat64_t sve_fabs_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svbool_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat64_t sve_fadd_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat64_t sve_fadd_u_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat64_t sve_faddp_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat64_t sve_famax_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat64_t sve_famax_u_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat64_t sve_famin_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat64_t sve_famin_u_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat64_t sve_fcadd_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const int d) nofail keeps
public aarch64.svfloat64_t sve_fclamp_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat64_t sve_fcmla_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d, const int e) nofail keeps
public aarch64.svfloat64_t sve_fcvt_f64f16(const aarch64.svfloat64_t a, const aarch64.svbool_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svfloat64_t sve_fcvt_f64f32(const aarch64.svfloat64_t a, const aarch64.svbool_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svfloat64_t sve_fcvtlt_f64f32(const aarch64.svfloat64_t a, const aarch64.svbool_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svfloat64_t sve_fdiv_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat64_t sve_fdiv_u_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat64_t sve_fdivr_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat64_t sve_fexpa_x_nxv2f64(const aarch64.svuint64_t a) nofail keeps
public aarch64.svfloat64_t sve_fmad_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d) nofail keeps
public aarch64.svfloat64_t sve_fmax_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat64_t sve_fmax_u_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat64_t sve_fmaxnm_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat64_t sve_fmaxnm_u_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat64_t sve_fmaxnmp_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat64_t sve_fmaxp_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat64_t sve_fmin_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat64_t sve_fmin_u_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat64_t sve_fminnm_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat64_t sve_fminnm_u_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat64_t sve_fminnmp_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat64_t sve_fminp_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat64_t sve_fmla_lane_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const int d) nofail keeps
public aarch64.svfloat64_t sve_fmla_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d) nofail keeps
public aarch64.svfloat64_t sve_fmla_u_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d) nofail keeps
public aarch64.svfloat64_t sve_fmls_lane_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const int d) nofail keeps
public aarch64.svfloat64_t sve_fmls_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d) nofail keeps
public aarch64.svfloat64_t sve_fmls_u_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d) nofail keeps
public aarch64.svfloat64_t sve_fmmla_nxv2f64_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat64_t sve_fmsb_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d) nofail keeps
public aarch64.svfloat64_t sve_fmul_lane_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b, const int c) nofail keeps
public aarch64.svfloat64_t sve_fmul_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat64_t sve_fmul_u_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat64_t sve_fmulx_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat64_t sve_fmulx_u_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat64_t sve_fneg_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svbool_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat64_t sve_fnmad_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d) nofail keeps
public aarch64.svfloat64_t sve_fnmla_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d) nofail keeps
public aarch64.svfloat64_t sve_fnmla_u_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d) nofail keeps
public aarch64.svfloat64_t sve_fnmls_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d) nofail keeps
public aarch64.svfloat64_t sve_fnmls_u_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d) nofail keeps
public aarch64.svfloat64_t sve_fnmsb_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d) nofail keeps
public aarch64.svfloat64_t sve_frecpe_x_nxv2f64(const aarch64.svfloat64_t a) nofail keeps
public aarch64.svfloat64_t sve_frecps_x_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b) nofail keeps
public aarch64.svfloat64_t sve_frecpx_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svbool_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat64_t sve_frint32x_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svbool_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat64_t sve_frint32z_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svbool_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat64_t sve_frint64x_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svbool_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat64_t sve_frint64z_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svbool_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat64_t sve_frinta_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svbool_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat64_t sve_frinti_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svbool_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat64_t sve_frintm_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svbool_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat64_t sve_frintn_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svbool_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat64_t sve_frintp_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svbool_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat64_t sve_frintx_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svbool_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat64_t sve_frintz_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svbool_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat64_t sve_frsqrte_x_nxv2f64(const aarch64.svfloat64_t a) nofail keeps
public aarch64.svfloat64_t sve_frsqrts_x_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b) nofail keeps
public aarch64.svfloat64_t sve_fscale_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svfloat64_t sve_fsqrt_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svbool_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat64_t sve_fsub_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat64_t sve_fsub_u_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat64_t sve_fsubr_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat64_t sve_ftmad_x_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b, const int c) nofail keeps
public aarch64.svfloat64_t sve_ftsmul_x_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svuint64_t b) nofail keeps
public aarch64.svfloat64_t sve_ftssel_x_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svuint64_t b) nofail keeps
public aarch64.svfloat64_t sve_insr_nxv2f64(const aarch64.svfloat64_t a, const double b) nofail keeps
public aarch64.svfloat64_t sve_ld1_gather_index_nxv2f64(const aarch64.svbool_t a, const pointer b, const aarch64.svint64_t c) nofail keeps
public aarch64.svfloat64_t sve_ld1_gather_index_nxv2f64(const aarch64.svbool_t a, const pointer b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svfloat64_t sve_ld1_gather_nxv2f64(const aarch64.svbool_t a, const pointer b, const aarch64.svint64_t c) nofail keeps
public aarch64.svfloat64_t sve_ld1_gather_nxv2f64(const aarch64.svbool_t a, const pointer b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svfloat64_t sve_ld1_gather_scalar_offset_nxv2f64_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const int c) nofail keeps
public aarch64.svfloat64_t sve_ld1_gather_scalar_offset_nxv2f64_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const long c) nofail keeps
public aarch64.svfloat64_t sve_ld1_nxv2f64(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svfloat64_t sve_ld1q_gather_index_nxv2f64(const aarch64.svbool_t a, const pointer b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svfloat64_t sve_ld1q_gather_scalar_offset_nxv2f64_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const int c) nofail keeps
public aarch64.svfloat64_t sve_ld1q_gather_scalar_offset_nxv2f64_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const long c) nofail keeps
public aarch64.svfloat64_t sve_ld1q_gather_vector_offset_nxv2f64(const aarch64.svbool_t a, const pointer b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svfloat64_t sve_ld1ro_nxv2f64(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svfloat64_t sve_ld1rq_nxv2f64(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svfloat64_t sve_ld1udq_nxv2f64(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svfloat64_t sve_ldff1_gather_index_nxv2f64(const aarch64.svbool_t a, const pointer b, const aarch64.svint64_t c) nofail keeps
public aarch64.svfloat64_t sve_ldff1_gather_index_nxv2f64(const aarch64.svbool_t a, const pointer b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svfloat64_t sve_ldff1_gather_nxv2f64(const aarch64.svbool_t a, const pointer b, const aarch64.svint64_t c) nofail keeps
public aarch64.svfloat64_t sve_ldff1_gather_nxv2f64(const aarch64.svbool_t a, const pointer b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svfloat64_t sve_ldff1_gather_scalar_offset_nxv2f64_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const int c) nofail keeps
public aarch64.svfloat64_t sve_ldff1_gather_scalar_offset_nxv2f64_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const long c) nofail keeps
public aarch64.svfloat64_t sve_ldff1_nxv2f64(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svfloat64_t sve_ldnf1_nxv2f64(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svfloat64_t sve_ldnt1_gather_index_nxv2f64(const aarch64.svbool_t a, const pointer b, const aarch64.svint64_t c) nofail keeps
public aarch64.svfloat64_t sve_ldnt1_gather_index_nxv2f64(const aarch64.svbool_t a, const pointer b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svfloat64_t sve_ldnt1_gather_nxv2f64(const aarch64.svbool_t a, const pointer b, const aarch64.svint64_t c) nofail keeps
public aarch64.svfloat64_t sve_ldnt1_gather_nxv2f64(const aarch64.svbool_t a, const pointer b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svfloat64_t sve_ldnt1_gather_scalar_offset_nxv2f64_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const int c) nofail keeps
public aarch64.svfloat64_t sve_ldnt1_gather_scalar_offset_nxv2f64_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const long c) nofail keeps
public aarch64.svfloat64_t sve_ldnt1_nxv2f64(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svfloat64_t sve_revd_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svbool_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat64_t sve_scvtf_f64i32(const aarch64.svfloat64_t a, const aarch64.svbool_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svfloat64_t sve_scvtf_nxv2f64_nxv2i64(const aarch64.svfloat64_t a, const aarch64.svbool_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svfloat64_t sve_sel_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat64_t sve_splice_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat64_t sve_tbl2_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svfloat64_t sve_tbl_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svint64_t b) nofail keeps
public aarch64.svfloat64_t sve_tbl_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svuint64_t b) nofail keeps
public aarch64.svfloat64_t sve_tblq_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svuint64_t b) nofail keeps
public aarch64.svfloat64_t sve_tbx_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svfloat64_t sve_tbxq_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svfloat64_t sve_trn1_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b) nofail keeps
public aarch64.svfloat64_t sve_trn1q_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b) nofail keeps
public aarch64.svfloat64_t sve_trn2_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b) nofail keeps
public aarch64.svfloat64_t sve_trn2q_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b) nofail keeps
public aarch64.svfloat64_t sve_ucvtf_f64i32(const aarch64.svfloat64_t a, const aarch64.svbool_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svfloat64_t sve_ucvtf_nxv2f64_nxv2i64(const aarch64.svfloat64_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svfloat64_t sve_uzp1_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b) nofail keeps
public aarch64.svfloat64_t sve_uzp1q_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b) nofail keeps
public aarch64.svfloat64_t sve_uzp2_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b) nofail keeps
public aarch64.svfloat64_t sve_uzp2q_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b) nofail keeps
public aarch64.svfloat64_t sve_uzpq1_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b) nofail keeps
public aarch64.svfloat64_t sve_uzpq2_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b) nofail keeps
public aarch64.svfloat64_t sve_zip1_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b) nofail keeps
public aarch64.svfloat64_t sve_zip1q_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b) nofail keeps
public aarch64.svfloat64_t sve_zip2_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b) nofail keeps
public aarch64.svfloat64_t sve_zip2q_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b) nofail keeps
public aarch64.svfloat64_t sve_zipq1_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b) nofail keeps
public aarch64.svfloat64_t sve_zipq2_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b) nofail keeps
public aarch64.svfloat64_t vector_insert_nxv2f64_v2f64(const aarch64.svfloat64_t a, const aarch64.float64x2_t b, const int c) nofail keeps
public aarch64.svfloat64_t vector_reverse_nxv2f64(const aarch64.svfloat64_t a) nofail keeps
public aarch64.svfloat64x2_t sme_famax_x2_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d) nofail keeps
public aarch64.svfloat64x2_t sme_famin_x2_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d) nofail keeps
public aarch64.svfloat64x2_t sme_fp8_scale_single_x2_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svfloat64x2_t sme_fp8_scale_x2_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b, const aarch64.svint64_t c, const aarch64.svint64_t d) nofail keeps
public aarch64.svfloat64x2_t sme_read_hor_vg2_nxv2f64(const int a, const uint b) nofail keeps
public aarch64.svfloat64x2_t sme_read_ver_vg2_nxv2f64(const int a, const uint b) nofail keeps
public aarch64.svfloat64x2_t sme_read_vg1x2_nxv2f64(const uint a) nofail keeps
public aarch64.svfloat64x2_t sme_readz_horiz_x2_nxv2f64(const int a, const uint b) nofail keeps
public aarch64.svfloat64x2_t sme_readz_vert_x2_nxv2f64(const int a, const uint b) nofail keeps
public aarch64.svfloat64x2_t sme_readz_x2_nxv2f64(const uint a) nofail keeps
public aarch64.svfloat64x2_t sve_fclamp_single_x2_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d) nofail keeps
public aarch64.svfloat64x2_t sve_fmax_single_x2_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat64x2_t sve_fmax_x2_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d) nofail keeps
public aarch64.svfloat64x2_t sve_fmaxnm_single_x2_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat64x2_t sve_fmaxnm_x2_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d) nofail keeps
public aarch64.svfloat64x2_t sve_fmin_single_x2_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat64x2_t sve_fmin_x2_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d) nofail keeps
public aarch64.svfloat64x2_t sve_fminnm_single_x2_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat64x2_t sve_fminnm_x2_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d) nofail keeps
public aarch64.svfloat64x2_t sve_fmul_single_x2_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svfloat64x2_t sve_fmul_x2_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d) nofail keeps
public aarch64.svfloat64x2_t sve_ld1_pn_x2_nxv2f64(const aarch64.svcount_t a, const pointer b) nofail keeps
public aarch64.svfloat64x2_t sve_ld2_sret_nxv2f64(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svfloat64x2_t sve_ld2q_sret_nxv2f64(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svfloat64x2_t sve_ldnt1_pn_x2_nxv2f64(const aarch64.svcount_t a, const pointer b) nofail keeps
public aarch64.svfloat64x2_t sve_sel_x2_nxv2f64(const aarch64.svcount_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d, const aarch64.svfloat64_t e) nofail keeps
public aarch64.svfloat64x2_t sve_uzp_x2_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b) nofail keeps
public aarch64.svfloat64x2_t sve_uzpq_x2_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b) nofail keeps
public aarch64.svfloat64x2_t sve_zip_x2_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b) nofail keeps
public aarch64.svfloat64x2_t sve_zipq_x2_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b) nofail keeps
public aarch64.svfloat64x3_t sve_ld3_sret_nxv2f64(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svfloat64x3_t sve_ld3q_sret_nxv2f64(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svfloat64x4_t sme_famax_x4_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d, const aarch64.svfloat64_t e, const aarch64.svfloat64_t f, const aarch64.svfloat64_t g, const aarch64.svfloat64_t h) nofail keeps
public aarch64.svfloat64x4_t sme_famin_x4_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d, const aarch64.svfloat64_t e, const aarch64.svfloat64_t f, const aarch64.svfloat64_t g, const aarch64.svfloat64_t h) nofail keeps
public aarch64.svfloat64x4_t sme_fp8_scale_single_x4_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d, const aarch64.svint64_t e) nofail keeps
public aarch64.svfloat64x4_t sme_fp8_scale_x4_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d, const aarch64.svint64_t e, const aarch64.svint64_t f, const aarch64.svint64_t g, const aarch64.svint64_t h) nofail keeps
public aarch64.svfloat64x4_t sme_read_hor_vg4_nxv2f64(const int a, const uint b) nofail keeps
public aarch64.svfloat64x4_t sme_read_ver_vg4_nxv2f64(const int a, const uint b) nofail keeps
public aarch64.svfloat64x4_t sme_read_vg1x4_nxv2f64(const uint a) nofail keeps
public aarch64.svfloat64x4_t sme_readz_horiz_x4_nxv2f64(const int a, const uint b) nofail keeps
public aarch64.svfloat64x4_t sme_readz_vert_x4_nxv2f64(const int a, const uint b) nofail keeps
public aarch64.svfloat64x4_t sme_readz_x4_nxv2f64(const uint a) nofail keeps
public aarch64.svfloat64x4_t sve_fclamp_single_x4_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d, const aarch64.svfloat64_t e, const aarch64.svfloat64_t f) nofail keeps
public aarch64.svfloat64x4_t sve_fmax_single_x4_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d, const aarch64.svfloat64_t e) nofail keeps
public aarch64.svfloat64x4_t sve_fmax_x4_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d, const aarch64.svfloat64_t e, const aarch64.svfloat64_t f, const aarch64.svfloat64_t g, const aarch64.svfloat64_t h) nofail keeps
public aarch64.svfloat64x4_t sve_fmaxnm_single_x4_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d, const aarch64.svfloat64_t e) nofail keeps
public aarch64.svfloat64x4_t sve_fmaxnm_x4_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d, const aarch64.svfloat64_t e, const aarch64.svfloat64_t f, const aarch64.svfloat64_t g, const aarch64.svfloat64_t h) nofail keeps
public aarch64.svfloat64x4_t sve_fmin_single_x4_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d, const aarch64.svfloat64_t e) nofail keeps
public aarch64.svfloat64x4_t sve_fmin_x4_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d, const aarch64.svfloat64_t e, const aarch64.svfloat64_t f, const aarch64.svfloat64_t g, const aarch64.svfloat64_t h) nofail keeps
public aarch64.svfloat64x4_t sve_fminnm_single_x4_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d, const aarch64.svfloat64_t e) nofail keeps
public aarch64.svfloat64x4_t sve_fminnm_x4_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d, const aarch64.svfloat64_t e, const aarch64.svfloat64_t f, const aarch64.svfloat64_t g, const aarch64.svfloat64_t h) nofail keeps
public aarch64.svfloat64x4_t sve_fmul_single_x4_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d, const aarch64.svfloat64_t e) nofail keeps
public aarch64.svfloat64x4_t sve_fmul_x4_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d, const aarch64.svfloat64_t e, const aarch64.svfloat64_t f, const aarch64.svfloat64_t g, const aarch64.svfloat64_t h) nofail keeps
public aarch64.svfloat64x4_t sve_ld1_pn_x4_nxv2f64(const aarch64.svcount_t a, const pointer b) nofail keeps
public aarch64.svfloat64x4_t sve_ld4_sret_nxv2f64(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svfloat64x4_t sve_ld4q_sret_nxv2f64(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svfloat64x4_t sve_ldnt1_pn_x4_nxv2f64(const aarch64.svcount_t a, const pointer b) nofail keeps
public aarch64.svfloat64x4_t sve_sel_x4_nxv2f64(const aarch64.svcount_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d, const aarch64.svfloat64_t e, const aarch64.svfloat64_t f, const aarch64.svfloat64_t g, const aarch64.svfloat64_t h, const aarch64.svfloat64_t i) nofail keeps
public aarch64.svfloat64x4_t sve_uzp_x4_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d) nofail keeps
public aarch64.svfloat64x4_t sve_uzpq_x4_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d) nofail keeps
public aarch64.svfloat64x4_t sve_zip_x4_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d) nofail keeps
public aarch64.svfloat64x4_t sve_zipq_x4_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d) nofail keeps
public aarch64.svint16_t sme_luti2_lane_zt_nxv8i16(const int a, const aarch64.svuint8_t b, const int c) nofail keeps
public aarch64.svint16_t sme_luti4_lane_zt_nxv8i16(const int a, const aarch64.svuint8_t b, const int c) nofail keeps
public aarch64.svint16_t sme_read_horiz_nxv8i16(const aarch64.svint16_t a, const aarch64.svbool_t b, const int c, const uint d) nofail keeps
public aarch64.svint16_t sme_read_vert_nxv8i16(const aarch64.svint16_t a, const aarch64.svbool_t b, const int c, const uint d) nofail keeps
public aarch64.svint16_t sme_readq_horiz_nxv8i16(const aarch64.svint16_t a, const aarch64.svbool_t b, const int c, const uint d) nofail keeps
public aarch64.svint16_t sme_readq_vert_nxv8i16(const aarch64.svint16_t a, const aarch64.svbool_t b, const int c, const uint d) nofail keeps
public aarch64.svint16_t sme_readz_horiz_nxv8i16(const int a, const uint b) nofail keeps
public aarch64.svint16_t sme_readz_q_horiz_nxv8i16(const int a, const uint b) nofail keeps
public aarch64.svint16_t sme_readz_q_vert_nxv8i16(const int a, const uint b) nofail keeps
public aarch64.svint16_t sme_readz_vert_nxv8i16(const int a, const uint b) nofail keeps
public aarch64.svint16_t sve_abs_nxv8i16(const aarch64.svint16_t a, const aarch64.svbool_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_add_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_add_u_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_addhnb_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svint16_t sve_addhnt_nxv4i32(const aarch64.svint16_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint16_t sve_addp_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_and_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_and_u_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_asr_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_asr_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svint16_t sve_asr_u_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_asr_u_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svint16_t sve_asr_wide_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint16_t sve_asr_wide_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svint16_t sve_asrd_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const int c) nofail keeps
public aarch64.svint16_t sve_bcax_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_bic_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_bic_u_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_bsl1n_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_bsl2n_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_bsl_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_cadd_x_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const int c) nofail keeps
public aarch64.svint16_t sve_clasta_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_clastb_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_cmla_lane_x_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const aarch64.svint16_t c, const int d, const int e) nofail keeps
public aarch64.svint16_t sve_cmla_x_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const aarch64.svint16_t c, const int d) nofail keeps
public aarch64.svint16_t sve_cnot_nxv8i16(const aarch64.svint16_t a, const aarch64.svbool_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_compact_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svint16_t sve_dup_laneq_nxv8i16(const aarch64.svint16_t a, const int b) nofail keeps
public aarch64.svint16_t sve_dup_nxv8i16(const aarch64.svint16_t a, const aarch64.svbool_t b, const short c) nofail keeps
public aarch64.svint16_t sve_dup_x_nxv8i16(const short a) nofail keeps
public aarch64.svint16_t sve_dupq_lane_nxv8i16(const aarch64.svint16_t a, const int b) nofail keeps
public aarch64.svint16_t sve_dupq_lane_nxv8i16(const aarch64.svint16_t a, const ulong b) nofail keeps
public aarch64.svint16_t sve_eor3_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_eor_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_eor_u_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_eorbt_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_eortb_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_expand_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svint16_t sve_ext_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const int c) nofail keeps
public aarch64.svint16_t sve_extq_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const int c) nofail keeps
public aarch64.svint16_t sve_fcvtzs_nxv8i16_nxv8f16(const aarch64.svint16_t a, const aarch64.svbool_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svint16_t sve_flogb_nxv8f16(const aarch64.svint16_t a, const aarch64.svbool_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svint16_t sve_index_nxv8i16(const short a, const short b) nofail keeps
public aarch64.svint16_t sve_insr_nxv8i16(const aarch64.svint16_t a, const short b) nofail keeps
public aarch64.svint16_t sve_ld1_gather_index_nxv2i16(const aarch64.svbool_t a, const pointer b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint16_t sve_ld1_gather_index_nxv2i16(const aarch64.svbool_t a, const pointer b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svint16_t sve_ld1_gather_nxv2i16(const aarch64.svbool_t a, const pointer b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint16_t sve_ld1_gather_nxv2i16(const aarch64.svbool_t a, const pointer b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svint16_t sve_ld1_gather_scalar_offset_nxv2i16_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const int c) nofail keeps
public aarch64.svint16_t sve_ld1_gather_scalar_offset_nxv2i16_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const long c) nofail keeps
public aarch64.svint16_t sve_ld1_gather_scalar_offset_nxv4i16_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const int c) nofail keeps
public aarch64.svint16_t sve_ld1_gather_scalar_offset_nxv4i16_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const long c) nofail keeps
public aarch64.svint16_t sve_ld1_gather_sxtw_index_nxv4i16(const aarch64.svbool_t a, const pointer b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint16_t sve_ld1_gather_sxtw_nxv4i16(const aarch64.svbool_t a, const pointer b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint16_t sve_ld1_gather_uxtw_index_nxv4i16(const aarch64.svbool_t a, const pointer b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svint16_t sve_ld1_gather_uxtw_nxv4i16(const aarch64.svbool_t a, const pointer b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svint16_t sve_ld1_nxv2i16(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint16_t sve_ld1_nxv4i16(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint16_t sve_ld1_nxv8i16(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint16_t sve_ld1q_gather_index_nxv8i16(const aarch64.svbool_t a, const pointer b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svint16_t sve_ld1q_gather_scalar_offset_nxv8i16_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const int c) nofail keeps
public aarch64.svint16_t sve_ld1q_gather_scalar_offset_nxv8i16_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const long c) nofail keeps
public aarch64.svint16_t sve_ld1q_gather_vector_offset_nxv8i16(const aarch64.svbool_t a, const pointer b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svint16_t sve_ld1ro_nxv8i16(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint16_t sve_ld1rq_nxv8i16(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint16_t sve_ldff1_gather_index_nxv2i16(const aarch64.svbool_t a, const pointer b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint16_t sve_ldff1_gather_index_nxv2i16(const aarch64.svbool_t a, const pointer b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svint16_t sve_ldff1_gather_nxv2i16(const aarch64.svbool_t a, const pointer b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint16_t sve_ldff1_gather_nxv2i16(const aarch64.svbool_t a, const pointer b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svint16_t sve_ldff1_gather_scalar_offset_nxv2i16_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const int c) nofail keeps
public aarch64.svint16_t sve_ldff1_gather_scalar_offset_nxv2i16_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const long c) nofail keeps
public aarch64.svint16_t sve_ldff1_gather_scalar_offset_nxv4i16_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const int c) nofail keeps
public aarch64.svint16_t sve_ldff1_gather_scalar_offset_nxv4i16_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const long c) nofail keeps
public aarch64.svint16_t sve_ldff1_gather_sxtw_index_nxv4i16(const aarch64.svbool_t a, const pointer b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint16_t sve_ldff1_gather_sxtw_nxv4i16(const aarch64.svbool_t a, const pointer b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint16_t sve_ldff1_gather_uxtw_index_nxv4i16(const aarch64.svbool_t a, const pointer b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svint16_t sve_ldff1_gather_uxtw_nxv4i16(const aarch64.svbool_t a, const pointer b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svint16_t sve_ldff1_nxv2i16(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint16_t sve_ldff1_nxv4i16(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint16_t sve_ldff1_nxv8i16(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint16_t sve_ldnf1_nxv2i16(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint16_t sve_ldnf1_nxv4i16(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint16_t sve_ldnf1_nxv8i16(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint16_t sve_ldnt1_gather_index_nxv2i16(const aarch64.svbool_t a, const pointer b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint16_t sve_ldnt1_gather_index_nxv2i16(const aarch64.svbool_t a, const pointer b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svint16_t sve_ldnt1_gather_nxv2i16(const aarch64.svbool_t a, const pointer b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint16_t sve_ldnt1_gather_nxv2i16(const aarch64.svbool_t a, const pointer b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svint16_t sve_ldnt1_gather_scalar_offset_nxv2i16_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const int c) nofail keeps
public aarch64.svint16_t sve_ldnt1_gather_scalar_offset_nxv2i16_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const long c) nofail keeps
public aarch64.svint16_t sve_ldnt1_gather_scalar_offset_nxv4i16_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const int c) nofail keeps
public aarch64.svint16_t sve_ldnt1_gather_scalar_offset_nxv4i16_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const long c) nofail keeps
public aarch64.svint16_t sve_ldnt1_gather_uxtw_nxv4i16(const aarch64.svbool_t a, const pointer b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svint16_t sve_ldnt1_nxv8i16(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint16_t sve_lsl_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_lsl_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svint16_t sve_lsl_u_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_lsl_u_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svint16_t sve_lsl_wide_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint16_t sve_lsl_wide_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svint16_t sve_luti2_lane_nxv8i16(const aarch64.svint16_t a, const aarch64.svuint8_t b, const int c) nofail keeps
public aarch64.svint16_t sve_luti4_lane_nxv8i16(const aarch64.svint16_t a, const aarch64.svuint8_t b, const int c) nofail keeps
public aarch64.svint16_t sve_luti4_lane_x2_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const aarch64.svuint8_t c, const int d) nofail keeps
public aarch64.svint16_t sve_mad_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d) nofail keeps
public aarch64.svint16_t sve_mla_lane_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const aarch64.svint16_t c, const int d) nofail keeps
public aarch64.svint16_t sve_mla_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d) nofail keeps
public aarch64.svint16_t sve_mla_u_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d) nofail keeps
public aarch64.svint16_t sve_mls_lane_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const aarch64.svint16_t c, const int d) nofail keeps
public aarch64.svint16_t sve_mls_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d) nofail keeps
public aarch64.svint16_t sve_mls_u_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d) nofail keeps
public aarch64.svint16_t sve_msb_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d) nofail keeps
public aarch64.svint16_t sve_mul_lane_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const int c) nofail keeps
public aarch64.svint16_t sve_mul_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_mul_u_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_nbsl_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_neg_nxv8i16(const aarch64.svint16_t a, const aarch64.svbool_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_not_nxv8i16(const aarch64.svint16_t a, const aarch64.svbool_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_orr_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_orr_u_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_pmov_to_vector_lane_merging_nxv8i16(const aarch64.svint16_t a, const aarch64.svbool_t b, const int c) nofail keeps
public aarch64.svint16_t sve_pmov_to_vector_lane_zeroing_nxv8i16(const aarch64.svbool_t a) nofail keeps
public aarch64.svint16_t sve_raddhnb_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svint16_t sve_raddhnt_nxv4i32(const aarch64.svint16_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint16_t sve_rbit_nxv8i16(const aarch64.svint16_t a, const aarch64.svbool_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_revb_nxv8i16(const aarch64.svint16_t a, const aarch64.svbool_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_revd_nxv8i16(const aarch64.svint16_t a, const aarch64.svbool_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_rshrnb_nxv4i32(const aarch64.svint32_t a, const int b) nofail keeps
public aarch64.svint16_t sve_rshrnt_nxv4i32(const aarch64.svint16_t a, const aarch64.svint32_t b, const int c) nofail keeps
public aarch64.svint16_t sve_rsubhnb_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svint16_t sve_rsubhnt_nxv4i32(const aarch64.svint16_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint16_t sve_saba_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_sabalb_nxv8i16(const aarch64.svint16_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint16_t sve_sabalt_nxv8i16(const aarch64.svint16_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint16_t sve_sabd_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_sabd_u_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_sabdlb_nxv8i16(const aarch64.svint8_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svint16_t sve_sabdlt_nxv8i16(const aarch64.svint8_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svint16_t sve_sadalp_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint16_t sve_saddlb_nxv8i16(const aarch64.svint8_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svint16_t sve_saddlbt_nxv8i16(const aarch64.svint8_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svint16_t sve_saddlt_nxv8i16(const aarch64.svint8_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svint16_t sve_saddwb_nxv8i16(const aarch64.svint16_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svint16_t sve_saddwt_nxv8i16(const aarch64.svint16_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svint16_t sve_sclamp_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_sel_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_shadd_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_shrnb_nxv4i32(const aarch64.svint32_t a, const int b) nofail keeps
public aarch64.svint16_t sve_shrnt_nxv4i32(const aarch64.svint16_t a, const aarch64.svint32_t b, const int c) nofail keeps
public aarch64.svint16_t sve_shsub_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_shsub_u_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_shsubr_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_sli_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const int c) nofail keeps
public aarch64.svint16_t sve_smax_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_smax_u_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_smaxp_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_smin_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_smin_u_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_sminp_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_smlalb_nxv8i16(const aarch64.svint16_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint16_t sve_smlalt_nxv8i16(const aarch64.svint16_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint16_t sve_smlslb_nxv8i16(const aarch64.svint16_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint16_t sve_smlslt_nxv8i16(const aarch64.svint16_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint16_t sve_smulh_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_smulh_u_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_smullb_nxv8i16(const aarch64.svint8_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svint16_t sve_smullt_nxv8i16(const aarch64.svint8_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svint16_t sve_splice_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_sqabs_nxv8i16(const aarch64.svint16_t a, const aarch64.svbool_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_sqadd_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_sqadd_x_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svint16_t sve_sqcadd_x_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const int c) nofail keeps
public aarch64.svint16_t sve_sqcvt_x2_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svint16_t sve_sqcvt_x4_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const aarch64.svint64_t c, const aarch64.svint64_t d) nofail keeps
public aarch64.svint16_t sve_sqcvtn_x2_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svint16_t sve_sqcvtn_x4_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const aarch64.svint64_t c, const aarch64.svint64_t d) nofail keeps
public aarch64.svint16_t sve_sqdech_nxv8i16(const aarch64.svint16_t a, const int b, const int c) nofail keeps
public aarch64.svint16_t sve_sqdecp_nxv8i16(const aarch64.svint16_t a, const aarch64.svbool_t b) nofail keeps
public aarch64.svint16_t sve_sqdmlalb_nxv8i16(const aarch64.svint16_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint16_t sve_sqdmlalbt_nxv8i16(const aarch64.svint16_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint16_t sve_sqdmlalt_nxv8i16(const aarch64.svint16_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint16_t sve_sqdmlslb_nxv8i16(const aarch64.svint16_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint16_t sve_sqdmlslbt_nxv8i16(const aarch64.svint16_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint16_t sve_sqdmlslt_nxv8i16(const aarch64.svint16_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint16_t sve_sqdmulh_lane_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const int c) nofail keeps
public aarch64.svint16_t sve_sqdmulh_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svint16_t sve_sqdmullb_nxv8i16(const aarch64.svint8_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svint16_t sve_sqdmullt_nxv8i16(const aarch64.svint8_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svint16_t sve_sqinch_nxv8i16(const aarch64.svint16_t a, const int b, const int c) nofail keeps
public aarch64.svint16_t sve_sqincp_nxv8i16(const aarch64.svint16_t a, const aarch64.svbool_t b) nofail keeps
public aarch64.svint16_t sve_sqneg_nxv8i16(const aarch64.svint16_t a, const aarch64.svbool_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_sqrdcmlah_lane_x_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const aarch64.svint16_t c, const int d, const int e) nofail keeps
public aarch64.svint16_t sve_sqrdcmlah_x_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const aarch64.svint16_t c, const int d) nofail keeps
public aarch64.svint16_t sve_sqrdmlah_lane_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const aarch64.svint16_t c, const int d) nofail keeps
public aarch64.svint16_t sve_sqrdmlah_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_sqrdmlsh_lane_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const aarch64.svint16_t c, const int d) nofail keeps
public aarch64.svint16_t sve_sqrdmlsh_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_sqrdmulh_lane_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const int c) nofail keeps
public aarch64.svint16_t sve_sqrdmulh_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svint16_t sve_sqrshl_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_sqrshl_u_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_sqrshr_x2_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const int c) nofail keeps
public aarch64.svint16_t sve_sqrshr_x4_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const aarch64.svint64_t c, const aarch64.svint64_t d, const int e) nofail keeps
public aarch64.svint16_t sve_sqrshrn_x2_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const int c) nofail keeps
public aarch64.svint16_t sve_sqrshrn_x4_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const aarch64.svint64_t c, const aarch64.svint64_t d, const int e) nofail keeps
public aarch64.svint16_t sve_sqrshrnb_nxv4i32(const aarch64.svint32_t a, const int b) nofail keeps
public aarch64.svint16_t sve_sqrshrnt_nxv4i32(const aarch64.svint16_t a, const aarch64.svint32_t b, const int c) nofail keeps
public aarch64.svint16_t sve_sqshl_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_sqshl_u_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_sqshrnb_nxv4i32(const aarch64.svint32_t a, const int b) nofail keeps
public aarch64.svint16_t sve_sqshrnt_nxv4i32(const aarch64.svint16_t a, const aarch64.svint32_t b, const int c) nofail keeps
public aarch64.svint16_t sve_sqsub_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_sqsub_u_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_sqsub_x_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svint16_t sve_sqsubr_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_sqxtnb_nxv4i32(const aarch64.svint32_t a) nofail keeps
public aarch64.svint16_t sve_sqxtnt_nxv4i32(const aarch64.svint16_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svint16_t sve_srhadd_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_sri_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const int c) nofail keeps
public aarch64.svint16_t sve_srshl_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_srshl_u_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_srshr_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const int c) nofail keeps
public aarch64.svint16_t sve_srsra_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const int c) nofail keeps
public aarch64.svint16_t sve_sshllb_nxv8i16(const aarch64.svint8_t a, const int b) nofail keeps
public aarch64.svint16_t sve_sshllt_nxv8i16(const aarch64.svint8_t a, const int b) nofail keeps
public aarch64.svint16_t sve_ssra_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const int c) nofail keeps
public aarch64.svint16_t sve_ssublb_nxv8i16(const aarch64.svint8_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svint16_t sve_ssublbt_nxv8i16(const aarch64.svint8_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svint16_t sve_ssublt_nxv8i16(const aarch64.svint8_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svint16_t sve_ssubltb_nxv8i16(const aarch64.svint8_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svint16_t sve_ssubwb_nxv8i16(const aarch64.svint16_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svint16_t sve_ssubwt_nxv8i16(const aarch64.svint16_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svint16_t sve_sub_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_sub_u_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_subhnb_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svint16_t sve_subhnt_nxv4i32(const aarch64.svint16_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint16_t sve_subr_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_sunpkhi_nxv8i16(const aarch64.svint8_t a) nofail keeps
public aarch64.svint16_t sve_sunpklo_nxv8i16(const aarch64.svint8_t a) nofail keeps
public aarch64.svint16_t sve_suqadd_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_suqadd_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svint16_t sve_sxtb_nxv8i16(const aarch64.svint16_t a, const aarch64.svbool_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16_t sve_tbl2_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svint16_t sve_tbl_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svint16_t sve_tbl_nxv8i16(const aarch64.svint16_t a, const aarch64.svuint16_t b) nofail keeps
public aarch64.svint16_t sve_tblq_nxv8i16(const aarch64.svint16_t a, const aarch64.svuint16_t b) nofail keeps
public aarch64.svint16_t sve_tbx_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svint16_t sve_tbxq_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svint16_t sve_trn1_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svint16_t sve_trn1q_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svint16_t sve_trn2_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svint16_t sve_trn2q_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svint16_t sve_uzp1_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svint16_t sve_uzp1q_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svint16_t sve_uzp2_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svint16_t sve_uzp2q_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svint16_t sve_uzpq1_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svint16_t sve_uzpq2_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svint16_t sve_xar_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const int c) nofail keeps
public aarch64.svint16_t sve_zip1_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svint16_t sve_zip1q_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svint16_t sve_zip2_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svint16_t sve_zip2q_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svint16_t sve_zipq1_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svint16_t sve_zipq2_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svint16_t vector_insert_nxv8i16_v8i16(const aarch64.svint16_t a, const aarch64.int16x8_t b, const int c) nofail keeps
public aarch64.svint16_t vector_insert_nxv8i16_v8i16(const aarch64.svint16_t a, const aarch64.uint16x8_t b, const int c) nofail keeps
public aarch64.svint16_t vector_reverse_nxv8i16(const aarch64.svint16_t a) nofail keeps
public aarch64.svint16x2_t sme_luti2_lane_zt_x2_nxv8i16(const int a, const aarch64.svuint8_t b, const int c) nofail keeps
public aarch64.svint16x2_t sme_luti4_lane_zt_x2_nxv8i16(const int a, const aarch64.svuint8_t b, const int c) nofail keeps
public aarch64.svint16x2_t sme_read_hor_vg2_nxv8i16(const int a, const uint b) nofail keeps
public aarch64.svint16x2_t sme_read_ver_vg2_nxv8i16(const int a, const uint b) nofail keeps
public aarch64.svint16x2_t sme_read_vg1x2_nxv8i16(const uint a) nofail keeps
public aarch64.svint16x2_t sme_readz_horiz_x2_nxv8i16(const int a, const uint b) nofail keeps
public aarch64.svint16x2_t sme_readz_vert_x2_nxv8i16(const int a, const uint b) nofail keeps
public aarch64.svint16x2_t sme_readz_x2_nxv8i16(const uint a) nofail keeps
public aarch64.svint16x2_t sve_add_single_x2_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16x2_t sve_ld1_pn_x2_nxv8i16(const aarch64.svcount_t a, const pointer b) nofail keeps
public aarch64.svint16x2_t sve_ld2_sret_nxv8i16(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint16x2_t sve_ld2q_sret_nxv8i16(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint16x2_t sve_ldnt1_pn_x2_nxv8i16(const aarch64.svcount_t a, const pointer b) nofail keeps
public aarch64.svint16x2_t sve_sclamp_single_x2_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d) nofail keeps
public aarch64.svint16x2_t sve_sel_x2_nxv8i16(const aarch64.svcount_t a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d, const aarch64.svint16_t e) nofail keeps
public aarch64.svint16x2_t sve_smax_single_x2_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16x2_t sve_smax_x2_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d) nofail keeps
public aarch64.svint16x2_t sve_smin_single_x2_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16x2_t sve_smin_x2_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d) nofail keeps
public aarch64.svint16x2_t sve_sqdmulh_single_vgx2_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16x2_t sve_sqdmulh_vgx2_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d) nofail keeps
public aarch64.svint16x2_t sve_srshl_single_x2_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint16x2_t sve_srshl_x2_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d) nofail keeps
public aarch64.svint16x2_t sve_sunpk_x2_nxv8i16(const aarch64.svint8_t a) nofail keeps
public aarch64.svint16x2_t sve_uzp_x2_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svint16x2_t sve_uzpq_x2_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svint16x2_t sve_zip_x2_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svint16x2_t sve_zipq_x2_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svint16x3_t sve_ld3_sret_nxv8i16(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint16x3_t sve_ld3q_sret_nxv8i16(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint16x4_t sme_luti2_lane_zt_x4_nxv8i16(const int a, const aarch64.svuint8_t b, const int c) nofail keeps
public aarch64.svint16x4_t sme_luti4_lane_zt_x4_nxv8i16(const int a, const aarch64.svuint8_t b, const int c) nofail keeps
public aarch64.svint16x4_t sme_read_hor_vg4_nxv8i16(const int a, const uint b) nofail keeps
public aarch64.svint16x4_t sme_read_ver_vg4_nxv8i16(const int a, const uint b) nofail keeps
public aarch64.svint16x4_t sme_read_vg1x4_nxv8i16(const uint a) nofail keeps
public aarch64.svint16x4_t sme_readz_horiz_x4_nxv8i16(const int a, const uint b) nofail keeps
public aarch64.svint16x4_t sme_readz_vert_x4_nxv8i16(const int a, const uint b) nofail keeps
public aarch64.svint16x4_t sme_readz_x4_nxv8i16(const uint a) nofail keeps
public aarch64.svint16x4_t sve_add_single_x4_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d, const aarch64.svint16_t e) nofail keeps
public aarch64.svint16x4_t sve_ld1_pn_x4_nxv8i16(const aarch64.svcount_t a, const pointer b) nofail keeps
public aarch64.svint16x4_t sve_ld4_sret_nxv8i16(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint16x4_t sve_ld4q_sret_nxv8i16(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint16x4_t sve_ldnt1_pn_x4_nxv8i16(const aarch64.svcount_t a, const pointer b) nofail keeps
public aarch64.svint16x4_t sve_sclamp_single_x4_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d, const aarch64.svint16_t e, const aarch64.svint16_t f) nofail keeps
public aarch64.svint16x4_t sve_sel_x4_nxv8i16(const aarch64.svcount_t a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d, const aarch64.svint16_t e, const aarch64.svint16_t f, const aarch64.svint16_t g, const aarch64.svint16_t h, const aarch64.svint16_t i) nofail keeps
public aarch64.svint16x4_t sve_smax_single_x4_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d, const aarch64.svint16_t e) nofail keeps
public aarch64.svint16x4_t sve_smax_x4_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d, const aarch64.svint16_t e, const aarch64.svint16_t f, const aarch64.svint16_t g, const aarch64.svint16_t h) nofail keeps
public aarch64.svint16x4_t sve_smin_single_x4_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d, const aarch64.svint16_t e) nofail keeps
public aarch64.svint16x4_t sve_smin_x4_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d, const aarch64.svint16_t e, const aarch64.svint16_t f, const aarch64.svint16_t g, const aarch64.svint16_t h) nofail keeps
public aarch64.svint16x4_t sve_sqdmulh_single_vgx4_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d, const aarch64.svint16_t e) nofail keeps
public aarch64.svint16x4_t sve_sqdmulh_vgx4_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d, const aarch64.svint16_t e, const aarch64.svint16_t f, const aarch64.svint16_t g, const aarch64.svint16_t h) nofail keeps
public aarch64.svint16x4_t sve_srshl_single_x4_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d, const aarch64.svint16_t e) nofail keeps
public aarch64.svint16x4_t sve_srshl_x4_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d, const aarch64.svint16_t e, const aarch64.svint16_t f, const aarch64.svint16_t g, const aarch64.svint16_t h) nofail keeps
public aarch64.svint16x4_t sve_sunpk_x4_nxv8i16(const aarch64.svint8_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svint16x4_t sve_uzp_x4_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d) nofail keeps
public aarch64.svint16x4_t sve_uzpq_x4_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d) nofail keeps
public aarch64.svint16x4_t sve_zip_x4_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d) nofail keeps
public aarch64.svint16x4_t sve_zipq_x4_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d) nofail keeps
public aarch64.svint32_t sme_luti2_lane_zt_nxv4i32(const int a, const aarch64.svuint8_t b, const int c) nofail keeps
public aarch64.svint32_t sme_luti4_lane_zt_nxv4i32(const int a, const aarch64.svuint8_t b, const int c) nofail keeps
public aarch64.svint32_t sme_read_horiz_nxv4i32(const aarch64.svint32_t a, const aarch64.svbool_t b, const int c, const uint d) nofail keeps
public aarch64.svint32_t sme_read_vert_nxv4i32(const aarch64.svint32_t a, const aarch64.svbool_t b, const int c, const uint d) nofail keeps
public aarch64.svint32_t sme_readq_horiz_nxv4i32(const aarch64.svint32_t a, const aarch64.svbool_t b, const int c, const uint d) nofail keeps
public aarch64.svint32_t sme_readq_vert_nxv4i32(const aarch64.svint32_t a, const aarch64.svbool_t b, const int c, const uint d) nofail keeps
public aarch64.svint32_t sme_readz_horiz_nxv4i32(const int a, const uint b) nofail keeps
public aarch64.svint32_t sme_readz_q_horiz_nxv4i32(const int a, const uint b) nofail keeps
public aarch64.svint32_t sme_readz_q_vert_nxv4i32(const int a, const uint b) nofail keeps
public aarch64.svint32_t sme_readz_vert_nxv4i32(const int a, const uint b) nofail keeps
public aarch64.svint32_t sve_abs_nxv4i32(const aarch64.svint32_t a, const aarch64.svbool_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_add_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_add_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_addhnb_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b) nofail keeps
public aarch64.svint32_t sve_addhnt_nxv2i64(const aarch64.svint32_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint32_t sve_addp_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_and_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_and_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_asr_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_asr_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svint32_t sve_asr_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_asr_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svint32_t sve_asr_wide_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint32_t sve_asr_wide_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svint32_t sve_asrd_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const int c) nofail keeps
public aarch64.svint32_t sve_bcax_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_bic_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_bic_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_bsl1n_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_bsl2n_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_bsl_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_cadd_x_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const int c) nofail keeps
public aarch64.svint32_t sve_cdot_lane_nxv4i32(const aarch64.svint32_t a, const aarch64.svint8_t b, const aarch64.svint8_t c, const int d, const int e) nofail keeps
public aarch64.svint32_t sve_cdot_nxv4i32(const aarch64.svint32_t a, const aarch64.svint8_t b, const aarch64.svint8_t c, const int d) nofail keeps
public aarch64.svint32_t sve_clasta_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_clastb_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_cmla_lane_x_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svint32_t c, const int d, const int e) nofail keeps
public aarch64.svint32_t sve_cmla_x_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svint32_t c, const int d) nofail keeps
public aarch64.svint32_t sve_cnot_nxv4i32(const aarch64.svint32_t a, const aarch64.svbool_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_compact_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svint32_t sve_dup_laneq_nxv4i32(const aarch64.svint32_t a, const int b) nofail keeps
public aarch64.svint32_t sve_dup_nxv4i32(const aarch64.svint32_t a, const aarch64.svbool_t b, const int c) nofail keeps
public aarch64.svint32_t sve_dup_x_nxv4i32(const int a) nofail keeps
public aarch64.svint32_t sve_dupq_lane_nxv4i32(const aarch64.svint32_t a, const int b) nofail keeps
public aarch64.svint32_t sve_dupq_lane_nxv4i32(const aarch64.svint32_t a, const ulong b) nofail keeps
public aarch64.svint32_t sve_eor3_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_eor_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_eor_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_eorbt_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_eortb_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_expand_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svint32_t sve_ext_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const int c) nofail keeps
public aarch64.svint32_t sve_extq_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const int c) nofail keeps
public aarch64.svint32_t sve_fcvtzs_i32f16(const aarch64.svint32_t a, const aarch64.svbool_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svint32_t sve_fcvtzs_i32f64(const aarch64.svint32_t a, const aarch64.svbool_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svint32_t sve_fcvtzs_nxv4i32_nxv4f32(const aarch64.svint32_t a, const aarch64.svbool_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svint32_t sve_flogb_nxv4f32(const aarch64.svint32_t a, const aarch64.svbool_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svint32_t sve_index_nxv4i32(const int a, const int b) nofail keeps
public aarch64.svint32_t sve_insr_nxv4i32(const aarch64.svint32_t a, const int b) nofail keeps
public aarch64.svint32_t sve_ld1_gather_index_nxv2i32(const aarch64.svbool_t a, const pointer b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint32_t sve_ld1_gather_index_nxv2i32(const aarch64.svbool_t a, const pointer b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svint32_t sve_ld1_gather_nxv2i32(const aarch64.svbool_t a, const pointer b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint32_t sve_ld1_gather_nxv2i32(const aarch64.svbool_t a, const pointer b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svint32_t sve_ld1_gather_scalar_offset_nxv2i32_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const int c) nofail keeps
public aarch64.svint32_t sve_ld1_gather_scalar_offset_nxv2i32_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const long c) nofail keeps
public aarch64.svint32_t sve_ld1_gather_scalar_offset_nxv4i32_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const int c) nofail keeps
public aarch64.svint32_t sve_ld1_gather_scalar_offset_nxv4i32_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const long c) nofail keeps
public aarch64.svint32_t sve_ld1_gather_sxtw_index_nxv4i32(const aarch64.svbool_t a, const pointer b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_ld1_gather_sxtw_nxv4i32(const aarch64.svbool_t a, const pointer b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_ld1_gather_uxtw_index_nxv4i32(const aarch64.svbool_t a, const pointer b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svint32_t sve_ld1_gather_uxtw_nxv4i32(const aarch64.svbool_t a, const pointer b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svint32_t sve_ld1_nxv2i32(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint32_t sve_ld1_nxv4i32(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint32_t sve_ld1q_gather_index_nxv4i32(const aarch64.svbool_t a, const pointer b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svint32_t sve_ld1q_gather_scalar_offset_nxv4i32_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const int c) nofail keeps
public aarch64.svint32_t sve_ld1q_gather_scalar_offset_nxv4i32_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const long c) nofail keeps
public aarch64.svint32_t sve_ld1q_gather_vector_offset_nxv4i32(const aarch64.svbool_t a, const pointer b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svint32_t sve_ld1ro_nxv4i32(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint32_t sve_ld1rq_nxv4i32(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint32_t sve_ld1uwq_nxv4i32(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint32_t sve_ldff1_gather_index_nxv2i32(const aarch64.svbool_t a, const pointer b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint32_t sve_ldff1_gather_index_nxv2i32(const aarch64.svbool_t a, const pointer b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svint32_t sve_ldff1_gather_nxv2i32(const aarch64.svbool_t a, const pointer b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint32_t sve_ldff1_gather_nxv2i32(const aarch64.svbool_t a, const pointer b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svint32_t sve_ldff1_gather_scalar_offset_nxv2i32_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const int c) nofail keeps
public aarch64.svint32_t sve_ldff1_gather_scalar_offset_nxv2i32_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const long c) nofail keeps
public aarch64.svint32_t sve_ldff1_gather_scalar_offset_nxv4i32_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const int c) nofail keeps
public aarch64.svint32_t sve_ldff1_gather_scalar_offset_nxv4i32_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const long c) nofail keeps
public aarch64.svint32_t sve_ldff1_gather_sxtw_index_nxv4i32(const aarch64.svbool_t a, const pointer b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_ldff1_gather_sxtw_nxv4i32(const aarch64.svbool_t a, const pointer b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_ldff1_gather_uxtw_index_nxv4i32(const aarch64.svbool_t a, const pointer b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svint32_t sve_ldff1_gather_uxtw_nxv4i32(const aarch64.svbool_t a, const pointer b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svint32_t sve_ldff1_nxv2i32(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint32_t sve_ldff1_nxv4i32(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint32_t sve_ldnf1_nxv2i32(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint32_t sve_ldnf1_nxv4i32(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint32_t sve_ldnt1_gather_index_nxv2i32(const aarch64.svbool_t a, const pointer b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint32_t sve_ldnt1_gather_index_nxv2i32(const aarch64.svbool_t a, const pointer b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svint32_t sve_ldnt1_gather_nxv2i32(const aarch64.svbool_t a, const pointer b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint32_t sve_ldnt1_gather_nxv2i32(const aarch64.svbool_t a, const pointer b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svint32_t sve_ldnt1_gather_scalar_offset_nxv2i32_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const int c) nofail keeps
public aarch64.svint32_t sve_ldnt1_gather_scalar_offset_nxv2i32_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const long c) nofail keeps
public aarch64.svint32_t sve_ldnt1_gather_scalar_offset_nxv4i32_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const int c) nofail keeps
public aarch64.svint32_t sve_ldnt1_gather_scalar_offset_nxv4i32_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const long c) nofail keeps
public aarch64.svint32_t sve_ldnt1_gather_uxtw_nxv4i32(const aarch64.svbool_t a, const pointer b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svint32_t sve_ldnt1_nxv4i32(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint32_t sve_lsl_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_lsl_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svint32_t sve_lsl_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_lsl_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svint32_t sve_lsl_wide_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint32_t sve_lsl_wide_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svint32_t sve_mad_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c, const aarch64.svint32_t d) nofail keeps
public aarch64.svint32_t sve_mla_lane_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svint32_t c, const int d) nofail keeps
public aarch64.svint32_t sve_mla_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c, const aarch64.svint32_t d) nofail keeps
public aarch64.svint32_t sve_mla_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c, const aarch64.svint32_t d) nofail keeps
public aarch64.svint32_t sve_mls_lane_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svint32_t c, const int d) nofail keeps
public aarch64.svint32_t sve_mls_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c, const aarch64.svint32_t d) nofail keeps
public aarch64.svint32_t sve_mls_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c, const aarch64.svint32_t d) nofail keeps
public aarch64.svint32_t sve_msb_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c, const aarch64.svint32_t d) nofail keeps
public aarch64.svint32_t sve_mul_lane_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const int c) nofail keeps
public aarch64.svint32_t sve_mul_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_mul_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_nbsl_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_neg_nxv4i32(const aarch64.svint32_t a, const aarch64.svbool_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_not_nxv4i32(const aarch64.svint32_t a, const aarch64.svbool_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_orr_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_orr_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_pmov_to_vector_lane_merging_nxv4i32(const aarch64.svint32_t a, const aarch64.svbool_t b, const int c) nofail keeps
public aarch64.svint32_t sve_pmov_to_vector_lane_zeroing_nxv4i32(const aarch64.svbool_t a) nofail keeps
public aarch64.svint32_t sve_pmullb_pair_nxv4i32(const aarch64.svuint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svint32_t sve_pmullt_pair_nxv4i32(const aarch64.svuint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svint32_t sve_raddhnb_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b) nofail keeps
public aarch64.svint32_t sve_raddhnt_nxv2i64(const aarch64.svint32_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint32_t sve_rbit_nxv4i32(const aarch64.svint32_t a, const aarch64.svbool_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_revb_nxv4i32(const aarch64.svint32_t a, const aarch64.svbool_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_revd_nxv4i32(const aarch64.svint32_t a, const aarch64.svbool_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_revh_nxv4i32(const aarch64.svint32_t a, const aarch64.svbool_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_rshrnb_nxv2i64(const aarch64.svint64_t a, const int b) nofail keeps
public aarch64.svint32_t sve_rshrnt_nxv2i64(const aarch64.svint32_t a, const aarch64.svint64_t b, const int c) nofail keeps
public aarch64.svint32_t sve_rsubhnb_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b) nofail keeps
public aarch64.svint32_t sve_rsubhnt_nxv2i64(const aarch64.svint32_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint32_t sve_saba_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_sabalb_nxv4i32(const aarch64.svint32_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint32_t sve_sabalt_nxv4i32(const aarch64.svint32_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint32_t sve_sabd_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_sabd_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_sabdlb_nxv4i32(const aarch64.svint16_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svint32_t sve_sabdlt_nxv4i32(const aarch64.svint16_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svint32_t sve_sadalp_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint32_t sve_saddlb_nxv4i32(const aarch64.svint16_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svint32_t sve_saddlbt_nxv4i32(const aarch64.svint16_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svint32_t sve_saddlt_nxv4i32(const aarch64.svint16_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svint32_t sve_saddwb_nxv4i32(const aarch64.svint32_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svint32_t sve_saddwt_nxv4i32(const aarch64.svint32_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svint32_t sve_sclamp_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_sdiv_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_sdiv_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_sdivr_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_sdot_lane_nxv4i32(const aarch64.svint32_t a, const aarch64.svint8_t b, const aarch64.svint8_t c, const int d) nofail keeps
public aarch64.svint32_t sve_sdot_lane_x2_nxv4i32(const aarch64.svint32_t a, const aarch64.svint16_t b, const aarch64.svint16_t c, const int d) nofail keeps
public aarch64.svint32_t sve_sdot_nxv4i32(const aarch64.svint32_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint32_t sve_sdot_x2_nxv4i32(const aarch64.svint32_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint32_t sve_sel_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_shadd_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_shrnb_nxv2i64(const aarch64.svint64_t a, const int b) nofail keeps
public aarch64.svint32_t sve_shrnt_nxv2i64(const aarch64.svint32_t a, const aarch64.svint64_t b, const int c) nofail keeps
public aarch64.svint32_t sve_shsub_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_shsub_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_shsubr_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_sli_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const int c) nofail keeps
public aarch64.svint32_t sve_smax_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_smax_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_smaxp_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_smin_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_smin_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_sminp_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_smlalb_lane_nxv4i32(const aarch64.svint32_t a, const aarch64.svint16_t b, const aarch64.svint16_t c, const int d) nofail keeps
public aarch64.svint32_t sve_smlalb_nxv4i32(const aarch64.svint32_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint32_t sve_smlalt_lane_nxv4i32(const aarch64.svint32_t a, const aarch64.svint16_t b, const aarch64.svint16_t c, const int d) nofail keeps
public aarch64.svint32_t sve_smlalt_nxv4i32(const aarch64.svint32_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint32_t sve_smlslb_lane_nxv4i32(const aarch64.svint32_t a, const aarch64.svint16_t b, const aarch64.svint16_t c, const int d) nofail keeps
public aarch64.svint32_t sve_smlslb_nxv4i32(const aarch64.svint32_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint32_t sve_smlslt_lane_nxv4i32(const aarch64.svint32_t a, const aarch64.svint16_t b, const aarch64.svint16_t c, const int d) nofail keeps
public aarch64.svint32_t sve_smlslt_nxv4i32(const aarch64.svint32_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint32_t sve_smmla_nxv4i32(const aarch64.svint32_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint32_t sve_smulh_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_smulh_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_smullb_lane_nxv4i32(const aarch64.svint16_t a, const aarch64.svint16_t b, const int c) nofail keeps
public aarch64.svint32_t sve_smullb_nxv4i32(const aarch64.svint16_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svint32_t sve_smullt_lane_nxv4i32(const aarch64.svint16_t a, const aarch64.svint16_t b, const int c) nofail keeps
public aarch64.svint32_t sve_smullt_nxv4i32(const aarch64.svint16_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svint32_t sve_splice_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_sqabs_nxv4i32(const aarch64.svint32_t a, const aarch64.svbool_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_sqadd_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_sqadd_x_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svint32_t sve_sqcadd_x_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const int c) nofail keeps
public aarch64.svint32_t sve_sqdecp_nxv4i32(const aarch64.svint32_t a, const aarch64.svbool_t b) nofail keeps
public aarch64.svint32_t sve_sqdecw_nxv4i32(const aarch64.svint32_t a, const int b, const int c) nofail keeps
public aarch64.svint32_t sve_sqdmlalb_lane_nxv4i32(const aarch64.svint32_t a, const aarch64.svint16_t b, const aarch64.svint16_t c, const int d) nofail keeps
public aarch64.svint32_t sve_sqdmlalb_nxv4i32(const aarch64.svint32_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint32_t sve_sqdmlalbt_nxv4i32(const aarch64.svint32_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint32_t sve_sqdmlalt_lane_nxv4i32(const aarch64.svint32_t a, const aarch64.svint16_t b, const aarch64.svint16_t c, const int d) nofail keeps
public aarch64.svint32_t sve_sqdmlalt_nxv4i32(const aarch64.svint32_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint32_t sve_sqdmlslb_lane_nxv4i32(const aarch64.svint32_t a, const aarch64.svint16_t b, const aarch64.svint16_t c, const int d) nofail keeps
public aarch64.svint32_t sve_sqdmlslb_nxv4i32(const aarch64.svint32_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint32_t sve_sqdmlslbt_nxv4i32(const aarch64.svint32_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint32_t sve_sqdmlslt_lane_nxv4i32(const aarch64.svint32_t a, const aarch64.svint16_t b, const aarch64.svint16_t c, const int d) nofail keeps
public aarch64.svint32_t sve_sqdmlslt_nxv4i32(const aarch64.svint32_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint32_t sve_sqdmulh_lane_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const int c) nofail keeps
public aarch64.svint32_t sve_sqdmulh_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svint32_t sve_sqdmullb_lane_nxv4i32(const aarch64.svint16_t a, const aarch64.svint16_t b, const int c) nofail keeps
public aarch64.svint32_t sve_sqdmullb_nxv4i32(const aarch64.svint16_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svint32_t sve_sqdmullt_lane_nxv4i32(const aarch64.svint16_t a, const aarch64.svint16_t b, const int c) nofail keeps
public aarch64.svint32_t sve_sqdmullt_nxv4i32(const aarch64.svint16_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svint32_t sve_sqincp_nxv4i32(const aarch64.svint32_t a, const aarch64.svbool_t b) nofail keeps
public aarch64.svint32_t sve_sqincw_nxv4i32(const aarch64.svint32_t a, const int b, const int c) nofail keeps
public aarch64.svint32_t sve_sqneg_nxv4i32(const aarch64.svint32_t a, const aarch64.svbool_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_sqrdcmlah_lane_x_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svint32_t c, const int d, const int e) nofail keeps
public aarch64.svint32_t sve_sqrdcmlah_x_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svint32_t c, const int d) nofail keeps
public aarch64.svint32_t sve_sqrdmlah_lane_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svint32_t c, const int d) nofail keeps
public aarch64.svint32_t sve_sqrdmlah_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_sqrdmlsh_lane_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svint32_t c, const int d) nofail keeps
public aarch64.svint32_t sve_sqrdmlsh_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_sqrdmulh_lane_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const int c) nofail keeps
public aarch64.svint32_t sve_sqrdmulh_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svint32_t sve_sqrshl_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_sqrshl_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_sqrshrnb_nxv2i64(const aarch64.svint64_t a, const int b) nofail keeps
public aarch64.svint32_t sve_sqrshrnt_nxv2i64(const aarch64.svint32_t a, const aarch64.svint64_t b, const int c) nofail keeps
public aarch64.svint32_t sve_sqshl_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_sqshl_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_sqshrnb_nxv2i64(const aarch64.svint64_t a, const int b) nofail keeps
public aarch64.svint32_t sve_sqshrnt_nxv2i64(const aarch64.svint32_t a, const aarch64.svint64_t b, const int c) nofail keeps
public aarch64.svint32_t sve_sqsub_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_sqsub_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_sqsub_x_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svint32_t sve_sqsubr_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_sqxtnb_nxv2i64(const aarch64.svint64_t a) nofail keeps
public aarch64.svint32_t sve_sqxtnt_nxv2i64(const aarch64.svint32_t a, const aarch64.svint64_t b) nofail keeps
public aarch64.svint32_t sve_srhadd_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_sri_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const int c) nofail keeps
public aarch64.svint32_t sve_srshl_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_srshl_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_srshr_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const int c) nofail keeps
public aarch64.svint32_t sve_srsra_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const int c) nofail keeps
public aarch64.svint32_t sve_sshllb_nxv4i32(const aarch64.svint16_t a, const int b) nofail keeps
public aarch64.svint32_t sve_sshllt_nxv4i32(const aarch64.svint16_t a, const int b) nofail keeps
public aarch64.svint32_t sve_ssra_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const int c) nofail keeps
public aarch64.svint32_t sve_ssublb_nxv4i32(const aarch64.svint16_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svint32_t sve_ssublbt_nxv4i32(const aarch64.svint16_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svint32_t sve_ssublt_nxv4i32(const aarch64.svint16_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svint32_t sve_ssubltb_nxv4i32(const aarch64.svint16_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svint32_t sve_ssubwb_nxv4i32(const aarch64.svint32_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svint32_t sve_ssubwt_nxv4i32(const aarch64.svint32_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svint32_t sve_sub_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_sub_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_subhnb_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b) nofail keeps
public aarch64.svint32_t sve_subhnt_nxv2i64(const aarch64.svint32_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint32_t sve_subr_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_sudot_lane_nxv4i32(const aarch64.svint32_t a, const aarch64.svint8_t b, const aarch64.svuint8_t c, const int d) nofail keeps
public aarch64.svint32_t sve_sunpkhi_nxv4i32(const aarch64.svint16_t a) nofail keeps
public aarch64.svint32_t sve_sunpklo_nxv4i32(const aarch64.svint16_t a) nofail keeps
public aarch64.svint32_t sve_suqadd_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_suqadd_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svint32_t sve_sxtb_nxv4i32(const aarch64.svint32_t a, const aarch64.svbool_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_sxth_nxv4i32(const aarch64.svint32_t a, const aarch64.svbool_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32_t sve_tbl2_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svint32_t sve_tbl_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svint32_t sve_tbl_nxv4i32(const aarch64.svint32_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.svint32_t sve_tblq_nxv4i32(const aarch64.svint32_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.svint32_t sve_tbx_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svint32_t sve_tbxq_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svint32_t sve_trn1_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svint32_t sve_trn1q_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svint32_t sve_trn2_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svint32_t sve_trn2q_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svint32_t sve_usdot_lane_nxv4i32(const aarch64.svint32_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c, const int d) nofail keeps
public aarch64.svint32_t sve_usdot_nxv4i32(const aarch64.svint32_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint32_t sve_usdot_nxv4i32(const aarch64.svint32_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint32_t sve_usmmla_nxv4i32(const aarch64.svint32_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint32_t sve_uzp1_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svint32_t sve_uzp1q_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svint32_t sve_uzp2_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svint32_t sve_uzp2q_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svint32_t sve_uzpq1_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svint32_t sve_uzpq2_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svint32_t sve_xar_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const int c) nofail keeps
public aarch64.svint32_t sve_zip1_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svint32_t sve_zip1q_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svint32_t sve_zip2_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svint32_t sve_zip2q_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svint32_t sve_zipq1_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svint32_t sve_zipq2_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svint32_t vector_insert_nxv4i32_v4i32(const aarch64.svint32_t a, const aarch64.int32x4_t b, const int c) nofail keeps
public aarch64.svint32_t vector_insert_nxv4i32_v4i32(const aarch64.svint32_t a, const aarch64.uint32x4_t b, const int c) nofail keeps
public aarch64.svint32_t vector_reverse_nxv4i32(const aarch64.svint32_t a) nofail keeps
public aarch64.svint32x2_t sme_luti2_lane_zt_x2_nxv4i32(const int a, const aarch64.svuint8_t b, const int c) nofail keeps
public aarch64.svint32x2_t sme_luti4_lane_zt_x2_nxv4i32(const int a, const aarch64.svuint8_t b, const int c) nofail keeps
public aarch64.svint32x2_t sme_read_hor_vg2_nxv4i32(const int a, const uint b) nofail keeps
public aarch64.svint32x2_t sme_read_ver_vg2_nxv4i32(const int a, const uint b) nofail keeps
public aarch64.svint32x2_t sme_read_vg1x2_nxv4i32(const uint a) nofail keeps
public aarch64.svint32x2_t sme_readz_horiz_x2_nxv4i32(const int a, const uint b) nofail keeps
public aarch64.svint32x2_t sme_readz_vert_x2_nxv4i32(const int a, const uint b) nofail keeps
public aarch64.svint32x2_t sme_readz_x2_nxv4i32(const uint a) nofail keeps
public aarch64.svint32x2_t sve_add_single_x2_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32x2_t sve_fcvtzs_x2_nxv4i32_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b) nofail keeps
public aarch64.svint32x2_t sve_ld1_pn_x2_nxv4i32(const aarch64.svcount_t a, const pointer b) nofail keeps
public aarch64.svint32x2_t sve_ld2_sret_nxv4i32(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint32x2_t sve_ld2q_sret_nxv4i32(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint32x2_t sve_ldnt1_pn_x2_nxv4i32(const aarch64.svcount_t a, const pointer b) nofail keeps
public aarch64.svint32x2_t sve_sclamp_single_x2_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svint32_t c, const aarch64.svint32_t d) nofail keeps
public aarch64.svint32x2_t sve_sel_x2_nxv4i32(const aarch64.svcount_t a, const aarch64.svint32_t b, const aarch64.svint32_t c, const aarch64.svint32_t d, const aarch64.svint32_t e) nofail keeps
public aarch64.svint32x2_t sve_smax_single_x2_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32x2_t sve_smax_x2_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svint32_t c, const aarch64.svint32_t d) nofail keeps
public aarch64.svint32x2_t sve_smin_single_x2_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32x2_t sve_smin_x2_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svint32_t c, const aarch64.svint32_t d) nofail keeps
public aarch64.svint32x2_t sve_sqdmulh_single_vgx2_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32x2_t sve_sqdmulh_vgx2_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svint32_t c, const aarch64.svint32_t d) nofail keeps
public aarch64.svint32x2_t sve_srshl_single_x2_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint32x2_t sve_srshl_x2_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svint32_t c, const aarch64.svint32_t d) nofail keeps
public aarch64.svint32x2_t sve_sunpk_x2_nxv4i32(const aarch64.svint16_t a) nofail keeps
public aarch64.svint32x2_t sve_uzp_x2_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svint32x2_t sve_uzpq_x2_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svint32x2_t sve_zip_x2_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svint32x2_t sve_zipq_x2_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svint32x3_t sve_ld3_sret_nxv4i32(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint32x3_t sve_ld3q_sret_nxv4i32(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint32x4_t sme_luti2_lane_zt_x4_nxv4i32(const int a, const aarch64.svuint8_t b, const int c) nofail keeps
public aarch64.svint32x4_t sme_luti4_lane_zt_x4_nxv4i32(const int a, const aarch64.svuint8_t b, const int c) nofail keeps
public aarch64.svint32x4_t sme_read_hor_vg4_nxv4i32(const int a, const uint b) nofail keeps
public aarch64.svint32x4_t sme_read_ver_vg4_nxv4i32(const int a, const uint b) nofail keeps
public aarch64.svint32x4_t sme_read_vg1x4_nxv4i32(const uint a) nofail keeps
public aarch64.svint32x4_t sme_readz_horiz_x4_nxv4i32(const int a, const uint b) nofail keeps
public aarch64.svint32x4_t sme_readz_vert_x4_nxv4i32(const int a, const uint b) nofail keeps
public aarch64.svint32x4_t sme_readz_x4_nxv4i32(const uint a) nofail keeps
public aarch64.svint32x4_t sve_add_single_x4_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svint32_t c, const aarch64.svint32_t d, const aarch64.svint32_t e) nofail keeps
public aarch64.svint32x4_t sve_fcvtzs_x4_nxv4i32_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d) nofail keeps
public aarch64.svint32x4_t sve_ld1_pn_x4_nxv4i32(const aarch64.svcount_t a, const pointer b) nofail keeps
public aarch64.svint32x4_t sve_ld4_sret_nxv4i32(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint32x4_t sve_ld4q_sret_nxv4i32(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint32x4_t sve_ldnt1_pn_x4_nxv4i32(const aarch64.svcount_t a, const pointer b) nofail keeps
public aarch64.svint32x4_t sve_sclamp_single_x4_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svint32_t c, const aarch64.svint32_t d, const aarch64.svint32_t e, const aarch64.svint32_t f) nofail keeps
public aarch64.svint32x4_t sve_sel_x4_nxv4i32(const aarch64.svcount_t a, const aarch64.svint32_t b, const aarch64.svint32_t c, const aarch64.svint32_t d, const aarch64.svint32_t e, const aarch64.svint32_t f, const aarch64.svint32_t g, const aarch64.svint32_t h, const aarch64.svint32_t i) nofail keeps
public aarch64.svint32x4_t sve_smax_single_x4_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svint32_t c, const aarch64.svint32_t d, const aarch64.svint32_t e) nofail keeps
public aarch64.svint32x4_t sve_smax_x4_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svint32_t c, const aarch64.svint32_t d, const aarch64.svint32_t e, const aarch64.svint32_t f, const aarch64.svint32_t g, const aarch64.svint32_t h) nofail keeps
public aarch64.svint32x4_t sve_smin_single_x4_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svint32_t c, const aarch64.svint32_t d, const aarch64.svint32_t e) nofail keeps
public aarch64.svint32x4_t sve_smin_x4_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svint32_t c, const aarch64.svint32_t d, const aarch64.svint32_t e, const aarch64.svint32_t f, const aarch64.svint32_t g, const aarch64.svint32_t h) nofail keeps
public aarch64.svint32x4_t sve_sqdmulh_single_vgx4_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svint32_t c, const aarch64.svint32_t d, const aarch64.svint32_t e) nofail keeps
public aarch64.svint32x4_t sve_sqdmulh_vgx4_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svint32_t c, const aarch64.svint32_t d, const aarch64.svint32_t e, const aarch64.svint32_t f, const aarch64.svint32_t g, const aarch64.svint32_t h) nofail keeps
public aarch64.svint32x4_t sve_srshl_single_x4_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svint32_t c, const aarch64.svint32_t d, const aarch64.svint32_t e) nofail keeps
public aarch64.svint32x4_t sve_srshl_x4_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svint32_t c, const aarch64.svint32_t d, const aarch64.svint32_t e, const aarch64.svint32_t f, const aarch64.svint32_t g, const aarch64.svint32_t h) nofail keeps
public aarch64.svint32x4_t sve_sunpk_x4_nxv4i32(const aarch64.svint16_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svint32x4_t sve_uzp_x4_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svint32_t c, const aarch64.svint32_t d) nofail keeps
public aarch64.svint32x4_t sve_uzpq_x4_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svint32_t c, const aarch64.svint32_t d) nofail keeps
public aarch64.svint32x4_t sve_zip_x4_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svint32_t c, const aarch64.svint32_t d) nofail keeps
public aarch64.svint32x4_t sve_zipq_x4_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svint32_t c, const aarch64.svint32_t d) nofail keeps
public aarch64.svint64_t sme_read_horiz_nxv2i64(const aarch64.svint64_t a, const aarch64.svbool_t b, const int c, const uint d) nofail keeps
public aarch64.svint64_t sme_read_vert_nxv2i64(const aarch64.svint64_t a, const aarch64.svbool_t b, const int c, const uint d) nofail keeps
public aarch64.svint64_t sme_readq_horiz_nxv2i64(const aarch64.svint64_t a, const aarch64.svbool_t b, const int c, const uint d) nofail keeps
public aarch64.svint64_t sme_readq_vert_nxv2i64(const aarch64.svint64_t a, const aarch64.svbool_t b, const int c, const uint d) nofail keeps
public aarch64.svint64_t sme_readz_horiz_nxv2i64(const int a, const uint b) nofail keeps
public aarch64.svint64_t sme_readz_q_horiz_nxv2i64(const int a, const uint b) nofail keeps
public aarch64.svint64_t sme_readz_q_vert_nxv2i64(const int a, const uint b) nofail keeps
public aarch64.svint64_t sme_readz_vert_nxv2i64(const int a, const uint b) nofail keeps
public aarch64.svint64_t sve_abs_nxv2i64(const aarch64.svint64_t a, const aarch64.svbool_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_add_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_add_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_addp_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_and_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_and_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_asr_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_asr_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svint64_t sve_asr_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_asr_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svint64_t sve_asrd_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const int c) nofail keeps
public aarch64.svint64_t sve_bcax_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_bic_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_bic_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_bsl1n_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_bsl2n_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_bsl_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_cadd_x_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const int c) nofail keeps
public aarch64.svint64_t sve_cdot_lane_nxv2i64(const aarch64.svint64_t a, const aarch64.svint16_t b, const aarch64.svint16_t c, const int d, const int e) nofail keeps
public aarch64.svint64_t sve_cdot_nxv2i64(const aarch64.svint64_t a, const aarch64.svint16_t b, const aarch64.svint16_t c, const int d) nofail keeps
public aarch64.svint64_t sve_clasta_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_clastb_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_cmla_x_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const aarch64.svint64_t c, const int d) nofail keeps
public aarch64.svint64_t sve_cnot_nxv2i64(const aarch64.svint64_t a, const aarch64.svbool_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_compact_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b) nofail keeps
public aarch64.svint64_t sve_dup_laneq_nxv2i64(const aarch64.svint64_t a, const int b) nofail keeps
public aarch64.svint64_t sve_dup_nxv2i64(const aarch64.svint64_t a, const aarch64.svbool_t b, const long c) nofail keeps
public aarch64.svint64_t sve_dup_x_nxv2i64(const long a) nofail keeps
public aarch64.svint64_t sve_dupq_lane_nxv2i64(const aarch64.svint64_t a, const int b) nofail keeps
public aarch64.svint64_t sve_dupq_lane_nxv2i64(const aarch64.svint64_t a, const ulong b) nofail keeps
public aarch64.svint64_t sve_eor3_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_eor_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_eor_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_eorbt_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_eortb_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_expand_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b) nofail keeps
public aarch64.svint64_t sve_ext_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const int c) nofail keeps
public aarch64.svint64_t sve_extq_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const int c) nofail keeps
public aarch64.svint64_t sve_fcvtzs_i64f16(const aarch64.svint64_t a, const aarch64.svbool_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svint64_t sve_fcvtzs_i64f32(const aarch64.svint64_t a, const aarch64.svbool_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svint64_t sve_fcvtzs_nxv2i64_nxv2f64(const aarch64.svint64_t a, const aarch64.svbool_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svint64_t sve_flogb_nxv2f64(const aarch64.svint64_t a, const aarch64.svbool_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svint64_t sve_index_nxv2i64(const long a, const long b) nofail keeps
public aarch64.svint64_t sve_insr_nxv2i64(const aarch64.svint64_t a, const long b) nofail keeps
public aarch64.svint64_t sve_ld1_gather_index_nxv2i64(const aarch64.svbool_t a, const pointer b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_ld1_gather_index_nxv2i64(const aarch64.svbool_t a, const pointer b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svint64_t sve_ld1_gather_nxv2i64(const aarch64.svbool_t a, const pointer b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_ld1_gather_nxv2i64(const aarch64.svbool_t a, const pointer b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svint64_t sve_ld1_gather_scalar_offset_nxv2i64_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const int c) nofail keeps
public aarch64.svint64_t sve_ld1_gather_scalar_offset_nxv2i64_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const long c) nofail keeps
public aarch64.svint64_t sve_ld1_nxv2i64(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint64_t sve_ld1q_gather_index_nxv2i64(const aarch64.svbool_t a, const pointer b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svint64_t sve_ld1q_gather_scalar_offset_nxv2i64_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const int c) nofail keeps
public aarch64.svint64_t sve_ld1q_gather_scalar_offset_nxv2i64_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const long c) nofail keeps
public aarch64.svint64_t sve_ld1q_gather_vector_offset_nxv2i64(const aarch64.svbool_t a, const pointer b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svint64_t sve_ld1ro_nxv2i64(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint64_t sve_ld1rq_nxv2i64(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint64_t sve_ld1udq_nxv2i64(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint64_t sve_ldff1_gather_index_nxv2i64(const aarch64.svbool_t a, const pointer b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_ldff1_gather_index_nxv2i64(const aarch64.svbool_t a, const pointer b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svint64_t sve_ldff1_gather_nxv2i64(const aarch64.svbool_t a, const pointer b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_ldff1_gather_nxv2i64(const aarch64.svbool_t a, const pointer b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svint64_t sve_ldff1_gather_scalar_offset_nxv2i64_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const int c) nofail keeps
public aarch64.svint64_t sve_ldff1_gather_scalar_offset_nxv2i64_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const long c) nofail keeps
public aarch64.svint64_t sve_ldff1_nxv2i64(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint64_t sve_ldnf1_nxv2i64(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint64_t sve_ldnt1_gather_index_nxv2i64(const aarch64.svbool_t a, const pointer b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_ldnt1_gather_index_nxv2i64(const aarch64.svbool_t a, const pointer b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svint64_t sve_ldnt1_gather_nxv2i64(const aarch64.svbool_t a, const pointer b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_ldnt1_gather_nxv2i64(const aarch64.svbool_t a, const pointer b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svint64_t sve_ldnt1_gather_scalar_offset_nxv2i64_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const int c) nofail keeps
public aarch64.svint64_t sve_ldnt1_gather_scalar_offset_nxv2i64_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const long c) nofail keeps
public aarch64.svint64_t sve_ldnt1_nxv2i64(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint64_t sve_lsl_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_lsl_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svint64_t sve_lsl_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_lsl_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svint64_t sve_mad_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c, const aarch64.svint64_t d) nofail keeps
public aarch64.svint64_t sve_mla_lane_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const aarch64.svint64_t c, const int d) nofail keeps
public aarch64.svint64_t sve_mla_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c, const aarch64.svint64_t d) nofail keeps
public aarch64.svint64_t sve_mla_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c, const aarch64.svint64_t d) nofail keeps
public aarch64.svint64_t sve_mls_lane_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const aarch64.svint64_t c, const int d) nofail keeps
public aarch64.svint64_t sve_mls_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c, const aarch64.svint64_t d) nofail keeps
public aarch64.svint64_t sve_mls_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c, const aarch64.svint64_t d) nofail keeps
public aarch64.svint64_t sve_msb_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c, const aarch64.svint64_t d) nofail keeps
public aarch64.svint64_t sve_mul_lane_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const int c) nofail keeps
public aarch64.svint64_t sve_mul_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_mul_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_nbsl_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_neg_nxv2i64(const aarch64.svint64_t a, const aarch64.svbool_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_not_nxv2i64(const aarch64.svint64_t a, const aarch64.svbool_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_orr_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_orr_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_pmov_to_vector_lane_merging_nxv2i64(const aarch64.svint64_t a, const aarch64.svbool_t b, const int c) nofail keeps
public aarch64.svint64_t sve_pmov_to_vector_lane_zeroing_nxv2i64(const aarch64.svbool_t a) nofail keeps
public aarch64.svint64_t sve_rax1(const aarch64.svint64_t a, const aarch64.svint64_t b) nofail keeps
public aarch64.svint64_t sve_rbit_nxv2i64(const aarch64.svint64_t a, const aarch64.svbool_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_revb_nxv2i64(const aarch64.svint64_t a, const aarch64.svbool_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_revd_nxv2i64(const aarch64.svint64_t a, const aarch64.svbool_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_revh_nxv2i64(const aarch64.svint64_t a, const aarch64.svbool_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_revw_nxv2i64(const aarch64.svint64_t a, const aarch64.svbool_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_saba_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_sabalb_nxv2i64(const aarch64.svint64_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint64_t sve_sabalt_nxv2i64(const aarch64.svint64_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint64_t sve_sabd_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_sabd_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_sabdlb_nxv2i64(const aarch64.svint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svint64_t sve_sabdlt_nxv2i64(const aarch64.svint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svint64_t sve_sadalp_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint64_t sve_saddlb_nxv2i64(const aarch64.svint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svint64_t sve_saddlbt_nxv2i64(const aarch64.svint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svint64_t sve_saddlt_nxv2i64(const aarch64.svint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svint64_t sve_saddwb_nxv2i64(const aarch64.svint64_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svint64_t sve_saddwt_nxv2i64(const aarch64.svint64_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svint64_t sve_sclamp_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_sdiv_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_sdiv_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_sdivr_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_sdot_lane_nxv2i64(const aarch64.svint64_t a, const aarch64.svint16_t b, const aarch64.svint16_t c, const int d) nofail keeps
public aarch64.svint64_t sve_sdot_nxv2i64(const aarch64.svint64_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint64_t sve_sel_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_shadd_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_shsub_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_shsub_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_shsubr_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_sli_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const int c) nofail keeps
public aarch64.svint64_t sve_smax_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_smax_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_smaxp_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_smin_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_smin_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_sminp_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_smlalb_lane_nxv2i64(const aarch64.svint64_t a, const aarch64.svint32_t b, const aarch64.svint32_t c, const int d) nofail keeps
public aarch64.svint64_t sve_smlalb_nxv2i64(const aarch64.svint64_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint64_t sve_smlalt_lane_nxv2i64(const aarch64.svint64_t a, const aarch64.svint32_t b, const aarch64.svint32_t c, const int d) nofail keeps
public aarch64.svint64_t sve_smlalt_nxv2i64(const aarch64.svint64_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint64_t sve_smlslb_lane_nxv2i64(const aarch64.svint64_t a, const aarch64.svint32_t b, const aarch64.svint32_t c, const int d) nofail keeps
public aarch64.svint64_t sve_smlslb_nxv2i64(const aarch64.svint64_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint64_t sve_smlslt_lane_nxv2i64(const aarch64.svint64_t a, const aarch64.svint32_t b, const aarch64.svint32_t c, const int d) nofail keeps
public aarch64.svint64_t sve_smlslt_nxv2i64(const aarch64.svint64_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint64_t sve_smulh_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_smulh_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_smullb_lane_nxv2i64(const aarch64.svint32_t a, const aarch64.svint32_t b, const int c) nofail keeps
public aarch64.svint64_t sve_smullb_nxv2i64(const aarch64.svint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svint64_t sve_smullt_lane_nxv2i64(const aarch64.svint32_t a, const aarch64.svint32_t b, const int c) nofail keeps
public aarch64.svint64_t sve_smullt_nxv2i64(const aarch64.svint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svint64_t sve_splice_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_sqabs_nxv2i64(const aarch64.svint64_t a, const aarch64.svbool_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_sqadd_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_sqadd_x_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b) nofail keeps
public aarch64.svint64_t sve_sqcadd_x_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const int c) nofail keeps
public aarch64.svint64_t sve_sqdecd_nxv2i64(const aarch64.svint64_t a, const int b, const int c) nofail keeps
public aarch64.svint64_t sve_sqdecp_nxv2i64(const aarch64.svint64_t a, const aarch64.svbool_t b) nofail keeps
public aarch64.svint64_t sve_sqdmlalb_lane_nxv2i64(const aarch64.svint64_t a, const aarch64.svint32_t b, const aarch64.svint32_t c, const int d) nofail keeps
public aarch64.svint64_t sve_sqdmlalb_nxv2i64(const aarch64.svint64_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint64_t sve_sqdmlalbt_nxv2i64(const aarch64.svint64_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint64_t sve_sqdmlalt_lane_nxv2i64(const aarch64.svint64_t a, const aarch64.svint32_t b, const aarch64.svint32_t c, const int d) nofail keeps
public aarch64.svint64_t sve_sqdmlalt_nxv2i64(const aarch64.svint64_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint64_t sve_sqdmlslb_lane_nxv2i64(const aarch64.svint64_t a, const aarch64.svint32_t b, const aarch64.svint32_t c, const int d) nofail keeps
public aarch64.svint64_t sve_sqdmlslb_nxv2i64(const aarch64.svint64_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint64_t sve_sqdmlslbt_nxv2i64(const aarch64.svint64_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint64_t sve_sqdmlslt_lane_nxv2i64(const aarch64.svint64_t a, const aarch64.svint32_t b, const aarch64.svint32_t c, const int d) nofail keeps
public aarch64.svint64_t sve_sqdmlslt_nxv2i64(const aarch64.svint64_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint64_t sve_sqdmulh_lane_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const int c) nofail keeps
public aarch64.svint64_t sve_sqdmulh_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b) nofail keeps
public aarch64.svint64_t sve_sqdmullb_lane_nxv2i64(const aarch64.svint32_t a, const aarch64.svint32_t b, const int c) nofail keeps
public aarch64.svint64_t sve_sqdmullb_nxv2i64(const aarch64.svint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svint64_t sve_sqdmullt_lane_nxv2i64(const aarch64.svint32_t a, const aarch64.svint32_t b, const int c) nofail keeps
public aarch64.svint64_t sve_sqdmullt_nxv2i64(const aarch64.svint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svint64_t sve_sqincd_nxv2i64(const aarch64.svint64_t a, const int b, const int c) nofail keeps
public aarch64.svint64_t sve_sqincp_nxv2i64(const aarch64.svint64_t a, const aarch64.svbool_t b) nofail keeps
public aarch64.svint64_t sve_sqneg_nxv2i64(const aarch64.svint64_t a, const aarch64.svbool_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_sqrdcmlah_x_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const aarch64.svint64_t c, const int d) nofail keeps
public aarch64.svint64_t sve_sqrdmlah_lane_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const aarch64.svint64_t c, const int d) nofail keeps
public aarch64.svint64_t sve_sqrdmlah_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_sqrdmlsh_lane_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const aarch64.svint64_t c, const int d) nofail keeps
public aarch64.svint64_t sve_sqrdmlsh_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_sqrdmulh_lane_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const int c) nofail keeps
public aarch64.svint64_t sve_sqrdmulh_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b) nofail keeps
public aarch64.svint64_t sve_sqrshl_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_sqrshl_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_sqshl_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_sqshl_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_sqsub_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_sqsub_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_sqsub_x_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b) nofail keeps
public aarch64.svint64_t sve_sqsubr_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_srhadd_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_sri_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const int c) nofail keeps
public aarch64.svint64_t sve_srshl_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_srshl_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_srshr_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const int c) nofail keeps
public aarch64.svint64_t sve_srsra_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const int c) nofail keeps
public aarch64.svint64_t sve_sshllb_nxv2i64(const aarch64.svint32_t a, const int b) nofail keeps
public aarch64.svint64_t sve_sshllt_nxv2i64(const aarch64.svint32_t a, const int b) nofail keeps
public aarch64.svint64_t sve_ssra_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const int c) nofail keeps
public aarch64.svint64_t sve_ssublb_nxv2i64(const aarch64.svint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svint64_t sve_ssublbt_nxv2i64(const aarch64.svint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svint64_t sve_ssublt_nxv2i64(const aarch64.svint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svint64_t sve_ssubltb_nxv2i64(const aarch64.svint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svint64_t sve_ssubwb_nxv2i64(const aarch64.svint64_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svint64_t sve_ssubwt_nxv2i64(const aarch64.svint64_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svint64_t sve_sub_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_sub_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_subr_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_sunpkhi_nxv2i64(const aarch64.svint32_t a) nofail keeps
public aarch64.svint64_t sve_sunpklo_nxv2i64(const aarch64.svint32_t a) nofail keeps
public aarch64.svint64_t sve_suqadd_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_suqadd_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svint64_t sve_sxtb_nxv2i64(const aarch64.svint64_t a, const aarch64.svbool_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_sxth_nxv2i64(const aarch64.svint64_t a, const aarch64.svbool_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_sxtw_nxv2i64(const aarch64.svint64_t a, const aarch64.svbool_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64_t sve_tbl2_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svint64_t sve_tbl_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b) nofail keeps
public aarch64.svint64_t sve_tbl_nxv2i64(const aarch64.svint64_t a, const aarch64.svuint64_t b) nofail keeps
public aarch64.svint64_t sve_tblq_nxv2i64(const aarch64.svint64_t a, const aarch64.svuint64_t b) nofail keeps
public aarch64.svint64_t sve_tbx_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svint64_t sve_tbxq_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svint64_t sve_trn1_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b) nofail keeps
public aarch64.svint64_t sve_trn1q_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b) nofail keeps
public aarch64.svint64_t sve_trn2_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b) nofail keeps
public aarch64.svint64_t sve_trn2q_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b) nofail keeps
public aarch64.svint64_t sve_uzp1_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b) nofail keeps
public aarch64.svint64_t sve_uzp1q_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b) nofail keeps
public aarch64.svint64_t sve_uzp2_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b) nofail keeps
public aarch64.svint64_t sve_uzp2q_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b) nofail keeps
public aarch64.svint64_t sve_uzpq1_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b) nofail keeps
public aarch64.svint64_t sve_uzpq2_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b) nofail keeps
public aarch64.svint64_t sve_xar_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const int c) nofail keeps
public aarch64.svint64_t sve_zip1_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b) nofail keeps
public aarch64.svint64_t sve_zip1q_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b) nofail keeps
public aarch64.svint64_t sve_zip2_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b) nofail keeps
public aarch64.svint64_t sve_zip2q_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b) nofail keeps
public aarch64.svint64_t sve_zipq1_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b) nofail keeps
public aarch64.svint64_t sve_zipq2_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b) nofail keeps
public aarch64.svint64_t vector_insert_nxv2i64_v2i64(const aarch64.svint64_t a, const aarch64.int64x2_t b, const int c) nofail keeps
public aarch64.svint64_t vector_insert_nxv2i64_v2i64(const aarch64.svint64_t a, const aarch64.uint64x2_t b, const int c) nofail keeps
public aarch64.svint64_t vector_reverse_nxv2i64(const aarch64.svint64_t a) nofail keeps
public aarch64.svint64x2_t sme_read_hor_vg2_nxv2i64(const int a, const uint b) nofail keeps
public aarch64.svint64x2_t sme_read_ver_vg2_nxv2i64(const int a, const uint b) nofail keeps
public aarch64.svint64x2_t sme_read_vg1x2_nxv2i64(const uint a) nofail keeps
public aarch64.svint64x2_t sme_readz_horiz_x2_nxv2i64(const int a, const uint b) nofail keeps
public aarch64.svint64x2_t sme_readz_vert_x2_nxv2i64(const int a, const uint b) nofail keeps
public aarch64.svint64x2_t sme_readz_x2_nxv2i64(const uint a) nofail keeps
public aarch64.svint64x2_t sve_add_single_x2_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64x2_t sve_ld1_pn_x2_nxv2i64(const aarch64.svcount_t a, const pointer b) nofail keeps
public aarch64.svint64x2_t sve_ld2_sret_nxv2i64(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint64x2_t sve_ld2q_sret_nxv2i64(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint64x2_t sve_ldnt1_pn_x2_nxv2i64(const aarch64.svcount_t a, const pointer b) nofail keeps
public aarch64.svint64x2_t sve_sclamp_single_x2_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const aarch64.svint64_t c, const aarch64.svint64_t d) nofail keeps
public aarch64.svint64x2_t sve_sel_x2_nxv2i64(const aarch64.svcount_t a, const aarch64.svint64_t b, const aarch64.svint64_t c, const aarch64.svint64_t d, const aarch64.svint64_t e) nofail keeps
public aarch64.svint64x2_t sve_smax_single_x2_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64x2_t sve_smax_x2_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const aarch64.svint64_t c, const aarch64.svint64_t d) nofail keeps
public aarch64.svint64x2_t sve_smin_single_x2_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64x2_t sve_smin_x2_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const aarch64.svint64_t c, const aarch64.svint64_t d) nofail keeps
public aarch64.svint64x2_t sve_sqdmulh_single_vgx2_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64x2_t sve_sqdmulh_vgx2_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const aarch64.svint64_t c, const aarch64.svint64_t d) nofail keeps
public aarch64.svint64x2_t sve_srshl_single_x2_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint64x2_t sve_srshl_x2_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const aarch64.svint64_t c, const aarch64.svint64_t d) nofail keeps
public aarch64.svint64x2_t sve_sunpk_x2_nxv2i64(const aarch64.svint32_t a) nofail keeps
public aarch64.svint64x2_t sve_uzp_x2_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b) nofail keeps
public aarch64.svint64x2_t sve_uzpq_x2_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b) nofail keeps
public aarch64.svint64x2_t sve_zip_x2_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b) nofail keeps
public aarch64.svint64x2_t sve_zipq_x2_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b) nofail keeps
public aarch64.svint64x3_t sve_ld3_sret_nxv2i64(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint64x3_t sve_ld3q_sret_nxv2i64(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint64x4_t sme_read_hor_vg4_nxv2i64(const int a, const uint b) nofail keeps
public aarch64.svint64x4_t sme_read_ver_vg4_nxv2i64(const int a, const uint b) nofail keeps
public aarch64.svint64x4_t sme_read_vg1x4_nxv2i64(const uint a) nofail keeps
public aarch64.svint64x4_t sme_readz_horiz_x4_nxv2i64(const int a, const uint b) nofail keeps
public aarch64.svint64x4_t sme_readz_vert_x4_nxv2i64(const int a, const uint b) nofail keeps
public aarch64.svint64x4_t sme_readz_x4_nxv2i64(const uint a) nofail keeps
public aarch64.svint64x4_t sve_add_single_x4_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const aarch64.svint64_t c, const aarch64.svint64_t d, const aarch64.svint64_t e) nofail keeps
public aarch64.svint64x4_t sve_ld1_pn_x4_nxv2i64(const aarch64.svcount_t a, const pointer b) nofail keeps
public aarch64.svint64x4_t sve_ld4_sret_nxv2i64(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint64x4_t sve_ld4q_sret_nxv2i64(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint64x4_t sve_ldnt1_pn_x4_nxv2i64(const aarch64.svcount_t a, const pointer b) nofail keeps
public aarch64.svint64x4_t sve_sclamp_single_x4_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const aarch64.svint64_t c, const aarch64.svint64_t d, const aarch64.svint64_t e, const aarch64.svint64_t f) nofail keeps
public aarch64.svint64x4_t sve_sel_x4_nxv2i64(const aarch64.svcount_t a, const aarch64.svint64_t b, const aarch64.svint64_t c, const aarch64.svint64_t d, const aarch64.svint64_t e, const aarch64.svint64_t f, const aarch64.svint64_t g, const aarch64.svint64_t h, const aarch64.svint64_t i) nofail keeps
public aarch64.svint64x4_t sve_smax_single_x4_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const aarch64.svint64_t c, const aarch64.svint64_t d, const aarch64.svint64_t e) nofail keeps
public aarch64.svint64x4_t sve_smax_x4_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const aarch64.svint64_t c, const aarch64.svint64_t d, const aarch64.svint64_t e, const aarch64.svint64_t f, const aarch64.svint64_t g, const aarch64.svint64_t h) nofail keeps
public aarch64.svint64x4_t sve_smin_single_x4_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const aarch64.svint64_t c, const aarch64.svint64_t d, const aarch64.svint64_t e) nofail keeps
public aarch64.svint64x4_t sve_smin_x4_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const aarch64.svint64_t c, const aarch64.svint64_t d, const aarch64.svint64_t e, const aarch64.svint64_t f, const aarch64.svint64_t g, const aarch64.svint64_t h) nofail keeps
public aarch64.svint64x4_t sve_sqdmulh_single_vgx4_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const aarch64.svint64_t c, const aarch64.svint64_t d, const aarch64.svint64_t e) nofail keeps
public aarch64.svint64x4_t sve_sqdmulh_vgx4_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const aarch64.svint64_t c, const aarch64.svint64_t d, const aarch64.svint64_t e, const aarch64.svint64_t f, const aarch64.svint64_t g, const aarch64.svint64_t h) nofail keeps
public aarch64.svint64x4_t sve_srshl_single_x4_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const aarch64.svint64_t c, const aarch64.svint64_t d, const aarch64.svint64_t e) nofail keeps
public aarch64.svint64x4_t sve_srshl_x4_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const aarch64.svint64_t c, const aarch64.svint64_t d, const aarch64.svint64_t e, const aarch64.svint64_t f, const aarch64.svint64_t g, const aarch64.svint64_t h) nofail keeps
public aarch64.svint64x4_t sve_sunpk_x4_nxv2i64(const aarch64.svint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svint64x4_t sve_uzp_x4_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const aarch64.svint64_t c, const aarch64.svint64_t d) nofail keeps
public aarch64.svint64x4_t sve_uzpq_x4_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const aarch64.svint64_t c, const aarch64.svint64_t d) nofail keeps
public aarch64.svint64x4_t sve_zip_x4_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const aarch64.svint64_t c, const aarch64.svint64_t d) nofail keeps
public aarch64.svint64x4_t sve_zipq_x4_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const aarch64.svint64_t c, const aarch64.svint64_t d) nofail keeps
public aarch64.svint8_t sme_luti2_lane_zt_nxv16i8(const int a, const aarch64.svuint8_t b, const int c) nofail keeps
public aarch64.svint8_t sme_luti4_lane_zt_nxv16i8(const int a, const aarch64.svuint8_t b, const int c) nofail keeps
public aarch64.svint8_t sme_read_horiz_nxv16i8(const aarch64.svint8_t a, const aarch64.svbool_t b, const int c, const uint d) nofail keeps
public aarch64.svint8_t sme_read_horiz_nxv16i8(const aarch64.svmfloat8_t a, const aarch64.svbool_t b, const int c, const uint d) nofail keeps
public aarch64.svint8_t sme_read_vert_nxv16i8(const aarch64.svint8_t a, const aarch64.svbool_t b, const int c, const uint d) nofail keeps
public aarch64.svint8_t sme_read_vert_nxv16i8(const aarch64.svmfloat8_t a, const aarch64.svbool_t b, const int c, const uint d) nofail keeps
public aarch64.svint8_t sme_readq_horiz_nxv16i8(const aarch64.svint8_t a, const aarch64.svbool_t b, const int c, const uint d) nofail keeps
public aarch64.svint8_t sme_readq_horiz_nxv16i8(const aarch64.svmfloat8_t a, const aarch64.svbool_t b, const int c, const uint d) nofail keeps
public aarch64.svint8_t sme_readq_vert_nxv16i8(const aarch64.svint8_t a, const aarch64.svbool_t b, const int c, const uint d) nofail keeps
public aarch64.svint8_t sme_readq_vert_nxv16i8(const aarch64.svmfloat8_t a, const aarch64.svbool_t b, const int c, const uint d) nofail keeps
public aarch64.svint8_t sme_readz_horiz_nxv16i8(const int a, const uint b) nofail keeps
public aarch64.svint8_t sme_readz_q_horiz_nxv16i8(const int a, const uint b) nofail keeps
public aarch64.svint8_t sme_readz_q_vert_nxv16i8(const int a, const uint b) nofail keeps
public aarch64.svint8_t sme_readz_vert_nxv16i8(const int a, const uint b) nofail keeps
public aarch64.svint8_t sve_abs_nxv16i8(const aarch64.svint8_t a, const aarch64.svbool_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_add_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_add_u_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_addhnb_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svint8_t sve_addhnt_nxv8i16(const aarch64.svint8_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint8_t sve_addp_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_and_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_and_u_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_asr_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_asr_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svint8_t sve_asr_u_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_asr_u_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svint8_t sve_asr_wide_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint8_t sve_asr_wide_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svint8_t sve_asrd_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const int c) nofail keeps
public aarch64.svint8_t sve_bcax_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_bic_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_bic_u_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_bsl1n_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_bsl2n_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_bsl_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_cadd_x_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b, const int c) nofail keeps
public aarch64.svint8_t sve_clasta_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_clastb_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_cmla_x_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b, const aarch64.svint8_t c, const int d) nofail keeps
public aarch64.svint8_t sve_cnot_nxv16i8(const aarch64.svint8_t a, const aarch64.svbool_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_compact_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svint8_t sve_compact_nxv16i8(const aarch64.svbool_t a, const aarch64.svmfloat8_t b) nofail keeps
public aarch64.svint8_t sve_dup_laneq_nxv16i8(const aarch64.svint8_t a, const int b) nofail keeps
public aarch64.svint8_t sve_dup_laneq_nxv16i8(const aarch64.svmfloat8_t a, const int b) nofail keeps
public aarch64.svint8_t sve_dup_nxv16i8(const aarch64.svint8_t a, const aarch64.svbool_t b, const byte c) nofail keeps
public aarch64.svint8_t sve_dup_x_nxv16i8(const byte a) nofail keeps
public aarch64.svint8_t sve_dupq_lane_nxv16i8(const aarch64.svint8_t a, const int b) nofail keeps
public aarch64.svint8_t sve_dupq_lane_nxv16i8(const aarch64.svint8_t a, const ulong b) nofail keeps
public aarch64.svint8_t sve_eor3_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_eor_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_eor_u_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_eorbt_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_eortb_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_expand_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svint8_t sve_expand_nxv16i8(const aarch64.svbool_t a, const aarch64.svmfloat8_t b) nofail keeps
public aarch64.svint8_t sve_ext_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b, const int c) nofail keeps
public aarch64.svint8_t sve_extq_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b, const int c) nofail keeps
public aarch64.svint8_t sve_extq_nxv16i8(const aarch64.svmfloat8_t a, const aarch64.svmfloat8_t b, const int c) nofail keeps
public aarch64.svint8_t sve_fp8_cvt_x2_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b) nofail keeps
public aarch64.svint8_t sve_fp8_cvt_x2_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b) nofail keeps
public aarch64.svint8_t sve_fp8_cvt_x4(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d) nofail keeps
public aarch64.svint8_t sve_fp8_cvtn_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b) nofail keeps
public aarch64.svint8_t sve_fp8_cvtn_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b) nofail keeps
public aarch64.svint8_t sve_fp8_cvtn_x4(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d) nofail keeps
public aarch64.svint8_t sve_fp8_cvtnb_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b) nofail keeps
public aarch64.svint8_t sve_fp8_cvtnt_nxv4f32(const aarch64.svmfloat8_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svint8_t sve_index_nxv16i8(const byte a, const byte b) nofail keeps
public aarch64.svint8_t sve_insr_nxv16i8(const aarch64.svint8_t a, const byte b) nofail keeps
public aarch64.svint8_t sve_ld1_gather_nxv2i8(const aarch64.svbool_t a, const pointer b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint8_t sve_ld1_gather_nxv2i8(const aarch64.svbool_t a, const pointer b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svint8_t sve_ld1_gather_scalar_offset_nxv2i8_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const int c) nofail keeps
public aarch64.svint8_t sve_ld1_gather_scalar_offset_nxv2i8_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const long c) nofail keeps
public aarch64.svint8_t sve_ld1_gather_scalar_offset_nxv4i8_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const int c) nofail keeps
public aarch64.svint8_t sve_ld1_gather_scalar_offset_nxv4i8_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const long c) nofail keeps
public aarch64.svint8_t sve_ld1_gather_sxtw_nxv4i8(const aarch64.svbool_t a, const pointer b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint8_t sve_ld1_gather_uxtw_nxv4i8(const aarch64.svbool_t a, const pointer b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svint8_t sve_ld1_nxv16i8(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint8_t sve_ld1_nxv2i8(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint8_t sve_ld1_nxv4i8(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint8_t sve_ld1_nxv8i8(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint8_t sve_ld1q_gather_scalar_offset_nxv16i8_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const int c) nofail keeps
public aarch64.svint8_t sve_ld1q_gather_scalar_offset_nxv16i8_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const long c) nofail keeps
public aarch64.svint8_t sve_ld1q_gather_vector_offset_nxv16i8(const aarch64.svbool_t a, const pointer b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svint8_t sve_ld1ro_nxv16i8(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint8_t sve_ld1rq_nxv16i8(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint8_t sve_ldff1_gather_nxv2i8(const aarch64.svbool_t a, const pointer b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint8_t sve_ldff1_gather_nxv2i8(const aarch64.svbool_t a, const pointer b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svint8_t sve_ldff1_gather_scalar_offset_nxv2i8_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const int c) nofail keeps
public aarch64.svint8_t sve_ldff1_gather_scalar_offset_nxv2i8_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const long c) nofail keeps
public aarch64.svint8_t sve_ldff1_gather_scalar_offset_nxv4i8_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const int c) nofail keeps
public aarch64.svint8_t sve_ldff1_gather_scalar_offset_nxv4i8_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const long c) nofail keeps
public aarch64.svint8_t sve_ldff1_gather_sxtw_nxv4i8(const aarch64.svbool_t a, const pointer b, const aarch64.svint32_t c) nofail keeps
public aarch64.svint8_t sve_ldff1_gather_uxtw_nxv4i8(const aarch64.svbool_t a, const pointer b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svint8_t sve_ldff1_nxv16i8(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint8_t sve_ldff1_nxv2i8(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint8_t sve_ldff1_nxv4i8(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint8_t sve_ldff1_nxv8i8(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint8_t sve_ldnf1_nxv16i8(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint8_t sve_ldnf1_nxv2i8(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint8_t sve_ldnf1_nxv4i8(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint8_t sve_ldnf1_nxv8i8(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint8_t sve_ldnt1_gather_nxv2i8(const aarch64.svbool_t a, const pointer b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint8_t sve_ldnt1_gather_nxv2i8(const aarch64.svbool_t a, const pointer b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svint8_t sve_ldnt1_gather_scalar_offset_nxv2i8_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const int c) nofail keeps
public aarch64.svint8_t sve_ldnt1_gather_scalar_offset_nxv2i8_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const long c) nofail keeps
public aarch64.svint8_t sve_ldnt1_gather_scalar_offset_nxv4i8_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const int c) nofail keeps
public aarch64.svint8_t sve_ldnt1_gather_scalar_offset_nxv4i8_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const long c) nofail keeps
public aarch64.svint8_t sve_ldnt1_gather_uxtw_nxv4i8(const aarch64.svbool_t a, const pointer b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svint8_t sve_ldnt1_nxv16i8(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint8_t sve_lsl_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_lsl_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svint8_t sve_lsl_u_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_lsl_u_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svint8_t sve_lsl_wide_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svint8_t sve_lsl_wide_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svint8_t sve_luti2_lane_nxv16i8(const aarch64.svint8_t a, const aarch64.svuint8_t b, const int c) nofail keeps
public aarch64.svint8_t sve_luti4_lane_nxv16i8(const aarch64.svint8_t a, const aarch64.svuint8_t b, const int c) nofail keeps
public aarch64.svint8_t sve_mad_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d) nofail keeps
public aarch64.svint8_t sve_mla_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d) nofail keeps
public aarch64.svint8_t sve_mla_u_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d) nofail keeps
public aarch64.svint8_t sve_mls_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d) nofail keeps
public aarch64.svint8_t sve_mls_u_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d) nofail keeps
public aarch64.svint8_t sve_msb_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d) nofail keeps
public aarch64.svint8_t sve_mul_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_mul_u_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_nbsl_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_neg_nxv16i8(const aarch64.svint8_t a, const aarch64.svbool_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_not_nxv16i8(const aarch64.svint8_t a, const aarch64.svbool_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_orr_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_orr_u_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_pmov_to_vector_lane_zeroing_nxv16i8(const aarch64.svbool_t a) nofail keeps
public aarch64.svint8_t sve_pmullb_pair_nxv16i8(const aarch64.svuint8_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svint8_t sve_pmullt_pair_nxv16i8(const aarch64.svuint8_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svint8_t sve_raddhnb_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svint8_t sve_raddhnt_nxv8i16(const aarch64.svint8_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint8_t sve_rbit_nxv16i8(const aarch64.svint8_t a, const aarch64.svbool_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_revd_nxv16i8(const aarch64.svint8_t a, const aarch64.svbool_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_revd_nxv16i8(const aarch64.svint8_t a, const aarch64.svbool_t b, const aarch64.svmfloat8_t c) nofail keeps
public aarch64.svint8_t sve_revd_nxv16i8(const aarch64.svmfloat8_t a, const aarch64.svbool_t b, const aarch64.svmfloat8_t c) nofail keeps
public aarch64.svint8_t sve_rshrnb_nxv8i16(const aarch64.svint16_t a, const int b) nofail keeps
public aarch64.svint8_t sve_rshrnt_nxv8i16(const aarch64.svint8_t a, const aarch64.svint16_t b, const int c) nofail keeps
public aarch64.svint8_t sve_rsubhnb_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svint8_t sve_rsubhnt_nxv8i16(const aarch64.svint8_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint8_t sve_saba_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_sabd_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_sabd_u_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_sclamp_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_sel_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_shadd_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_shrnb_nxv8i16(const aarch64.svint16_t a, const int b) nofail keeps
public aarch64.svint8_t sve_shrnt_nxv8i16(const aarch64.svint8_t a, const aarch64.svint16_t b, const int c) nofail keeps
public aarch64.svint8_t sve_shsub_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_shsub_u_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_shsubr_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_sli_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b, const int c) nofail keeps
public aarch64.svint8_t sve_smax_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_smax_u_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_smaxp_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_smin_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_smin_u_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_sminp_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_smulh_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_smulh_u_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_splice_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_sqabs_nxv16i8(const aarch64.svint8_t a, const aarch64.svbool_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_sqadd_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_sqadd_x_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svint8_t sve_sqcadd_x_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b, const int c) nofail keeps
public aarch64.svint8_t sve_sqcvt_x4_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svint32_t c, const aarch64.svint32_t d) nofail keeps
public aarch64.svint8_t sve_sqcvtn_x4_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svint32_t c, const aarch64.svint32_t d) nofail keeps
public aarch64.svint8_t sve_sqdmulh_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svint8_t sve_sqneg_nxv16i8(const aarch64.svint8_t a, const aarch64.svbool_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_sqrdcmlah_x_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b, const aarch64.svint8_t c, const int d) nofail keeps
public aarch64.svint8_t sve_sqrdmlah_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_sqrdmlsh_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_sqrdmulh_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svint8_t sve_sqrshl_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_sqrshl_u_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_sqrshr_x4_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svint32_t c, const aarch64.svint32_t d, const int e) nofail keeps
public aarch64.svint8_t sve_sqrshrn_x4_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svint32_t c, const aarch64.svint32_t d, const int e) nofail keeps
public aarch64.svint8_t sve_sqrshrnb_nxv8i16(const aarch64.svint16_t a, const int b) nofail keeps
public aarch64.svint8_t sve_sqrshrnt_nxv8i16(const aarch64.svint8_t a, const aarch64.svint16_t b, const int c) nofail keeps
public aarch64.svint8_t sve_sqshl_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_sqshl_u_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_sqshrnb_nxv8i16(const aarch64.svint16_t a, const int b) nofail keeps
public aarch64.svint8_t sve_sqshrnt_nxv8i16(const aarch64.svint8_t a, const aarch64.svint16_t b, const int c) nofail keeps
public aarch64.svint8_t sve_sqsub_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_sqsub_u_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_sqsub_x_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svint8_t sve_sqsubr_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_sqxtnb_nxv8i16(const aarch64.svint16_t a) nofail keeps
public aarch64.svint8_t sve_sqxtnt_nxv8i16(const aarch64.svint8_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svint8_t sve_srhadd_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_sri_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b, const int c) nofail keeps
public aarch64.svint8_t sve_srshl_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_srshl_u_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_srshr_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const int c) nofail keeps
public aarch64.svint8_t sve_srsra_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b, const int c) nofail keeps
public aarch64.svint8_t sve_ssra_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b, const int c) nofail keeps
public aarch64.svint8_t sve_sub_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_sub_u_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_subhnb_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svint8_t sve_subhnt_nxv8i16(const aarch64.svint8_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svint8_t sve_subr_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_suqadd_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8_t sve_suqadd_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svint8_t sve_tbl2_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svint8_t sve_tbl_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svint8_t sve_tbl_nxv16i8(const aarch64.svint8_t a, const aarch64.svuint8_t b) nofail keeps
public aarch64.svint8_t sve_tblq_nxv16i8(const aarch64.svint8_t a, const aarch64.svuint8_t b) nofail keeps
public aarch64.svint8_t sve_tblq_nxv16i8(const aarch64.svmfloat8_t a, const aarch64.svuint8_t b) nofail keeps
public aarch64.svint8_t sve_tbx_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svint8_t sve_tbxq_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svint8_t sve_tbxq_nxv16i8(const aarch64.svmfloat8_t a, const aarch64.svmfloat8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svint8_t sve_trn1_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svint8_t sve_trn1q_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svint8_t sve_trn2_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svint8_t sve_trn2q_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svint8_t sve_uzp1_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svint8_t sve_uzp1q_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svint8_t sve_uzp2_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svint8_t sve_uzp2q_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svint8_t sve_uzpq1_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svint8_t sve_uzpq1_nxv16i8(const aarch64.svmfloat8_t a, const aarch64.svmfloat8_t b) nofail keeps
public aarch64.svint8_t sve_uzpq2_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svint8_t sve_uzpq2_nxv16i8(const aarch64.svmfloat8_t a, const aarch64.svmfloat8_t b) nofail keeps
public aarch64.svint8_t sve_xar_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b, const int c) nofail keeps
public aarch64.svint8_t sve_zip1_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svint8_t sve_zip1q_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svint8_t sve_zip2_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svint8_t sve_zip2q_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svint8_t sve_zipq1_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svint8_t sve_zipq1_nxv16i8(const aarch64.svmfloat8_t a, const aarch64.svmfloat8_t b) nofail keeps
public aarch64.svint8_t sve_zipq2_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svint8_t sve_zipq2_nxv16i8(const aarch64.svmfloat8_t a, const aarch64.svmfloat8_t b) nofail keeps
public aarch64.svint8_t vector_insert_nxv16i8_v16i8(const aarch64.svint8_t a, const aarch64.int8x16_t b, const int c) nofail keeps
public aarch64.svint8_t vector_insert_nxv16i8_v16i8(const aarch64.svint8_t a, const aarch64.uint8x16_t b, const int c) nofail keeps
public aarch64.svint8_t vector_reverse_nxv16i8(const aarch64.svint8_t a) nofail keeps
public aarch64.svint8x2_t sme_luti2_lane_zt_x2_nxv16i8(const int a, const aarch64.svuint8_t b, const int c) nofail keeps
public aarch64.svint8x2_t sme_luti4_lane_zt_x2_nxv16i8(const int a, const aarch64.svuint8_t b, const int c) nofail keeps
public aarch64.svint8x2_t sme_read_hor_vg2_nxv16i8(const int a, const uint b) nofail keeps
public aarch64.svint8x2_t sme_read_ver_vg2_nxv16i8(const int a, const uint b) nofail keeps
public aarch64.svint8x2_t sme_read_vg1x2_nxv16i8(const uint a) nofail keeps
public aarch64.svint8x2_t sme_readz_horiz_x2_nxv16i8(const int a, const uint b) nofail keeps
public aarch64.svint8x2_t sme_readz_vert_x2_nxv16i8(const int a, const uint b) nofail keeps
public aarch64.svint8x2_t sme_readz_x2_nxv16i8(const uint a) nofail keeps
public aarch64.svint8x2_t sve_add_single_x2_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8x2_t sve_ld1_pn_x2_nxv16i8(const aarch64.svcount_t a, const pointer b) nofail keeps
public aarch64.svint8x2_t sve_ld2_sret_nxv16i8(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint8x2_t sve_ld2q_sret_nxv16i8(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint8x2_t sve_ldnt1_pn_x2_nxv16i8(const aarch64.svcount_t a, const pointer b) nofail keeps
public aarch64.svint8x2_t sve_sclamp_single_x2_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d) nofail keeps
public aarch64.svint8x2_t sve_sel_x2_nxv16i8(const aarch64.svcount_t a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d, const aarch64.svint8_t e) nofail keeps
public aarch64.svint8x2_t sve_sel_x2_nxv16i8(const aarch64.svcount_t a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c, const aarch64.svmfloat8_t d, const aarch64.svmfloat8_t e) nofail keeps
public aarch64.svint8x2_t sve_smax_single_x2_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8x2_t sve_smax_x2_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d) nofail keeps
public aarch64.svint8x2_t sve_smin_single_x2_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8x2_t sve_smin_x2_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d) nofail keeps
public aarch64.svint8x2_t sve_sqdmulh_single_vgx2_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8x2_t sve_sqdmulh_vgx2_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d) nofail keeps
public aarch64.svint8x2_t sve_srshl_single_x2_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svint8x2_t sve_srshl_x2_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d) nofail keeps
public aarch64.svint8x2_t sve_uzp_x2_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svint8x2_t sve_uzp_x2_nxv16i8(const aarch64.svmfloat8_t a, const aarch64.svmfloat8_t b) nofail keeps
public aarch64.svint8x2_t sve_uzpq_x2_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svint8x2_t sve_uzpq_x2_nxv16i8(const aarch64.svmfloat8_t a, const aarch64.svmfloat8_t b) nofail keeps
public aarch64.svint8x2_t sve_zip_x2_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svint8x2_t sve_zip_x2_nxv16i8(const aarch64.svmfloat8_t a, const aarch64.svmfloat8_t b) nofail keeps
public aarch64.svint8x2_t sve_zipq_x2_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svint8x2_t sve_zipq_x2_nxv16i8(const aarch64.svmfloat8_t a, const aarch64.svmfloat8_t b) nofail keeps
public aarch64.svint8x3_t sve_ld3_sret_nxv16i8(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint8x3_t sve_ld3q_sret_nxv16i8(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint8x4_t sme_luti2_lane_zt_x4_nxv16i8(const int a, const aarch64.svuint8_t b, const int c) nofail keeps
public aarch64.svint8x4_t sme_luti4_zt_x4_nxv16i8(const int a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svint8x4_t sme_read_hor_vg4_nxv16i8(const int a, const uint b) nofail keeps
public aarch64.svint8x4_t sme_read_ver_vg4_nxv16i8(const int a, const uint b) nofail keeps
public aarch64.svint8x4_t sme_read_vg1x4_nxv16i8(const uint a) nofail keeps
public aarch64.svint8x4_t sme_readz_horiz_x4_nxv16i8(const int a, const uint b) nofail keeps
public aarch64.svint8x4_t sme_readz_vert_x4_nxv16i8(const int a, const uint b) nofail keeps
public aarch64.svint8x4_t sme_readz_x4_nxv16i8(const uint a) nofail keeps
public aarch64.svint8x4_t sve_add_single_x4_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d, const aarch64.svint8_t e) nofail keeps
public aarch64.svint8x4_t sve_ld1_pn_x4_nxv16i8(const aarch64.svcount_t a, const pointer b) nofail keeps
public aarch64.svint8x4_t sve_ld4_sret_nxv16i8(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint8x4_t sve_ld4q_sret_nxv16i8(const aarch64.svbool_t a, const pointer b) nofail keeps
public aarch64.svint8x4_t sve_ldnt1_pn_x4_nxv16i8(const aarch64.svcount_t a, const pointer b) nofail keeps
public aarch64.svint8x4_t sve_sclamp_single_x4_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d, const aarch64.svint8_t e, const aarch64.svint8_t f) nofail keeps
public aarch64.svint8x4_t sve_sel_x4_nxv16i8(const aarch64.svcount_t a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d, const aarch64.svint8_t e, const aarch64.svint8_t f, const aarch64.svint8_t g, const aarch64.svint8_t h, const aarch64.svint8_t i) nofail keeps
public aarch64.svint8x4_t sve_sel_x4_nxv16i8(const aarch64.svcount_t a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c, const aarch64.svmfloat8_t d, const aarch64.svmfloat8_t e, const aarch64.svmfloat8_t f, const aarch64.svmfloat8_t g, const aarch64.svmfloat8_t h, const aarch64.svmfloat8_t i) nofail keeps
public aarch64.svint8x4_t sve_smax_single_x4_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d, const aarch64.svint8_t e) nofail keeps
public aarch64.svint8x4_t sve_smax_x4_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d, const aarch64.svint8_t e, const aarch64.svint8_t f, const aarch64.svint8_t g, const aarch64.svint8_t h) nofail keeps
public aarch64.svint8x4_t sve_smin_single_x4_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d, const aarch64.svint8_t e) nofail keeps
public aarch64.svint8x4_t sve_smin_x4_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d, const aarch64.svint8_t e, const aarch64.svint8_t f, const aarch64.svint8_t g, const aarch64.svint8_t h) nofail keeps
public aarch64.svint8x4_t sve_sqdmulh_single_vgx4_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d, const aarch64.svint8_t e) nofail keeps
public aarch64.svint8x4_t sve_sqdmulh_vgx4_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d, const aarch64.svint8_t e, const aarch64.svint8_t f, const aarch64.svint8_t g, const aarch64.svint8_t h) nofail keeps
public aarch64.svint8x4_t sve_srshl_single_x4_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d, const aarch64.svint8_t e) nofail keeps
public aarch64.svint8x4_t sve_srshl_x4_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d, const aarch64.svint8_t e, const aarch64.svint8_t f, const aarch64.svint8_t g, const aarch64.svint8_t h) nofail keeps
public aarch64.svint8x4_t sve_uzp_x4_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d) nofail keeps
public aarch64.svint8x4_t sve_uzp_x4_nxv16i8(const aarch64.svmfloat8_t a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c, const aarch64.svmfloat8_t d) nofail keeps
public aarch64.svint8x4_t sve_uzpq_x4_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d) nofail keeps
public aarch64.svint8x4_t sve_uzpq_x4_nxv16i8(const aarch64.svmfloat8_t a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c, const aarch64.svmfloat8_t d) nofail keeps
public aarch64.svint8x4_t sve_zip_x4_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d) nofail keeps
public aarch64.svint8x4_t sve_zip_x4_nxv16i8(const aarch64.svmfloat8_t a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c, const aarch64.svmfloat8_t d) nofail keeps
public aarch64.svint8x4_t sve_zipq_x4_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d) nofail keeps
public aarch64.svint8x4_t sve_zipq_x4_nxv16i8(const aarch64.svmfloat8_t a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c, const aarch64.svmfloat8_t d) nofail keeps
public aarch64.svuint16_t sme_read_horiz_nxv8i16(const aarch64.svuint16_t a, const aarch64.svbool_t b, const int c, const uint d) nofail keeps
public aarch64.svuint16_t sme_read_vert_nxv8i16(const aarch64.svuint16_t a, const aarch64.svbool_t b, const int c, const uint d) nofail keeps
public aarch64.svuint16_t sme_readq_horiz_nxv8i16(const aarch64.svuint16_t a, const aarch64.svbool_t b, const int c, const uint d) nofail keeps
public aarch64.svuint16_t sme_readq_vert_nxv8i16(const aarch64.svuint16_t a, const aarch64.svbool_t b, const int c, const uint d) nofail keeps
public aarch64.svuint16_t sve_add_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_add_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_add_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_add_u_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_add_u_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_addhnb_nxv4i32(const aarch64.svuint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svuint16_t sve_addhnb_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.svuint16_t sve_addhnt_nxv4i32(const aarch64.svuint16_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint16_t sve_addhnt_nxv4i32(const aarch64.svuint16_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint16_t sve_addp_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_and_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_and_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_and_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_and_u_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_and_u_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_bcax_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_bcax_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_bdep_x_nxv8i16(const aarch64.svuint16_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svuint16_t sve_bdep_x_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b) nofail keeps
public aarch64.svuint16_t sve_bext_x_nxv8i16(const aarch64.svuint16_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svuint16_t sve_bext_x_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b) nofail keeps
public aarch64.svuint16_t sve_bgrp_x_nxv8i16(const aarch64.svuint16_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svuint16_t sve_bgrp_x_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b) nofail keeps
public aarch64.svuint16_t sve_bic_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_bic_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_bic_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_bic_u_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_bic_u_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_bsl1n_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_bsl1n_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_bsl2n_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_bsl2n_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_bsl_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_bsl_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_cadd_x_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const int c) nofail keeps
public aarch64.svuint16_t sve_clasta_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_clastb_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_cls_nxv8i16(const aarch64.svint16_t a, const aarch64.svbool_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_cls_nxv8i16(const aarch64.svuint16_t a, const aarch64.svbool_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_clz_nxv8i16(const aarch64.svint16_t a, const aarch64.svbool_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_clz_nxv8i16(const aarch64.svint16_t a, const aarch64.svbool_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_clz_nxv8i16(const aarch64.svuint16_t a, const aarch64.svbool_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_clz_nxv8i16(const aarch64.svuint16_t a, const aarch64.svbool_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_cmla_lane_x_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const int d, const int e) nofail keeps
public aarch64.svuint16_t sve_cmla_x_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const int d) nofail keeps
public aarch64.svuint16_t sve_cnot_nxv8i16(const aarch64.svint16_t a, const aarch64.svbool_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_cnot_nxv8i16(const aarch64.svuint16_t a, const aarch64.svbool_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_cnt_nxv8bf16(const aarch64.svint16_t a, const aarch64.svbool_t b, const aarch64.svbfloat16_t c) nofail keeps
public aarch64.svuint16_t sve_cnt_nxv8bf16(const aarch64.svuint16_t a, const aarch64.svbool_t b, const aarch64.svbfloat16_t c) nofail keeps
public aarch64.svuint16_t sve_cnt_nxv8f16(const aarch64.svint16_t a, const aarch64.svbool_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svuint16_t sve_cnt_nxv8f16(const aarch64.svuint16_t a, const aarch64.svbool_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svuint16_t sve_cnt_nxv8i16(const aarch64.svint16_t a, const aarch64.svbool_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_cnt_nxv8i16(const aarch64.svint16_t a, const aarch64.svbool_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_cnt_nxv8i16(const aarch64.svuint16_t a, const aarch64.svbool_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_cnt_nxv8i16(const aarch64.svuint16_t a, const aarch64.svbool_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_compact_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b) nofail keeps
public aarch64.svuint16_t sve_dup_laneq_nxv8i16(const aarch64.svuint16_t a, const int b) nofail keeps
public aarch64.svuint16_t sve_dup_nxv8i16(const aarch64.svint16_t a, const aarch64.svbool_t b, const ushort c) nofail keeps
public aarch64.svuint16_t sve_dup_nxv8i16(const aarch64.svuint16_t a, const aarch64.svbool_t b, const ushort c) nofail keeps
public aarch64.svuint16_t sve_dup_x_nxv8i16(const ushort a) nofail keeps
public aarch64.svuint16_t sve_dupq_lane_nxv8i16(const aarch64.svuint16_t a, const ulong b) nofail keeps
public aarch64.svuint16_t sve_eor3_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_eor3_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_eor_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_eor_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_eor_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_eor_u_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_eor_u_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_eorbt_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_eorbt_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_eortb_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_eortb_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_expand_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b) nofail keeps
public aarch64.svuint16_t sve_ext_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const int c) nofail keeps
public aarch64.svuint16_t sve_extq_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const int c) nofail keeps
public aarch64.svuint16_t sve_fcvtzu_nxv8i16_nxv8f16(const aarch64.svint16_t a, const aarch64.svbool_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svuint16_t sve_fcvtzu_nxv8i16_nxv8f16(const aarch64.svuint16_t a, const aarch64.svbool_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svuint16_t sve_index_nxv8i16(const ushort a, const ushort b) nofail keeps
public aarch64.svuint16_t sve_insr_nxv8i16(const aarch64.svuint16_t a, const ushort b) nofail keeps
public aarch64.svuint16_t sve_lsl_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_lsl_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_lsl_u_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_lsl_u_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_lsl_wide_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint16_t sve_lsl_wide_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint16_t sve_lsr_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_lsr_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_lsr_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_lsr_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_lsr_u_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_lsr_u_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_lsr_wide_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint16_t sve_lsr_wide_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint16_t sve_lsr_wide_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint16_t sve_lsr_wide_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint16_t sve_luti2_lane_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint8_t b, const int c) nofail keeps
public aarch64.svuint16_t sve_luti4_lane_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint8_t b, const int c) nofail keeps
public aarch64.svuint16_t sve_luti4_lane_x2_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const aarch64.svuint8_t c, const int d) nofail keeps
public aarch64.svuint16_t sve_mad_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svuint16_t c, const aarch64.svint16_t d) nofail keeps
public aarch64.svuint16_t sve_mad_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d) nofail keeps
public aarch64.svuint16_t sve_mad_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svint16_t d) nofail keeps
public aarch64.svuint16_t sve_mad_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d) nofail keeps
public aarch64.svuint16_t sve_mla_lane_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const int d) nofail keeps
public aarch64.svuint16_t sve_mla_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svuint16_t c, const aarch64.svint16_t d) nofail keeps
public aarch64.svuint16_t sve_mla_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d) nofail keeps
public aarch64.svuint16_t sve_mla_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svint16_t d) nofail keeps
public aarch64.svuint16_t sve_mla_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d) nofail keeps
public aarch64.svuint16_t sve_mla_u_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d) nofail keeps
public aarch64.svuint16_t sve_mla_u_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svint16_t d) nofail keeps
public aarch64.svuint16_t sve_mla_u_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d) nofail keeps
public aarch64.svuint16_t sve_mls_lane_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const int d) nofail keeps
public aarch64.svuint16_t sve_mls_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svuint16_t c, const aarch64.svint16_t d) nofail keeps
public aarch64.svuint16_t sve_mls_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d) nofail keeps
public aarch64.svuint16_t sve_mls_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svint16_t d) nofail keeps
public aarch64.svuint16_t sve_mls_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d) nofail keeps
public aarch64.svuint16_t sve_mls_u_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d) nofail keeps
public aarch64.svuint16_t sve_mls_u_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svint16_t d) nofail keeps
public aarch64.svuint16_t sve_mls_u_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d) nofail keeps
public aarch64.svuint16_t sve_msb_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svuint16_t c, const aarch64.svint16_t d) nofail keeps
public aarch64.svuint16_t sve_msb_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d) nofail keeps
public aarch64.svuint16_t sve_msb_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svint16_t d) nofail keeps
public aarch64.svuint16_t sve_msb_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d) nofail keeps
public aarch64.svuint16_t sve_mul_lane_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const int c) nofail keeps
public aarch64.svuint16_t sve_mul_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_mul_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_mul_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_mul_u_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_mul_u_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_nbsl_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_nbsl_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_not_nxv8i16(const aarch64.svint16_t a, const aarch64.svbool_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_not_nxv8i16(const aarch64.svuint16_t a, const aarch64.svbool_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_orr_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_orr_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_orr_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_orr_u_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_orr_u_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_pmov_to_vector_lane_merging_nxv8i16(const aarch64.svuint16_t a, const aarch64.svbool_t b, const int c) nofail keeps
public aarch64.svuint16_t sve_raddhnb_nxv4i32(const aarch64.svuint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svuint16_t sve_raddhnb_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.svuint16_t sve_raddhnt_nxv4i32(const aarch64.svuint16_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint16_t sve_raddhnt_nxv4i32(const aarch64.svuint16_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint16_t sve_rbit_nxv8i16(const aarch64.svint16_t a, const aarch64.svbool_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_rbit_nxv8i16(const aarch64.svuint16_t a, const aarch64.svbool_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_revb_nxv8i16(const aarch64.svint16_t a, const aarch64.svbool_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_revb_nxv8i16(const aarch64.svuint16_t a, const aarch64.svbool_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_revd_nxv8i16(const aarch64.svint16_t a, const aarch64.svbool_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_revd_nxv8i16(const aarch64.svuint16_t a, const aarch64.svbool_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_rshrnb_nxv4i32(const aarch64.svuint32_t a, const int b) nofail keeps
public aarch64.svuint16_t sve_rshrnt_nxv4i32(const aarch64.svuint16_t a, const aarch64.svuint32_t b, const int c) nofail keeps
public aarch64.svuint16_t sve_rsubhnb_nxv4i32(const aarch64.svuint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svuint16_t sve_rsubhnb_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.svuint16_t sve_rsubhnt_nxv4i32(const aarch64.svuint16_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint16_t sve_rsubhnt_nxv4i32(const aarch64.svuint16_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint16_t sve_sel_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_shrnb_nxv4i32(const aarch64.svuint32_t a, const int b) nofail keeps
public aarch64.svuint16_t sve_shrnt_nxv4i32(const aarch64.svuint16_t a, const aarch64.svuint32_t b, const int c) nofail keeps
public aarch64.svuint16_t sve_sli_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const int c) nofail keeps
public aarch64.svuint16_t sve_splice_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_sqcvtu_x2_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svuint16_t sve_sqcvtu_x4_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const aarch64.svint64_t c, const aarch64.svint64_t d) nofail keeps
public aarch64.svuint16_t sve_sqcvtun_x2_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svuint16_t sve_sqcvtun_x4_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const aarch64.svint64_t c, const aarch64.svint64_t d) nofail keeps
public aarch64.svuint16_t sve_sqrshru_x2_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const int c) nofail keeps
public aarch64.svuint16_t sve_sqrshru_x4_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const aarch64.svint64_t c, const aarch64.svint64_t d, const int e) nofail keeps
public aarch64.svuint16_t sve_sqrshrun_x2_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const int c) nofail keeps
public aarch64.svuint16_t sve_sqrshrun_x4_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const aarch64.svint64_t c, const aarch64.svint64_t d, const int e) nofail keeps
public aarch64.svuint16_t sve_sqrshrunb_nxv4i32(const aarch64.svint32_t a, const int b) nofail keeps
public aarch64.svuint16_t sve_sqrshrunt_nxv4i32(const aarch64.svuint16_t a, const aarch64.svint32_t b, const int c) nofail keeps
public aarch64.svuint16_t sve_sqshlu_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const int c) nofail keeps
public aarch64.svuint16_t sve_sqshrunb_nxv4i32(const aarch64.svint32_t a, const int b) nofail keeps
public aarch64.svuint16_t sve_sqshrunt_nxv4i32(const aarch64.svuint16_t a, const aarch64.svint32_t b, const int c) nofail keeps
public aarch64.svuint16_t sve_sqxtunb_nxv4i32(const aarch64.svint32_t a) nofail keeps
public aarch64.svuint16_t sve_sqxtunt_nxv4i32(const aarch64.svuint16_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svuint16_t sve_sri_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const int c) nofail keeps
public aarch64.svuint16_t sve_sub_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_sub_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_sub_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_sub_u_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_sub_u_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_sub_u_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_subhnb_nxv4i32(const aarch64.svuint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svuint16_t sve_subhnb_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.svuint16_t sve_subhnt_nxv4i32(const aarch64.svuint16_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint16_t sve_subhnt_nxv4i32(const aarch64.svuint16_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint16_t sve_subr_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_subr_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_subr_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_tbl2_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_tbl_nxv8i16(const aarch64.svuint16_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svuint16_t sve_tbl_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b) nofail keeps
public aarch64.svuint16_t sve_tblq_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b) nofail keeps
public aarch64.svuint16_t sve_tbx_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_tbxq_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_trn1_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b) nofail keeps
public aarch64.svuint16_t sve_trn1q_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b) nofail keeps
public aarch64.svuint16_t sve_trn2_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b) nofail keeps
public aarch64.svuint16_t sve_trn2q_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b) nofail keeps
public aarch64.svuint16_t sve_uaba_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_uaba_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_uabalb_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint16_t sve_uabalb_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint16_t sve_uabalt_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint16_t sve_uabalt_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint16_t sve_uabd_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_uabd_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_uabd_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_uabd_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_uabd_u_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_uabd_u_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_uabdlb_nxv8i16(const aarch64.svuint8_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svuint16_t sve_uabdlb_nxv8i16(const aarch64.svuint8_t a, const aarch64.svuint8_t b) nofail keeps
public aarch64.svuint16_t sve_uabdlt_nxv8i16(const aarch64.svuint8_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svuint16_t sve_uabdlt_nxv8i16(const aarch64.svuint8_t a, const aarch64.svuint8_t b) nofail keeps
public aarch64.svuint16_t sve_uadalp_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint16_t sve_uadalp_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint16_t sve_uaddlb_nxv8i16(const aarch64.svuint8_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svuint16_t sve_uaddlb_nxv8i16(const aarch64.svuint8_t a, const aarch64.svuint8_t b) nofail keeps
public aarch64.svuint16_t sve_uaddlt_nxv8i16(const aarch64.svuint8_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svuint16_t sve_uaddlt_nxv8i16(const aarch64.svuint8_t a, const aarch64.svuint8_t b) nofail keeps
public aarch64.svuint16_t sve_uaddwb_nxv8i16(const aarch64.svuint16_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svuint16_t sve_uaddwb_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint8_t b) nofail keeps
public aarch64.svuint16_t sve_uaddwt_nxv8i16(const aarch64.svuint16_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svuint16_t sve_uaddwt_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint8_t b) nofail keeps
public aarch64.svuint16_t sve_uclamp_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_uhadd_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_uhadd_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_uhadd_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_uhadd_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_uhsub_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_uhsub_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_uhsub_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_uhsub_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_uhsub_u_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_uhsub_u_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_uhsub_u_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_uhsubr_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_uhsubr_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_uhsubr_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_uhsubr_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_umax_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_umax_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_umax_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_umax_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_umax_u_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_umax_u_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_umaxp_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_umin_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_umin_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_umin_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_umin_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_umin_u_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_umin_u_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_uminp_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_umlalb_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint16_t sve_umlalb_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint16_t sve_umlalt_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint16_t sve_umlalt_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint16_t sve_umlslb_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint16_t sve_umlslb_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint16_t sve_umlslt_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint16_t sve_umlslt_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint16_t sve_umulh_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_umulh_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_umulh_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_umulh_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_umulh_u_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_umulh_u_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_umullb_nxv8i16(const aarch64.svuint8_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svuint16_t sve_umullb_nxv8i16(const aarch64.svuint8_t a, const aarch64.svuint8_t b) nofail keeps
public aarch64.svuint16_t sve_umullt_nxv8i16(const aarch64.svuint8_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svuint16_t sve_umullt_nxv8i16(const aarch64.svuint8_t a, const aarch64.svuint8_t b) nofail keeps
public aarch64.svuint16_t sve_uqadd_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_uqadd_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_uqadd_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_uqadd_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_uqadd_x_nxv8i16(const aarch64.svuint16_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svuint16_t sve_uqadd_x_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b) nofail keeps
public aarch64.svuint16_t sve_uqcvt_x2_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.svuint16_t sve_uqcvt_x4_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c, const aarch64.svuint64_t d) nofail keeps
public aarch64.svuint16_t sve_uqcvtn_x2_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.svuint16_t sve_uqcvtn_x4_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c, const aarch64.svuint64_t d) nofail keeps
public aarch64.svuint16_t sve_uqdech_nxv8i16(const aarch64.svuint16_t a, const int b, const int c) nofail keeps
public aarch64.svuint16_t sve_uqdecp_nxv8i16(const aarch64.svuint16_t a, const aarch64.svbool_t b) nofail keeps
public aarch64.svuint16_t sve_uqinch_nxv8i16(const aarch64.svuint16_t a, const int b, const int c) nofail keeps
public aarch64.svuint16_t sve_uqincp_nxv8i16(const aarch64.svuint16_t a, const aarch64.svbool_t b) nofail keeps
public aarch64.svuint16_t sve_uqrshl_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_uqrshl_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_uqrshl_u_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_uqrshr_x2_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const int c) nofail keeps
public aarch64.svuint16_t sve_uqrshr_x4_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c, const aarch64.svuint64_t d, const int e) nofail keeps
public aarch64.svuint16_t sve_uqrshrn_x2_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const int c) nofail keeps
public aarch64.svuint16_t sve_uqrshrn_x4_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c, const aarch64.svuint64_t d, const int e) nofail keeps
public aarch64.svuint16_t sve_uqrshrnb_nxv4i32(const aarch64.svuint32_t a, const int b) nofail keeps
public aarch64.svuint16_t sve_uqrshrnt_nxv4i32(const aarch64.svuint16_t a, const aarch64.svuint32_t b, const int c) nofail keeps
public aarch64.svuint16_t sve_uqshl_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_uqshl_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_uqshl_u_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_uqshrnb_nxv4i32(const aarch64.svuint32_t a, const int b) nofail keeps
public aarch64.svuint16_t sve_uqshrnt_nxv4i32(const aarch64.svuint16_t a, const aarch64.svuint32_t b, const int c) nofail keeps
public aarch64.svuint16_t sve_uqsub_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_uqsub_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_uqsub_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_uqsub_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_uqsub_u_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_uqsub_u_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_uqsub_u_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_uqsub_x_nxv8i16(const aarch64.svuint16_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svuint16_t sve_uqsub_x_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b) nofail keeps
public aarch64.svuint16_t sve_uqsubr_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_uqsubr_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_uqsubr_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_uqsubr_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_uqxtnb_nxv4i32(const aarch64.svuint32_t a) nofail keeps
public aarch64.svuint16_t sve_uqxtnt_nxv4i32(const aarch64.svuint16_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.svuint16_t sve_urhadd_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_urhadd_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_urhadd_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_urhadd_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_urshl_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_urshl_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_urshl_u_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_urshr_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const int c) nofail keeps
public aarch64.svuint16_t sve_urshr_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const int c) nofail keeps
public aarch64.svuint16_t sve_ursra_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const int c) nofail keeps
public aarch64.svuint16_t sve_ushllb_nxv8i16(const aarch64.svuint8_t a, const int b) nofail keeps
public aarch64.svuint16_t sve_ushllt_nxv8i16(const aarch64.svuint8_t a, const int b) nofail keeps
public aarch64.svuint16_t sve_usqadd_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_usqadd_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint16_t sve_usra_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const int c) nofail keeps
public aarch64.svuint16_t sve_usublb_nxv8i16(const aarch64.svuint8_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svuint16_t sve_usublb_nxv8i16(const aarch64.svuint8_t a, const aarch64.svuint8_t b) nofail keeps
public aarch64.svuint16_t sve_usublt_nxv8i16(const aarch64.svuint8_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svuint16_t sve_usublt_nxv8i16(const aarch64.svuint8_t a, const aarch64.svuint8_t b) nofail keeps
public aarch64.svuint16_t sve_usubwb_nxv8i16(const aarch64.svuint16_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svuint16_t sve_usubwb_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint8_t b) nofail keeps
public aarch64.svuint16_t sve_usubwt_nxv8i16(const aarch64.svuint16_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svuint16_t sve_usubwt_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint8_t b) nofail keeps
public aarch64.svuint16_t sve_uunpkhi_nxv8i16(const aarch64.svuint8_t a) nofail keeps
public aarch64.svuint16_t sve_uunpklo_nxv8i16(const aarch64.svuint8_t a) nofail keeps
public aarch64.svuint16_t sve_uxtb_nxv8i16(const aarch64.svint16_t a, const aarch64.svbool_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_uxtb_nxv8i16(const aarch64.svuint16_t a, const aarch64.svbool_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16_t sve_uzp1_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b) nofail keeps
public aarch64.svuint16_t sve_uzp1q_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b) nofail keeps
public aarch64.svuint16_t sve_uzp2_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b) nofail keeps
public aarch64.svuint16_t sve_uzp2q_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b) nofail keeps
public aarch64.svuint16_t sve_uzpq1_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b) nofail keeps
public aarch64.svuint16_t sve_uzpq2_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b) nofail keeps
public aarch64.svuint16_t sve_xar_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const int c) nofail keeps
public aarch64.svuint16_t sve_zip1_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b) nofail keeps
public aarch64.svuint16_t sve_zip1q_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b) nofail keeps
public aarch64.svuint16_t sve_zip2_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b) nofail keeps
public aarch64.svuint16_t sve_zip2q_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b) nofail keeps
public aarch64.svuint16_t sve_zipq1_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b) nofail keeps
public aarch64.svuint16_t sve_zipq2_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b) nofail keeps
public aarch64.svuint16_t vector_insert_nxv8i16_v8i16(const aarch64.svuint16_t a, const aarch64.uint16x8_t b, const int c) nofail keeps
public aarch64.svuint16_t vector_reverse_nxv8i16(const aarch64.svuint16_t a) nofail keeps
public aarch64.svuint16x2_t sve_add_single_x2_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16x2_t sve_sel_x2_nxv8i16(const aarch64.svcount_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d, const aarch64.svuint16_t e) nofail keeps
public aarch64.svuint16x2_t sve_uclamp_single_x2_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d) nofail keeps
public aarch64.svuint16x2_t sve_umax_single_x2_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16x2_t sve_umax_x2_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d) nofail keeps
public aarch64.svuint16x2_t sve_umin_single_x2_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16x2_t sve_umin_x2_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d) nofail keeps
public aarch64.svuint16x2_t sve_urshl_single_x2_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint16x2_t sve_urshl_x2_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d) nofail keeps
public aarch64.svuint16x2_t sve_uunpk_x2_nxv8i16(const aarch64.svuint8_t a) nofail keeps
public aarch64.svuint16x2_t sve_uzp_x2_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b) nofail keeps
public aarch64.svuint16x2_t sve_uzpq_x2_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b) nofail keeps
public aarch64.svuint16x2_t sve_zip_x2_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b) nofail keeps
public aarch64.svuint16x2_t sve_zipq_x2_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b) nofail keeps
public aarch64.svuint16x4_t sve_add_single_x4_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d, const aarch64.svuint16_t e) nofail keeps
public aarch64.svuint16x4_t sve_sel_x4_nxv8i16(const aarch64.svcount_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d, const aarch64.svuint16_t e, const aarch64.svuint16_t f, const aarch64.svuint16_t g, const aarch64.svuint16_t h, const aarch64.svuint16_t i) nofail keeps
public aarch64.svuint16x4_t sve_uclamp_single_x4_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d, const aarch64.svuint16_t e, const aarch64.svuint16_t f) nofail keeps
public aarch64.svuint16x4_t sve_umax_single_x4_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d, const aarch64.svuint16_t e) nofail keeps
public aarch64.svuint16x4_t sve_umax_x4_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d, const aarch64.svuint16_t e, const aarch64.svuint16_t f, const aarch64.svuint16_t g, const aarch64.svuint16_t h) nofail keeps
public aarch64.svuint16x4_t sve_umin_single_x4_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d, const aarch64.svuint16_t e) nofail keeps
public aarch64.svuint16x4_t sve_umin_x4_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d, const aarch64.svuint16_t e, const aarch64.svuint16_t f, const aarch64.svuint16_t g, const aarch64.svuint16_t h) nofail keeps
public aarch64.svuint16x4_t sve_urshl_single_x4_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d, const aarch64.svuint16_t e) nofail keeps
public aarch64.svuint16x4_t sve_urshl_x4_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d, const aarch64.svuint16_t e, const aarch64.svuint16_t f, const aarch64.svuint16_t g, const aarch64.svuint16_t h) nofail keeps
public aarch64.svuint16x4_t sve_uunpk_x4_nxv8i16(const aarch64.svuint8_t a, const aarch64.svuint8_t b) nofail keeps
public aarch64.svuint16x4_t sve_uzp_x4_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d) nofail keeps
public aarch64.svuint16x4_t sve_uzpq_x4_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d) nofail keeps
public aarch64.svuint16x4_t sve_zip_x4_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d) nofail keeps
public aarch64.svuint16x4_t sve_zipq_x4_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d) nofail keeps
public aarch64.svuint32_t sme_read_horiz_nxv4i32(const aarch64.svuint32_t a, const aarch64.svbool_t b, const int c, const uint d) nofail keeps
public aarch64.svuint32_t sme_read_vert_nxv4i32(const aarch64.svuint32_t a, const aarch64.svbool_t b, const int c, const uint d) nofail keeps
public aarch64.svuint32_t sme_readq_horiz_nxv4i32(const aarch64.svuint32_t a, const aarch64.svbool_t b, const int c, const uint d) nofail keeps
public aarch64.svuint32_t sme_readq_vert_nxv4i32(const aarch64.svuint32_t a, const aarch64.svbool_t b, const int c, const uint d) nofail keeps
public aarch64.svuint32_t sve_adclb_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_adclb_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_adclt_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_adclt_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_add_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_add_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_add_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_add_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_add_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_addhnb_nxv2i64(const aarch64.svuint64_t a, const aarch64.svint64_t b) nofail keeps
public aarch64.svuint32_t sve_addhnb_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b) nofail keeps
public aarch64.svuint32_t sve_addhnt_nxv2i64(const aarch64.svuint32_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint32_t sve_addhnt_nxv2i64(const aarch64.svuint32_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint32_t sve_addp_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_adrb_nxv4i32(const aarch64.svuint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svuint32_t sve_adrb_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.svuint32_t sve_adrd_nxv4i32(const aarch64.svuint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svuint32_t sve_adrd_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.svuint32_t sve_adrh_nxv4i32(const aarch64.svuint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svuint32_t sve_adrh_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.svuint32_t sve_adrw_nxv4i32(const aarch64.svuint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svuint32_t sve_adrw_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.svuint32_t sve_and_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_and_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_and_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_and_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_and_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_bcax_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_bcax_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_bdep_x_nxv4i32(const aarch64.svuint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svuint32_t sve_bdep_x_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.svuint32_t sve_bext_x_nxv4i32(const aarch64.svuint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svuint32_t sve_bext_x_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.svuint32_t sve_bgrp_x_nxv4i32(const aarch64.svuint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svuint32_t sve_bgrp_x_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.svuint32_t sve_bic_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_bic_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_bic_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_bic_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_bic_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_bsl1n_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_bsl1n_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_bsl2n_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_bsl2n_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_bsl_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_bsl_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_cadd_x_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const int c) nofail keeps
public aarch64.svuint32_t sve_clasta_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_clastb_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_cls_nxv4i32(const aarch64.svint32_t a, const aarch64.svbool_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_cls_nxv4i32(const aarch64.svuint32_t a, const aarch64.svbool_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_clz_nxv4i32(const aarch64.svint32_t a, const aarch64.svbool_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_clz_nxv4i32(const aarch64.svint32_t a, const aarch64.svbool_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_clz_nxv4i32(const aarch64.svuint32_t a, const aarch64.svbool_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_clz_nxv4i32(const aarch64.svuint32_t a, const aarch64.svbool_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_cmla_lane_x_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c, const int d, const int e) nofail keeps
public aarch64.svuint32_t sve_cmla_x_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c, const int d) nofail keeps
public aarch64.svuint32_t sve_cnot_nxv4i32(const aarch64.svint32_t a, const aarch64.svbool_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_cnot_nxv4i32(const aarch64.svuint32_t a, const aarch64.svbool_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_cnt_nxv4f32(const aarch64.svint32_t a, const aarch64.svbool_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svuint32_t sve_cnt_nxv4f32(const aarch64.svuint32_t a, const aarch64.svbool_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svuint32_t sve_cnt_nxv4i32(const aarch64.svint32_t a, const aarch64.svbool_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_cnt_nxv4i32(const aarch64.svint32_t a, const aarch64.svbool_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_cnt_nxv4i32(const aarch64.svuint32_t a, const aarch64.svbool_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_cnt_nxv4i32(const aarch64.svuint32_t a, const aarch64.svbool_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_compact_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.svuint32_t sve_dup_laneq_nxv4i32(const aarch64.svuint32_t a, const int b) nofail keeps
public aarch64.svuint32_t sve_dup_nxv4i32(const aarch64.svint32_t a, const aarch64.svbool_t b, const uint c) nofail keeps
public aarch64.svuint32_t sve_dup_nxv4i32(const aarch64.svuint32_t a, const aarch64.svbool_t b, const uint c) nofail keeps
public aarch64.svuint32_t sve_dup_x_nxv4i32(const uint a) nofail keeps
public aarch64.svuint32_t sve_dupq_lane_nxv4i32(const aarch64.svuint32_t a, const ulong b) nofail keeps
public aarch64.svuint32_t sve_eor3_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_eor3_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_eor_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_eor_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_eor_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_eor_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_eor_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_eorbt_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_eorbt_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_eortb_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_eortb_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_expand_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.svuint32_t sve_ext_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const int c) nofail keeps
public aarch64.svuint32_t sve_extq_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const int c) nofail keeps
public aarch64.svuint32_t sve_fcvtzu_i32f16(const aarch64.svint32_t a, const aarch64.svbool_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svuint32_t sve_fcvtzu_i32f16(const aarch64.svuint32_t a, const aarch64.svbool_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svuint32_t sve_fcvtzu_i32f64(const aarch64.svint32_t a, const aarch64.svbool_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svuint32_t sve_fcvtzu_i32f64(const aarch64.svuint32_t a, const aarch64.svbool_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svuint32_t sve_fcvtzu_nxv4i32_nxv4f32(const aarch64.svint32_t a, const aarch64.svbool_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svuint32_t sve_fcvtzu_nxv4i32_nxv4f32(const aarch64.svuint32_t a, const aarch64.svbool_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svuint32_t sve_histcnt_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_histcnt_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_index_nxv4i32(const uint a, const uint b) nofail keeps
public aarch64.svuint32_t sve_insr_nxv4i32(const aarch64.svuint32_t a, const uint b) nofail keeps
public aarch64.svuint32_t sve_lsl_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_lsl_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_lsl_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_lsl_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_lsl_wide_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint32_t sve_lsl_wide_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint32_t sve_lsr_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_lsr_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_lsr_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_lsr_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_lsr_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_lsr_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_lsr_wide_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint32_t sve_lsr_wide_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint32_t sve_lsr_wide_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint32_t sve_lsr_wide_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint32_t sve_mad_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svuint32_t c, const aarch64.svint32_t d) nofail keeps
public aarch64.svuint32_t sve_mad_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svuint32_t c, const aarch64.svuint32_t d) nofail keeps
public aarch64.svuint32_t sve_mad_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c, const aarch64.svint32_t d) nofail keeps
public aarch64.svuint32_t sve_mad_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c, const aarch64.svuint32_t d) nofail keeps
public aarch64.svuint32_t sve_mla_lane_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c, const int d) nofail keeps
public aarch64.svuint32_t sve_mla_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svuint32_t c, const aarch64.svint32_t d) nofail keeps
public aarch64.svuint32_t sve_mla_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svuint32_t c, const aarch64.svuint32_t d) nofail keeps
public aarch64.svuint32_t sve_mla_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c, const aarch64.svint32_t d) nofail keeps
public aarch64.svuint32_t sve_mla_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c, const aarch64.svuint32_t d) nofail keeps
public aarch64.svuint32_t sve_mla_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svuint32_t c, const aarch64.svuint32_t d) nofail keeps
public aarch64.svuint32_t sve_mla_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c, const aarch64.svint32_t d) nofail keeps
public aarch64.svuint32_t sve_mla_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c, const aarch64.svuint32_t d) nofail keeps
public aarch64.svuint32_t sve_mls_lane_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c, const int d) nofail keeps
public aarch64.svuint32_t sve_mls_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svuint32_t c, const aarch64.svint32_t d) nofail keeps
public aarch64.svuint32_t sve_mls_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svuint32_t c, const aarch64.svuint32_t d) nofail keeps
public aarch64.svuint32_t sve_mls_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c, const aarch64.svint32_t d) nofail keeps
public aarch64.svuint32_t sve_mls_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c, const aarch64.svuint32_t d) nofail keeps
public aarch64.svuint32_t sve_mls_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svuint32_t c, const aarch64.svuint32_t d) nofail keeps
public aarch64.svuint32_t sve_mls_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c, const aarch64.svint32_t d) nofail keeps
public aarch64.svuint32_t sve_mls_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c, const aarch64.svuint32_t d) nofail keeps
public aarch64.svuint32_t sve_msb_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svuint32_t c, const aarch64.svint32_t d) nofail keeps
public aarch64.svuint32_t sve_msb_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svuint32_t c, const aarch64.svuint32_t d) nofail keeps
public aarch64.svuint32_t sve_msb_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c, const aarch64.svint32_t d) nofail keeps
public aarch64.svuint32_t sve_msb_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c, const aarch64.svuint32_t d) nofail keeps
public aarch64.svuint32_t sve_mul_lane_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const int c) nofail keeps
public aarch64.svuint32_t sve_mul_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_mul_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_mul_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_mul_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_mul_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_nbsl_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_nbsl_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_not_nxv4i32(const aarch64.svint32_t a, const aarch64.svbool_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_not_nxv4i32(const aarch64.svuint32_t a, const aarch64.svbool_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_orr_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_orr_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_orr_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_orr_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_orr_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_pmov_to_vector_lane_merging_nxv4i32(const aarch64.svuint32_t a, const aarch64.svbool_t b, const int c) nofail keeps
public aarch64.svuint32_t sve_pmullb_pair_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.svuint32_t sve_pmullt_pair_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.svuint32_t sve_raddhnb_nxv2i64(const aarch64.svuint64_t a, const aarch64.svint64_t b) nofail keeps
public aarch64.svuint32_t sve_raddhnb_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b) nofail keeps
public aarch64.svuint32_t sve_raddhnt_nxv2i64(const aarch64.svuint32_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint32_t sve_raddhnt_nxv2i64(const aarch64.svuint32_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint32_t sve_rbit_nxv4i32(const aarch64.svint32_t a, const aarch64.svbool_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_rbit_nxv4i32(const aarch64.svuint32_t a, const aarch64.svbool_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_revb_nxv4i32(const aarch64.svint32_t a, const aarch64.svbool_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_revb_nxv4i32(const aarch64.svuint32_t a, const aarch64.svbool_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_revd_nxv4i32(const aarch64.svint32_t a, const aarch64.svbool_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_revd_nxv4i32(const aarch64.svuint32_t a, const aarch64.svbool_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_revh_nxv4i32(const aarch64.svint32_t a, const aarch64.svbool_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_revh_nxv4i32(const aarch64.svuint32_t a, const aarch64.svbool_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_rshrnb_nxv2i64(const aarch64.svuint64_t a, const int b) nofail keeps
public aarch64.svuint32_t sve_rshrnt_nxv2i64(const aarch64.svuint32_t a, const aarch64.svuint64_t b, const int c) nofail keeps
public aarch64.svuint32_t sve_rsubhnb_nxv2i64(const aarch64.svuint64_t a, const aarch64.svint64_t b) nofail keeps
public aarch64.svuint32_t sve_rsubhnb_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b) nofail keeps
public aarch64.svuint32_t sve_rsubhnt_nxv2i64(const aarch64.svuint32_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint32_t sve_rsubhnt_nxv2i64(const aarch64.svuint32_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint32_t sve_sbclb_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_sbclb_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_sbclt_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_sbclt_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_sel_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_shrnb_nxv2i64(const aarch64.svuint64_t a, const int b) nofail keeps
public aarch64.svuint32_t sve_shrnt_nxv2i64(const aarch64.svuint32_t a, const aarch64.svuint64_t b, const int c) nofail keeps
public aarch64.svuint32_t sve_sli_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const int c) nofail keeps
public aarch64.svuint32_t sve_sm4e(const aarch64.svuint32_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.svuint32_t sve_sm4ekey(const aarch64.svuint32_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.svuint32_t sve_splice_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_sqrshrunb_nxv2i64(const aarch64.svint64_t a, const int b) nofail keeps
public aarch64.svuint32_t sve_sqrshrunt_nxv2i64(const aarch64.svuint32_t a, const aarch64.svint64_t b, const int c) nofail keeps
public aarch64.svuint32_t sve_sqshlu_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const int c) nofail keeps
public aarch64.svuint32_t sve_sqshrunb_nxv2i64(const aarch64.svint64_t a, const int b) nofail keeps
public aarch64.svuint32_t sve_sqshrunt_nxv2i64(const aarch64.svuint32_t a, const aarch64.svint64_t b, const int c) nofail keeps
public aarch64.svuint32_t sve_sqxtunb_nxv2i64(const aarch64.svint64_t a) nofail keeps
public aarch64.svuint32_t sve_sqxtunt_nxv2i64(const aarch64.svuint32_t a, const aarch64.svint64_t b) nofail keeps
public aarch64.svuint32_t sve_sri_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const int c) nofail keeps
public aarch64.svuint32_t sve_sub_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_sub_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_sub_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_sub_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_sub_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_sub_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_subhnb_nxv2i64(const aarch64.svuint64_t a, const aarch64.svint64_t b) nofail keeps
public aarch64.svuint32_t sve_subhnb_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b) nofail keeps
public aarch64.svuint32_t sve_subhnt_nxv2i64(const aarch64.svuint32_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint32_t sve_subhnt_nxv2i64(const aarch64.svuint32_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint32_t sve_subr_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_subr_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_subr_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_tbl2_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_tbl_nxv4i32(const aarch64.svuint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svuint32_t sve_tbl_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.svuint32_t sve_tblq_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.svuint32_t sve_tbx_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_tbxq_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_trn1_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.svuint32_t sve_trn1q_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.svuint32_t sve_trn2_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.svuint32_t sve_trn2q_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.svuint32_t sve_uaba_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_uaba_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_uabalb_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint32_t sve_uabalb_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint32_t sve_uabalt_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint32_t sve_uabalt_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint32_t sve_uabd_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_uabd_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_uabd_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_uabd_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_uabd_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_uabd_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_uabdlb_nxv4i32(const aarch64.svuint16_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svuint32_t sve_uabdlb_nxv4i32(const aarch64.svuint16_t a, const aarch64.svuint16_t b) nofail keeps
public aarch64.svuint32_t sve_uabdlt_nxv4i32(const aarch64.svuint16_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svuint32_t sve_uabdlt_nxv4i32(const aarch64.svuint16_t a, const aarch64.svuint16_t b) nofail keeps
public aarch64.svuint32_t sve_uadalp_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint32_t sve_uadalp_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint32_t sve_uaddlb_nxv4i32(const aarch64.svuint16_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svuint32_t sve_uaddlb_nxv4i32(const aarch64.svuint16_t a, const aarch64.svuint16_t b) nofail keeps
public aarch64.svuint32_t sve_uaddlt_nxv4i32(const aarch64.svuint16_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svuint32_t sve_uaddlt_nxv4i32(const aarch64.svuint16_t a, const aarch64.svuint16_t b) nofail keeps
public aarch64.svuint32_t sve_uaddwb_nxv4i32(const aarch64.svuint32_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svuint32_t sve_uaddwb_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint16_t b) nofail keeps
public aarch64.svuint32_t sve_uaddwt_nxv4i32(const aarch64.svuint32_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svuint32_t sve_uaddwt_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint16_t b) nofail keeps
public aarch64.svuint32_t sve_uclamp_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_udiv_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_udiv_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_udiv_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_udiv_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_udiv_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_udiv_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_udiv_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_udivr_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_udivr_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_udivr_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_udivr_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_udot_lane_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const int d) nofail keeps
public aarch64.svuint32_t sve_udot_lane_x2_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const int d) nofail keeps
public aarch64.svuint32_t sve_udot_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint32_t sve_udot_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint32_t sve_udot_x2_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint32_t sve_uhadd_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_uhadd_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_uhadd_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_uhadd_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_uhsub_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_uhsub_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_uhsub_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_uhsub_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_uhsub_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_uhsub_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_uhsub_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_uhsubr_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_uhsubr_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_uhsubr_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_uhsubr_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_umax_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_umax_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_umax_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_umax_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_umax_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_umax_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_umaxp_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_umin_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_umin_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_umin_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_umin_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_umin_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_umin_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_uminp_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_umlalb_lane_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const int d) nofail keeps
public aarch64.svuint32_t sve_umlalb_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint32_t sve_umlalb_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint32_t sve_umlalt_lane_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const int d) nofail keeps
public aarch64.svuint32_t sve_umlalt_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint32_t sve_umlalt_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint32_t sve_umlslb_lane_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const int d) nofail keeps
public aarch64.svuint32_t sve_umlslb_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint32_t sve_umlslb_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint32_t sve_umlslt_lane_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const int d) nofail keeps
public aarch64.svuint32_t sve_umlslt_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint32_t sve_umlslt_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint32_t sve_ummla_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint32_t sve_umulh_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_umulh_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_umulh_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_umulh_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_umulh_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_umulh_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_umullb_lane_nxv4i32(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const int c) nofail keeps
public aarch64.svuint32_t sve_umullb_nxv4i32(const aarch64.svuint16_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svuint32_t sve_umullb_nxv4i32(const aarch64.svuint16_t a, const aarch64.svuint16_t b) nofail keeps
public aarch64.svuint32_t sve_umullt_lane_nxv4i32(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const int c) nofail keeps
public aarch64.svuint32_t sve_umullt_nxv4i32(const aarch64.svuint16_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svuint32_t sve_umullt_nxv4i32(const aarch64.svuint16_t a, const aarch64.svuint16_t b) nofail keeps
public aarch64.svuint32_t sve_uqadd_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_uqadd_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_uqadd_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_uqadd_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_uqadd_x_nxv4i32(const aarch64.svuint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svuint32_t sve_uqadd_x_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.svuint32_t sve_uqdecp_nxv4i32(const aarch64.svuint32_t a, const aarch64.svbool_t b) nofail keeps
public aarch64.svuint32_t sve_uqdecw_nxv4i32(const aarch64.svuint32_t a, const int b, const int c) nofail keeps
public aarch64.svuint32_t sve_uqincp_nxv4i32(const aarch64.svuint32_t a, const aarch64.svbool_t b) nofail keeps
public aarch64.svuint32_t sve_uqincw_nxv4i32(const aarch64.svuint32_t a, const int b, const int c) nofail keeps
public aarch64.svuint32_t sve_uqrshl_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_uqrshl_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_uqrshl_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_uqrshrnb_nxv2i64(const aarch64.svuint64_t a, const int b) nofail keeps
public aarch64.svuint32_t sve_uqrshrnt_nxv2i64(const aarch64.svuint32_t a, const aarch64.svuint64_t b, const int c) nofail keeps
public aarch64.svuint32_t sve_uqshl_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_uqshl_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_uqshl_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_uqshrnb_nxv2i64(const aarch64.svuint64_t a, const int b) nofail keeps
public aarch64.svuint32_t sve_uqshrnt_nxv2i64(const aarch64.svuint32_t a, const aarch64.svuint64_t b, const int c) nofail keeps
public aarch64.svuint32_t sve_uqsub_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_uqsub_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_uqsub_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_uqsub_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_uqsub_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_uqsub_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_uqsub_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_uqsub_x_nxv4i32(const aarch64.svuint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svuint32_t sve_uqsub_x_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.svuint32_t sve_uqsubr_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_uqsubr_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_uqsubr_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_uqsubr_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_uqxtnb_nxv2i64(const aarch64.svuint64_t a) nofail keeps
public aarch64.svuint32_t sve_uqxtnt_nxv2i64(const aarch64.svuint32_t a, const aarch64.svuint64_t b) nofail keeps
public aarch64.svuint32_t sve_urecpe_nxv4i32(const aarch64.svint32_t a, const aarch64.svbool_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_urecpe_nxv4i32(const aarch64.svuint32_t a, const aarch64.svbool_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_urhadd_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_urhadd_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_urhadd_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_urhadd_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_urshl_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_urshl_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_urshl_u_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_urshr_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const int c) nofail keeps
public aarch64.svuint32_t sve_urshr_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const int c) nofail keeps
public aarch64.svuint32_t sve_ursqrte_nxv4i32(const aarch64.svint32_t a, const aarch64.svbool_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_ursqrte_nxv4i32(const aarch64.svuint32_t a, const aarch64.svbool_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_ursra_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const int c) nofail keeps
public aarch64.svuint32_t sve_ushllb_nxv4i32(const aarch64.svuint16_t a, const int b) nofail keeps
public aarch64.svuint32_t sve_ushllt_nxv4i32(const aarch64.svuint16_t a, const int b) nofail keeps
public aarch64.svuint32_t sve_usqadd_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_usqadd_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint32_t sve_usra_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const int c) nofail keeps
public aarch64.svuint32_t sve_usublb_nxv4i32(const aarch64.svuint16_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svuint32_t sve_usublb_nxv4i32(const aarch64.svuint16_t a, const aarch64.svuint16_t b) nofail keeps
public aarch64.svuint32_t sve_usublt_nxv4i32(const aarch64.svuint16_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svuint32_t sve_usublt_nxv4i32(const aarch64.svuint16_t a, const aarch64.svuint16_t b) nofail keeps
public aarch64.svuint32_t sve_usubwb_nxv4i32(const aarch64.svuint32_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svuint32_t sve_usubwb_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint16_t b) nofail keeps
public aarch64.svuint32_t sve_usubwt_nxv4i32(const aarch64.svuint32_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svuint32_t sve_usubwt_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint16_t b) nofail keeps
public aarch64.svuint32_t sve_uunpkhi_nxv4i32(const aarch64.svuint16_t a) nofail keeps
public aarch64.svuint32_t sve_uunpklo_nxv4i32(const aarch64.svuint16_t a) nofail keeps
public aarch64.svuint32_t sve_uxtb_nxv4i32(const aarch64.svint32_t a, const aarch64.svbool_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_uxtb_nxv4i32(const aarch64.svuint32_t a, const aarch64.svbool_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_uxth_nxv4i32(const aarch64.svint32_t a, const aarch64.svbool_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_uxth_nxv4i32(const aarch64.svuint32_t a, const aarch64.svbool_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32_t sve_uzp1_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.svuint32_t sve_uzp1q_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.svuint32_t sve_uzp2_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.svuint32_t sve_uzp2q_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.svuint32_t sve_uzpq1_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.svuint32_t sve_uzpq2_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.svuint32_t sve_xar_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const int c) nofail keeps
public aarch64.svuint32_t sve_zip1_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.svuint32_t sve_zip1q_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.svuint32_t sve_zip2_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.svuint32_t sve_zip2q_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.svuint32_t sve_zipq1_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.svuint32_t sve_zipq2_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.svuint32_t vector_insert_nxv4i32_v4i32(const aarch64.svuint32_t a, const aarch64.uint32x4_t b, const int c) nofail keeps
public aarch64.svuint32_t vector_reverse_nxv4i32(const aarch64.svuint32_t a) nofail keeps
public aarch64.svuint32x2_t sve_add_single_x2_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32x2_t sve_fcvtzu_x2_nxv4i32_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b) nofail keeps
public aarch64.svuint32x2_t sve_sel_x2_nxv4i32(const aarch64.svcount_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c, const aarch64.svuint32_t d, const aarch64.svuint32_t e) nofail keeps
public aarch64.svuint32x2_t sve_uclamp_single_x2_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c, const aarch64.svuint32_t d) nofail keeps
public aarch64.svuint32x2_t sve_umax_single_x2_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32x2_t sve_umax_x2_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c, const aarch64.svuint32_t d) nofail keeps
public aarch64.svuint32x2_t sve_umin_single_x2_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32x2_t sve_umin_x2_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c, const aarch64.svuint32_t d) nofail keeps
public aarch64.svuint32x2_t sve_urshl_single_x2_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint32x2_t sve_urshl_x2_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c, const aarch64.svuint32_t d) nofail keeps
public aarch64.svuint32x2_t sve_uunpk_x2_nxv4i32(const aarch64.svuint16_t a) nofail keeps
public aarch64.svuint32x2_t sve_uzp_x2_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.svuint32x2_t sve_uzpq_x2_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.svuint32x2_t sve_zip_x2_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.svuint32x2_t sve_zipq_x2_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.svuint32x4_t sve_add_single_x4_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c, const aarch64.svuint32_t d, const aarch64.svuint32_t e) nofail keeps
public aarch64.svuint32x4_t sve_fcvtzu_x4_nxv4i32_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d) nofail keeps
public aarch64.svuint32x4_t sve_sel_x4_nxv4i32(const aarch64.svcount_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c, const aarch64.svuint32_t d, const aarch64.svuint32_t e, const aarch64.svuint32_t f, const aarch64.svuint32_t g, const aarch64.svuint32_t h, const aarch64.svuint32_t i) nofail keeps
public aarch64.svuint32x4_t sve_uclamp_single_x4_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c, const aarch64.svuint32_t d, const aarch64.svuint32_t e, const aarch64.svuint32_t f) nofail keeps
public aarch64.svuint32x4_t sve_umax_single_x4_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c, const aarch64.svuint32_t d, const aarch64.svuint32_t e) nofail keeps
public aarch64.svuint32x4_t sve_umax_x4_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c, const aarch64.svuint32_t d, const aarch64.svuint32_t e, const aarch64.svuint32_t f, const aarch64.svuint32_t g, const aarch64.svuint32_t h) nofail keeps
public aarch64.svuint32x4_t sve_umin_single_x4_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c, const aarch64.svuint32_t d, const aarch64.svuint32_t e) nofail keeps
public aarch64.svuint32x4_t sve_umin_x4_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c, const aarch64.svuint32_t d, const aarch64.svuint32_t e, const aarch64.svuint32_t f, const aarch64.svuint32_t g, const aarch64.svuint32_t h) nofail keeps
public aarch64.svuint32x4_t sve_urshl_single_x4_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c, const aarch64.svuint32_t d, const aarch64.svuint32_t e) nofail keeps
public aarch64.svuint32x4_t sve_urshl_x4_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c, const aarch64.svuint32_t d, const aarch64.svuint32_t e, const aarch64.svuint32_t f, const aarch64.svuint32_t g, const aarch64.svuint32_t h) nofail keeps
public aarch64.svuint32x4_t sve_uunpk_x4_nxv4i32(const aarch64.svuint16_t a, const aarch64.svuint16_t b) nofail keeps
public aarch64.svuint32x4_t sve_uzp_x4_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c, const aarch64.svuint32_t d) nofail keeps
public aarch64.svuint32x4_t sve_uzpq_x4_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c, const aarch64.svuint32_t d) nofail keeps
public aarch64.svuint32x4_t sve_zip_x4_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c, const aarch64.svuint32_t d) nofail keeps
public aarch64.svuint32x4_t sve_zipq_x4_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c, const aarch64.svuint32_t d) nofail keeps
public aarch64.svuint64_t sme_read_horiz_nxv2i64(const aarch64.svuint64_t a, const aarch64.svbool_t b, const int c, const uint d) nofail keeps
public aarch64.svuint64_t sme_read_vert_nxv2i64(const aarch64.svuint64_t a, const aarch64.svbool_t b, const int c, const uint d) nofail keeps
public aarch64.svuint64_t sme_readq_horiz_nxv2i64(const aarch64.svuint64_t a, const aarch64.svbool_t b, const int c, const uint d) nofail keeps
public aarch64.svuint64_t sme_readq_vert_nxv2i64(const aarch64.svuint64_t a, const aarch64.svbool_t b, const int c, const uint d) nofail keeps
public aarch64.svuint64_t sve_adclb_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_adclb_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_adclt_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_adclt_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_add_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_add_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_add_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_add_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_add_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_addp_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_adrb_nxv2i64(const aarch64.svuint64_t a, const aarch64.svint64_t b) nofail keeps
public aarch64.svuint64_t sve_adrb_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b) nofail keeps
public aarch64.svuint64_t sve_adrd_nxv2i64(const aarch64.svuint64_t a, const aarch64.svint64_t b) nofail keeps
public aarch64.svuint64_t sve_adrd_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b) nofail keeps
public aarch64.svuint64_t sve_adrh_nxv2i64(const aarch64.svuint64_t a, const aarch64.svint64_t b) nofail keeps
public aarch64.svuint64_t sve_adrh_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b) nofail keeps
public aarch64.svuint64_t sve_adrw_nxv2i64(const aarch64.svuint64_t a, const aarch64.svint64_t b) nofail keeps
public aarch64.svuint64_t sve_adrw_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b) nofail keeps
public aarch64.svuint64_t sve_and_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_and_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_and_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_and_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_and_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_bcax_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_bcax_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_bdep_x_nxv2i64(const aarch64.svuint64_t a, const aarch64.svint64_t b) nofail keeps
public aarch64.svuint64_t sve_bdep_x_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b) nofail keeps
public aarch64.svuint64_t sve_bext_x_nxv2i64(const aarch64.svuint64_t a, const aarch64.svint64_t b) nofail keeps
public aarch64.svuint64_t sve_bext_x_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b) nofail keeps
public aarch64.svuint64_t sve_bgrp_x_nxv2i64(const aarch64.svuint64_t a, const aarch64.svint64_t b) nofail keeps
public aarch64.svuint64_t sve_bgrp_x_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b) nofail keeps
public aarch64.svuint64_t sve_bic_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_bic_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_bic_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_bic_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_bic_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_bsl1n_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_bsl1n_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_bsl2n_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_bsl2n_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_bsl_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_bsl_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_cadd_x_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const int c) nofail keeps
public aarch64.svuint64_t sve_clasta_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_clastb_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_cls_nxv2i64(const aarch64.svint64_t a, const aarch64.svbool_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_cls_nxv2i64(const aarch64.svuint64_t a, const aarch64.svbool_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_clz_nxv2i64(const aarch64.svint64_t a, const aarch64.svbool_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_clz_nxv2i64(const aarch64.svint64_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_clz_nxv2i64(const aarch64.svuint64_t a, const aarch64.svbool_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_clz_nxv2i64(const aarch64.svuint64_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_cmla_x_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c, const int d) nofail keeps
public aarch64.svuint64_t sve_cnot_nxv2i64(const aarch64.svint64_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_cnot_nxv2i64(const aarch64.svuint64_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_cnt_nxv2f64(const aarch64.svint64_t a, const aarch64.svbool_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svuint64_t sve_cnt_nxv2f64(const aarch64.svuint64_t a, const aarch64.svbool_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svuint64_t sve_cnt_nxv2i64(const aarch64.svint64_t a, const aarch64.svbool_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_cnt_nxv2i64(const aarch64.svint64_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_cnt_nxv2i64(const aarch64.svuint64_t a, const aarch64.svbool_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_cnt_nxv2i64(const aarch64.svuint64_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_compact_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b) nofail keeps
public aarch64.svuint64_t sve_dup_laneq_nxv2i64(const aarch64.svuint64_t a, const int b) nofail keeps
public aarch64.svuint64_t sve_dup_nxv2i64(const aarch64.svint64_t a, const aarch64.svbool_t b, const ulong c) nofail keeps
public aarch64.svuint64_t sve_dup_nxv2i64(const aarch64.svuint64_t a, const aarch64.svbool_t b, const ulong c) nofail keeps
public aarch64.svuint64_t sve_dup_x_nxv2i64(const ulong a) nofail keeps
public aarch64.svuint64_t sve_dupq_lane_nxv2i64(const aarch64.svuint64_t a, const ulong b) nofail keeps
public aarch64.svuint64_t sve_eor3_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_eor3_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_eor_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_eor_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_eor_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_eor_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_eor_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_eorbt_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_eorbt_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_eortb_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_eortb_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_expand_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b) nofail keeps
public aarch64.svuint64_t sve_ext_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const int c) nofail keeps
public aarch64.svuint64_t sve_extq_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const int c) nofail keeps
public aarch64.svuint64_t sve_fcvtzu_i64f16(const aarch64.svint64_t a, const aarch64.svbool_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svuint64_t sve_fcvtzu_i64f16(const aarch64.svuint64_t a, const aarch64.svbool_t b, const aarch64.svfloat16_t c) nofail keeps
public aarch64.svuint64_t sve_fcvtzu_i64f32(const aarch64.svint64_t a, const aarch64.svbool_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svuint64_t sve_fcvtzu_i64f32(const aarch64.svuint64_t a, const aarch64.svbool_t b, const aarch64.svfloat32_t c) nofail keeps
public aarch64.svuint64_t sve_fcvtzu_nxv2i64_nxv2f64(const aarch64.svint64_t a, const aarch64.svbool_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svuint64_t sve_fcvtzu_nxv2i64_nxv2f64(const aarch64.svuint64_t a, const aarch64.svbool_t b, const aarch64.svfloat64_t c) nofail keeps
public aarch64.svuint64_t sve_histcnt_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_histcnt_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_index_nxv2i64(const ulong a, const ulong b) nofail keeps
public aarch64.svuint64_t sve_insr_nxv2i64(const aarch64.svuint64_t a, const ulong b) nofail keeps
public aarch64.svuint64_t sve_lsl_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_lsl_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_lsl_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_lsl_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_lsr_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_lsr_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_lsr_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_lsr_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_lsr_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_lsr_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_mad_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svuint64_t c, const aarch64.svint64_t d) nofail keeps
public aarch64.svuint64_t sve_mad_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svuint64_t c, const aarch64.svuint64_t d) nofail keeps
public aarch64.svuint64_t sve_mad_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c, const aarch64.svint64_t d) nofail keeps
public aarch64.svuint64_t sve_mad_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c, const aarch64.svuint64_t d) nofail keeps
public aarch64.svuint64_t sve_mla_lane_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c, const int d) nofail keeps
public aarch64.svuint64_t sve_mla_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svuint64_t c, const aarch64.svint64_t d) nofail keeps
public aarch64.svuint64_t sve_mla_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svuint64_t c, const aarch64.svuint64_t d) nofail keeps
public aarch64.svuint64_t sve_mla_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c, const aarch64.svint64_t d) nofail keeps
public aarch64.svuint64_t sve_mla_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c, const aarch64.svuint64_t d) nofail keeps
public aarch64.svuint64_t sve_mla_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svuint64_t c, const aarch64.svuint64_t d) nofail keeps
public aarch64.svuint64_t sve_mla_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c, const aarch64.svint64_t d) nofail keeps
public aarch64.svuint64_t sve_mla_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c, const aarch64.svuint64_t d) nofail keeps
public aarch64.svuint64_t sve_mls_lane_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c, const int d) nofail keeps
public aarch64.svuint64_t sve_mls_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svuint64_t c, const aarch64.svint64_t d) nofail keeps
public aarch64.svuint64_t sve_mls_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svuint64_t c, const aarch64.svuint64_t d) nofail keeps
public aarch64.svuint64_t sve_mls_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c, const aarch64.svint64_t d) nofail keeps
public aarch64.svuint64_t sve_mls_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c, const aarch64.svuint64_t d) nofail keeps
public aarch64.svuint64_t sve_mls_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svuint64_t c, const aarch64.svuint64_t d) nofail keeps
public aarch64.svuint64_t sve_mls_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c, const aarch64.svint64_t d) nofail keeps
public aarch64.svuint64_t sve_mls_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c, const aarch64.svuint64_t d) nofail keeps
public aarch64.svuint64_t sve_msb_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svuint64_t c, const aarch64.svint64_t d) nofail keeps
public aarch64.svuint64_t sve_msb_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svuint64_t c, const aarch64.svuint64_t d) nofail keeps
public aarch64.svuint64_t sve_msb_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c, const aarch64.svint64_t d) nofail keeps
public aarch64.svuint64_t sve_msb_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c, const aarch64.svuint64_t d) nofail keeps
public aarch64.svuint64_t sve_mul_lane_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const int c) nofail keeps
public aarch64.svuint64_t sve_mul_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_mul_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_mul_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_mul_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_mul_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_nbsl_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_nbsl_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_not_nxv2i64(const aarch64.svint64_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_not_nxv2i64(const aarch64.svuint64_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_orr_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_orr_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_orr_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_orr_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_orr_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_pmov_to_vector_lane_merging_nxv2i64(const aarch64.svuint64_t a, const aarch64.svbool_t b, const int c) nofail keeps
public aarch64.svuint64_t sve_pmullb_pair_nxv2i64(const aarch64.svuint64_t a, const aarch64.svint64_t b) nofail keeps
public aarch64.svuint64_t sve_pmullb_pair_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b) nofail keeps
public aarch64.svuint64_t sve_pmullt_pair_nxv2i64(const aarch64.svuint64_t a, const aarch64.svint64_t b) nofail keeps
public aarch64.svuint64_t sve_pmullt_pair_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b) nofail keeps
public aarch64.svuint64_t sve_rax1(const aarch64.svuint64_t a, const aarch64.svuint64_t b) nofail keeps
public aarch64.svuint64_t sve_rbit_nxv2i64(const aarch64.svint64_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_rbit_nxv2i64(const aarch64.svuint64_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_revb_nxv2i64(const aarch64.svint64_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_revb_nxv2i64(const aarch64.svuint64_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_revd_nxv2i64(const aarch64.svint64_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_revd_nxv2i64(const aarch64.svuint64_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_revh_nxv2i64(const aarch64.svint64_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_revh_nxv2i64(const aarch64.svuint64_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_revw_nxv2i64(const aarch64.svint64_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_revw_nxv2i64(const aarch64.svuint64_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_sbclb_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_sbclb_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_sbclt_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_sbclt_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_sel_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_sli_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const int c) nofail keeps
public aarch64.svuint64_t sve_splice_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_sqshlu_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const int c) nofail keeps
public aarch64.svuint64_t sve_sri_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const int c) nofail keeps
public aarch64.svuint64_t sve_sub_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_sub_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_sub_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_sub_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_sub_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_sub_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_subr_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_subr_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_subr_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_tbl2_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_tbl_nxv2i64(const aarch64.svuint64_t a, const aarch64.svint64_t b) nofail keeps
public aarch64.svuint64_t sve_tbl_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b) nofail keeps
public aarch64.svuint64_t sve_tblq_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b) nofail keeps
public aarch64.svuint64_t sve_tbx_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_tbxq_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_trn1_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b) nofail keeps
public aarch64.svuint64_t sve_trn1q_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b) nofail keeps
public aarch64.svuint64_t sve_trn2_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b) nofail keeps
public aarch64.svuint64_t sve_trn2q_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b) nofail keeps
public aarch64.svuint64_t sve_uaba_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_uaba_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_uabalb_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint64_t sve_uabalb_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint64_t sve_uabalt_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint64_t sve_uabalt_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint64_t sve_uabd_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_uabd_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_uabd_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_uabd_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_uabd_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_uabd_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_uabdlb_nxv2i64(const aarch64.svuint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svuint64_t sve_uabdlb_nxv2i64(const aarch64.svuint32_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.svuint64_t sve_uabdlt_nxv2i64(const aarch64.svuint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svuint64_t sve_uabdlt_nxv2i64(const aarch64.svuint32_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.svuint64_t sve_uadalp_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint64_t sve_uadalp_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint64_t sve_uaddlb_nxv2i64(const aarch64.svuint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svuint64_t sve_uaddlb_nxv2i64(const aarch64.svuint32_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.svuint64_t sve_uaddlt_nxv2i64(const aarch64.svuint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svuint64_t sve_uaddlt_nxv2i64(const aarch64.svuint32_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.svuint64_t sve_uaddwb_nxv2i64(const aarch64.svuint64_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svuint64_t sve_uaddwb_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.svuint64_t sve_uaddwt_nxv2i64(const aarch64.svuint64_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svuint64_t sve_uaddwt_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.svuint64_t sve_uclamp_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_udiv_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_udiv_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_udiv_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_udiv_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_udiv_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_udiv_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_udiv_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_udivr_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_udivr_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_udivr_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_udivr_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_udot_lane_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const int d) nofail keeps
public aarch64.svuint64_t sve_udot_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint64_t sve_udot_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint64_t sve_uhadd_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_uhadd_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_uhadd_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_uhadd_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_uhsub_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_uhsub_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_uhsub_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_uhsub_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_uhsub_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_uhsub_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_uhsub_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_uhsubr_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_uhsubr_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_uhsubr_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_uhsubr_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_umax_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_umax_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_umax_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_umax_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_umax_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_umax_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_umaxp_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_umin_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_umin_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_umin_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_umin_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_umin_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_umin_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_uminp_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_umlalb_lane_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c, const int d) nofail keeps
public aarch64.svuint64_t sve_umlalb_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint64_t sve_umlalb_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint64_t sve_umlalt_lane_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c, const int d) nofail keeps
public aarch64.svuint64_t sve_umlalt_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint64_t sve_umlalt_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint64_t sve_umlslb_lane_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c, const int d) nofail keeps
public aarch64.svuint64_t sve_umlslb_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint64_t sve_umlslb_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint64_t sve_umlslt_lane_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c, const int d) nofail keeps
public aarch64.svuint64_t sve_umlslt_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint32_t b, const aarch64.svint32_t c) nofail keeps
public aarch64.svuint64_t sve_umlslt_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public aarch64.svuint64_t sve_umulh_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_umulh_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_umulh_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_umulh_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_umulh_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_umulh_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_umullb_lane_nxv2i64(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const int c) nofail keeps
public aarch64.svuint64_t sve_umullb_nxv2i64(const aarch64.svuint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svuint64_t sve_umullb_nxv2i64(const aarch64.svuint32_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.svuint64_t sve_umullt_lane_nxv2i64(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const int c) nofail keeps
public aarch64.svuint64_t sve_umullt_nxv2i64(const aarch64.svuint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svuint64_t sve_umullt_nxv2i64(const aarch64.svuint32_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.svuint64_t sve_uqadd_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_uqadd_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_uqadd_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_uqadd_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_uqadd_x_nxv2i64(const aarch64.svuint64_t a, const aarch64.svint64_t b) nofail keeps
public aarch64.svuint64_t sve_uqadd_x_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b) nofail keeps
public aarch64.svuint64_t sve_uqdecd_nxv2i64(const aarch64.svuint64_t a, const int b, const int c) nofail keeps
public aarch64.svuint64_t sve_uqdecp_nxv2i64(const aarch64.svuint64_t a, const aarch64.svbool_t b) nofail keeps
public aarch64.svuint64_t sve_uqincd_nxv2i64(const aarch64.svuint64_t a, const int b, const int c) nofail keeps
public aarch64.svuint64_t sve_uqincp_nxv2i64(const aarch64.svuint64_t a, const aarch64.svbool_t b) nofail keeps
public aarch64.svuint64_t sve_uqrshl_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_uqrshl_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_uqrshl_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_uqshl_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_uqshl_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_uqshl_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_uqsub_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_uqsub_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_uqsub_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_uqsub_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_uqsub_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_uqsub_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_uqsub_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_uqsub_x_nxv2i64(const aarch64.svuint64_t a, const aarch64.svint64_t b) nofail keeps
public aarch64.svuint64_t sve_uqsub_x_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b) nofail keeps
public aarch64.svuint64_t sve_uqsubr_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_uqsubr_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_uqsubr_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_uqsubr_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_urhadd_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_urhadd_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_urhadd_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_urhadd_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_urshl_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_urshl_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_urshl_u_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_urshr_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const int c) nofail keeps
public aarch64.svuint64_t sve_urshr_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const int c) nofail keeps
public aarch64.svuint64_t sve_ursra_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const int c) nofail keeps
public aarch64.svuint64_t sve_ushllb_nxv2i64(const aarch64.svuint32_t a, const int b) nofail keeps
public aarch64.svuint64_t sve_ushllt_nxv2i64(const aarch64.svuint32_t a, const int b) nofail keeps
public aarch64.svuint64_t sve_usqadd_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_usqadd_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint64_t sve_usra_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const int c) nofail keeps
public aarch64.svuint64_t sve_usublb_nxv2i64(const aarch64.svuint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svuint64_t sve_usublb_nxv2i64(const aarch64.svuint32_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.svuint64_t sve_usublt_nxv2i64(const aarch64.svuint32_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svuint64_t sve_usublt_nxv2i64(const aarch64.svuint32_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.svuint64_t sve_usubwb_nxv2i64(const aarch64.svuint64_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svuint64_t sve_usubwb_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.svuint64_t sve_usubwt_nxv2i64(const aarch64.svuint64_t a, const aarch64.svint32_t b) nofail keeps
public aarch64.svuint64_t sve_usubwt_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.svuint64_t sve_uunpkhi_nxv2i64(const aarch64.svuint32_t a) nofail keeps
public aarch64.svuint64_t sve_uunpklo_nxv2i64(const aarch64.svuint32_t a) nofail keeps
public aarch64.svuint64_t sve_uxtb_nxv2i64(const aarch64.svint64_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_uxtb_nxv2i64(const aarch64.svuint64_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_uxth_nxv2i64(const aarch64.svint64_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_uxth_nxv2i64(const aarch64.svuint64_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_uxtw_nxv2i64(const aarch64.svint64_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_uxtw_nxv2i64(const aarch64.svuint64_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64_t sve_uzp1_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b) nofail keeps
public aarch64.svuint64_t sve_uzp1q_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b) nofail keeps
public aarch64.svuint64_t sve_uzp2_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b) nofail keeps
public aarch64.svuint64_t sve_uzp2q_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b) nofail keeps
public aarch64.svuint64_t sve_uzpq1_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b) nofail keeps
public aarch64.svuint64_t sve_uzpq2_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b) nofail keeps
public aarch64.svuint64_t sve_xar_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const int c) nofail keeps
public aarch64.svuint64_t sve_zip1_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b) nofail keeps
public aarch64.svuint64_t sve_zip1q_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b) nofail keeps
public aarch64.svuint64_t sve_zip2_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b) nofail keeps
public aarch64.svuint64_t sve_zip2q_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b) nofail keeps
public aarch64.svuint64_t sve_zipq1_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b) nofail keeps
public aarch64.svuint64_t sve_zipq2_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b) nofail keeps
public aarch64.svuint64_t vector_insert_nxv2i64_v2i64(const aarch64.svuint64_t a, const aarch64.uint64x2_t b, const int c) nofail keeps
public aarch64.svuint64_t vector_reverse_nxv2i64(const aarch64.svuint64_t a) nofail keeps
public aarch64.svuint64x2_t sve_add_single_x2_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64x2_t sve_pmlal_pair_x2(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c, const aarch64.svint64_t d) nofail keeps
public aarch64.svuint64x2_t sve_pmlal_pair_x2(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c, const aarch64.svuint64_t d) nofail keeps
public aarch64.svuint64x2_t sve_pmull_pair_x2(const aarch64.svuint64_t a, const aarch64.svint64_t b) nofail keeps
public aarch64.svuint64x2_t sve_pmull_pair_x2(const aarch64.svuint64_t a, const aarch64.svuint64_t b) nofail keeps
public aarch64.svuint64x2_t sve_sel_x2_nxv2i64(const aarch64.svcount_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c, const aarch64.svuint64_t d, const aarch64.svuint64_t e) nofail keeps
public aarch64.svuint64x2_t sve_uclamp_single_x2_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c, const aarch64.svuint64_t d) nofail keeps
public aarch64.svuint64x2_t sve_umax_single_x2_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64x2_t sve_umax_x2_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c, const aarch64.svuint64_t d) nofail keeps
public aarch64.svuint64x2_t sve_umin_single_x2_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64x2_t sve_umin_x2_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c, const aarch64.svuint64_t d) nofail keeps
public aarch64.svuint64x2_t sve_urshl_single_x2_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint64x2_t sve_urshl_x2_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c, const aarch64.svuint64_t d) nofail keeps
public aarch64.svuint64x2_t sve_uunpk_x2_nxv2i64(const aarch64.svuint32_t a) nofail keeps
public aarch64.svuint64x2_t sve_uzp_x2_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b) nofail keeps
public aarch64.svuint64x2_t sve_uzpq_x2_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b) nofail keeps
public aarch64.svuint64x2_t sve_zip_x2_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b) nofail keeps
public aarch64.svuint64x2_t sve_zipq_x2_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b) nofail keeps
public aarch64.svuint64x4_t sve_add_single_x4_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c, const aarch64.svuint64_t d, const aarch64.svuint64_t e) nofail keeps
public aarch64.svuint64x4_t sve_sel_x4_nxv2i64(const aarch64.svcount_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c, const aarch64.svuint64_t d, const aarch64.svuint64_t e, const aarch64.svuint64_t f, const aarch64.svuint64_t g, const aarch64.svuint64_t h, const aarch64.svuint64_t i) nofail keeps
public aarch64.svuint64x4_t sve_uclamp_single_x4_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c, const aarch64.svuint64_t d, const aarch64.svuint64_t e, const aarch64.svuint64_t f) nofail keeps
public aarch64.svuint64x4_t sve_umax_single_x4_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c, const aarch64.svuint64_t d, const aarch64.svuint64_t e) nofail keeps
public aarch64.svuint64x4_t sve_umax_x4_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c, const aarch64.svuint64_t d, const aarch64.svuint64_t e, const aarch64.svuint64_t f, const aarch64.svuint64_t g, const aarch64.svuint64_t h) nofail keeps
public aarch64.svuint64x4_t sve_umin_single_x4_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c, const aarch64.svuint64_t d, const aarch64.svuint64_t e) nofail keeps
public aarch64.svuint64x4_t sve_umin_x4_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c, const aarch64.svuint64_t d, const aarch64.svuint64_t e, const aarch64.svuint64_t f, const aarch64.svuint64_t g, const aarch64.svuint64_t h) nofail keeps
public aarch64.svuint64x4_t sve_urshl_single_x4_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c, const aarch64.svuint64_t d, const aarch64.svuint64_t e) nofail keeps
public aarch64.svuint64x4_t sve_urshl_x4_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c, const aarch64.svuint64_t d, const aarch64.svuint64_t e, const aarch64.svuint64_t f, const aarch64.svuint64_t g, const aarch64.svuint64_t h) nofail keeps
public aarch64.svuint64x4_t sve_uunpk_x4_nxv2i64(const aarch64.svuint32_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.svuint64x4_t sve_uzp_x4_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c, const aarch64.svuint64_t d) nofail keeps
public aarch64.svuint64x4_t sve_uzpq_x4_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c, const aarch64.svuint64_t d) nofail keeps
public aarch64.svuint64x4_t sve_zip_x4_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c, const aarch64.svuint64_t d) nofail keeps
public aarch64.svuint64x4_t sve_zipq_x4_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c, const aarch64.svuint64_t d) nofail keeps
public aarch64.svuint8_t sme_read_horiz_nxv16i8(const aarch64.svuint8_t a, const aarch64.svbool_t b, const int c, const uint d) nofail keeps
public aarch64.svuint8_t sme_read_vert_nxv16i8(const aarch64.svuint8_t a, const aarch64.svbool_t b, const int c, const uint d) nofail keeps
public aarch64.svuint8_t sme_readq_horiz_nxv16i8(const aarch64.svuint8_t a, const aarch64.svbool_t b, const int c, const uint d) nofail keeps
public aarch64.svuint8_t sme_readq_vert_nxv16i8(const aarch64.svuint8_t a, const aarch64.svbool_t b, const int c, const uint d) nofail keeps
public aarch64.svuint8_t sve_add_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_add_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_add_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_add_u_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_add_u_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_addhnb_nxv8i16(const aarch64.svuint16_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svuint8_t sve_addhnb_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b) nofail keeps
public aarch64.svuint8_t sve_addhnt_nxv8i16(const aarch64.svuint8_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint8_t sve_addhnt_nxv8i16(const aarch64.svuint8_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint8_t sve_addp_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_aesd(const aarch64.svuint8_t a, const aarch64.svuint8_t b) nofail keeps
public aarch64.svuint8_t sve_aese(const aarch64.svuint8_t a, const aarch64.svuint8_t b) nofail keeps
public aarch64.svuint8_t sve_aesimc(const aarch64.svuint8_t a) nofail keeps
public aarch64.svuint8_t sve_aesmc(const aarch64.svuint8_t a) nofail keeps
public aarch64.svuint8_t sve_and_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_and_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_and_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_and_u_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_and_u_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_bcax_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_bcax_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_bdep_x_nxv16i8(const aarch64.svuint8_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svuint8_t sve_bdep_x_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b) nofail keeps
public aarch64.svuint8_t sve_bext_x_nxv16i8(const aarch64.svuint8_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svuint8_t sve_bext_x_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b) nofail keeps
public aarch64.svuint8_t sve_bgrp_x_nxv16i8(const aarch64.svuint8_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svuint8_t sve_bgrp_x_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b) nofail keeps
public aarch64.svuint8_t sve_bic_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_bic_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_bic_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_bic_u_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_bic_u_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_bsl1n_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_bsl1n_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_bsl2n_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_bsl2n_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_bsl_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_bsl_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_cadd_x_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const int c) nofail keeps
public aarch64.svuint8_t sve_clasta_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_clastb_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_cls_nxv16i8(const aarch64.svint8_t a, const aarch64.svbool_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_cls_nxv16i8(const aarch64.svuint8_t a, const aarch64.svbool_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_clz_nxv16i8(const aarch64.svint8_t a, const aarch64.svbool_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_clz_nxv16i8(const aarch64.svint8_t a, const aarch64.svbool_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_clz_nxv16i8(const aarch64.svuint8_t a, const aarch64.svbool_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_clz_nxv16i8(const aarch64.svuint8_t a, const aarch64.svbool_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_cmla_x_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const int d) nofail keeps
public aarch64.svuint8_t sve_cnot_nxv16i8(const aarch64.svint8_t a, const aarch64.svbool_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_cnot_nxv16i8(const aarch64.svuint8_t a, const aarch64.svbool_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_cnt_nxv16i8(const aarch64.svint8_t a, const aarch64.svbool_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_cnt_nxv16i8(const aarch64.svint8_t a, const aarch64.svbool_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_cnt_nxv16i8(const aarch64.svuint8_t a, const aarch64.svbool_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_cnt_nxv16i8(const aarch64.svuint8_t a, const aarch64.svbool_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_compact_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b) nofail keeps
public aarch64.svuint8_t sve_dup_laneq_nxv16i8(const aarch64.svuint8_t a, const int b) nofail keeps
public aarch64.svuint8_t sve_dup_nxv16i8(const aarch64.svuint8_t a, const aarch64.svbool_t b, const byte c) nofail keeps
public aarch64.svuint8_t sve_dupq_lane_nxv16i8(const aarch64.svuint8_t a, const ulong b) nofail keeps
public aarch64.svuint8_t sve_eor3_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_eor3_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_eor_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_eor_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_eor_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_eor_u_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_eor_u_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_eorbt_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_eorbt_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_eortb_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_eortb_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_expand_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b) nofail keeps
public aarch64.svuint8_t sve_ext_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const int c) nofail keeps
public aarch64.svuint8_t sve_extq_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const int c) nofail keeps
public aarch64.svuint8_t sve_histseg_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svuint8_t sve_histseg_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b) nofail keeps
public aarch64.svuint8_t sve_insr_nxv16i8(const aarch64.svuint8_t a, const byte b) nofail keeps
public aarch64.svuint8_t sve_lsl_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_lsl_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_lsl_u_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_lsl_u_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_lsl_wide_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint8_t sve_lsl_wide_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint8_t sve_lsr_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_lsr_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_lsr_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_lsr_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_lsr_u_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_lsr_u_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_lsr_wide_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint8_t sve_lsr_wide_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint8_t sve_lsr_wide_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svint64_t c) nofail keeps
public aarch64.svuint8_t sve_lsr_wide_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint64_t c) nofail keeps
public aarch64.svuint8_t sve_luti2_lane_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const int c) nofail keeps
public aarch64.svuint8_t sve_luti4_lane_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const int c) nofail keeps
public aarch64.svuint8_t sve_mad_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svuint8_t c, const aarch64.svint8_t d) nofail keeps
public aarch64.svuint8_t sve_mad_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d) nofail keeps
public aarch64.svuint8_t sve_mad_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svint8_t d) nofail keeps
public aarch64.svuint8_t sve_mad_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d) nofail keeps
public aarch64.svuint8_t sve_mla_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svuint8_t c, const aarch64.svint8_t d) nofail keeps
public aarch64.svuint8_t sve_mla_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d) nofail keeps
public aarch64.svuint8_t sve_mla_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svint8_t d) nofail keeps
public aarch64.svuint8_t sve_mla_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d) nofail keeps
public aarch64.svuint8_t sve_mla_u_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d) nofail keeps
public aarch64.svuint8_t sve_mla_u_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svint8_t d) nofail keeps
public aarch64.svuint8_t sve_mla_u_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d) nofail keeps
public aarch64.svuint8_t sve_mls_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svuint8_t c, const aarch64.svint8_t d) nofail keeps
public aarch64.svuint8_t sve_mls_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d) nofail keeps
public aarch64.svuint8_t sve_mls_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svint8_t d) nofail keeps
public aarch64.svuint8_t sve_mls_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d) nofail keeps
public aarch64.svuint8_t sve_mls_u_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d) nofail keeps
public aarch64.svuint8_t sve_mls_u_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svint8_t d) nofail keeps
public aarch64.svuint8_t sve_mls_u_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d) nofail keeps
public aarch64.svuint8_t sve_msb_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svuint8_t c, const aarch64.svint8_t d) nofail keeps
public aarch64.svuint8_t sve_msb_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d) nofail keeps
public aarch64.svuint8_t sve_msb_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svint8_t d) nofail keeps
public aarch64.svuint8_t sve_msb_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d) nofail keeps
public aarch64.svuint8_t sve_mul_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_mul_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_mul_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_mul_u_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_mul_u_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_nbsl_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_nbsl_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_not_nxv16i8(const aarch64.svint8_t a, const aarch64.svbool_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_not_nxv16i8(const aarch64.svuint8_t a, const aarch64.svbool_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_orr_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_orr_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_orr_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_orr_u_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_orr_u_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_pmul_nxv16i8(const aarch64.svuint8_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svuint8_t sve_pmul_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b) nofail keeps
public aarch64.svuint8_t sve_pmullb_pair_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b) nofail keeps
public aarch64.svuint8_t sve_pmullt_pair_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b) nofail keeps
public aarch64.svuint8_t sve_raddhnb_nxv8i16(const aarch64.svuint16_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svuint8_t sve_raddhnb_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b) nofail keeps
public aarch64.svuint8_t sve_raddhnt_nxv8i16(const aarch64.svuint8_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint8_t sve_raddhnt_nxv8i16(const aarch64.svuint8_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint8_t sve_rbit_nxv16i8(const aarch64.svint8_t a, const aarch64.svbool_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_rbit_nxv16i8(const aarch64.svuint8_t a, const aarch64.svbool_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_revd_nxv16i8(const aarch64.svint8_t a, const aarch64.svbool_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_revd_nxv16i8(const aarch64.svuint8_t a, const aarch64.svbool_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_rshrnb_nxv8i16(const aarch64.svuint16_t a, const int b) nofail keeps
public aarch64.svuint8_t sve_rshrnt_nxv8i16(const aarch64.svuint8_t a, const aarch64.svuint16_t b, const int c) nofail keeps
public aarch64.svuint8_t sve_rsubhnb_nxv8i16(const aarch64.svuint16_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svuint8_t sve_rsubhnb_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b) nofail keeps
public aarch64.svuint8_t sve_rsubhnt_nxv8i16(const aarch64.svuint8_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint8_t sve_rsubhnt_nxv8i16(const aarch64.svuint8_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint8_t sve_sel_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_shrnb_nxv8i16(const aarch64.svuint16_t a, const int b) nofail keeps
public aarch64.svuint8_t sve_shrnt_nxv8i16(const aarch64.svuint8_t a, const aarch64.svuint16_t b, const int c) nofail keeps
public aarch64.svuint8_t sve_sli_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const int c) nofail keeps
public aarch64.svuint8_t sve_splice_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_sqcvtu_x4_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svint32_t c, const aarch64.svint32_t d) nofail keeps
public aarch64.svuint8_t sve_sqcvtun_x4_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svint32_t c, const aarch64.svint32_t d) nofail keeps
public aarch64.svuint8_t sve_sqrshru_x4_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svint32_t c, const aarch64.svint32_t d, const int e) nofail keeps
public aarch64.svuint8_t sve_sqrshrun_x4_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svint32_t c, const aarch64.svint32_t d, const int e) nofail keeps
public aarch64.svuint8_t sve_sqrshrunb_nxv8i16(const aarch64.svint16_t a, const int b) nofail keeps
public aarch64.svuint8_t sve_sqrshrunt_nxv8i16(const aarch64.svuint8_t a, const aarch64.svint16_t b, const int c) nofail keeps
public aarch64.svuint8_t sve_sqshlu_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const int c) nofail keeps
public aarch64.svuint8_t sve_sqshrunb_nxv8i16(const aarch64.svint16_t a, const int b) nofail keeps
public aarch64.svuint8_t sve_sqshrunt_nxv8i16(const aarch64.svuint8_t a, const aarch64.svint16_t b, const int c) nofail keeps
public aarch64.svuint8_t sve_sqxtunb_nxv8i16(const aarch64.svint16_t a) nofail keeps
public aarch64.svuint8_t sve_sqxtunt_nxv8i16(const aarch64.svuint8_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svuint8_t sve_sri_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const int c) nofail keeps
public aarch64.svuint8_t sve_sub_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_sub_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_sub_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_sub_u_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_sub_u_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_sub_u_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_subhnb_nxv8i16(const aarch64.svuint16_t a, const aarch64.svint16_t b) nofail keeps
public aarch64.svuint8_t sve_subhnb_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b) nofail keeps
public aarch64.svuint8_t sve_subhnt_nxv8i16(const aarch64.svuint8_t a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public aarch64.svuint8_t sve_subhnt_nxv8i16(const aarch64.svuint8_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public aarch64.svuint8_t sve_subr_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_subr_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_subr_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_tbl2_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_tbl_nxv16i8(const aarch64.svuint8_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svuint8_t sve_tbl_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b) nofail keeps
public aarch64.svuint8_t sve_tblq_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b) nofail keeps
public aarch64.svuint8_t sve_tbx_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_tbxq_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_trn1_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b) nofail keeps
public aarch64.svuint8_t sve_trn1q_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b) nofail keeps
public aarch64.svuint8_t sve_trn2_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b) nofail keeps
public aarch64.svuint8_t sve_trn2q_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b) nofail keeps
public aarch64.svuint8_t sve_uaba_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_uaba_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_uabd_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_uabd_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_uabd_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_uabd_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_uabd_u_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_uabd_u_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_uclamp_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_uhadd_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_uhadd_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_uhadd_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_uhadd_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_uhsub_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_uhsub_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_uhsub_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_uhsub_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_uhsub_u_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_uhsub_u_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_uhsub_u_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_uhsubr_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_uhsubr_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_uhsubr_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_uhsubr_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_umax_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_umax_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_umax_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_umax_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_umax_u_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_umax_u_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_umaxp_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_umin_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_umin_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_umin_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_umin_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_umin_u_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_umin_u_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_uminp_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_umulh_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_umulh_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_umulh_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_umulh_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_umulh_u_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_umulh_u_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_uqadd_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_uqadd_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_uqadd_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_uqadd_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_uqadd_x_nxv16i8(const aarch64.svuint8_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svuint8_t sve_uqadd_x_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b) nofail keeps
public aarch64.svuint8_t sve_uqcvt_x4_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c, const aarch64.svuint32_t d) nofail keeps
public aarch64.svuint8_t sve_uqcvtn_x4_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c, const aarch64.svuint32_t d) nofail keeps
public aarch64.svuint8_t sve_uqrshl_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_uqrshl_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_uqrshl_u_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_uqrshr_x4_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c, const aarch64.svuint32_t d, const int e) nofail keeps
public aarch64.svuint8_t sve_uqrshrn_x4_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c, const aarch64.svuint32_t d, const int e) nofail keeps
public aarch64.svuint8_t sve_uqrshrnb_nxv8i16(const aarch64.svuint16_t a, const int b) nofail keeps
public aarch64.svuint8_t sve_uqrshrnt_nxv8i16(const aarch64.svuint8_t a, const aarch64.svuint16_t b, const int c) nofail keeps
public aarch64.svuint8_t sve_uqshl_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_uqshl_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_uqshl_u_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_uqshrnb_nxv8i16(const aarch64.svuint16_t a, const int b) nofail keeps
public aarch64.svuint8_t sve_uqshrnt_nxv8i16(const aarch64.svuint8_t a, const aarch64.svuint16_t b, const int c) nofail keeps
public aarch64.svuint8_t sve_uqsub_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_uqsub_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_uqsub_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_uqsub_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_uqsub_u_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_uqsub_u_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_uqsub_u_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_uqsub_x_nxv16i8(const aarch64.svuint8_t a, const aarch64.svint8_t b) nofail keeps
public aarch64.svuint8_t sve_uqsub_x_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b) nofail keeps
public aarch64.svuint8_t sve_uqsubr_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_uqsubr_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_uqsubr_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_uqsubr_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_uqxtnb_nxv8i16(const aarch64.svuint16_t a) nofail keeps
public aarch64.svuint8_t sve_uqxtnt_nxv8i16(const aarch64.svuint8_t a, const aarch64.svuint16_t b) nofail keeps
public aarch64.svuint8_t sve_urhadd_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_urhadd_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_urhadd_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_urhadd_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8_t sve_urshl_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_urshl_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_urshl_u_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_urshr_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const int c) nofail keeps
public aarch64.svuint8_t sve_urshr_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const int c) nofail keeps
public aarch64.svuint8_t sve_ursra_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const int c) nofail keeps
public aarch64.svuint8_t sve_usqadd_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_usqadd_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public aarch64.svuint8_t sve_usra_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const int c) nofail keeps
public aarch64.svuint8_t sve_uzp1_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b) nofail keeps
public aarch64.svuint8_t sve_uzp1q_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b) nofail keeps
public aarch64.svuint8_t sve_uzp2_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b) nofail keeps
public aarch64.svuint8_t sve_uzp2q_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b) nofail keeps
public aarch64.svuint8_t sve_uzpq1_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b) nofail keeps
public aarch64.svuint8_t sve_uzpq2_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b) nofail keeps
public aarch64.svuint8_t sve_xar_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const int c) nofail keeps
public aarch64.svuint8_t sve_zip1_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b) nofail keeps
public aarch64.svuint8_t sve_zip1q_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b) nofail keeps
public aarch64.svuint8_t sve_zip2_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b) nofail keeps
public aarch64.svuint8_t sve_zip2q_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b) nofail keeps
public aarch64.svuint8_t sve_zipq1_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b) nofail keeps
public aarch64.svuint8_t sve_zipq2_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b) nofail keeps
public aarch64.svuint8_t vector_insert_nxv16i8_v16i8(const aarch64.svuint8_t a, const aarch64.uint8x16_t b, const int c) nofail keeps
public aarch64.svuint8_t vector_reverse_nxv16i8(const aarch64.svuint8_t a) nofail keeps
public aarch64.svuint8x2_t sve_add_single_x2_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8x2_t sve_aesd_lane_x2(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const int d) nofail keeps
public aarch64.svuint8x2_t sve_aesdimc_lane_x2(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const int d) nofail keeps
public aarch64.svuint8x2_t sve_aese_lane_x2(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const int d) nofail keeps
public aarch64.svuint8x2_t sve_aesemc_lane_x2(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const int d) nofail keeps
public aarch64.svuint8x2_t sve_sel_x2_nxv16i8(const aarch64.svcount_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d, const aarch64.svuint8_t e) nofail keeps
public aarch64.svuint8x2_t sve_uclamp_single_x2_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d) nofail keeps
public aarch64.svuint8x2_t sve_umax_single_x2_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8x2_t sve_umax_x2_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d) nofail keeps
public aarch64.svuint8x2_t sve_umin_single_x2_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8x2_t sve_umin_x2_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d) nofail keeps
public aarch64.svuint8x2_t sve_urshl_single_x2_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public aarch64.svuint8x2_t sve_urshl_x2_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d) nofail keeps
public aarch64.svuint8x2_t sve_uzp_x2_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b) nofail keeps
public aarch64.svuint8x2_t sve_uzpq_x2_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b) nofail keeps
public aarch64.svuint8x2_t sve_zip_x2_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b) nofail keeps
public aarch64.svuint8x2_t sve_zipq_x2_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b) nofail keeps
public aarch64.svuint8x4_t sve_add_single_x4_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d, const aarch64.svuint8_t e) nofail keeps
public aarch64.svuint8x4_t sve_aesd_lane_x4(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d, const aarch64.svuint8_t e, const int f) nofail keeps
public aarch64.svuint8x4_t sve_aesdimc_lane_x4(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d, const aarch64.svuint8_t e, const int f) nofail keeps
public aarch64.svuint8x4_t sve_aese_lane_x4(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d, const aarch64.svuint8_t e, const int f) nofail keeps
public aarch64.svuint8x4_t sve_aesemc_lane_x4(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d, const aarch64.svuint8_t e, const int f) nofail keeps
public aarch64.svuint8x4_t sve_sel_x4_nxv16i8(const aarch64.svcount_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d, const aarch64.svuint8_t e, const aarch64.svuint8_t f, const aarch64.svuint8_t g, const aarch64.svuint8_t h, const aarch64.svuint8_t i) nofail keeps
public aarch64.svuint8x4_t sve_uclamp_single_x4_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d, const aarch64.svuint8_t e, const aarch64.svuint8_t f) nofail keeps
public aarch64.svuint8x4_t sve_umax_single_x4_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d, const aarch64.svuint8_t e) nofail keeps
public aarch64.svuint8x4_t sve_umax_x4_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d, const aarch64.svuint8_t e, const aarch64.svuint8_t f, const aarch64.svuint8_t g, const aarch64.svuint8_t h) nofail keeps
public aarch64.svuint8x4_t sve_umin_single_x4_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d, const aarch64.svuint8_t e) nofail keeps
public aarch64.svuint8x4_t sve_umin_x4_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d, const aarch64.svuint8_t e, const aarch64.svuint8_t f, const aarch64.svuint8_t g, const aarch64.svuint8_t h) nofail keeps
public aarch64.svuint8x4_t sve_urshl_single_x4_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d, const aarch64.svuint8_t e) nofail keeps
public aarch64.svuint8x4_t sve_urshl_x4_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d, const aarch64.svuint8_t e, const aarch64.svuint8_t f, const aarch64.svuint8_t g, const aarch64.svuint8_t h) nofail keeps
public aarch64.svuint8x4_t sve_uzp_x4_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d) nofail keeps
public aarch64.svuint8x4_t sve_uzpq_x4_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d) nofail keeps
public aarch64.svuint8x4_t sve_zip_x4_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d) nofail keeps
public aarch64.svuint8x4_t sve_zipq_x4_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d) nofail keeps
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
public aarch64.uint16x8_t sve_addqv_v8i16_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b) nofail keeps
public aarch64.uint16x8_t sve_andqv_v8i16_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b) nofail keeps
public aarch64.uint16x8_t sve_eorqv_v8i16_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b) nofail keeps
public aarch64.uint16x8_t sve_orqv_v8i16_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b) nofail keeps
public aarch64.uint16x8_t sve_umaxqv_v8i16_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b) nofail keeps
public aarch64.uint16x8_t sve_uminqv_v8i16_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b) nofail keeps
public aarch64.uint16x8_t vector_extract_v8i16_nxv8i16(const aarch64.svuint16_t a, const int b) nofail keeps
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
public aarch64.uint32x4_t sve_addqv_v4i32_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.uint32x4_t sve_andqv_v4i32_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.uint32x4_t sve_eorqv_v4i32_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.uint32x4_t sve_orqv_v4i32_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.uint32x4_t sve_umaxqv_v4i32_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.uint32x4_t sve_uminqv_v4i32_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b) nofail keeps
public aarch64.uint32x4_t vector_extract_v4i32_nxv4i32(const aarch64.svuint32_t a, const int b) nofail keeps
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
public aarch64.uint64x2_t sve_addqv_v2i64_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b) nofail keeps
public aarch64.uint64x2_t sve_andqv_v2i64_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b) nofail keeps
public aarch64.uint64x2_t sve_eorqv_v2i64_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b) nofail keeps
public aarch64.uint64x2_t sve_orqv_v2i64_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b) nofail keeps
public aarch64.uint64x2_t sve_umaxqv_v2i64_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b) nofail keeps
public aarch64.uint64x2_t sve_uminqv_v2i64_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b) nofail keeps
public aarch64.uint64x2_t vector_extract_v2i64_nxv2i64(const aarch64.svuint64_t a, const int b) nofail keeps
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
public aarch64.uint8x16_t sve_addqv_v16i8_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b) nofail keeps
public aarch64.uint8x16_t sve_andqv_v16i8_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b) nofail keeps
public aarch64.uint8x16_t sve_eorqv_v16i8_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b) nofail keeps
public aarch64.uint8x16_t sve_orqv_v16i8_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b) nofail keeps
public aarch64.uint8x16_t sve_umaxqv_v16i8_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b) nofail keeps
public aarch64.uint8x16_t sve_uminqv_v16i8_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b) nofail keeps
public aarch64.uint8x16_t vector_extract_v16i8_nxv16i8(const aarch64.svuint8_t a, const int b) nofail keeps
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
public bool sme_in_streaming_mode() nofail keeps
public bool sve_ptest_any_nxv16i1(const aarch64.svbool_t a, const aarch64.svbool_t b) nofail keeps
public bool sve_ptest_first_nxv16i1(const aarch64.svbool_t a, const aarch64.svbool_t b) nofail keeps
public bool sve_ptest_last_nxv16i1(const aarch64.svbool_t a, const aarch64.svbool_t b) nofail keeps
public byte sve_andv_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b) nofail keeps
public byte sve_andv_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b) nofail keeps
public byte sve_clasta_n_nxv16i8(const aarch64.svbool_t a, const byte b, const aarch64.svint8_t c) nofail keeps
public byte sve_clasta_n_nxv16i8(const aarch64.svbool_t a, const byte b, const aarch64.svuint8_t c) nofail keeps
public byte sve_clastb_n_nxv16i8(const aarch64.svbool_t a, const byte b, const aarch64.svint8_t c) nofail keeps
public byte sve_clastb_n_nxv16i8(const aarch64.svbool_t a, const byte b, const aarch64.svuint8_t c) nofail keeps
public byte sve_eorv_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b) nofail keeps
public byte sve_eorv_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b) nofail keeps
public byte sve_lasta_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b) nofail keeps
public byte sve_lasta_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b) nofail keeps
public byte sve_lastb_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b) nofail keeps
public byte sve_lastb_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b) nofail keeps
public byte sve_orv_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b) nofail keeps
public byte sve_orv_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b) nofail keeps
public byte sve_smaxv_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b) nofail keeps
public byte sve_sminv_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b) nofail keeps
public byte sve_umaxv_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b) nofail keeps
public byte sve_uminv_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b) nofail keeps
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
public double sve_clasta_n_nxv2f64(const aarch64.svbool_t a, const double b, const aarch64.svfloat64_t c) nofail keeps
public double sve_clastb_n_nxv2f64(const aarch64.svbool_t a, const double b, const aarch64.svfloat64_t c) nofail keeps
public double sve_fadda_nxv2f64(const aarch64.svbool_t a, const double b, const aarch64.svfloat64_t c) nofail keeps
public double sve_faddv_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b) nofail keeps
public double sve_fmaxnmv_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b) nofail keeps
public double sve_fmaxv_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b) nofail keeps
public double sve_fminnmv_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b) nofail keeps
public double sve_fminv_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b) nofail keeps
public double sve_lasta_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b) nofail keeps
public double sve_lastb_nxv2f64(const aarch64.svbool_t a, const aarch64.svfloat64_t b) nofail keeps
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
public float sve_clasta_n_nxv4f32(const aarch64.svbool_t a, const float b, const aarch64.svfloat32_t c) nofail keeps
public float sve_clastb_n_nxv4f32(const aarch64.svbool_t a, const float b, const aarch64.svfloat32_t c) nofail keeps
public float sve_fadda_nxv4f32(const aarch64.svbool_t a, const float b, const aarch64.svfloat32_t c) nofail keeps
public float sve_faddv_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b) nofail keeps
public float sve_fmaxnmv_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b) nofail keeps
public float sve_fmaxv_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b) nofail keeps
public float sve_fminnmv_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b) nofail keeps
public float sve_fminv_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b) nofail keeps
public float sve_lasta_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b) nofail keeps
public float sve_lastb_nxv4f32(const aarch64.svbool_t a, const aarch64.svfloat32_t b) nofail keeps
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
public int sve_andv_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b) nofail keeps
public int sve_clasta_n_nxv4i32(const aarch64.svbool_t a, const int b, const aarch64.svint32_t c) nofail keeps
public int sve_clastb_n_nxv4i32(const aarch64.svbool_t a, const int b, const aarch64.svint32_t c) nofail keeps
public int sve_eorv_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b) nofail keeps
public int sve_lasta_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b) nofail keeps
public int sve_lastb_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b) nofail keeps
public int sve_orv_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b) nofail keeps
public int sve_smaxv_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b) nofail keeps
public int sve_sminv_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b) nofail keeps
public int sve_sqdecb_n32(const int a, const int b, const int c) nofail keeps
public int sve_sqdecd_n32(const int a, const int b, const int c) nofail keeps
public int sve_sqdech_n32(const int a, const int b, const int c) nofail keeps
public int sve_sqdecp_n32_nxv16i1(const int a, const aarch64.svbool_t b) nofail keeps
public int sve_sqdecp_n32_nxv2i1(const int a, const aarch64.svbool_t b) nofail keeps
public int sve_sqdecp_n32_nxv4i1(const int a, const aarch64.svbool_t b) nofail keeps
public int sve_sqdecp_n32_nxv8i1(const int a, const aarch64.svbool_t b) nofail keeps
public int sve_sqdecw_n32(const int a, const int b, const int c) nofail keeps
public int sve_sqincb_n32(const int a, const int b, const int c) nofail keeps
public int sve_sqincd_n32(const int a, const int b, const int c) nofail keeps
public int sve_sqinch_n32(const int a, const int b, const int c) nofail keeps
public int sve_sqincp_n32_nxv16i1(const int a, const aarch64.svbool_t b) nofail keeps
public int sve_sqincp_n32_nxv2i1(const int a, const aarch64.svbool_t b) nofail keeps
public int sve_sqincp_n32_nxv4i1(const int a, const aarch64.svbool_t b) nofail keeps
public int sve_sqincp_n32_nxv8i1(const int a, const aarch64.svbool_t b) nofail keeps
public int sve_sqincw_n32(const int a, const int b, const int c) nofail keeps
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
public long sve_andv_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b) nofail keeps
public long sve_clasta_n_nxv2i64(const aarch64.svbool_t a, const long b, const aarch64.svint64_t c) nofail keeps
public long sve_clastb_n_nxv2i64(const aarch64.svbool_t a, const long b, const aarch64.svint64_t c) nofail keeps
public long sve_eorv_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b) nofail keeps
public long sve_firstp_nxv16i1(const aarch64.svbool_t a, const aarch64.svbool_t b) nofail keeps
public long sve_firstp_nxv2i1(const aarch64.svbool_t a, const aarch64.svbool_t b) nofail keeps
public long sve_firstp_nxv4i1(const aarch64.svbool_t a, const aarch64.svbool_t b) nofail keeps
public long sve_firstp_nxv8i1(const aarch64.svbool_t a, const aarch64.svbool_t b) nofail keeps
public long sve_lasta_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b) nofail keeps
public long sve_lastb_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b) nofail keeps
public long sve_lastp_nxv16i1(const aarch64.svbool_t a, const aarch64.svbool_t b) nofail keeps
public long sve_lastp_nxv2i1(const aarch64.svbool_t a, const aarch64.svbool_t b) nofail keeps
public long sve_lastp_nxv4i1(const aarch64.svbool_t a, const aarch64.svbool_t b) nofail keeps
public long sve_lastp_nxv8i1(const aarch64.svbool_t a, const aarch64.svbool_t b) nofail keeps
public long sve_orv_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b) nofail keeps
public long sve_saddv_nxv16i8(const aarch64.svbool_t a, const aarch64.svint8_t b) nofail keeps
public long sve_saddv_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b) nofail keeps
public long sve_saddv_nxv4i32(const aarch64.svbool_t a, const aarch64.svint32_t b) nofail keeps
public long sve_saddv_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b) nofail keeps
public long sve_smaxv_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b) nofail keeps
public long sve_sminv_nxv2i64(const aarch64.svbool_t a, const aarch64.svint64_t b) nofail keeps
public long sve_sqdecb_n64(const long a, const int b, const int c) nofail keeps
public long sve_sqdecd_n64(const long a, const int b, const int c) nofail keeps
public long sve_sqdech_n64(const long a, const int b, const int c) nofail keeps
public long sve_sqdecp_n64_nxv16i1(const long a, const aarch64.svbool_t b) nofail keeps
public long sve_sqdecp_n64_nxv2i1(const long a, const aarch64.svbool_t b) nofail keeps
public long sve_sqdecp_n64_nxv4i1(const long a, const aarch64.svbool_t b) nofail keeps
public long sve_sqdecp_n64_nxv8i1(const long a, const aarch64.svbool_t b) nofail keeps
public long sve_sqdecw_n64(const long a, const int b, const int c) nofail keeps
public long sve_sqincb_n64(const long a, const int b, const int c) nofail keeps
public long sve_sqincd_n64(const long a, const int b, const int c) nofail keeps
public long sve_sqinch_n64(const long a, const int b, const int c) nofail keeps
public long sve_sqincp_n64_nxv16i1(const long a, const aarch64.svbool_t b) nofail keeps
public long sve_sqincp_n64_nxv2i1(const long a, const aarch64.svbool_t b) nofail keeps
public long sve_sqincp_n64_nxv4i1(const long a, const aarch64.svbool_t b) nofail keeps
public long sve_sqincp_n64_nxv8i1(const long a, const aarch64.svbool_t b) nofail keeps
public long sve_sqincw_n64(const long a, const int b, const int c) nofail keeps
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
public short sve_andv_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b) nofail keeps
public short sve_clasta_n_nxv8i16(const aarch64.svbool_t a, const short b, const aarch64.svint16_t c) nofail keeps
public short sve_clastb_n_nxv8i16(const aarch64.svbool_t a, const short b, const aarch64.svint16_t c) nofail keeps
public short sve_eorv_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b) nofail keeps
public short sve_lasta_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b) nofail keeps
public short sve_lastb_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b) nofail keeps
public short sve_orv_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b) nofail keeps
public short sve_smaxv_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b) nofail keeps
public short sve_sminv_nxv8i16(const aarch64.svbool_t a, const aarch64.svint16_t b) nofail keeps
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
public uint sve_andv_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b) nofail keeps
public uint sve_clasta_n_nxv4i32(const aarch64.svbool_t a, const uint b, const aarch64.svuint32_t c) nofail keeps
public uint sve_clastb_n_nxv4i32(const aarch64.svbool_t a, const uint b, const aarch64.svuint32_t c) nofail keeps
public uint sve_eorv_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b) nofail keeps
public uint sve_lasta_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b) nofail keeps
public uint sve_lastb_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b) nofail keeps
public uint sve_orv_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b) nofail keeps
public uint sve_umaxv_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b) nofail keeps
public uint sve_uminv_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b) nofail keeps
public uint sve_uqdecb_n32(const uint a, const int b, const int c) nofail keeps
public uint sve_uqdecd_n32(const uint a, const int b, const int c) nofail keeps
public uint sve_uqdech_n32(const uint a, const int b, const int c) nofail keeps
public uint sve_uqdecp_n32_nxv16i1(const uint a, const aarch64.svbool_t b) nofail keeps
public uint sve_uqdecp_n32_nxv2i1(const uint a, const aarch64.svbool_t b) nofail keeps
public uint sve_uqdecp_n32_nxv4i1(const uint a, const aarch64.svbool_t b) nofail keeps
public uint sve_uqdecp_n32_nxv8i1(const uint a, const aarch64.svbool_t b) nofail keeps
public uint sve_uqdecw_n32(const uint a, const int b, const int c) nofail keeps
public uint sve_uqincb_n32(const uint a, const int b, const int c) nofail keeps
public uint sve_uqincd_n32(const uint a, const int b, const int c) nofail keeps
public uint sve_uqinch_n32(const uint a, const int b, const int c) nofail keeps
public uint sve_uqincp_n32_nxv16i1(const uint a, const aarch64.svbool_t b) nofail keeps
public uint sve_uqincp_n32_nxv2i1(const uint a, const aarch64.svbool_t b) nofail keeps
public uint sve_uqincp_n32_nxv4i1(const uint a, const aarch64.svbool_t b) nofail keeps
public uint sve_uqincp_n32_nxv8i1(const uint a, const aarch64.svbool_t b) nofail keeps
public uint sve_uqincw_n32(const uint a, const int b, const int c) nofail keeps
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
public ulong sme_cntsd() nofail keeps
public ulong st64bv(const pointer a, const ulong b, const ulong c, const ulong d, const ulong e, const ulong f, const ulong g, const ulong h, const ulong i) nofail keeps
public ulong st64bv0(const pointer a, const ulong b, const ulong c, const ulong d, const ulong e, const ulong f, const ulong g, const ulong h, const ulong i) nofail keeps
public ulong sve_andv_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b) nofail keeps
public ulong sve_clasta_n_nxv2i64(const aarch64.svbool_t a, const ulong b, const aarch64.svuint64_t c) nofail keeps
public ulong sve_clastb_n_nxv2i64(const aarch64.svbool_t a, const ulong b, const aarch64.svuint64_t c) nofail keeps
public ulong sve_cntb(const int a) nofail keeps
public ulong sve_cntd(const int a) nofail keeps
public ulong sve_cnth(const int a) nofail keeps
public ulong sve_cntp_c16(const aarch64.svcount_t a, const int b) nofail keeps
public ulong sve_cntp_c32(const aarch64.svcount_t a, const int b) nofail keeps
public ulong sve_cntp_c64(const aarch64.svcount_t a, const int b) nofail keeps
public ulong sve_cntp_c8(const aarch64.svcount_t a, const int b) nofail keeps
public ulong sve_cntp_nxv16i1(const aarch64.svbool_t a, const aarch64.svbool_t b) nofail keeps
public ulong sve_cntp_nxv2i1(const aarch64.svbool_t a, const aarch64.svbool_t b) nofail keeps
public ulong sve_cntp_nxv4i1(const aarch64.svbool_t a, const aarch64.svbool_t b) nofail keeps
public ulong sve_cntp_nxv8i1(const aarch64.svbool_t a, const aarch64.svbool_t b) nofail keeps
public ulong sve_cntw(const int a) nofail keeps
public ulong sve_eorv_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b) nofail keeps
public ulong sve_lasta_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b) nofail keeps
public ulong sve_lastb_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b) nofail keeps
public ulong sve_orv_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b) nofail keeps
public ulong sve_uaddv_nxv16i8(const aarch64.svbool_t a, const aarch64.svuint8_t b) nofail keeps
public ulong sve_uaddv_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b) nofail keeps
public ulong sve_uaddv_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b) nofail keeps
public ulong sve_uaddv_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b) nofail keeps
public ulong sve_umaxv_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b) nofail keeps
public ulong sve_uminv_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b) nofail keeps
public ulong sve_uqdecb_n64(const ulong a, const int b, const int c) nofail keeps
public ulong sve_uqdecd_n64(const ulong a, const int b, const int c) nofail keeps
public ulong sve_uqdech_n64(const ulong a, const int b, const int c) nofail keeps
public ulong sve_uqdecp_n64_nxv16i1(const ulong a, const aarch64.svbool_t b) nofail keeps
public ulong sve_uqdecp_n64_nxv2i1(const ulong a, const aarch64.svbool_t b) nofail keeps
public ulong sve_uqdecp_n64_nxv4i1(const ulong a, const aarch64.svbool_t b) nofail keeps
public ulong sve_uqdecp_n64_nxv8i1(const ulong a, const aarch64.svbool_t b) nofail keeps
public ulong sve_uqdecw_n64(const ulong a, const int b, const int c) nofail keeps
public ulong sve_uqincb_n64(const ulong a, const int b, const int c) nofail keeps
public ulong sve_uqincd_n64(const ulong a, const int b, const int c) nofail keeps
public ulong sve_uqinch_n64(const ulong a, const int b, const int c) nofail keeps
public ulong sve_uqincp_n64_nxv16i1(const ulong a, const aarch64.svbool_t b) nofail keeps
public ulong sve_uqincp_n64_nxv2i1(const ulong a, const aarch64.svbool_t b) nofail keeps
public ulong sve_uqincp_n64_nxv4i1(const ulong a, const aarch64.svbool_t b) nofail keeps
public ulong sve_uqincp_n64_nxv8i1(const ulong a, const aarch64.svbool_t b) nofail keeps
public ulong sve_uqincw_n64(const ulong a, const int b, const int c) nofail keeps
public ulong vector_reduce_add_v2i64(const aarch64.uint64x2_t a) nofail keeps
public ulong vscale_i64() nofail keeps
public ulong, bool rndr() nofail keeps
public ulong, bool rndrrs() nofail keeps
public ushort neon_fcvtau_i16_f16(const aarch64.float16_t a) nofail keeps
public ushort neon_fcvtmu_i16_f16(const aarch64.float16_t a) nofail keeps
public ushort neon_fcvtnu_i16_f16(const aarch64.float16_t a) nofail keeps
public ushort neon_fcvtpu_i16_f16(const aarch64.float16_t a) nofail keeps
public ushort neon_fcvtzu_i16_f16(const aarch64.float16_t a) nofail keeps
public ushort sve_andv_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b) nofail keeps
public ushort sve_clasta_n_nxv8i16(const aarch64.svbool_t a, const ushort b, const aarch64.svuint16_t c) nofail keeps
public ushort sve_clastb_n_nxv8i16(const aarch64.svbool_t a, const ushort b, const aarch64.svuint16_t c) nofail keeps
public ushort sve_eorv_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b) nofail keeps
public ushort sve_lasta_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b) nofail keeps
public ushort sve_lastb_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b) nofail keeps
public ushort sve_orv_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b) nofail keeps
public ushort sve_umaxv_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b) nofail keeps
public ushort sve_uminv_nxv8i16(const aarch64.svbool_t a, const aarch64.svuint16_t b) nofail keeps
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
public void sme_add_write_single_za_vg1x2_nxv2i64(const uint a, const aarch64.svint64_t b, const aarch64.svint64_t c, const aarch64.svint64_t d) nofail keeps
public void sme_add_write_single_za_vg1x2_nxv2i64(const uint a, const aarch64.svuint64_t b, const aarch64.svuint64_t c, const aarch64.svuint64_t d) nofail keeps
public void sme_add_write_single_za_vg1x2_nxv4i32(const uint a, const aarch64.svint32_t b, const aarch64.svint32_t c, const aarch64.svint32_t d) nofail keeps
public void sme_add_write_single_za_vg1x2_nxv4i32(const uint a, const aarch64.svuint32_t b, const aarch64.svuint32_t c, const aarch64.svuint32_t d) nofail keeps
public void sme_add_write_single_za_vg1x4_nxv2i64(const uint a, const aarch64.svint64_t b, const aarch64.svint64_t c, const aarch64.svint64_t d, const aarch64.svint64_t e, const aarch64.svint64_t f) nofail keeps
public void sme_add_write_single_za_vg1x4_nxv2i64(const uint a, const aarch64.svuint64_t b, const aarch64.svuint64_t c, const aarch64.svuint64_t d, const aarch64.svuint64_t e, const aarch64.svuint64_t f) nofail keeps
public void sme_add_write_single_za_vg1x4_nxv4i32(const uint a, const aarch64.svint32_t b, const aarch64.svint32_t c, const aarch64.svint32_t d, const aarch64.svint32_t e, const aarch64.svint32_t f) nofail keeps
public void sme_add_write_single_za_vg1x4_nxv4i32(const uint a, const aarch64.svuint32_t b, const aarch64.svuint32_t c, const aarch64.svuint32_t d, const aarch64.svuint32_t e, const aarch64.svuint32_t f) nofail keeps
public void sme_add_write_za_vg1x2_nxv2i64(const uint a, const aarch64.svint64_t b, const aarch64.svint64_t c, const aarch64.svint64_t d, const aarch64.svint64_t e) nofail keeps
public void sme_add_write_za_vg1x2_nxv2i64(const uint a, const aarch64.svuint64_t b, const aarch64.svuint64_t c, const aarch64.svuint64_t d, const aarch64.svuint64_t e) nofail keeps
public void sme_add_write_za_vg1x2_nxv4i32(const uint a, const aarch64.svint32_t b, const aarch64.svint32_t c, const aarch64.svint32_t d, const aarch64.svint32_t e) nofail keeps
public void sme_add_write_za_vg1x2_nxv4i32(const uint a, const aarch64.svuint32_t b, const aarch64.svuint32_t c, const aarch64.svuint32_t d, const aarch64.svuint32_t e) nofail keeps
public void sme_add_write_za_vg1x4_nxv2i64(const uint a, const aarch64.svint64_t b, const aarch64.svint64_t c, const aarch64.svint64_t d, const aarch64.svint64_t e, const aarch64.svint64_t f, const aarch64.svint64_t g, const aarch64.svint64_t h, const aarch64.svint64_t i) nofail keeps
public void sme_add_write_za_vg1x4_nxv2i64(const uint a, const aarch64.svuint64_t b, const aarch64.svuint64_t c, const aarch64.svuint64_t d, const aarch64.svuint64_t e, const aarch64.svuint64_t f, const aarch64.svuint64_t g, const aarch64.svuint64_t h, const aarch64.svuint64_t i) nofail keeps
public void sme_add_write_za_vg1x4_nxv4i32(const uint a, const aarch64.svint32_t b, const aarch64.svint32_t c, const aarch64.svint32_t d, const aarch64.svint32_t e, const aarch64.svint32_t f, const aarch64.svint32_t g, const aarch64.svint32_t h, const aarch64.svint32_t i) nofail keeps
public void sme_add_write_za_vg1x4_nxv4i32(const uint a, const aarch64.svuint32_t b, const aarch64.svuint32_t c, const aarch64.svuint32_t d, const aarch64.svuint32_t e, const aarch64.svuint32_t f, const aarch64.svuint32_t g, const aarch64.svuint32_t h, const aarch64.svuint32_t i) nofail keeps
public void sme_add_za16_vg1x2_nxv8bf16(const uint a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c) nofail keeps
public void sme_add_za16_vg1x2_nxv8f16(const uint a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c) nofail keeps
public void sme_add_za16_vg1x4_nxv8bf16(const uint a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d, const aarch64.svbfloat16_t e) nofail keeps
public void sme_add_za16_vg1x4_nxv8f16(const uint a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d, const aarch64.svfloat16_t e) nofail keeps
public void sme_add_za32_vg1x2_nxv4f32(const uint a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c) nofail keeps
public void sme_add_za32_vg1x2_nxv4i32(const uint a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public void sme_add_za32_vg1x2_nxv4i32(const uint a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public void sme_add_za32_vg1x4_nxv4f32(const uint a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d, const aarch64.svfloat32_t e) nofail keeps
public void sme_add_za32_vg1x4_nxv4i32(const uint a, const aarch64.svint32_t b, const aarch64.svint32_t c, const aarch64.svint32_t d, const aarch64.svint32_t e) nofail keeps
public void sme_add_za32_vg1x4_nxv4i32(const uint a, const aarch64.svuint32_t b, const aarch64.svuint32_t c, const aarch64.svuint32_t d, const aarch64.svuint32_t e) nofail keeps
public void sme_add_za64_vg1x2_nxv2f64(const uint a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c) nofail keeps
public void sme_add_za64_vg1x2_nxv2i64(const uint a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public void sme_add_za64_vg1x2_nxv2i64(const uint a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public void sme_add_za64_vg1x4_nxv2f64(const uint a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d, const aarch64.svfloat64_t e) nofail keeps
public void sme_add_za64_vg1x4_nxv2i64(const uint a, const aarch64.svint64_t b, const aarch64.svint64_t c, const aarch64.svint64_t d, const aarch64.svint64_t e) nofail keeps
public void sme_add_za64_vg1x4_nxv2i64(const uint a, const aarch64.svuint64_t b, const aarch64.svuint64_t c, const aarch64.svuint64_t d, const aarch64.svuint64_t e) nofail keeps
public void sme_addha_nxv2i64(const int a, const aarch64.svbool_t b, const aarch64.svbool_t c, const aarch64.svint64_t d) nofail keeps
public void sme_addha_nxv2i64(const int a, const aarch64.svbool_t b, const aarch64.svbool_t c, const aarch64.svuint64_t d) nofail keeps
public void sme_addha_nxv4i32(const int a, const aarch64.svbool_t b, const aarch64.svbool_t c, const aarch64.svint32_t d) nofail keeps
public void sme_addha_nxv4i32(const int a, const aarch64.svbool_t b, const aarch64.svbool_t c, const aarch64.svuint32_t d) nofail keeps
public void sme_addva_nxv2i64(const int a, const aarch64.svbool_t b, const aarch64.svbool_t c, const aarch64.svint64_t d) nofail keeps
public void sme_addva_nxv2i64(const int a, const aarch64.svbool_t b, const aarch64.svbool_t c, const aarch64.svuint64_t d) nofail keeps
public void sme_addva_nxv4i32(const int a, const aarch64.svbool_t b, const aarch64.svbool_t c, const aarch64.svint32_t d) nofail keeps
public void sme_addva_nxv4i32(const int a, const aarch64.svbool_t b, const aarch64.svbool_t c, const aarch64.svuint32_t d) nofail keeps
public void sme_bmopa_za32_nxv4i32(const int a, const aarch64.svbool_t b, const aarch64.svbool_t c, const aarch64.svint32_t d, const aarch64.svint32_t e) nofail keeps
public void sme_bmopa_za32_nxv4i32(const int a, const aarch64.svbool_t b, const aarch64.svbool_t c, const aarch64.svuint32_t d, const aarch64.svuint32_t e) nofail keeps
public void sme_bmops_za32_nxv4i32(const int a, const aarch64.svbool_t b, const aarch64.svbool_t c, const aarch64.svint32_t d, const aarch64.svint32_t e) nofail keeps
public void sme_bmops_za32_nxv4i32(const int a, const aarch64.svbool_t b, const aarch64.svbool_t c, const aarch64.svuint32_t d, const aarch64.svuint32_t e) nofail keeps
public void sme_fdot_lane_za32_vg1x2_nxv8bf16(const uint a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d, const int e) nofail keeps
public void sme_fdot_lane_za32_vg1x2_nxv8f16(const uint a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d, const int e) nofail keeps
public void sme_fdot_lane_za32_vg1x4_nxv8bf16(const uint a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d, const aarch64.svbfloat16_t e, const aarch64.svbfloat16_t f, const int g) nofail keeps
public void sme_fdot_lane_za32_vg1x4_nxv8f16(const uint a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d, const aarch64.svfloat16_t e, const aarch64.svfloat16_t f, const int g) nofail keeps
public void sme_fdot_single_za32_vg1x2_nxv8bf16(const uint a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d) nofail keeps
public void sme_fdot_single_za32_vg1x2_nxv8f16(const uint a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d) nofail keeps
public void sme_fdot_single_za32_vg1x4_nxv8bf16(const uint a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d, const aarch64.svbfloat16_t e, const aarch64.svbfloat16_t f) nofail keeps
public void sme_fdot_single_za32_vg1x4_nxv8f16(const uint a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d, const aarch64.svfloat16_t e, const aarch64.svfloat16_t f) nofail keeps
public void sme_fdot_za32_vg1x2_nxv8bf16(const uint a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d, const aarch64.svbfloat16_t e) nofail keeps
public void sme_fdot_za32_vg1x2_nxv8f16(const uint a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d, const aarch64.svfloat16_t e) nofail keeps
public void sme_fdot_za32_vg1x4_nxv8bf16(const uint a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d, const aarch64.svbfloat16_t e, const aarch64.svbfloat16_t f, const aarch64.svbfloat16_t g, const aarch64.svbfloat16_t h, const aarch64.svbfloat16_t i) nofail keeps
public void sme_fdot_za32_vg1x4_nxv8f16(const uint a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d, const aarch64.svfloat16_t e, const aarch64.svfloat16_t f, const aarch64.svfloat16_t g, const aarch64.svfloat16_t h, const aarch64.svfloat16_t i) nofail keeps
public void sme_fmla_lane_vg1x2_nxv2f64(const uint a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d, const int e) nofail keeps
public void sme_fmla_lane_vg1x2_nxv4f32(const uint a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d, const int e) nofail keeps
public void sme_fmla_lane_vg1x2_nxv8bf16(const uint a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d, const int e) nofail keeps
public void sme_fmla_lane_vg1x2_nxv8f16(const uint a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d, const int e) nofail keeps
public void sme_fmla_lane_vg1x4_nxv2f64(const uint a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d, const aarch64.svfloat64_t e, const aarch64.svfloat64_t f, const int g) nofail keeps
public void sme_fmla_lane_vg1x4_nxv4f32(const uint a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d, const aarch64.svfloat32_t e, const aarch64.svfloat32_t f, const int g) nofail keeps
public void sme_fmla_lane_vg1x4_nxv8bf16(const uint a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d, const aarch64.svbfloat16_t e, const aarch64.svbfloat16_t f, const int g) nofail keeps
public void sme_fmla_lane_vg1x4_nxv8f16(const uint a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d, const aarch64.svfloat16_t e, const aarch64.svfloat16_t f, const int g) nofail keeps
public void sme_fmla_single_vg1x2_nxv2f64(const uint a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d) nofail keeps
public void sme_fmla_single_vg1x2_nxv4f32(const uint a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d) nofail keeps
public void sme_fmla_single_vg1x2_nxv8bf16(const uint a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d) nofail keeps
public void sme_fmla_single_vg1x2_nxv8f16(const uint a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d) nofail keeps
public void sme_fmla_single_vg1x4_nxv2f64(const uint a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d, const aarch64.svfloat64_t e, const aarch64.svfloat64_t f) nofail keeps
public void sme_fmla_single_vg1x4_nxv4f32(const uint a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d, const aarch64.svfloat32_t e, const aarch64.svfloat32_t f) nofail keeps
public void sme_fmla_single_vg1x4_nxv8bf16(const uint a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d, const aarch64.svbfloat16_t e, const aarch64.svbfloat16_t f) nofail keeps
public void sme_fmla_single_vg1x4_nxv8f16(const uint a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d, const aarch64.svfloat16_t e, const aarch64.svfloat16_t f) nofail keeps
public void sme_fmla_vg1x2_nxv2f64(const uint a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d, const aarch64.svfloat64_t e) nofail keeps
public void sme_fmla_vg1x2_nxv4f32(const uint a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d, const aarch64.svfloat32_t e) nofail keeps
public void sme_fmla_vg1x2_nxv8bf16(const uint a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d, const aarch64.svbfloat16_t e) nofail keeps
public void sme_fmla_vg1x2_nxv8f16(const uint a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d, const aarch64.svfloat16_t e) nofail keeps
public void sme_fmla_vg1x4_nxv2f64(const uint a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d, const aarch64.svfloat64_t e, const aarch64.svfloat64_t f, const aarch64.svfloat64_t g, const aarch64.svfloat64_t h, const aarch64.svfloat64_t i) nofail keeps
public void sme_fmla_vg1x4_nxv4f32(const uint a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d, const aarch64.svfloat32_t e, const aarch64.svfloat32_t f, const aarch64.svfloat32_t g, const aarch64.svfloat32_t h, const aarch64.svfloat32_t i) nofail keeps
public void sme_fmla_vg1x4_nxv8bf16(const uint a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d, const aarch64.svbfloat16_t e, const aarch64.svbfloat16_t f, const aarch64.svbfloat16_t g, const aarch64.svbfloat16_t h, const aarch64.svbfloat16_t i) nofail keeps
public void sme_fmla_vg1x4_nxv8f16(const uint a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d, const aarch64.svfloat16_t e, const aarch64.svfloat16_t f, const aarch64.svfloat16_t g, const aarch64.svfloat16_t h, const aarch64.svfloat16_t i) nofail keeps
public void sme_fmlal_lane_vg2x1_nxv8bf16(const uint a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const int d) nofail keeps
public void sme_fmlal_lane_vg2x1_nxv8f16(const uint a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const int d) nofail keeps
public void sme_fmlal_lane_vg2x2_nxv8bf16(const uint a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d, const int e) nofail keeps
public void sme_fmlal_lane_vg2x2_nxv8f16(const uint a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d, const int e) nofail keeps
public void sme_fmlal_lane_vg2x4_nxv8bf16(const uint a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d, const aarch64.svbfloat16_t e, const aarch64.svbfloat16_t f, const int g) nofail keeps
public void sme_fmlal_lane_vg2x4_nxv8f16(const uint a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d, const aarch64.svfloat16_t e, const aarch64.svfloat16_t f, const int g) nofail keeps
public void sme_fmlal_single_vg2x1_nxv8bf16(const uint a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c) nofail keeps
public void sme_fmlal_single_vg2x1_nxv8f16(const uint a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c) nofail keeps
public void sme_fmlal_single_vg2x2_nxv8bf16(const uint a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d) nofail keeps
public void sme_fmlal_single_vg2x2_nxv8f16(const uint a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d) nofail keeps
public void sme_fmlal_single_vg2x4_nxv8bf16(const uint a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d, const aarch64.svbfloat16_t e, const aarch64.svbfloat16_t f) nofail keeps
public void sme_fmlal_single_vg2x4_nxv8f16(const uint a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d, const aarch64.svfloat16_t e, const aarch64.svfloat16_t f) nofail keeps
public void sme_fmlal_vg2x2_nxv8bf16(const uint a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d, const aarch64.svbfloat16_t e) nofail keeps
public void sme_fmlal_vg2x2_nxv8f16(const uint a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d, const aarch64.svfloat16_t e) nofail keeps
public void sme_fmlal_vg2x4_nxv8bf16(const uint a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d, const aarch64.svbfloat16_t e, const aarch64.svbfloat16_t f, const aarch64.svbfloat16_t g, const aarch64.svbfloat16_t h, const aarch64.svbfloat16_t i) nofail keeps
public void sme_fmlal_vg2x4_nxv8f16(const uint a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d, const aarch64.svfloat16_t e, const aarch64.svfloat16_t f, const aarch64.svfloat16_t g, const aarch64.svfloat16_t h, const aarch64.svfloat16_t i) nofail keeps
public void sme_fmls_lane_vg1x2_nxv2f64(const uint a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d, const int e) nofail keeps
public void sme_fmls_lane_vg1x2_nxv4f32(const uint a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d, const int e) nofail keeps
public void sme_fmls_lane_vg1x2_nxv8bf16(const uint a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d, const int e) nofail keeps
public void sme_fmls_lane_vg1x2_nxv8f16(const uint a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d, const int e) nofail keeps
public void sme_fmls_lane_vg1x4_nxv2f64(const uint a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d, const aarch64.svfloat64_t e, const aarch64.svfloat64_t f, const int g) nofail keeps
public void sme_fmls_lane_vg1x4_nxv4f32(const uint a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d, const aarch64.svfloat32_t e, const aarch64.svfloat32_t f, const int g) nofail keeps
public void sme_fmls_lane_vg1x4_nxv8bf16(const uint a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d, const aarch64.svbfloat16_t e, const aarch64.svbfloat16_t f, const int g) nofail keeps
public void sme_fmls_lane_vg1x4_nxv8f16(const uint a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d, const aarch64.svfloat16_t e, const aarch64.svfloat16_t f, const int g) nofail keeps
public void sme_fmls_single_vg1x2_nxv2f64(const uint a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d) nofail keeps
public void sme_fmls_single_vg1x2_nxv4f32(const uint a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d) nofail keeps
public void sme_fmls_single_vg1x2_nxv8bf16(const uint a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d) nofail keeps
public void sme_fmls_single_vg1x2_nxv8f16(const uint a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d) nofail keeps
public void sme_fmls_single_vg1x4_nxv2f64(const uint a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d, const aarch64.svfloat64_t e, const aarch64.svfloat64_t f) nofail keeps
public void sme_fmls_single_vg1x4_nxv4f32(const uint a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d, const aarch64.svfloat32_t e, const aarch64.svfloat32_t f) nofail keeps
public void sme_fmls_single_vg1x4_nxv8bf16(const uint a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d, const aarch64.svbfloat16_t e, const aarch64.svbfloat16_t f) nofail keeps
public void sme_fmls_single_vg1x4_nxv8f16(const uint a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d, const aarch64.svfloat16_t e, const aarch64.svfloat16_t f) nofail keeps
public void sme_fmls_vg1x2_nxv2f64(const uint a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d, const aarch64.svfloat64_t e) nofail keeps
public void sme_fmls_vg1x2_nxv4f32(const uint a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d, const aarch64.svfloat32_t e) nofail keeps
public void sme_fmls_vg1x2_nxv8bf16(const uint a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d, const aarch64.svbfloat16_t e) nofail keeps
public void sme_fmls_vg1x2_nxv8f16(const uint a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d, const aarch64.svfloat16_t e) nofail keeps
public void sme_fmls_vg1x4_nxv2f64(const uint a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d, const aarch64.svfloat64_t e, const aarch64.svfloat64_t f, const aarch64.svfloat64_t g, const aarch64.svfloat64_t h, const aarch64.svfloat64_t i) nofail keeps
public void sme_fmls_vg1x4_nxv4f32(const uint a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d, const aarch64.svfloat32_t e, const aarch64.svfloat32_t f, const aarch64.svfloat32_t g, const aarch64.svfloat32_t h, const aarch64.svfloat32_t i) nofail keeps
public void sme_fmls_vg1x4_nxv8bf16(const uint a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d, const aarch64.svbfloat16_t e, const aarch64.svbfloat16_t f, const aarch64.svbfloat16_t g, const aarch64.svbfloat16_t h, const aarch64.svbfloat16_t i) nofail keeps
public void sme_fmls_vg1x4_nxv8f16(const uint a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d, const aarch64.svfloat16_t e, const aarch64.svfloat16_t f, const aarch64.svfloat16_t g, const aarch64.svfloat16_t h, const aarch64.svfloat16_t i) nofail keeps
public void sme_fmlsl_lane_vg2x1_nxv8bf16(const uint a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const int d) nofail keeps
public void sme_fmlsl_lane_vg2x1_nxv8f16(const uint a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const int d) nofail keeps
public void sme_fmlsl_lane_vg2x2_nxv8bf16(const uint a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d, const int e) nofail keeps
public void sme_fmlsl_lane_vg2x2_nxv8f16(const uint a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d, const int e) nofail keeps
public void sme_fmlsl_lane_vg2x4_nxv8bf16(const uint a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d, const aarch64.svbfloat16_t e, const aarch64.svbfloat16_t f, const int g) nofail keeps
public void sme_fmlsl_lane_vg2x4_nxv8f16(const uint a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d, const aarch64.svfloat16_t e, const aarch64.svfloat16_t f, const int g) nofail keeps
public void sme_fmlsl_single_vg2x1_nxv8bf16(const uint a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c) nofail keeps
public void sme_fmlsl_single_vg2x1_nxv8f16(const uint a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c) nofail keeps
public void sme_fmlsl_single_vg2x2_nxv8bf16(const uint a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d) nofail keeps
public void sme_fmlsl_single_vg2x2_nxv8f16(const uint a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d) nofail keeps
public void sme_fmlsl_single_vg2x4_nxv8bf16(const uint a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d, const aarch64.svbfloat16_t e, const aarch64.svbfloat16_t f) nofail keeps
public void sme_fmlsl_single_vg2x4_nxv8f16(const uint a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d, const aarch64.svfloat16_t e, const aarch64.svfloat16_t f) nofail keeps
public void sme_fmlsl_vg2x2_nxv8bf16(const uint a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d, const aarch64.svbfloat16_t e) nofail keeps
public void sme_fmlsl_vg2x2_nxv8f16(const uint a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d, const aarch64.svfloat16_t e) nofail keeps
public void sme_fmlsl_vg2x4_nxv8bf16(const uint a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d, const aarch64.svbfloat16_t e, const aarch64.svbfloat16_t f, const aarch64.svbfloat16_t g, const aarch64.svbfloat16_t h, const aarch64.svbfloat16_t i) nofail keeps
public void sme_fmlsl_vg2x4_nxv8f16(const uint a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d, const aarch64.svfloat16_t e, const aarch64.svfloat16_t f, const aarch64.svfloat16_t g, const aarch64.svfloat16_t h, const aarch64.svfloat16_t i) nofail keeps
public void sme_fp8_fdot_lane_za16_vg1x2(const uint a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c, const aarch64.svmfloat8_t d, const int e) nofail keeps
public void sme_fp8_fdot_lane_za16_vg1x4(const uint a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c, const aarch64.svmfloat8_t d, const aarch64.svmfloat8_t e, const aarch64.svmfloat8_t f, const int g) nofail keeps
public void sme_fp8_fdot_lane_za32_vg1x2(const uint a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c, const aarch64.svmfloat8_t d, const int e) nofail keeps
public void sme_fp8_fdot_lane_za32_vg1x4(const uint a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c, const aarch64.svmfloat8_t d, const aarch64.svmfloat8_t e, const aarch64.svmfloat8_t f, const int g) nofail keeps
public void sme_fp8_fdot_multi_za16_vg1x2(const uint a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c, const aarch64.svmfloat8_t d, const aarch64.svmfloat8_t e) nofail keeps
public void sme_fp8_fdot_multi_za16_vg1x4(const uint a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c, const aarch64.svmfloat8_t d, const aarch64.svmfloat8_t e, const aarch64.svmfloat8_t f, const aarch64.svmfloat8_t g, const aarch64.svmfloat8_t h, const aarch64.svmfloat8_t i) nofail keeps
public void sme_fp8_fdot_multi_za32_vg1x2(const uint a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c, const aarch64.svmfloat8_t d, const aarch64.svmfloat8_t e) nofail keeps
public void sme_fp8_fdot_multi_za32_vg1x4(const uint a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c, const aarch64.svmfloat8_t d, const aarch64.svmfloat8_t e, const aarch64.svmfloat8_t f, const aarch64.svmfloat8_t g, const aarch64.svmfloat8_t h, const aarch64.svmfloat8_t i) nofail keeps
public void sme_fp8_fdot_single_za16_vg1x2(const uint a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c, const aarch64.svmfloat8_t d) nofail keeps
public void sme_fp8_fdot_single_za16_vg1x4(const uint a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c, const aarch64.svmfloat8_t d, const aarch64.svmfloat8_t e, const aarch64.svmfloat8_t f) nofail keeps
public void sme_fp8_fdot_single_za32_vg1x2(const uint a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c, const aarch64.svmfloat8_t d) nofail keeps
public void sme_fp8_fdot_single_za32_vg1x4(const uint a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c, const aarch64.svmfloat8_t d, const aarch64.svmfloat8_t e, const aarch64.svmfloat8_t f) nofail keeps
public void sme_fp8_fmlal_lane_za16_vg2x1(const uint a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c, const int d) nofail keeps
public void sme_fp8_fmlal_lane_za16_vg2x2(const uint a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c, const aarch64.svmfloat8_t d, const int e) nofail keeps
public void sme_fp8_fmlal_lane_za16_vg2x4(const uint a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c, const aarch64.svmfloat8_t d, const aarch64.svmfloat8_t e, const aarch64.svmfloat8_t f, const int g) nofail keeps
public void sme_fp8_fmlal_multi_za16_vg2x2(const uint a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c, const aarch64.svmfloat8_t d, const aarch64.svmfloat8_t e) nofail keeps
public void sme_fp8_fmlal_multi_za16_vg2x4(const uint a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c, const aarch64.svmfloat8_t d, const aarch64.svmfloat8_t e, const aarch64.svmfloat8_t f, const aarch64.svmfloat8_t g, const aarch64.svmfloat8_t h, const aarch64.svmfloat8_t i) nofail keeps
public void sme_fp8_fmlal_single_za16_vg2x2(const uint a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c, const aarch64.svmfloat8_t d) nofail keeps
public void sme_fp8_fmlal_single_za16_vg2x4(const uint a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c, const aarch64.svmfloat8_t d, const aarch64.svmfloat8_t e, const aarch64.svmfloat8_t f) nofail keeps
public void sme_fp8_fmlal_za16_vg2x1(const uint a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c) nofail keeps
public void sme_fp8_fmlall_lane_za32_vg4x1(const uint a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c, const int d) nofail keeps
public void sme_fp8_fmlall_lane_za32_vg4x2(const uint a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c, const aarch64.svmfloat8_t d, const int e) nofail keeps
public void sme_fp8_fmlall_lane_za32_vg4x4(const uint a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c, const aarch64.svmfloat8_t d, const aarch64.svmfloat8_t e, const aarch64.svmfloat8_t f, const int g) nofail keeps
public void sme_fp8_fmlall_multi_za32_vg4x2(const uint a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c, const aarch64.svmfloat8_t d, const aarch64.svmfloat8_t e) nofail keeps
public void sme_fp8_fmlall_multi_za32_vg4x4(const uint a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c, const aarch64.svmfloat8_t d, const aarch64.svmfloat8_t e, const aarch64.svmfloat8_t f, const aarch64.svmfloat8_t g, const aarch64.svmfloat8_t h, const aarch64.svmfloat8_t i) nofail keeps
public void sme_fp8_fmlall_single_za32_vg4x2(const uint a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c, const aarch64.svmfloat8_t d) nofail keeps
public void sme_fp8_fmlall_single_za32_vg4x4(const uint a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c, const aarch64.svmfloat8_t d, const aarch64.svmfloat8_t e, const aarch64.svmfloat8_t f) nofail keeps
public void sme_fp8_fmlall_za32_vg4x1(const uint a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c) nofail keeps
public void sme_fp8_fmop4a_za16_1x1_nxv16i8(const int a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c) nofail keeps
public void sme_fp8_fmop4a_za16_1x2_nxv16i8(const int a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c, const aarch64.svmfloat8_t d) nofail keeps
public void sme_fp8_fmop4a_za16_2x1_nxv16i8(const int a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c, const aarch64.svmfloat8_t d) nofail keeps
public void sme_fp8_fmop4a_za16_2x2_nxv16i8(const int a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c, const aarch64.svmfloat8_t d, const aarch64.svmfloat8_t e) nofail keeps
public void sme_fp8_fmop4a_za32_1x1_nxv16i8(const int a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c) nofail keeps
public void sme_fp8_fmop4a_za32_1x2_nxv16i8(const int a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c, const aarch64.svmfloat8_t d) nofail keeps
public void sme_fp8_fmop4a_za32_2x1_nxv16i8(const int a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c, const aarch64.svmfloat8_t d) nofail keeps
public void sme_fp8_fmop4a_za32_2x2_nxv16i8(const int a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c, const aarch64.svmfloat8_t d, const aarch64.svmfloat8_t e) nofail keeps
public void sme_fp8_fmopa_za16(const int a, const aarch64.svbool_t b, const aarch64.svbool_t c, const aarch64.svmfloat8_t d, const aarch64.svmfloat8_t e) nofail keeps
public void sme_fp8_fmopa_za32(const int a, const aarch64.svbool_t b, const aarch64.svbool_t c, const aarch64.svmfloat8_t d, const aarch64.svmfloat8_t e) nofail keeps
public void sme_fp8_fvdot_lane_za16_vg1x2(const uint a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c, const aarch64.svmfloat8_t d, const int e) nofail keeps
public void sme_fp8_fvdotb_lane_za32_vg1x4(const uint a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c, const aarch64.svmfloat8_t d, const int e) nofail keeps
public void sme_fp8_fvdott_lane_za32_vg1x4(const uint a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c, const aarch64.svmfloat8_t d, const int e) nofail keeps
public void sme_ftmopa_za16_nxv16i8(const int a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c, const aarch64.svmfloat8_t d, const aarch64.svuint8_t e, const int f) nofail keeps
public void sme_ftmopa_za16_nxv8bf16(const int a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d, const aarch64.svuint8_t e, const int f) nofail keeps
public void sme_ftmopa_za16_nxv8f16(const int a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d, const aarch64.svuint8_t e, const int f) nofail keeps
public void sme_ftmopa_za32_nxv16i8(const int a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c, const aarch64.svmfloat8_t d, const aarch64.svuint8_t e, const int f) nofail keeps
public void sme_ftmopa_za32_nxv4f32(const int a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d, const aarch64.svuint8_t e, const int f) nofail keeps
public void sme_ftmopa_za32_nxv8bf16(const int a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d, const aarch64.svuint8_t e, const int f) nofail keeps
public void sme_ftmopa_za32_nxv8f16(const int a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d, const aarch64.svuint8_t e, const int f) nofail keeps
public void sme_fvdot_lane_za32_vg1x2_nxv8bf16(const uint a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d, const int e) nofail keeps
public void sme_fvdot_lane_za32_vg1x2_nxv8f16(const uint a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d, const int e) nofail keeps
public void sme_ld1b_horiz(const aarch64.svbool_t a, const pointer b, const int c, const int d) nofail keeps
public void sme_ld1b_horiz(const aarch64.svbool_t a, const pointer b, const int c, const uint d) nofail keeps
public void sme_ld1b_vert(const aarch64.svbool_t a, const pointer b, const int c, const int d) nofail keeps
public void sme_ld1b_vert(const aarch64.svbool_t a, const pointer b, const int c, const uint d) nofail keeps
public void sme_ld1d_horiz(const aarch64.svbool_t a, const pointer b, const int c, const int d) nofail keeps
public void sme_ld1d_horiz(const aarch64.svbool_t a, const pointer b, const int c, const uint d) nofail keeps
public void sme_ld1d_vert(const aarch64.svbool_t a, const pointer b, const int c, const int d) nofail keeps
public void sme_ld1d_vert(const aarch64.svbool_t a, const pointer b, const int c, const uint d) nofail keeps
public void sme_ld1h_horiz(const aarch64.svbool_t a, const pointer b, const int c, const int d) nofail keeps
public void sme_ld1h_horiz(const aarch64.svbool_t a, const pointer b, const int c, const uint d) nofail keeps
public void sme_ld1h_vert(const aarch64.svbool_t a, const pointer b, const int c, const int d) nofail keeps
public void sme_ld1h_vert(const aarch64.svbool_t a, const pointer b, const int c, const uint d) nofail keeps
public void sme_ld1q_horiz(const aarch64.svbool_t a, const pointer b, const int c, const int d) nofail keeps
public void sme_ld1q_horiz(const aarch64.svbool_t a, const pointer b, const int c, const uint d) nofail keeps
public void sme_ld1q_vert(const aarch64.svbool_t a, const pointer b, const int c, const int d) nofail keeps
public void sme_ld1q_vert(const aarch64.svbool_t a, const pointer b, const int c, const uint d) nofail keeps
public void sme_ld1w_horiz(const aarch64.svbool_t a, const pointer b, const int c, const int d) nofail keeps
public void sme_ld1w_horiz(const aarch64.svbool_t a, const pointer b, const int c, const uint d) nofail keeps
public void sme_ld1w_vert(const aarch64.svbool_t a, const pointer b, const int c, const int d) nofail keeps
public void sme_ld1w_vert(const aarch64.svbool_t a, const pointer b, const int c, const uint d) nofail keeps
public void sme_ldr(const uint a, const pointer b, const int c) nofail keeps
public void sme_ldr_zt(const int a, const pointer b) nofail keeps
public void sme_mop4a_1x1_nxv2f64(const int a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c) nofail keeps
public void sme_mop4a_1x1_nxv4f32(const int a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c) nofail keeps
public void sme_mop4a_1x1_nxv8bf16(const int a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c) nofail keeps
public void sme_mop4a_1x1_nxv8f16(const int a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c) nofail keeps
public void sme_mop4a_1x2_nxv2f64(const int a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d) nofail keeps
public void sme_mop4a_1x2_nxv4f32(const int a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d) nofail keeps
public void sme_mop4a_1x2_nxv8bf16(const int a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d) nofail keeps
public void sme_mop4a_1x2_nxv8f16(const int a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d) nofail keeps
public void sme_mop4a_2x1_nxv2f64(const int a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d) nofail keeps
public void sme_mop4a_2x1_nxv4f32(const int a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d) nofail keeps
public void sme_mop4a_2x1_nxv8bf16(const int a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d) nofail keeps
public void sme_mop4a_2x1_nxv8f16(const int a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d) nofail keeps
public void sme_mop4a_2x2_nxv2f64(const int a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d, const aarch64.svfloat64_t e) nofail keeps
public void sme_mop4a_2x2_nxv4f32(const int a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d, const aarch64.svfloat32_t e) nofail keeps
public void sme_mop4a_2x2_nxv8bf16(const int a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d, const aarch64.svbfloat16_t e) nofail keeps
public void sme_mop4a_2x2_nxv8f16(const int a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d, const aarch64.svfloat16_t e) nofail keeps
public void sme_mop4a_wide_1x1_nxv8bf16(const int a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c) nofail keeps
public void sme_mop4a_wide_1x1_nxv8f16(const int a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c) nofail keeps
public void sme_mop4a_wide_1x2_nxv8bf16(const int a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d) nofail keeps
public void sme_mop4a_wide_1x2_nxv8f16(const int a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d) nofail keeps
public void sme_mop4a_wide_2x1_nxv8bf16(const int a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d) nofail keeps
public void sme_mop4a_wide_2x1_nxv8f16(const int a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d) nofail keeps
public void sme_mop4a_wide_2x2_nxv8bf16(const int a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d, const aarch64.svbfloat16_t e) nofail keeps
public void sme_mop4a_wide_2x2_nxv8f16(const int a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d, const aarch64.svfloat16_t e) nofail keeps
public void sme_mop4s_1x1_nxv2f64(const int a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c) nofail keeps
public void sme_mop4s_1x1_nxv4f32(const int a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c) nofail keeps
public void sme_mop4s_1x1_nxv8bf16(const int a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c) nofail keeps
public void sme_mop4s_1x1_nxv8f16(const int a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c) nofail keeps
public void sme_mop4s_1x2_nxv2f64(const int a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d) nofail keeps
public void sme_mop4s_1x2_nxv4f32(const int a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d) nofail keeps
public void sme_mop4s_1x2_nxv8bf16(const int a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d) nofail keeps
public void sme_mop4s_1x2_nxv8f16(const int a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d) nofail keeps
public void sme_mop4s_2x1_nxv2f64(const int a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d) nofail keeps
public void sme_mop4s_2x1_nxv4f32(const int a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d) nofail keeps
public void sme_mop4s_2x1_nxv8bf16(const int a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d) nofail keeps
public void sme_mop4s_2x1_nxv8f16(const int a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d) nofail keeps
public void sme_mop4s_2x2_nxv2f64(const int a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d, const aarch64.svfloat64_t e) nofail keeps
public void sme_mop4s_2x2_nxv4f32(const int a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d, const aarch64.svfloat32_t e) nofail keeps
public void sme_mop4s_2x2_nxv8bf16(const int a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d, const aarch64.svbfloat16_t e) nofail keeps
public void sme_mop4s_2x2_nxv8f16(const int a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d, const aarch64.svfloat16_t e) nofail keeps
public void sme_mop4s_wide_1x1_nxv8bf16(const int a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c) nofail keeps
public void sme_mop4s_wide_1x1_nxv8f16(const int a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c) nofail keeps
public void sme_mop4s_wide_1x2_nxv8bf16(const int a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d) nofail keeps
public void sme_mop4s_wide_1x2_nxv8f16(const int a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d) nofail keeps
public void sme_mop4s_wide_2x1_nxv8bf16(const int a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d) nofail keeps
public void sme_mop4s_wide_2x1_nxv8f16(const int a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d) nofail keeps
public void sme_mop4s_wide_2x2_nxv8bf16(const int a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d, const aarch64.svbfloat16_t e) nofail keeps
public void sme_mop4s_wide_2x2_nxv8f16(const int a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d, const aarch64.svfloat16_t e) nofail keeps
public void sme_mopa_nxv2f64(const int a, const aarch64.svbool_t b, const aarch64.svbool_t c, const aarch64.svfloat64_t d, const aarch64.svfloat64_t e) nofail keeps
public void sme_mopa_nxv4f32(const int a, const aarch64.svbool_t b, const aarch64.svbool_t c, const aarch64.svfloat32_t d, const aarch64.svfloat32_t e) nofail keeps
public void sme_mopa_nxv8bf16(const int a, const aarch64.svbool_t b, const aarch64.svbool_t c, const aarch64.svbfloat16_t d, const aarch64.svbfloat16_t e) nofail keeps
public void sme_mopa_nxv8f16(const int a, const aarch64.svbool_t b, const aarch64.svbool_t c, const aarch64.svfloat16_t d, const aarch64.svfloat16_t e) nofail keeps
public void sme_mopa_wide_nxv8bf16(const int a, const aarch64.svbool_t b, const aarch64.svbool_t c, const aarch64.svbfloat16_t d, const aarch64.svbfloat16_t e) nofail keeps
public void sme_mopa_wide_nxv8f16(const int a, const aarch64.svbool_t b, const aarch64.svbool_t c, const aarch64.svfloat16_t d, const aarch64.svfloat16_t e) nofail keeps
public void sme_mops_nxv2f64(const int a, const aarch64.svbool_t b, const aarch64.svbool_t c, const aarch64.svfloat64_t d, const aarch64.svfloat64_t e) nofail keeps
public void sme_mops_nxv4f32(const int a, const aarch64.svbool_t b, const aarch64.svbool_t c, const aarch64.svfloat32_t d, const aarch64.svfloat32_t e) nofail keeps
public void sme_mops_nxv8bf16(const int a, const aarch64.svbool_t b, const aarch64.svbool_t c, const aarch64.svbfloat16_t d, const aarch64.svbfloat16_t e) nofail keeps
public void sme_mops_nxv8f16(const int a, const aarch64.svbool_t b, const aarch64.svbool_t c, const aarch64.svfloat16_t d, const aarch64.svfloat16_t e) nofail keeps
public void sme_mops_wide_nxv8bf16(const int a, const aarch64.svbool_t b, const aarch64.svbool_t c, const aarch64.svbfloat16_t d, const aarch64.svbfloat16_t e) nofail keeps
public void sme_mops_wide_nxv8f16(const int a, const aarch64.svbool_t b, const aarch64.svbool_t c, const aarch64.svfloat16_t d, const aarch64.svfloat16_t e) nofail keeps
public void sme_sdot_lane_za32_vg1x2_nxv16i8(const uint a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d, const int e) nofail keeps
public void sme_sdot_lane_za32_vg1x2_nxv8i16(const uint a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d, const int e) nofail keeps
public void sme_sdot_lane_za32_vg1x4_nxv16i8(const uint a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d, const aarch64.svint8_t e, const aarch64.svint8_t f, const int g) nofail keeps
public void sme_sdot_lane_za32_vg1x4_nxv8i16(const uint a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d, const aarch64.svint16_t e, const aarch64.svint16_t f, const int g) nofail keeps
public void sme_sdot_lane_za64_vg1x2_nxv8i16(const uint a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d, const int e) nofail keeps
public void sme_sdot_lane_za64_vg1x4_nxv8i16(const uint a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d, const aarch64.svint16_t e, const aarch64.svint16_t f, const int g) nofail keeps
public void sme_sdot_single_za32_vg1x2_nxv16i8(const uint a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d) nofail keeps
public void sme_sdot_single_za32_vg1x2_nxv8i16(const uint a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d) nofail keeps
public void sme_sdot_single_za32_vg1x4_nxv16i8(const uint a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d, const aarch64.svint8_t e, const aarch64.svint8_t f) nofail keeps
public void sme_sdot_single_za32_vg1x4_nxv8i16(const uint a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d, const aarch64.svint16_t e, const aarch64.svint16_t f) nofail keeps
public void sme_sdot_single_za64_vg1x2_nxv8i16(const uint a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d) nofail keeps
public void sme_sdot_single_za64_vg1x4_nxv8i16(const uint a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d, const aarch64.svint16_t e, const aarch64.svint16_t f) nofail keeps
public void sme_sdot_za32_vg1x2_nxv16i8(const uint a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d, const aarch64.svint8_t e) nofail keeps
public void sme_sdot_za32_vg1x2_nxv8i16(const uint a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d, const aarch64.svint16_t e) nofail keeps
public void sme_sdot_za32_vg1x4_nxv16i8(const uint a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d, const aarch64.svint8_t e, const aarch64.svint8_t f, const aarch64.svint8_t g, const aarch64.svint8_t h, const aarch64.svint8_t i) nofail keeps
public void sme_sdot_za32_vg1x4_nxv8i16(const uint a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d, const aarch64.svint16_t e, const aarch64.svint16_t f, const aarch64.svint16_t g, const aarch64.svint16_t h, const aarch64.svint16_t i) nofail keeps
public void sme_sdot_za64_vg1x2_nxv8i16(const uint a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d, const aarch64.svint16_t e) nofail keeps
public void sme_sdot_za64_vg1x4_nxv8i16(const uint a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d, const aarch64.svint16_t e, const aarch64.svint16_t f, const aarch64.svint16_t g, const aarch64.svint16_t h, const aarch64.svint16_t i) nofail keeps
public void sme_smla_za32_lane_vg4x1_nxv16i8(const uint a, const aarch64.svint8_t b, const aarch64.svint8_t c, const int d) nofail keeps
public void sme_smla_za32_lane_vg4x2_nxv16i8(const uint a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d, const int e) nofail keeps
public void sme_smla_za32_lane_vg4x4_nxv16i8(const uint a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d, const aarch64.svint8_t e, const aarch64.svint8_t f, const int g) nofail keeps
public void sme_smla_za32_single_vg4x1_nxv16i8(const uint a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public void sme_smla_za32_single_vg4x2_nxv16i8(const uint a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d) nofail keeps
public void sme_smla_za32_single_vg4x4_nxv16i8(const uint a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d, const aarch64.svint8_t e, const aarch64.svint8_t f) nofail keeps
public void sme_smla_za32_vg4x2_nxv16i8(const uint a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d, const aarch64.svint8_t e) nofail keeps
public void sme_smla_za32_vg4x4_nxv16i8(const uint a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d, const aarch64.svint8_t e, const aarch64.svint8_t f, const aarch64.svint8_t g, const aarch64.svint8_t h, const aarch64.svint8_t i) nofail keeps
public void sme_smla_za64_lane_vg4x1_nxv8i16(const uint a, const aarch64.svint16_t b, const aarch64.svint16_t c, const int d) nofail keeps
public void sme_smla_za64_lane_vg4x2_nxv8i16(const uint a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d, const int e) nofail keeps
public void sme_smla_za64_lane_vg4x4_nxv8i16(const uint a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d, const aarch64.svint16_t e, const aarch64.svint16_t f, const int g) nofail keeps
public void sme_smla_za64_single_vg4x1_nxv8i16(const uint a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public void sme_smla_za64_single_vg4x2_nxv8i16(const uint a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d) nofail keeps
public void sme_smla_za64_single_vg4x4_nxv8i16(const uint a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d, const aarch64.svint16_t e, const aarch64.svint16_t f) nofail keeps
public void sme_smla_za64_vg4x2_nxv8i16(const uint a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d, const aarch64.svint16_t e) nofail keeps
public void sme_smla_za64_vg4x4_nxv8i16(const uint a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d, const aarch64.svint16_t e, const aarch64.svint16_t f, const aarch64.svint16_t g, const aarch64.svint16_t h, const aarch64.svint16_t i) nofail keeps
public void sme_smlal_lane_vg2x1_nxv8i16(const uint a, const aarch64.svint16_t b, const aarch64.svint16_t c, const int d) nofail keeps
public void sme_smlal_lane_vg2x2_nxv8i16(const uint a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d, const int e) nofail keeps
public void sme_smlal_lane_vg2x4_nxv8i16(const uint a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d, const aarch64.svint16_t e, const aarch64.svint16_t f, const int g) nofail keeps
public void sme_smlal_single_vg2x1_nxv8i16(const uint a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public void sme_smlal_single_vg2x2_nxv8i16(const uint a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d) nofail keeps
public void sme_smlal_single_vg2x4_nxv8i16(const uint a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d, const aarch64.svint16_t e, const aarch64.svint16_t f) nofail keeps
public void sme_smlal_vg2x2_nxv8i16(const uint a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d, const aarch64.svint16_t e) nofail keeps
public void sme_smlal_vg2x4_nxv8i16(const uint a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d, const aarch64.svint16_t e, const aarch64.svint16_t f, const aarch64.svint16_t g, const aarch64.svint16_t h, const aarch64.svint16_t i) nofail keeps
public void sme_smls_za32_lane_vg4x1_nxv16i8(const uint a, const aarch64.svint8_t b, const aarch64.svint8_t c, const int d) nofail keeps
public void sme_smls_za32_lane_vg4x2_nxv16i8(const uint a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d, const int e) nofail keeps
public void sme_smls_za32_lane_vg4x4_nxv16i8(const uint a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d, const aarch64.svint8_t e, const aarch64.svint8_t f, const int g) nofail keeps
public void sme_smls_za32_single_vg4x1_nxv16i8(const uint a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public void sme_smls_za32_single_vg4x2_nxv16i8(const uint a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d) nofail keeps
public void sme_smls_za32_single_vg4x4_nxv16i8(const uint a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d, const aarch64.svint8_t e, const aarch64.svint8_t f) nofail keeps
public void sme_smls_za32_vg4x2_nxv16i8(const uint a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d, const aarch64.svint8_t e) nofail keeps
public void sme_smls_za32_vg4x4_nxv16i8(const uint a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d, const aarch64.svint8_t e, const aarch64.svint8_t f, const aarch64.svint8_t g, const aarch64.svint8_t h, const aarch64.svint8_t i) nofail keeps
public void sme_smls_za64_lane_vg4x1_nxv8i16(const uint a, const aarch64.svint16_t b, const aarch64.svint16_t c, const int d) nofail keeps
public void sme_smls_za64_lane_vg4x2_nxv8i16(const uint a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d, const int e) nofail keeps
public void sme_smls_za64_lane_vg4x4_nxv8i16(const uint a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d, const aarch64.svint16_t e, const aarch64.svint16_t f, const int g) nofail keeps
public void sme_smls_za64_single_vg4x1_nxv8i16(const uint a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public void sme_smls_za64_single_vg4x2_nxv8i16(const uint a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d) nofail keeps
public void sme_smls_za64_single_vg4x4_nxv8i16(const uint a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d, const aarch64.svint16_t e, const aarch64.svint16_t f) nofail keeps
public void sme_smls_za64_vg4x2_nxv8i16(const uint a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d, const aarch64.svint16_t e) nofail keeps
public void sme_smls_za64_vg4x4_nxv8i16(const uint a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d, const aarch64.svint16_t e, const aarch64.svint16_t f, const aarch64.svint16_t g, const aarch64.svint16_t h, const aarch64.svint16_t i) nofail keeps
public void sme_smlsl_lane_vg2x1_nxv8i16(const uint a, const aarch64.svint16_t b, const aarch64.svint16_t c, const int d) nofail keeps
public void sme_smlsl_lane_vg2x2_nxv8i16(const uint a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d, const int e) nofail keeps
public void sme_smlsl_lane_vg2x4_nxv8i16(const uint a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d, const aarch64.svint16_t e, const aarch64.svint16_t f, const int g) nofail keeps
public void sme_smlsl_single_vg2x1_nxv8i16(const uint a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public void sme_smlsl_single_vg2x2_nxv8i16(const uint a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d) nofail keeps
public void sme_smlsl_single_vg2x4_nxv8i16(const uint a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d, const aarch64.svint16_t e, const aarch64.svint16_t f) nofail keeps
public void sme_smlsl_vg2x2_nxv8i16(const uint a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d, const aarch64.svint16_t e) nofail keeps
public void sme_smlsl_vg2x4_nxv8i16(const uint a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d, const aarch64.svint16_t e, const aarch64.svint16_t f, const aarch64.svint16_t g, const aarch64.svint16_t h, const aarch64.svint16_t i) nofail keeps
public void sme_smop4a_wide_1x1_nxv16i8(const int a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public void sme_smop4a_wide_1x1_nxv8i16(const int a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public void sme_smop4a_wide_1x2_nxv16i8(const int a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d) nofail keeps
public void sme_smop4a_wide_1x2_nxv8i16(const int a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d) nofail keeps
public void sme_smop4a_wide_2x1_nxv16i8(const int a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d) nofail keeps
public void sme_smop4a_wide_2x1_nxv8i16(const int a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d) nofail keeps
public void sme_smop4a_wide_2x2_nxv16i8(const int a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d, const aarch64.svint8_t e) nofail keeps
public void sme_smop4a_wide_2x2_nxv8i16(const int a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d, const aarch64.svint16_t e) nofail keeps
public void sme_smop4a_za64_wide_1x1_nxv8i16(const int a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public void sme_smop4a_za64_wide_1x2_nxv8i16(const int a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d) nofail keeps
public void sme_smop4a_za64_wide_2x1_nxv8i16(const int a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d) nofail keeps
public void sme_smop4a_za64_wide_2x2_nxv8i16(const int a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d, const aarch64.svint16_t e) nofail keeps
public void sme_smop4s_wide_1x1_nxv16i8(const int a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public void sme_smop4s_wide_1x1_nxv8i16(const int a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public void sme_smop4s_wide_1x2_nxv16i8(const int a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d) nofail keeps
public void sme_smop4s_wide_1x2_nxv8i16(const int a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d) nofail keeps
public void sme_smop4s_wide_2x1_nxv16i8(const int a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d) nofail keeps
public void sme_smop4s_wide_2x1_nxv8i16(const int a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d) nofail keeps
public void sme_smop4s_wide_2x2_nxv16i8(const int a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d, const aarch64.svint8_t e) nofail keeps
public void sme_smop4s_wide_2x2_nxv8i16(const int a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d, const aarch64.svint16_t e) nofail keeps
public void sme_smop4s_za64_wide_1x1_nxv8i16(const int a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public void sme_smop4s_za64_wide_1x2_nxv8i16(const int a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d) nofail keeps
public void sme_smop4s_za64_wide_2x1_nxv8i16(const int a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d) nofail keeps
public void sme_smop4s_za64_wide_2x2_nxv8i16(const int a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d, const aarch64.svint16_t e) nofail keeps
public void sme_smopa_wide_nxv16i8(const int a, const aarch64.svbool_t b, const aarch64.svbool_t c, const aarch64.svint8_t d, const aarch64.svint8_t e) nofail keeps
public void sme_smopa_wide_nxv8i16(const int a, const aarch64.svbool_t b, const aarch64.svbool_t c, const aarch64.svint16_t d, const aarch64.svint16_t e) nofail keeps
public void sme_smopa_za32_nxv8i16(const int a, const aarch64.svbool_t b, const aarch64.svbool_t c, const aarch64.svint16_t d, const aarch64.svint16_t e) nofail keeps
public void sme_smops_wide_nxv16i8(const int a, const aarch64.svbool_t b, const aarch64.svbool_t c, const aarch64.svint8_t d, const aarch64.svint8_t e) nofail keeps
public void sme_smops_wide_nxv8i16(const int a, const aarch64.svbool_t b, const aarch64.svbool_t c, const aarch64.svint16_t d, const aarch64.svint16_t e) nofail keeps
public void sme_smops_za32_nxv8i16(const int a, const aarch64.svbool_t b, const aarch64.svbool_t c, const aarch64.svint16_t d, const aarch64.svint16_t e) nofail keeps
public void sme_st1b_horiz(const aarch64.svbool_t a, const pointer b, const int c, const int d) nofail keeps
public void sme_st1b_horiz(const aarch64.svbool_t a, const pointer b, const int c, const uint d) nofail keeps
public void sme_st1b_vert(const aarch64.svbool_t a, const pointer b, const int c, const int d) nofail keeps
public void sme_st1b_vert(const aarch64.svbool_t a, const pointer b, const int c, const uint d) nofail keeps
public void sme_st1d_horiz(const aarch64.svbool_t a, const pointer b, const int c, const int d) nofail keeps
public void sme_st1d_horiz(const aarch64.svbool_t a, const pointer b, const int c, const uint d) nofail keeps
public void sme_st1d_vert(const aarch64.svbool_t a, const pointer b, const int c, const int d) nofail keeps
public void sme_st1d_vert(const aarch64.svbool_t a, const pointer b, const int c, const uint d) nofail keeps
public void sme_st1h_horiz(const aarch64.svbool_t a, const pointer b, const int c, const int d) nofail keeps
public void sme_st1h_horiz(const aarch64.svbool_t a, const pointer b, const int c, const uint d) nofail keeps
public void sme_st1h_vert(const aarch64.svbool_t a, const pointer b, const int c, const int d) nofail keeps
public void sme_st1h_vert(const aarch64.svbool_t a, const pointer b, const int c, const uint d) nofail keeps
public void sme_st1q_horiz(const aarch64.svbool_t a, const pointer b, const int c, const int d) nofail keeps
public void sme_st1q_horiz(const aarch64.svbool_t a, const pointer b, const int c, const uint d) nofail keeps
public void sme_st1q_vert(const aarch64.svbool_t a, const pointer b, const int c, const int d) nofail keeps
public void sme_st1q_vert(const aarch64.svbool_t a, const pointer b, const int c, const uint d) nofail keeps
public void sme_st1w_horiz(const aarch64.svbool_t a, const pointer b, const int c, const int d) nofail keeps
public void sme_st1w_horiz(const aarch64.svbool_t a, const pointer b, const int c, const uint d) nofail keeps
public void sme_st1w_vert(const aarch64.svbool_t a, const pointer b, const int c, const int d) nofail keeps
public void sme_st1w_vert(const aarch64.svbool_t a, const pointer b, const int c, const uint d) nofail keeps
public void sme_stmopa_za32_nxv16i8(const int a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d, const aarch64.svuint8_t e, const int f) nofail keeps
public void sme_stmopa_za32_nxv8i16(const int a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d, const aarch64.svuint8_t e, const int f) nofail keeps
public void sme_str(const uint a, const pointer b, const int c) nofail keeps
public void sme_str_zt(const int a, const pointer b) nofail keeps
public void sme_sub_write_single_za_vg1x2_nxv2i64(const uint a, const aarch64.svint64_t b, const aarch64.svint64_t c, const aarch64.svint64_t d) nofail keeps
public void sme_sub_write_single_za_vg1x2_nxv2i64(const uint a, const aarch64.svuint64_t b, const aarch64.svuint64_t c, const aarch64.svuint64_t d) nofail keeps
public void sme_sub_write_single_za_vg1x2_nxv4i32(const uint a, const aarch64.svint32_t b, const aarch64.svint32_t c, const aarch64.svint32_t d) nofail keeps
public void sme_sub_write_single_za_vg1x2_nxv4i32(const uint a, const aarch64.svuint32_t b, const aarch64.svuint32_t c, const aarch64.svuint32_t d) nofail keeps
public void sme_sub_write_single_za_vg1x4_nxv2i64(const uint a, const aarch64.svint64_t b, const aarch64.svint64_t c, const aarch64.svint64_t d, const aarch64.svint64_t e, const aarch64.svint64_t f) nofail keeps
public void sme_sub_write_single_za_vg1x4_nxv2i64(const uint a, const aarch64.svuint64_t b, const aarch64.svuint64_t c, const aarch64.svuint64_t d, const aarch64.svuint64_t e, const aarch64.svuint64_t f) nofail keeps
public void sme_sub_write_single_za_vg1x4_nxv4i32(const uint a, const aarch64.svint32_t b, const aarch64.svint32_t c, const aarch64.svint32_t d, const aarch64.svint32_t e, const aarch64.svint32_t f) nofail keeps
public void sme_sub_write_single_za_vg1x4_nxv4i32(const uint a, const aarch64.svuint32_t b, const aarch64.svuint32_t c, const aarch64.svuint32_t d, const aarch64.svuint32_t e, const aarch64.svuint32_t f) nofail keeps
public void sme_sub_write_za_vg1x2_nxv2i64(const uint a, const aarch64.svint64_t b, const aarch64.svint64_t c, const aarch64.svint64_t d, const aarch64.svint64_t e) nofail keeps
public void sme_sub_write_za_vg1x2_nxv2i64(const uint a, const aarch64.svuint64_t b, const aarch64.svuint64_t c, const aarch64.svuint64_t d, const aarch64.svuint64_t e) nofail keeps
public void sme_sub_write_za_vg1x2_nxv4i32(const uint a, const aarch64.svint32_t b, const aarch64.svint32_t c, const aarch64.svint32_t d, const aarch64.svint32_t e) nofail keeps
public void sme_sub_write_za_vg1x2_nxv4i32(const uint a, const aarch64.svuint32_t b, const aarch64.svuint32_t c, const aarch64.svuint32_t d, const aarch64.svuint32_t e) nofail keeps
public void sme_sub_write_za_vg1x4_nxv2i64(const uint a, const aarch64.svint64_t b, const aarch64.svint64_t c, const aarch64.svint64_t d, const aarch64.svint64_t e, const aarch64.svint64_t f, const aarch64.svint64_t g, const aarch64.svint64_t h, const aarch64.svint64_t i) nofail keeps
public void sme_sub_write_za_vg1x4_nxv2i64(const uint a, const aarch64.svuint64_t b, const aarch64.svuint64_t c, const aarch64.svuint64_t d, const aarch64.svuint64_t e, const aarch64.svuint64_t f, const aarch64.svuint64_t g, const aarch64.svuint64_t h, const aarch64.svuint64_t i) nofail keeps
public void sme_sub_write_za_vg1x4_nxv4i32(const uint a, const aarch64.svint32_t b, const aarch64.svint32_t c, const aarch64.svint32_t d, const aarch64.svint32_t e, const aarch64.svint32_t f, const aarch64.svint32_t g, const aarch64.svint32_t h, const aarch64.svint32_t i) nofail keeps
public void sme_sub_write_za_vg1x4_nxv4i32(const uint a, const aarch64.svuint32_t b, const aarch64.svuint32_t c, const aarch64.svuint32_t d, const aarch64.svuint32_t e, const aarch64.svuint32_t f, const aarch64.svuint32_t g, const aarch64.svuint32_t h, const aarch64.svuint32_t i) nofail keeps
public void sme_sub_za16_vg1x2_nxv8bf16(const uint a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c) nofail keeps
public void sme_sub_za16_vg1x2_nxv8f16(const uint a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c) nofail keeps
public void sme_sub_za16_vg1x4_nxv8bf16(const uint a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d, const aarch64.svbfloat16_t e) nofail keeps
public void sme_sub_za16_vg1x4_nxv8f16(const uint a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d, const aarch64.svfloat16_t e) nofail keeps
public void sme_sub_za32_vg1x2_nxv4f32(const uint a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c) nofail keeps
public void sme_sub_za32_vg1x2_nxv4i32(const uint a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public void sme_sub_za32_vg1x2_nxv4i32(const uint a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public void sme_sub_za32_vg1x4_nxv4f32(const uint a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d, const aarch64.svfloat32_t e) nofail keeps
public void sme_sub_za32_vg1x4_nxv4i32(const uint a, const aarch64.svint32_t b, const aarch64.svint32_t c, const aarch64.svint32_t d, const aarch64.svint32_t e) nofail keeps
public void sme_sub_za32_vg1x4_nxv4i32(const uint a, const aarch64.svuint32_t b, const aarch64.svuint32_t c, const aarch64.svuint32_t d, const aarch64.svuint32_t e) nofail keeps
public void sme_sub_za64_vg1x2_nxv2f64(const uint a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c) nofail keeps
public void sme_sub_za64_vg1x2_nxv2i64(const uint a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public void sme_sub_za64_vg1x2_nxv2i64(const uint a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public void sme_sub_za64_vg1x4_nxv2f64(const uint a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d, const aarch64.svfloat64_t e) nofail keeps
public void sme_sub_za64_vg1x4_nxv2i64(const uint a, const aarch64.svint64_t b, const aarch64.svint64_t c, const aarch64.svint64_t d, const aarch64.svint64_t e) nofail keeps
public void sme_sub_za64_vg1x4_nxv2i64(const uint a, const aarch64.svuint64_t b, const aarch64.svuint64_t c, const aarch64.svuint64_t d, const aarch64.svuint64_t e) nofail keeps
public void sme_sudot_lane_za32_vg1x2_nxv16i8(const uint a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svuint8_t d, const int e) nofail keeps
public void sme_sudot_lane_za32_vg1x4_nxv16i8(const uint a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d, const aarch64.svint8_t e, const aarch64.svuint8_t f, const int g) nofail keeps
public void sme_sudot_single_za32_vg1x2_nxv16i8(const uint a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svuint8_t d) nofail keeps
public void sme_sudot_single_za32_vg1x4_nxv16i8(const uint a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d, const aarch64.svint8_t e, const aarch64.svuint8_t f) nofail keeps
public void sme_sumla_za32_lane_vg4x1_nxv16i8(const uint a, const aarch64.svint8_t b, const aarch64.svuint8_t c, const int d) nofail keeps
public void sme_sumla_za32_lane_vg4x2_nxv16i8(const uint a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svuint8_t d, const int e) nofail keeps
public void sme_sumla_za32_lane_vg4x4_nxv16i8(const uint a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d, const aarch64.svint8_t e, const aarch64.svuint8_t f, const int g) nofail keeps
public void sme_sumla_za32_single_vg4x2_nxv16i8(const uint a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svuint8_t d) nofail keeps
public void sme_sumla_za32_single_vg4x4_nxv16i8(const uint a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d, const aarch64.svint8_t e, const aarch64.svuint8_t f) nofail keeps
public void sme_sumop4a_wide_1x1_nxv16i8(const int a, const aarch64.svint8_t b, const aarch64.svuint8_t c) nofail keeps
public void sme_sumop4a_wide_1x2_nxv16i8(const int a, const aarch64.svint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d) nofail keeps
public void sme_sumop4a_wide_2x1_nxv16i8(const int a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svuint8_t d) nofail keeps
public void sme_sumop4a_wide_2x2_nxv16i8(const int a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svuint8_t d, const aarch64.svuint8_t e) nofail keeps
public void sme_sumop4a_za64_wide_1x1_nxv8i16(const int a, const aarch64.svint16_t b, const aarch64.svuint16_t c) nofail keeps
public void sme_sumop4a_za64_wide_1x2_nxv8i16(const int a, const aarch64.svint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d) nofail keeps
public void sme_sumop4a_za64_wide_2x1_nxv8i16(const int a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svuint16_t d) nofail keeps
public void sme_sumop4a_za64_wide_2x2_nxv8i16(const int a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svuint16_t d, const aarch64.svuint16_t e) nofail keeps
public void sme_sumop4s_wide_1x1_nxv16i8(const int a, const aarch64.svint8_t b, const aarch64.svuint8_t c) nofail keeps
public void sme_sumop4s_wide_1x2_nxv16i8(const int a, const aarch64.svint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d) nofail keeps
public void sme_sumop4s_wide_2x1_nxv16i8(const int a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svuint8_t d) nofail keeps
public void sme_sumop4s_wide_2x2_nxv16i8(const int a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svuint8_t d, const aarch64.svuint8_t e) nofail keeps
public void sme_sumop4s_za64_wide_1x1_nxv8i16(const int a, const aarch64.svint16_t b, const aarch64.svuint16_t c) nofail keeps
public void sme_sumop4s_za64_wide_1x2_nxv8i16(const int a, const aarch64.svint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d) nofail keeps
public void sme_sumop4s_za64_wide_2x1_nxv8i16(const int a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svuint16_t d) nofail keeps
public void sme_sumop4s_za64_wide_2x2_nxv8i16(const int a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svuint16_t d, const aarch64.svuint16_t e) nofail keeps
public void sme_sumopa_wide_nxv16i8(const int a, const aarch64.svbool_t b, const aarch64.svbool_t c, const aarch64.svint8_t d, const aarch64.svuint8_t e) nofail keeps
public void sme_sumopa_wide_nxv8i16(const int a, const aarch64.svbool_t b, const aarch64.svbool_t c, const aarch64.svint16_t d, const aarch64.svuint16_t e) nofail keeps
public void sme_sumops_wide_nxv16i8(const int a, const aarch64.svbool_t b, const aarch64.svbool_t c, const aarch64.svint8_t d, const aarch64.svuint8_t e) nofail keeps
public void sme_sumops_wide_nxv8i16(const int a, const aarch64.svbool_t b, const aarch64.svbool_t c, const aarch64.svint16_t d, const aarch64.svuint16_t e) nofail keeps
public void sme_sutmopa_za32_nxv16i8(const int a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svuint8_t d, const aarch64.svuint8_t e, const int f) nofail keeps
public void sme_suvdot_lane_za32_vg1x4_nxv16i8(const uint a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d, const aarch64.svint8_t e, const aarch64.svint8_t f, const int g) nofail keeps
public void sme_svdot_lane_za32_vg1x2_nxv8i16(const uint a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d, const int e) nofail keeps
public void sme_svdot_lane_za32_vg1x4_nxv16i8(const uint a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d, const aarch64.svint8_t e, const aarch64.svint8_t f, const int g) nofail keeps
public void sme_svdot_lane_za64_vg1x4_nxv8i16(const uint a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d, const aarch64.svint16_t e, const aarch64.svint16_t f, const int g) nofail keeps
public void sme_udot_lane_za32_vg1x2_nxv16i8(const uint a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d, const int e) nofail keeps
public void sme_udot_lane_za32_vg1x2_nxv8i16(const uint a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d, const int e) nofail keeps
public void sme_udot_lane_za32_vg1x4_nxv16i8(const uint a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d, const aarch64.svuint8_t e, const aarch64.svuint8_t f, const int g) nofail keeps
public void sme_udot_lane_za32_vg1x4_nxv8i16(const uint a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d, const aarch64.svuint16_t e, const aarch64.svuint16_t f, const int g) nofail keeps
public void sme_udot_lane_za64_vg1x2_nxv8i16(const uint a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d, const int e) nofail keeps
public void sme_udot_lane_za64_vg1x4_nxv8i16(const uint a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d, const aarch64.svuint16_t e, const aarch64.svuint16_t f, const int g) nofail keeps
public void sme_udot_single_za32_vg1x2_nxv16i8(const uint a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d) nofail keeps
public void sme_udot_single_za32_vg1x2_nxv8i16(const uint a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d) nofail keeps
public void sme_udot_single_za32_vg1x4_nxv16i8(const uint a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d, const aarch64.svuint8_t e, const aarch64.svuint8_t f) nofail keeps
public void sme_udot_single_za32_vg1x4_nxv8i16(const uint a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d, const aarch64.svuint16_t e, const aarch64.svuint16_t f) nofail keeps
public void sme_udot_single_za64_vg1x2_nxv8i16(const uint a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d) nofail keeps
public void sme_udot_single_za64_vg1x4_nxv8i16(const uint a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d, const aarch64.svuint16_t e, const aarch64.svuint16_t f) nofail keeps
public void sme_udot_za32_vg1x2_nxv16i8(const uint a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d, const aarch64.svuint8_t e) nofail keeps
public void sme_udot_za32_vg1x2_nxv8i16(const uint a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d, const aarch64.svuint16_t e) nofail keeps
public void sme_udot_za32_vg1x4_nxv16i8(const uint a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d, const aarch64.svuint8_t e, const aarch64.svuint8_t f, const aarch64.svuint8_t g, const aarch64.svuint8_t h, const aarch64.svuint8_t i) nofail keeps
public void sme_udot_za32_vg1x4_nxv8i16(const uint a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d, const aarch64.svuint16_t e, const aarch64.svuint16_t f, const aarch64.svuint16_t g, const aarch64.svuint16_t h, const aarch64.svuint16_t i) nofail keeps
public void sme_udot_za64_vg1x2_nxv8i16(const uint a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d, const aarch64.svuint16_t e) nofail keeps
public void sme_udot_za64_vg1x4_nxv8i16(const uint a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d, const aarch64.svuint16_t e, const aarch64.svuint16_t f, const aarch64.svuint16_t g, const aarch64.svuint16_t h, const aarch64.svuint16_t i) nofail keeps
public void sme_umla_za32_lane_vg4x1_nxv16i8(const uint a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const int d) nofail keeps
public void sme_umla_za32_lane_vg4x2_nxv16i8(const uint a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d, const int e) nofail keeps
public void sme_umla_za32_lane_vg4x4_nxv16i8(const uint a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d, const aarch64.svuint8_t e, const aarch64.svuint8_t f, const int g) nofail keeps
public void sme_umla_za32_single_vg4x1_nxv16i8(const uint a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public void sme_umla_za32_single_vg4x2_nxv16i8(const uint a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d) nofail keeps
public void sme_umla_za32_single_vg4x4_nxv16i8(const uint a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d, const aarch64.svuint8_t e, const aarch64.svuint8_t f) nofail keeps
public void sme_umla_za32_vg4x2_nxv16i8(const uint a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d, const aarch64.svuint8_t e) nofail keeps
public void sme_umla_za32_vg4x4_nxv16i8(const uint a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d, const aarch64.svuint8_t e, const aarch64.svuint8_t f, const aarch64.svuint8_t g, const aarch64.svuint8_t h, const aarch64.svuint8_t i) nofail keeps
public void sme_umla_za64_lane_vg4x1_nxv8i16(const uint a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const int d) nofail keeps
public void sme_umla_za64_lane_vg4x2_nxv8i16(const uint a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d, const int e) nofail keeps
public void sme_umla_za64_lane_vg4x4_nxv8i16(const uint a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d, const aarch64.svuint16_t e, const aarch64.svuint16_t f, const int g) nofail keeps
public void sme_umla_za64_single_vg4x1_nxv8i16(const uint a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public void sme_umla_za64_single_vg4x2_nxv8i16(const uint a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d) nofail keeps
public void sme_umla_za64_single_vg4x4_nxv8i16(const uint a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d, const aarch64.svuint16_t e, const aarch64.svuint16_t f) nofail keeps
public void sme_umla_za64_vg4x2_nxv8i16(const uint a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d, const aarch64.svuint16_t e) nofail keeps
public void sme_umla_za64_vg4x4_nxv8i16(const uint a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d, const aarch64.svuint16_t e, const aarch64.svuint16_t f, const aarch64.svuint16_t g, const aarch64.svuint16_t h, const aarch64.svuint16_t i) nofail keeps
public void sme_umlal_lane_vg2x1_nxv8i16(const uint a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const int d) nofail keeps
public void sme_umlal_lane_vg2x2_nxv8i16(const uint a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d, const int e) nofail keeps
public void sme_umlal_lane_vg2x4_nxv8i16(const uint a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d, const aarch64.svuint16_t e, const aarch64.svuint16_t f, const int g) nofail keeps
public void sme_umlal_single_vg2x1_nxv8i16(const uint a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public void sme_umlal_single_vg2x2_nxv8i16(const uint a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d) nofail keeps
public void sme_umlal_single_vg2x4_nxv8i16(const uint a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d, const aarch64.svuint16_t e, const aarch64.svuint16_t f) nofail keeps
public void sme_umlal_vg2x2_nxv8i16(const uint a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d, const aarch64.svuint16_t e) nofail keeps
public void sme_umlal_vg2x4_nxv8i16(const uint a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d, const aarch64.svuint16_t e, const aarch64.svuint16_t f, const aarch64.svuint16_t g, const aarch64.svuint16_t h, const aarch64.svuint16_t i) nofail keeps
public void sme_umls_za32_lane_vg4x1_nxv16i8(const uint a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const int d) nofail keeps
public void sme_umls_za32_lane_vg4x2_nxv16i8(const uint a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d, const int e) nofail keeps
public void sme_umls_za32_lane_vg4x4_nxv16i8(const uint a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d, const aarch64.svuint8_t e, const aarch64.svuint8_t f, const int g) nofail keeps
public void sme_umls_za32_single_vg4x1_nxv16i8(const uint a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public void sme_umls_za32_single_vg4x2_nxv16i8(const uint a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d) nofail keeps
public void sme_umls_za32_single_vg4x4_nxv16i8(const uint a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d, const aarch64.svuint8_t e, const aarch64.svuint8_t f) nofail keeps
public void sme_umls_za32_vg4x2_nxv16i8(const uint a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d, const aarch64.svuint8_t e) nofail keeps
public void sme_umls_za32_vg4x4_nxv16i8(const uint a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d, const aarch64.svuint8_t e, const aarch64.svuint8_t f, const aarch64.svuint8_t g, const aarch64.svuint8_t h, const aarch64.svuint8_t i) nofail keeps
public void sme_umls_za64_lane_vg4x1_nxv8i16(const uint a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const int d) nofail keeps
public void sme_umls_za64_lane_vg4x2_nxv8i16(const uint a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d, const int e) nofail keeps
public void sme_umls_za64_lane_vg4x4_nxv8i16(const uint a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d, const aarch64.svuint16_t e, const aarch64.svuint16_t f, const int g) nofail keeps
public void sme_umls_za64_single_vg4x1_nxv8i16(const uint a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public void sme_umls_za64_single_vg4x2_nxv8i16(const uint a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d) nofail keeps
public void sme_umls_za64_single_vg4x4_nxv8i16(const uint a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d, const aarch64.svuint16_t e, const aarch64.svuint16_t f) nofail keeps
public void sme_umls_za64_vg4x2_nxv8i16(const uint a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d, const aarch64.svuint16_t e) nofail keeps
public void sme_umls_za64_vg4x4_nxv8i16(const uint a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d, const aarch64.svuint16_t e, const aarch64.svuint16_t f, const aarch64.svuint16_t g, const aarch64.svuint16_t h, const aarch64.svuint16_t i) nofail keeps
public void sme_umlsl_lane_vg2x1_nxv8i16(const uint a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const int d) nofail keeps
public void sme_umlsl_lane_vg2x2_nxv8i16(const uint a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d, const int e) nofail keeps
public void sme_umlsl_lane_vg2x4_nxv8i16(const uint a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d, const aarch64.svuint16_t e, const aarch64.svuint16_t f, const int g) nofail keeps
public void sme_umlsl_single_vg2x1_nxv8i16(const uint a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public void sme_umlsl_single_vg2x2_nxv8i16(const uint a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d) nofail keeps
public void sme_umlsl_single_vg2x4_nxv8i16(const uint a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d, const aarch64.svuint16_t e, const aarch64.svuint16_t f) nofail keeps
public void sme_umlsl_vg2x2_nxv8i16(const uint a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d, const aarch64.svuint16_t e) nofail keeps
public void sme_umlsl_vg2x4_nxv8i16(const uint a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d, const aarch64.svuint16_t e, const aarch64.svuint16_t f, const aarch64.svuint16_t g, const aarch64.svuint16_t h, const aarch64.svuint16_t i) nofail keeps
public void sme_umop4a_wide_1x1_nxv16i8(const int a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public void sme_umop4a_wide_1x1_nxv8i16(const int a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public void sme_umop4a_wide_1x2_nxv16i8(const int a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d) nofail keeps
public void sme_umop4a_wide_1x2_nxv8i16(const int a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d) nofail keeps
public void sme_umop4a_wide_2x1_nxv16i8(const int a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d) nofail keeps
public void sme_umop4a_wide_2x1_nxv8i16(const int a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d) nofail keeps
public void sme_umop4a_wide_2x2_nxv16i8(const int a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d, const aarch64.svuint8_t e) nofail keeps
public void sme_umop4a_wide_2x2_nxv8i16(const int a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d, const aarch64.svuint16_t e) nofail keeps
public void sme_umop4a_za64_wide_1x1_nxv8i16(const int a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public void sme_umop4a_za64_wide_1x2_nxv8i16(const int a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d) nofail keeps
public void sme_umop4a_za64_wide_2x1_nxv8i16(const int a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d) nofail keeps
public void sme_umop4a_za64_wide_2x2_nxv8i16(const int a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d, const aarch64.svuint16_t e) nofail keeps
public void sme_umop4s_wide_1x1_nxv16i8(const int a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public void sme_umop4s_wide_1x1_nxv8i16(const int a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public void sme_umop4s_wide_1x2_nxv16i8(const int a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d) nofail keeps
public void sme_umop4s_wide_1x2_nxv8i16(const int a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d) nofail keeps
public void sme_umop4s_wide_2x1_nxv16i8(const int a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d) nofail keeps
public void sme_umop4s_wide_2x1_nxv8i16(const int a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d) nofail keeps
public void sme_umop4s_wide_2x2_nxv16i8(const int a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d, const aarch64.svuint8_t e) nofail keeps
public void sme_umop4s_wide_2x2_nxv8i16(const int a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d, const aarch64.svuint16_t e) nofail keeps
public void sme_umop4s_za64_wide_1x1_nxv8i16(const int a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public void sme_umop4s_za64_wide_1x2_nxv8i16(const int a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d) nofail keeps
public void sme_umop4s_za64_wide_2x1_nxv8i16(const int a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d) nofail keeps
public void sme_umop4s_za64_wide_2x2_nxv8i16(const int a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d, const aarch64.svuint16_t e) nofail keeps
public void sme_umopa_wide_nxv16i8(const int a, const aarch64.svbool_t b, const aarch64.svbool_t c, const aarch64.svuint8_t d, const aarch64.svuint8_t e) nofail keeps
public void sme_umopa_wide_nxv8i16(const int a, const aarch64.svbool_t b, const aarch64.svbool_t c, const aarch64.svuint16_t d, const aarch64.svuint16_t e) nofail keeps
public void sme_umopa_za32_nxv8i16(const int a, const aarch64.svbool_t b, const aarch64.svbool_t c, const aarch64.svuint16_t d, const aarch64.svuint16_t e) nofail keeps
public void sme_umops_wide_nxv16i8(const int a, const aarch64.svbool_t b, const aarch64.svbool_t c, const aarch64.svuint8_t d, const aarch64.svuint8_t e) nofail keeps
public void sme_umops_wide_nxv8i16(const int a, const aarch64.svbool_t b, const aarch64.svbool_t c, const aarch64.svuint16_t d, const aarch64.svuint16_t e) nofail keeps
public void sme_umops_za32_nxv8i16(const int a, const aarch64.svbool_t b, const aarch64.svbool_t c, const aarch64.svuint16_t d, const aarch64.svuint16_t e) nofail keeps
public void sme_usdot_lane_za32_vg1x2_nxv16i8(const uint a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svint8_t d, const int e) nofail keeps
public void sme_usdot_lane_za32_vg1x4_nxv16i8(const uint a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d, const aarch64.svuint8_t e, const aarch64.svint8_t f, const int g) nofail keeps
public void sme_usdot_single_za32_vg1x2_nxv16i8(const uint a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svint8_t d) nofail keeps
public void sme_usdot_single_za32_vg1x4_nxv16i8(const uint a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d, const aarch64.svuint8_t e, const aarch64.svint8_t f) nofail keeps
public void sme_usdot_za32_vg1x2_nxv16i8(const uint a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svint8_t d, const aarch64.svint8_t e) nofail keeps
public void sme_usdot_za32_vg1x4_nxv16i8(const uint a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d, const aarch64.svuint8_t e, const aarch64.svint8_t f, const aarch64.svint8_t g, const aarch64.svint8_t h, const aarch64.svint8_t i) nofail keeps
public void sme_usmla_za32_lane_vg4x1_nxv16i8(const uint a, const aarch64.svuint8_t b, const aarch64.svint8_t c, const int d) nofail keeps
public void sme_usmla_za32_lane_vg4x2_nxv16i8(const uint a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svint8_t d, const int e) nofail keeps
public void sme_usmla_za32_lane_vg4x4_nxv16i8(const uint a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d, const aarch64.svuint8_t e, const aarch64.svint8_t f, const int g) nofail keeps
public void sme_usmla_za32_single_vg4x1_nxv16i8(const uint a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public void sme_usmla_za32_single_vg4x2_nxv16i8(const uint a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svint8_t d) nofail keeps
public void sme_usmla_za32_single_vg4x4_nxv16i8(const uint a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d, const aarch64.svuint8_t e, const aarch64.svint8_t f) nofail keeps
public void sme_usmla_za32_vg4x2_nxv16i8(const uint a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svint8_t d, const aarch64.svint8_t e) nofail keeps
public void sme_usmla_za32_vg4x4_nxv16i8(const uint a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d, const aarch64.svuint8_t e, const aarch64.svint8_t f, const aarch64.svint8_t g, const aarch64.svint8_t h, const aarch64.svint8_t i) nofail keeps
public void sme_usmop4a_wide_1x1_nxv16i8(const int a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public void sme_usmop4a_wide_1x2_nxv16i8(const int a, const aarch64.svuint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d) nofail keeps
public void sme_usmop4a_wide_2x1_nxv16i8(const int a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svint8_t d) nofail keeps
public void sme_usmop4a_wide_2x2_nxv16i8(const int a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svint8_t d, const aarch64.svint8_t e) nofail keeps
public void sme_usmop4a_za64_wide_1x1_nxv8i16(const int a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public void sme_usmop4a_za64_wide_1x2_nxv8i16(const int a, const aarch64.svuint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d) nofail keeps
public void sme_usmop4a_za64_wide_2x1_nxv8i16(const int a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svint16_t d) nofail keeps
public void sme_usmop4a_za64_wide_2x2_nxv8i16(const int a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svint16_t d, const aarch64.svint16_t e) nofail keeps
public void sme_usmop4s_wide_1x1_nxv16i8(const int a, const aarch64.svuint8_t b, const aarch64.svint8_t c) nofail keeps
public void sme_usmop4s_wide_1x2_nxv16i8(const int a, const aarch64.svuint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d) nofail keeps
public void sme_usmop4s_wide_2x1_nxv16i8(const int a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svint8_t d) nofail keeps
public void sme_usmop4s_wide_2x2_nxv16i8(const int a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svint8_t d, const aarch64.svint8_t e) nofail keeps
public void sme_usmop4s_za64_wide_1x1_nxv8i16(const int a, const aarch64.svuint16_t b, const aarch64.svint16_t c) nofail keeps
public void sme_usmop4s_za64_wide_1x2_nxv8i16(const int a, const aarch64.svuint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d) nofail keeps
public void sme_usmop4s_za64_wide_2x1_nxv8i16(const int a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svint16_t d) nofail keeps
public void sme_usmop4s_za64_wide_2x2_nxv8i16(const int a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svint16_t d, const aarch64.svint16_t e) nofail keeps
public void sme_usmopa_wide_nxv16i8(const int a, const aarch64.svbool_t b, const aarch64.svbool_t c, const aarch64.svuint8_t d, const aarch64.svint8_t e) nofail keeps
public void sme_usmopa_wide_nxv8i16(const int a, const aarch64.svbool_t b, const aarch64.svbool_t c, const aarch64.svuint16_t d, const aarch64.svint16_t e) nofail keeps
public void sme_usmops_wide_nxv16i8(const int a, const aarch64.svbool_t b, const aarch64.svbool_t c, const aarch64.svuint8_t d, const aarch64.svint8_t e) nofail keeps
public void sme_usmops_wide_nxv8i16(const int a, const aarch64.svbool_t b, const aarch64.svbool_t c, const aarch64.svuint16_t d, const aarch64.svint16_t e) nofail keeps
public void sme_ustmopa_za32_nxv16i8(const int a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svint8_t d, const aarch64.svuint8_t e, const int f) nofail keeps
public void sme_usvdot_lane_za32_vg1x4_nxv16i8(const uint a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d, const aarch64.svuint8_t e, const aarch64.svuint8_t f, const int g) nofail keeps
public void sme_utmopa_za32_nxv16i8(const int a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d, const aarch64.svuint8_t e, const int f) nofail keeps
public void sme_utmopa_za32_nxv8i16(const int a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d, const aarch64.svuint8_t e, const int f) nofail keeps
public void sme_uvdot_lane_za32_vg1x2_nxv8i16(const uint a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d, const int e) nofail keeps
public void sme_uvdot_lane_za32_vg1x4_nxv16i8(const uint a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d, const aarch64.svuint8_t e, const aarch64.svuint8_t f, const int g) nofail keeps
public void sme_uvdot_lane_za64_vg1x4_nxv8i16(const uint a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d, const aarch64.svuint16_t e, const aarch64.svuint16_t f, const int g) nofail keeps
public void sme_write_hor_vg2_nxv16i8(const int a, const uint b, const aarch64.svint8_t c, const aarch64.svint8_t d) nofail keeps
public void sme_write_hor_vg2_nxv16i8(const int a, const uint b, const aarch64.svmfloat8_t c, const aarch64.svmfloat8_t d) nofail keeps
public void sme_write_hor_vg2_nxv16i8(const int a, const uint b, const aarch64.svuint8_t c, const aarch64.svuint8_t d) nofail keeps
public void sme_write_hor_vg2_nxv2f64(const int a, const uint b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d) nofail keeps
public void sme_write_hor_vg2_nxv2i64(const int a, const uint b, const aarch64.svint64_t c, const aarch64.svint64_t d) nofail keeps
public void sme_write_hor_vg2_nxv2i64(const int a, const uint b, const aarch64.svuint64_t c, const aarch64.svuint64_t d) nofail keeps
public void sme_write_hor_vg2_nxv4f32(const int a, const uint b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d) nofail keeps
public void sme_write_hor_vg2_nxv4i32(const int a, const uint b, const aarch64.svint32_t c, const aarch64.svint32_t d) nofail keeps
public void sme_write_hor_vg2_nxv4i32(const int a, const uint b, const aarch64.svuint32_t c, const aarch64.svuint32_t d) nofail keeps
public void sme_write_hor_vg2_nxv8bf16(const int a, const uint b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d) nofail keeps
public void sme_write_hor_vg2_nxv8f16(const int a, const uint b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d) nofail keeps
public void sme_write_hor_vg2_nxv8i16(const int a, const uint b, const aarch64.svint16_t c, const aarch64.svint16_t d) nofail keeps
public void sme_write_hor_vg2_nxv8i16(const int a, const uint b, const aarch64.svuint16_t c, const aarch64.svuint16_t d) nofail keeps
public void sme_write_hor_vg4_nxv16i8(const int a, const uint b, const aarch64.svint8_t c, const aarch64.svint8_t d, const aarch64.svint8_t e, const aarch64.svint8_t f) nofail keeps
public void sme_write_hor_vg4_nxv16i8(const int a, const uint b, const aarch64.svmfloat8_t c, const aarch64.svmfloat8_t d, const aarch64.svmfloat8_t e, const aarch64.svmfloat8_t f) nofail keeps
public void sme_write_hor_vg4_nxv16i8(const int a, const uint b, const aarch64.svuint8_t c, const aarch64.svuint8_t d, const aarch64.svuint8_t e, const aarch64.svuint8_t f) nofail keeps
public void sme_write_hor_vg4_nxv2f64(const int a, const uint b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d, const aarch64.svfloat64_t e, const aarch64.svfloat64_t f) nofail keeps
public void sme_write_hor_vg4_nxv2i64(const int a, const uint b, const aarch64.svint64_t c, const aarch64.svint64_t d, const aarch64.svint64_t e, const aarch64.svint64_t f) nofail keeps
public void sme_write_hor_vg4_nxv2i64(const int a, const uint b, const aarch64.svuint64_t c, const aarch64.svuint64_t d, const aarch64.svuint64_t e, const aarch64.svuint64_t f) nofail keeps
public void sme_write_hor_vg4_nxv4f32(const int a, const uint b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d, const aarch64.svfloat32_t e, const aarch64.svfloat32_t f) nofail keeps
public void sme_write_hor_vg4_nxv4i32(const int a, const uint b, const aarch64.svint32_t c, const aarch64.svint32_t d, const aarch64.svint32_t e, const aarch64.svint32_t f) nofail keeps
public void sme_write_hor_vg4_nxv4i32(const int a, const uint b, const aarch64.svuint32_t c, const aarch64.svuint32_t d, const aarch64.svuint32_t e, const aarch64.svuint32_t f) nofail keeps
public void sme_write_hor_vg4_nxv8bf16(const int a, const uint b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d, const aarch64.svbfloat16_t e, const aarch64.svbfloat16_t f) nofail keeps
public void sme_write_hor_vg4_nxv8f16(const int a, const uint b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d, const aarch64.svfloat16_t e, const aarch64.svfloat16_t f) nofail keeps
public void sme_write_hor_vg4_nxv8i16(const int a, const uint b, const aarch64.svint16_t c, const aarch64.svint16_t d, const aarch64.svint16_t e, const aarch64.svint16_t f) nofail keeps
public void sme_write_hor_vg4_nxv8i16(const int a, const uint b, const aarch64.svuint16_t c, const aarch64.svuint16_t d, const aarch64.svuint16_t e, const aarch64.svuint16_t f) nofail keeps
public void sme_write_horiz_nxv16i8(const int a, const uint b, const aarch64.svbool_t c, const aarch64.svint8_t d) nofail keeps
public void sme_write_horiz_nxv16i8(const int a, const uint b, const aarch64.svbool_t c, const aarch64.svmfloat8_t d) nofail keeps
public void sme_write_horiz_nxv16i8(const int a, const uint b, const aarch64.svbool_t c, const aarch64.svuint8_t d) nofail keeps
public void sme_write_horiz_nxv2f64(const int a, const uint b, const aarch64.svbool_t c, const aarch64.svfloat64_t d) nofail keeps
public void sme_write_horiz_nxv2i64(const int a, const uint b, const aarch64.svbool_t c, const aarch64.svint64_t d) nofail keeps
public void sme_write_horiz_nxv2i64(const int a, const uint b, const aarch64.svbool_t c, const aarch64.svuint64_t d) nofail keeps
public void sme_write_horiz_nxv4f32(const int a, const uint b, const aarch64.svbool_t c, const aarch64.svfloat32_t d) nofail keeps
public void sme_write_horiz_nxv4i32(const int a, const uint b, const aarch64.svbool_t c, const aarch64.svint32_t d) nofail keeps
public void sme_write_horiz_nxv4i32(const int a, const uint b, const aarch64.svbool_t c, const aarch64.svuint32_t d) nofail keeps
public void sme_write_horiz_nxv8bf16(const int a, const uint b, const aarch64.svbool_t c, const aarch64.svbfloat16_t d) nofail keeps
public void sme_write_horiz_nxv8f16(const int a, const uint b, const aarch64.svbool_t c, const aarch64.svfloat16_t d) nofail keeps
public void sme_write_horiz_nxv8i16(const int a, const uint b, const aarch64.svbool_t c, const aarch64.svint16_t d) nofail keeps
public void sme_write_horiz_nxv8i16(const int a, const uint b, const aarch64.svbool_t c, const aarch64.svuint16_t d) nofail keeps
public void sme_write_lane_zt_nxv16i8(const int a, const aarch64.svint8_t b, const int c) nofail keeps
public void sme_write_lane_zt_nxv16i8(const int a, const aarch64.svuint8_t b, const int c) nofail keeps
public void sme_write_lane_zt_nxv2f64(const int a, const aarch64.svfloat64_t b, const int c) nofail keeps
public void sme_write_lane_zt_nxv2i64(const int a, const aarch64.svint64_t b, const int c) nofail keeps
public void sme_write_lane_zt_nxv2i64(const int a, const aarch64.svuint64_t b, const int c) nofail keeps
public void sme_write_lane_zt_nxv4f32(const int a, const aarch64.svfloat32_t b, const int c) nofail keeps
public void sme_write_lane_zt_nxv4i32(const int a, const aarch64.svint32_t b, const int c) nofail keeps
public void sme_write_lane_zt_nxv4i32(const int a, const aarch64.svuint32_t b, const int c) nofail keeps
public void sme_write_lane_zt_nxv8bf16(const int a, const aarch64.svbfloat16_t b, const int c) nofail keeps
public void sme_write_lane_zt_nxv8f16(const int a, const aarch64.svfloat16_t b, const int c) nofail keeps
public void sme_write_lane_zt_nxv8i16(const int a, const aarch64.svint16_t b, const int c) nofail keeps
public void sme_write_lane_zt_nxv8i16(const int a, const aarch64.svuint16_t b, const int c) nofail keeps
public void sme_write_ver_vg2_nxv16i8(const int a, const uint b, const aarch64.svint8_t c, const aarch64.svint8_t d) nofail keeps
public void sme_write_ver_vg2_nxv16i8(const int a, const uint b, const aarch64.svmfloat8_t c, const aarch64.svmfloat8_t d) nofail keeps
public void sme_write_ver_vg2_nxv16i8(const int a, const uint b, const aarch64.svuint8_t c, const aarch64.svuint8_t d) nofail keeps
public void sme_write_ver_vg2_nxv2f64(const int a, const uint b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d) nofail keeps
public void sme_write_ver_vg2_nxv2i64(const int a, const uint b, const aarch64.svint64_t c, const aarch64.svint64_t d) nofail keeps
public void sme_write_ver_vg2_nxv2i64(const int a, const uint b, const aarch64.svuint64_t c, const aarch64.svuint64_t d) nofail keeps
public void sme_write_ver_vg2_nxv4f32(const int a, const uint b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d) nofail keeps
public void sme_write_ver_vg2_nxv4i32(const int a, const uint b, const aarch64.svint32_t c, const aarch64.svint32_t d) nofail keeps
public void sme_write_ver_vg2_nxv4i32(const int a, const uint b, const aarch64.svuint32_t c, const aarch64.svuint32_t d) nofail keeps
public void sme_write_ver_vg2_nxv8bf16(const int a, const uint b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d) nofail keeps
public void sme_write_ver_vg2_nxv8f16(const int a, const uint b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d) nofail keeps
public void sme_write_ver_vg2_nxv8i16(const int a, const uint b, const aarch64.svint16_t c, const aarch64.svint16_t d) nofail keeps
public void sme_write_ver_vg2_nxv8i16(const int a, const uint b, const aarch64.svuint16_t c, const aarch64.svuint16_t d) nofail keeps
public void sme_write_ver_vg4_nxv16i8(const int a, const uint b, const aarch64.svint8_t c, const aarch64.svint8_t d, const aarch64.svint8_t e, const aarch64.svint8_t f) nofail keeps
public void sme_write_ver_vg4_nxv16i8(const int a, const uint b, const aarch64.svmfloat8_t c, const aarch64.svmfloat8_t d, const aarch64.svmfloat8_t e, const aarch64.svmfloat8_t f) nofail keeps
public void sme_write_ver_vg4_nxv16i8(const int a, const uint b, const aarch64.svuint8_t c, const aarch64.svuint8_t d, const aarch64.svuint8_t e, const aarch64.svuint8_t f) nofail keeps
public void sme_write_ver_vg4_nxv2f64(const int a, const uint b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d, const aarch64.svfloat64_t e, const aarch64.svfloat64_t f) nofail keeps
public void sme_write_ver_vg4_nxv2i64(const int a, const uint b, const aarch64.svint64_t c, const aarch64.svint64_t d, const aarch64.svint64_t e, const aarch64.svint64_t f) nofail keeps
public void sme_write_ver_vg4_nxv2i64(const int a, const uint b, const aarch64.svuint64_t c, const aarch64.svuint64_t d, const aarch64.svuint64_t e, const aarch64.svuint64_t f) nofail keeps
public void sme_write_ver_vg4_nxv4f32(const int a, const uint b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d, const aarch64.svfloat32_t e, const aarch64.svfloat32_t f) nofail keeps
public void sme_write_ver_vg4_nxv4i32(const int a, const uint b, const aarch64.svint32_t c, const aarch64.svint32_t d, const aarch64.svint32_t e, const aarch64.svint32_t f) nofail keeps
public void sme_write_ver_vg4_nxv4i32(const int a, const uint b, const aarch64.svuint32_t c, const aarch64.svuint32_t d, const aarch64.svuint32_t e, const aarch64.svuint32_t f) nofail keeps
public void sme_write_ver_vg4_nxv8bf16(const int a, const uint b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d, const aarch64.svbfloat16_t e, const aarch64.svbfloat16_t f) nofail keeps
public void sme_write_ver_vg4_nxv8f16(const int a, const uint b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d, const aarch64.svfloat16_t e, const aarch64.svfloat16_t f) nofail keeps
public void sme_write_ver_vg4_nxv8i16(const int a, const uint b, const aarch64.svint16_t c, const aarch64.svint16_t d, const aarch64.svint16_t e, const aarch64.svint16_t f) nofail keeps
public void sme_write_ver_vg4_nxv8i16(const int a, const uint b, const aarch64.svuint16_t c, const aarch64.svuint16_t d, const aarch64.svuint16_t e, const aarch64.svuint16_t f) nofail keeps
public void sme_write_vert_nxv16i8(const int a, const uint b, const aarch64.svbool_t c, const aarch64.svint8_t d) nofail keeps
public void sme_write_vert_nxv16i8(const int a, const uint b, const aarch64.svbool_t c, const aarch64.svmfloat8_t d) nofail keeps
public void sme_write_vert_nxv16i8(const int a, const uint b, const aarch64.svbool_t c, const aarch64.svuint8_t d) nofail keeps
public void sme_write_vert_nxv2f64(const int a, const uint b, const aarch64.svbool_t c, const aarch64.svfloat64_t d) nofail keeps
public void sme_write_vert_nxv2i64(const int a, const uint b, const aarch64.svbool_t c, const aarch64.svint64_t d) nofail keeps
public void sme_write_vert_nxv2i64(const int a, const uint b, const aarch64.svbool_t c, const aarch64.svuint64_t d) nofail keeps
public void sme_write_vert_nxv4f32(const int a, const uint b, const aarch64.svbool_t c, const aarch64.svfloat32_t d) nofail keeps
public void sme_write_vert_nxv4i32(const int a, const uint b, const aarch64.svbool_t c, const aarch64.svint32_t d) nofail keeps
public void sme_write_vert_nxv4i32(const int a, const uint b, const aarch64.svbool_t c, const aarch64.svuint32_t d) nofail keeps
public void sme_write_vert_nxv8bf16(const int a, const uint b, const aarch64.svbool_t c, const aarch64.svbfloat16_t d) nofail keeps
public void sme_write_vert_nxv8f16(const int a, const uint b, const aarch64.svbool_t c, const aarch64.svfloat16_t d) nofail keeps
public void sme_write_vert_nxv8i16(const int a, const uint b, const aarch64.svbool_t c, const aarch64.svint16_t d) nofail keeps
public void sme_write_vert_nxv8i16(const int a, const uint b, const aarch64.svbool_t c, const aarch64.svuint16_t d) nofail keeps
public void sme_write_vg1x2_nxv16i8(const uint a, const aarch64.svint8_t b, const aarch64.svint8_t c) nofail keeps
public void sme_write_vg1x2_nxv16i8(const uint a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c) nofail keeps
public void sme_write_vg1x2_nxv16i8(const uint a, const aarch64.svuint8_t b, const aarch64.svuint8_t c) nofail keeps
public void sme_write_vg1x2_nxv2f64(const uint a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c) nofail keeps
public void sme_write_vg1x2_nxv2i64(const uint a, const aarch64.svint64_t b, const aarch64.svint64_t c) nofail keeps
public void sme_write_vg1x2_nxv2i64(const uint a, const aarch64.svuint64_t b, const aarch64.svuint64_t c) nofail keeps
public void sme_write_vg1x2_nxv4f32(const uint a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c) nofail keeps
public void sme_write_vg1x2_nxv4i32(const uint a, const aarch64.svint32_t b, const aarch64.svint32_t c) nofail keeps
public void sme_write_vg1x2_nxv4i32(const uint a, const aarch64.svuint32_t b, const aarch64.svuint32_t c) nofail keeps
public void sme_write_vg1x2_nxv8bf16(const uint a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c) nofail keeps
public void sme_write_vg1x2_nxv8f16(const uint a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c) nofail keeps
public void sme_write_vg1x2_nxv8i16(const uint a, const aarch64.svint16_t b, const aarch64.svint16_t c) nofail keeps
public void sme_write_vg1x2_nxv8i16(const uint a, const aarch64.svuint16_t b, const aarch64.svuint16_t c) nofail keeps
public void sme_write_vg1x4_nxv16i8(const uint a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d, const aarch64.svint8_t e) nofail keeps
public void sme_write_vg1x4_nxv16i8(const uint a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c, const aarch64.svmfloat8_t d, const aarch64.svmfloat8_t e) nofail keeps
public void sme_write_vg1x4_nxv16i8(const uint a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d, const aarch64.svuint8_t e) nofail keeps
public void sme_write_vg1x4_nxv2f64(const uint a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d, const aarch64.svfloat64_t e) nofail keeps
public void sme_write_vg1x4_nxv2i64(const uint a, const aarch64.svint64_t b, const aarch64.svint64_t c, const aarch64.svint64_t d, const aarch64.svint64_t e) nofail keeps
public void sme_write_vg1x4_nxv2i64(const uint a, const aarch64.svuint64_t b, const aarch64.svuint64_t c, const aarch64.svuint64_t d, const aarch64.svuint64_t e) nofail keeps
public void sme_write_vg1x4_nxv4f32(const uint a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d, const aarch64.svfloat32_t e) nofail keeps
public void sme_write_vg1x4_nxv4i32(const uint a, const aarch64.svint32_t b, const aarch64.svint32_t c, const aarch64.svint32_t d, const aarch64.svint32_t e) nofail keeps
public void sme_write_vg1x4_nxv4i32(const uint a, const aarch64.svuint32_t b, const aarch64.svuint32_t c, const aarch64.svuint32_t d, const aarch64.svuint32_t e) nofail keeps
public void sme_write_vg1x4_nxv8bf16(const uint a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d, const aarch64.svbfloat16_t e) nofail keeps
public void sme_write_vg1x4_nxv8f16(const uint a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d, const aarch64.svfloat16_t e) nofail keeps
public void sme_write_vg1x4_nxv8i16(const uint a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d, const aarch64.svint16_t e) nofail keeps
public void sme_write_vg1x4_nxv8i16(const uint a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d, const aarch64.svuint16_t e) nofail keeps
public void sme_write_zt_nxv16i8(const int a, const aarch64.svint8_t b) nofail keeps
public void sme_write_zt_nxv16i8(const int a, const aarch64.svuint8_t b) nofail keeps
public void sme_write_zt_nxv2f64(const int a, const aarch64.svfloat64_t b) nofail keeps
public void sme_write_zt_nxv2i64(const int a, const aarch64.svint64_t b) nofail keeps
public void sme_write_zt_nxv2i64(const int a, const aarch64.svuint64_t b) nofail keeps
public void sme_write_zt_nxv4f32(const int a, const aarch64.svfloat32_t b) nofail keeps
public void sme_write_zt_nxv4i32(const int a, const aarch64.svint32_t b) nofail keeps
public void sme_write_zt_nxv4i32(const int a, const aarch64.svuint32_t b) nofail keeps
public void sme_write_zt_nxv8bf16(const int a, const aarch64.svbfloat16_t b) nofail keeps
public void sme_write_zt_nxv8f16(const int a, const aarch64.svfloat16_t b) nofail keeps
public void sme_write_zt_nxv8i16(const int a, const aarch64.svint16_t b) nofail keeps
public void sme_write_zt_nxv8i16(const int a, const aarch64.svuint16_t b) nofail keeps
public void sme_writeq_horiz_nxv16i8(const int a, const uint b, const aarch64.svbool_t c, const aarch64.svint8_t d) nofail keeps
public void sme_writeq_horiz_nxv16i8(const int a, const uint b, const aarch64.svbool_t c, const aarch64.svmfloat8_t d) nofail keeps
public void sme_writeq_horiz_nxv16i8(const int a, const uint b, const aarch64.svbool_t c, const aarch64.svuint8_t d) nofail keeps
public void sme_writeq_horiz_nxv2f64(const int a, const uint b, const aarch64.svbool_t c, const aarch64.svfloat64_t d) nofail keeps
public void sme_writeq_horiz_nxv2i64(const int a, const uint b, const aarch64.svbool_t c, const aarch64.svint64_t d) nofail keeps
public void sme_writeq_horiz_nxv2i64(const int a, const uint b, const aarch64.svbool_t c, const aarch64.svuint64_t d) nofail keeps
public void sme_writeq_horiz_nxv4f32(const int a, const uint b, const aarch64.svbool_t c, const aarch64.svfloat32_t d) nofail keeps
public void sme_writeq_horiz_nxv4i32(const int a, const uint b, const aarch64.svbool_t c, const aarch64.svint32_t d) nofail keeps
public void sme_writeq_horiz_nxv4i32(const int a, const uint b, const aarch64.svbool_t c, const aarch64.svuint32_t d) nofail keeps
public void sme_writeq_horiz_nxv8bf16(const int a, const uint b, const aarch64.svbool_t c, const aarch64.svbfloat16_t d) nofail keeps
public void sme_writeq_horiz_nxv8f16(const int a, const uint b, const aarch64.svbool_t c, const aarch64.svfloat16_t d) nofail keeps
public void sme_writeq_horiz_nxv8i16(const int a, const uint b, const aarch64.svbool_t c, const aarch64.svint16_t d) nofail keeps
public void sme_writeq_horiz_nxv8i16(const int a, const uint b, const aarch64.svbool_t c, const aarch64.svuint16_t d) nofail keeps
public void sme_writeq_vert_nxv16i8(const int a, const uint b, const aarch64.svbool_t c, const aarch64.svint8_t d) nofail keeps
public void sme_writeq_vert_nxv16i8(const int a, const uint b, const aarch64.svbool_t c, const aarch64.svmfloat8_t d) nofail keeps
public void sme_writeq_vert_nxv16i8(const int a, const uint b, const aarch64.svbool_t c, const aarch64.svuint8_t d) nofail keeps
public void sme_writeq_vert_nxv2f64(const int a, const uint b, const aarch64.svbool_t c, const aarch64.svfloat64_t d) nofail keeps
public void sme_writeq_vert_nxv2i64(const int a, const uint b, const aarch64.svbool_t c, const aarch64.svint64_t d) nofail keeps
public void sme_writeq_vert_nxv2i64(const int a, const uint b, const aarch64.svbool_t c, const aarch64.svuint64_t d) nofail keeps
public void sme_writeq_vert_nxv4f32(const int a, const uint b, const aarch64.svbool_t c, const aarch64.svfloat32_t d) nofail keeps
public void sme_writeq_vert_nxv4i32(const int a, const uint b, const aarch64.svbool_t c, const aarch64.svint32_t d) nofail keeps
public void sme_writeq_vert_nxv4i32(const int a, const uint b, const aarch64.svbool_t c, const aarch64.svuint32_t d) nofail keeps
public void sme_writeq_vert_nxv8bf16(const int a, const uint b, const aarch64.svbool_t c, const aarch64.svbfloat16_t d) nofail keeps
public void sme_writeq_vert_nxv8f16(const int a, const uint b, const aarch64.svbool_t c, const aarch64.svfloat16_t d) nofail keeps
public void sme_writeq_vert_nxv8i16(const int a, const uint b, const aarch64.svbool_t c, const aarch64.svint16_t d) nofail keeps
public void sme_writeq_vert_nxv8i16(const int a, const uint b, const aarch64.svbool_t c, const aarch64.svuint16_t d) nofail keeps
public void sme_zero(const int a) nofail keeps
public void sme_zero_za64_vg1x2(const uint a) nofail keeps
public void sme_zero_za64_vg1x4(const uint a) nofail keeps
public void sme_zero_za64_vg2x1(const uint a) nofail keeps
public void sme_zero_za64_vg2x2(const uint a) nofail keeps
public void sme_zero_za64_vg2x4(const uint a) nofail keeps
public void sme_zero_za64_vg4x1(const uint a) nofail keeps
public void sme_zero_za64_vg4x2(const uint a) nofail keeps
public void sme_zero_za64_vg4x4(const uint a) nofail keeps
public void sme_zero_zt(const int a) nofail keeps
public void st64b(const pointer a, const ulong b, const ulong c, const ulong d, const ulong e, const ulong f, const ulong g, const ulong h, const ulong i) nofail keeps
public void stg(const pointer a, const pointer b) nofail keeps
public void sve_prf_nxv16i1(const aarch64.svbool_t a, const pointer b, const int c) nofail keeps
public void sve_prf_nxv2i1(const aarch64.svbool_t a, const pointer b, const int c) nofail keeps
public void sve_prf_nxv4i1(const aarch64.svbool_t a, const pointer b, const int c) nofail keeps
public void sve_prf_nxv8i1(const aarch64.svbool_t a, const pointer b, const int c) nofail keeps
public void sve_prfb_gather_index_nxv2i64(const aarch64.svbool_t a, const pointer b, const aarch64.svint64_t c, const int d) nofail keeps
public void sve_prfb_gather_index_nxv2i64(const aarch64.svbool_t a, const pointer b, const aarch64.svuint64_t c, const int d) nofail keeps
public void sve_prfb_gather_scalar_offset_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const int c, const int d) nofail keeps
public void sve_prfb_gather_scalar_offset_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const long c, const int d) nofail keeps
public void sve_prfb_gather_scalar_offset_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const int c, const int d) nofail keeps
public void sve_prfb_gather_scalar_offset_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const long c, const int d) nofail keeps
public void sve_prfb_gather_sxtw_index_nxv4i32(const aarch64.svbool_t a, const pointer b, const aarch64.svint32_t c, const int d) nofail keeps
public void sve_prfb_gather_uxtw_index_nxv4i32(const aarch64.svbool_t a, const pointer b, const aarch64.svuint32_t c, const int d) nofail keeps
public void sve_prfd_gather_index_nxv2i64(const aarch64.svbool_t a, const pointer b, const aarch64.svint64_t c, const int d) nofail keeps
public void sve_prfd_gather_index_nxv2i64(const aarch64.svbool_t a, const pointer b, const aarch64.svuint64_t c, const int d) nofail keeps
public void sve_prfd_gather_scalar_offset_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const int c, const int d) nofail keeps
public void sve_prfd_gather_scalar_offset_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const long c, const int d) nofail keeps
public void sve_prfd_gather_scalar_offset_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const int c, const int d) nofail keeps
public void sve_prfd_gather_scalar_offset_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const long c, const int d) nofail keeps
public void sve_prfd_gather_sxtw_index_nxv4i32(const aarch64.svbool_t a, const pointer b, const aarch64.svint32_t c, const int d) nofail keeps
public void sve_prfd_gather_uxtw_index_nxv4i32(const aarch64.svbool_t a, const pointer b, const aarch64.svuint32_t c, const int d) nofail keeps
public void sve_prfh_gather_index_nxv2i64(const aarch64.svbool_t a, const pointer b, const aarch64.svint64_t c, const int d) nofail keeps
public void sve_prfh_gather_index_nxv2i64(const aarch64.svbool_t a, const pointer b, const aarch64.svuint64_t c, const int d) nofail keeps
public void sve_prfh_gather_scalar_offset_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const int c, const int d) nofail keeps
public void sve_prfh_gather_scalar_offset_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const long c, const int d) nofail keeps
public void sve_prfh_gather_scalar_offset_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const int c, const int d) nofail keeps
public void sve_prfh_gather_scalar_offset_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const long c, const int d) nofail keeps
public void sve_prfh_gather_sxtw_index_nxv4i32(const aarch64.svbool_t a, const pointer b, const aarch64.svint32_t c, const int d) nofail keeps
public void sve_prfh_gather_uxtw_index_nxv4i32(const aarch64.svbool_t a, const pointer b, const aarch64.svuint32_t c, const int d) nofail keeps
public void sve_prfw_gather_index_nxv2i64(const aarch64.svbool_t a, const pointer b, const aarch64.svint64_t c, const int d) nofail keeps
public void sve_prfw_gather_index_nxv2i64(const aarch64.svbool_t a, const pointer b, const aarch64.svuint64_t c, const int d) nofail keeps
public void sve_prfw_gather_scalar_offset_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const int c, const int d) nofail keeps
public void sve_prfw_gather_scalar_offset_nxv2i64(const aarch64.svbool_t a, const aarch64.svuint64_t b, const long c, const int d) nofail keeps
public void sve_prfw_gather_scalar_offset_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const int c, const int d) nofail keeps
public void sve_prfw_gather_scalar_offset_nxv4i32(const aarch64.svbool_t a, const aarch64.svuint32_t b, const long c, const int d) nofail keeps
public void sve_prfw_gather_sxtw_index_nxv4i32(const aarch64.svbool_t a, const pointer b, const aarch64.svint32_t c, const int d) nofail keeps
public void sve_prfw_gather_uxtw_index_nxv4i32(const aarch64.svbool_t a, const pointer b, const aarch64.svuint32_t c, const int d) nofail keeps
public void sve_setffr() nofail keeps
public void sve_st1_nxv16i8(const aarch64.svint8_t a, const aarch64.svbool_t b, const pointer c) nofail keeps
public void sve_st1_nxv16i8(const aarch64.svmfloat8_t a, const aarch64.svbool_t b, const pointer c) nofail keeps
public void sve_st1_nxv16i8(const aarch64.svuint8_t a, const aarch64.svbool_t b, const pointer c) nofail keeps
public void sve_st1_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svbool_t b, const pointer c) nofail keeps
public void sve_st1_nxv2i16(const aarch64.svint16_t a, const aarch64.svbool_t b, const pointer c) nofail keeps
public void sve_st1_nxv2i32(const aarch64.svint32_t a, const aarch64.svbool_t b, const pointer c) nofail keeps
public void sve_st1_nxv2i64(const aarch64.svint64_t a, const aarch64.svbool_t b, const pointer c) nofail keeps
public void sve_st1_nxv2i64(const aarch64.svuint64_t a, const aarch64.svbool_t b, const pointer c) nofail keeps
public void sve_st1_nxv2i8(const aarch64.svint8_t a, const aarch64.svbool_t b, const pointer c) nofail keeps
public void sve_st1_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svbool_t b, const pointer c) nofail keeps
public void sve_st1_nxv4i16(const aarch64.svint16_t a, const aarch64.svbool_t b, const pointer c) nofail keeps
public void sve_st1_nxv4i32(const aarch64.svint32_t a, const aarch64.svbool_t b, const pointer c) nofail keeps
public void sve_st1_nxv4i32(const aarch64.svuint32_t a, const aarch64.svbool_t b, const pointer c) nofail keeps
public void sve_st1_nxv4i8(const aarch64.svint8_t a, const aarch64.svbool_t b, const pointer c) nofail keeps
public void sve_st1_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbool_t b, const pointer c) nofail keeps
public void sve_st1_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svbool_t b, const pointer c) nofail keeps
public void sve_st1_nxv8i16(const aarch64.svint16_t a, const aarch64.svbool_t b, const pointer c) nofail keeps
public void sve_st1_nxv8i16(const aarch64.svuint16_t a, const aarch64.svbool_t b, const pointer c) nofail keeps
public void sve_st1_nxv8i8(const aarch64.svint8_t a, const aarch64.svbool_t b, const pointer c) nofail keeps
public void sve_st1_pn_x2_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b, const aarch64.svcount_t c, const pointer d) nofail keeps
public void sve_st1_pn_x2_nxv16i8(const aarch64.svmfloat8_t a, const aarch64.svmfloat8_t b, const aarch64.svcount_t c, const pointer d) nofail keeps
public void sve_st1_pn_x2_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const aarch64.svcount_t c, const pointer d) nofail keeps
public void sve_st1_pn_x2_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b, const aarch64.svcount_t c, const pointer d) nofail keeps
public void sve_st1_pn_x2_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const aarch64.svcount_t c, const pointer d) nofail keeps
public void sve_st1_pn_x2_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svcount_t c, const pointer d) nofail keeps
public void sve_st1_pn_x2_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b, const aarch64.svcount_t c, const pointer d) nofail keeps
public void sve_st1_pn_x2_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svcount_t c, const pointer d) nofail keeps
public void sve_st1_pn_x2_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svcount_t c, const pointer d) nofail keeps
public void sve_st1_pn_x2_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b, const aarch64.svcount_t c, const pointer d) nofail keeps
public void sve_st1_pn_x2_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b, const aarch64.svcount_t c, const pointer d) nofail keeps
public void sve_st1_pn_x2_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const aarch64.svcount_t c, const pointer d) nofail keeps
public void sve_st1_pn_x2_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const aarch64.svcount_t c, const pointer d) nofail keeps
public void sve_st1_pn_x4_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d, const aarch64.svcount_t e, const pointer f) nofail keeps
public void sve_st1_pn_x4_nxv16i8(const aarch64.svmfloat8_t a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c, const aarch64.svmfloat8_t d, const aarch64.svcount_t e, const pointer f) nofail keeps
public void sve_st1_pn_x4_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d, const aarch64.svcount_t e, const pointer f) nofail keeps
public void sve_st1_pn_x4_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d, const aarch64.svcount_t e, const pointer f) nofail keeps
public void sve_st1_pn_x4_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const aarch64.svint64_t c, const aarch64.svint64_t d, const aarch64.svcount_t e, const pointer f) nofail keeps
public void sve_st1_pn_x4_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c, const aarch64.svuint64_t d, const aarch64.svcount_t e, const pointer f) nofail keeps
public void sve_st1_pn_x4_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d, const aarch64.svcount_t e, const pointer f) nofail keeps
public void sve_st1_pn_x4_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svint32_t c, const aarch64.svint32_t d, const aarch64.svcount_t e, const pointer f) nofail keeps
public void sve_st1_pn_x4_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c, const aarch64.svuint32_t d, const aarch64.svcount_t e, const pointer f) nofail keeps
public void sve_st1_pn_x4_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d, const aarch64.svcount_t e, const pointer f) nofail keeps
public void sve_st1_pn_x4_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d, const aarch64.svcount_t e, const pointer f) nofail keeps
public void sve_st1_pn_x4_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d, const aarch64.svcount_t e, const pointer f) nofail keeps
public void sve_st1_pn_x4_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d, const aarch64.svcount_t e, const pointer f) nofail keeps
public void sve_st1_scatter_index_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svint64_t d) nofail keeps
public void sve_st1_scatter_index_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svuint64_t d) nofail keeps
public void sve_st1_scatter_index_nxv2i16(const aarch64.svint16_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svint64_t d) nofail keeps
public void sve_st1_scatter_index_nxv2i16(const aarch64.svint16_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svuint64_t d) nofail keeps
public void sve_st1_scatter_index_nxv2i32(const aarch64.svint32_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svint64_t d) nofail keeps
public void sve_st1_scatter_index_nxv2i32(const aarch64.svint32_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svuint64_t d) nofail keeps
public void sve_st1_scatter_index_nxv2i64(const aarch64.svint64_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svint64_t d) nofail keeps
public void sve_st1_scatter_index_nxv2i64(const aarch64.svint64_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svuint64_t d) nofail keeps
public void sve_st1_scatter_index_nxv2i64(const aarch64.svuint64_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svint64_t d) nofail keeps
public void sve_st1_scatter_index_nxv2i64(const aarch64.svuint64_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svuint64_t d) nofail keeps
public void sve_st1_scatter_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svint64_t d) nofail keeps
public void sve_st1_scatter_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svuint64_t d) nofail keeps
public void sve_st1_scatter_nxv2i16(const aarch64.svint16_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svint64_t d) nofail keeps
public void sve_st1_scatter_nxv2i16(const aarch64.svint16_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svuint64_t d) nofail keeps
public void sve_st1_scatter_nxv2i32(const aarch64.svint32_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svint64_t d) nofail keeps
public void sve_st1_scatter_nxv2i32(const aarch64.svint32_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svuint64_t d) nofail keeps
public void sve_st1_scatter_nxv2i64(const aarch64.svint64_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svint64_t d) nofail keeps
public void sve_st1_scatter_nxv2i64(const aarch64.svint64_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svuint64_t d) nofail keeps
public void sve_st1_scatter_nxv2i64(const aarch64.svuint64_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svint64_t d) nofail keeps
public void sve_st1_scatter_nxv2i64(const aarch64.svuint64_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svuint64_t d) nofail keeps
public void sve_st1_scatter_nxv2i8(const aarch64.svint8_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svint64_t d) nofail keeps
public void sve_st1_scatter_nxv2i8(const aarch64.svint8_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svuint64_t d) nofail keeps
public void sve_st1_scatter_scalar_offset_nxv2f64_nxv2i64(const aarch64.svfloat64_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c, const int d) nofail keeps
public void sve_st1_scatter_scalar_offset_nxv2f64_nxv2i64(const aarch64.svfloat64_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c, const long d) nofail keeps
public void sve_st1_scatter_scalar_offset_nxv2i16_nxv2i64(const aarch64.svint16_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c, const int d) nofail keeps
public void sve_st1_scatter_scalar_offset_nxv2i16_nxv2i64(const aarch64.svint16_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c, const long d) nofail keeps
public void sve_st1_scatter_scalar_offset_nxv2i32_nxv2i64(const aarch64.svint32_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c, const int d) nofail keeps
public void sve_st1_scatter_scalar_offset_nxv2i32_nxv2i64(const aarch64.svint32_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c, const long d) nofail keeps
public void sve_st1_scatter_scalar_offset_nxv2i64_nxv2i64(const aarch64.svint64_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c, const int d) nofail keeps
public void sve_st1_scatter_scalar_offset_nxv2i64_nxv2i64(const aarch64.svint64_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c, const long d) nofail keeps
public void sve_st1_scatter_scalar_offset_nxv2i64_nxv2i64(const aarch64.svuint64_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c, const int d) nofail keeps
public void sve_st1_scatter_scalar_offset_nxv2i64_nxv2i64(const aarch64.svuint64_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c, const long d) nofail keeps
public void sve_st1_scatter_scalar_offset_nxv2i8_nxv2i64(const aarch64.svint8_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c, const int d) nofail keeps
public void sve_st1_scatter_scalar_offset_nxv2i8_nxv2i64(const aarch64.svint8_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c, const long d) nofail keeps
public void sve_st1_scatter_scalar_offset_nxv4f32_nxv4i32(const aarch64.svfloat32_t a, const aarch64.svbool_t b, const aarch64.svuint32_t c, const int d) nofail keeps
public void sve_st1_scatter_scalar_offset_nxv4f32_nxv4i32(const aarch64.svfloat32_t a, const aarch64.svbool_t b, const aarch64.svuint32_t c, const long d) nofail keeps
public void sve_st1_scatter_scalar_offset_nxv4i16_nxv4i32(const aarch64.svint16_t a, const aarch64.svbool_t b, const aarch64.svuint32_t c, const int d) nofail keeps
public void sve_st1_scatter_scalar_offset_nxv4i16_nxv4i32(const aarch64.svint16_t a, const aarch64.svbool_t b, const aarch64.svuint32_t c, const long d) nofail keeps
public void sve_st1_scatter_scalar_offset_nxv4i32_nxv4i32(const aarch64.svint32_t a, const aarch64.svbool_t b, const aarch64.svuint32_t c, const int d) nofail keeps
public void sve_st1_scatter_scalar_offset_nxv4i32_nxv4i32(const aarch64.svint32_t a, const aarch64.svbool_t b, const aarch64.svuint32_t c, const long d) nofail keeps
public void sve_st1_scatter_scalar_offset_nxv4i32_nxv4i32(const aarch64.svuint32_t a, const aarch64.svbool_t b, const aarch64.svuint32_t c, const int d) nofail keeps
public void sve_st1_scatter_scalar_offset_nxv4i32_nxv4i32(const aarch64.svuint32_t a, const aarch64.svbool_t b, const aarch64.svuint32_t c, const long d) nofail keeps
public void sve_st1_scatter_scalar_offset_nxv4i8_nxv4i32(const aarch64.svint8_t a, const aarch64.svbool_t b, const aarch64.svuint32_t c, const int d) nofail keeps
public void sve_st1_scatter_scalar_offset_nxv4i8_nxv4i32(const aarch64.svint8_t a, const aarch64.svbool_t b, const aarch64.svuint32_t c, const long d) nofail keeps
public void sve_st1_scatter_sxtw_index_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svint32_t d) nofail keeps
public void sve_st1_scatter_sxtw_index_nxv4i16(const aarch64.svint16_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svint32_t d) nofail keeps
public void sve_st1_scatter_sxtw_index_nxv4i32(const aarch64.svint32_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svint32_t d) nofail keeps
public void sve_st1_scatter_sxtw_index_nxv4i32(const aarch64.svuint32_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svint32_t d) nofail keeps
public void sve_st1_scatter_sxtw_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svint32_t d) nofail keeps
public void sve_st1_scatter_sxtw_nxv4i16(const aarch64.svint16_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svint32_t d) nofail keeps
public void sve_st1_scatter_sxtw_nxv4i32(const aarch64.svint32_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svint32_t d) nofail keeps
public void sve_st1_scatter_sxtw_nxv4i32(const aarch64.svuint32_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svint32_t d) nofail keeps
public void sve_st1_scatter_sxtw_nxv4i8(const aarch64.svint8_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svint32_t d) nofail keeps
public void sve_st1_scatter_uxtw_index_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svuint32_t d) nofail keeps
public void sve_st1_scatter_uxtw_index_nxv4i16(const aarch64.svint16_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svuint32_t d) nofail keeps
public void sve_st1_scatter_uxtw_index_nxv4i32(const aarch64.svint32_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svuint32_t d) nofail keeps
public void sve_st1_scatter_uxtw_index_nxv4i32(const aarch64.svuint32_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svuint32_t d) nofail keeps
public void sve_st1_scatter_uxtw_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svuint32_t d) nofail keeps
public void sve_st1_scatter_uxtw_nxv4i16(const aarch64.svint16_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svuint32_t d) nofail keeps
public void sve_st1_scatter_uxtw_nxv4i32(const aarch64.svint32_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svuint32_t d) nofail keeps
public void sve_st1_scatter_uxtw_nxv4i32(const aarch64.svuint32_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svuint32_t d) nofail keeps
public void sve_st1_scatter_uxtw_nxv4i8(const aarch64.svint8_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svuint32_t d) nofail keeps
public void sve_st1dq_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svbool_t b, const pointer c) nofail keeps
public void sve_st1dq_nxv2i64(const aarch64.svint64_t a, const aarch64.svbool_t b, const pointer c) nofail keeps
public void sve_st1dq_nxv2i64(const aarch64.svuint64_t a, const aarch64.svbool_t b, const pointer c) nofail keeps
public void sve_st1q_scatter_index_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svint64_t d) nofail keeps
public void sve_st1q_scatter_index_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svuint64_t d) nofail keeps
public void sve_st1q_scatter_index_nxv2i64(const aarch64.svint64_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svint64_t d) nofail keeps
public void sve_st1q_scatter_index_nxv2i64(const aarch64.svint64_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svuint64_t d) nofail keeps
public void sve_st1q_scatter_index_nxv2i64(const aarch64.svuint64_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svint64_t d) nofail keeps
public void sve_st1q_scatter_index_nxv2i64(const aarch64.svuint64_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svuint64_t d) nofail keeps
public void sve_st1q_scatter_index_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svint64_t d) nofail keeps
public void sve_st1q_scatter_index_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svuint64_t d) nofail keeps
public void sve_st1q_scatter_index_nxv4i32(const aarch64.svint32_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svint64_t d) nofail keeps
public void sve_st1q_scatter_index_nxv4i32(const aarch64.svint32_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svuint64_t d) nofail keeps
public void sve_st1q_scatter_index_nxv4i32(const aarch64.svuint32_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svint64_t d) nofail keeps
public void sve_st1q_scatter_index_nxv4i32(const aarch64.svuint32_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svuint64_t d) nofail keeps
public void sve_st1q_scatter_index_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svint64_t d) nofail keeps
public void sve_st1q_scatter_index_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svuint64_t d) nofail keeps
public void sve_st1q_scatter_index_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svint64_t d) nofail keeps
public void sve_st1q_scatter_index_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svuint64_t d) nofail keeps
public void sve_st1q_scatter_index_nxv8i16(const aarch64.svint16_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svint64_t d) nofail keeps
public void sve_st1q_scatter_index_nxv8i16(const aarch64.svint16_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svuint64_t d) nofail keeps
public void sve_st1q_scatter_index_nxv8i16(const aarch64.svuint16_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svint64_t d) nofail keeps
public void sve_st1q_scatter_index_nxv8i16(const aarch64.svuint16_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svuint64_t d) nofail keeps
public void sve_st1q_scatter_scalar_offset_nxv16i8_nxv2i64(const aarch64.svint8_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c, const int d) nofail keeps
public void sve_st1q_scatter_scalar_offset_nxv16i8_nxv2i64(const aarch64.svint8_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c, const long d) nofail keeps
public void sve_st1q_scatter_scalar_offset_nxv16i8_nxv2i64(const aarch64.svmfloat8_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c, const int d) nofail keeps
public void sve_st1q_scatter_scalar_offset_nxv16i8_nxv2i64(const aarch64.svmfloat8_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c, const long d) nofail keeps
public void sve_st1q_scatter_scalar_offset_nxv16i8_nxv2i64(const aarch64.svuint8_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c, const int d) nofail keeps
public void sve_st1q_scatter_scalar_offset_nxv16i8_nxv2i64(const aarch64.svuint8_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c, const long d) nofail keeps
public void sve_st1q_scatter_scalar_offset_nxv2f64_nxv2i64(const aarch64.svfloat64_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c, const int d) nofail keeps
public void sve_st1q_scatter_scalar_offset_nxv2f64_nxv2i64(const aarch64.svfloat64_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c, const long d) nofail keeps
public void sve_st1q_scatter_scalar_offset_nxv2i64_nxv2i64(const aarch64.svint64_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c, const int d) nofail keeps
public void sve_st1q_scatter_scalar_offset_nxv2i64_nxv2i64(const aarch64.svint64_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c, const long d) nofail keeps
public void sve_st1q_scatter_scalar_offset_nxv2i64_nxv2i64(const aarch64.svuint64_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c, const int d) nofail keeps
public void sve_st1q_scatter_scalar_offset_nxv2i64_nxv2i64(const aarch64.svuint64_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c, const long d) nofail keeps
public void sve_st1q_scatter_scalar_offset_nxv4f32_nxv2i64(const aarch64.svfloat32_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c, const int d) nofail keeps
public void sve_st1q_scatter_scalar_offset_nxv4f32_nxv2i64(const aarch64.svfloat32_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c, const long d) nofail keeps
public void sve_st1q_scatter_scalar_offset_nxv4i32_nxv2i64(const aarch64.svint32_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c, const int d) nofail keeps
public void sve_st1q_scatter_scalar_offset_nxv4i32_nxv2i64(const aarch64.svint32_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c, const long d) nofail keeps
public void sve_st1q_scatter_scalar_offset_nxv4i32_nxv2i64(const aarch64.svuint32_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c, const int d) nofail keeps
public void sve_st1q_scatter_scalar_offset_nxv4i32_nxv2i64(const aarch64.svuint32_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c, const long d) nofail keeps
public void sve_st1q_scatter_scalar_offset_nxv8bf16_nxv2i64(const aarch64.svbfloat16_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c, const int d) nofail keeps
public void sve_st1q_scatter_scalar_offset_nxv8bf16_nxv2i64(const aarch64.svbfloat16_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c, const long d) nofail keeps
public void sve_st1q_scatter_scalar_offset_nxv8f16_nxv2i64(const aarch64.svfloat16_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c, const int d) nofail keeps
public void sve_st1q_scatter_scalar_offset_nxv8f16_nxv2i64(const aarch64.svfloat16_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c, const long d) nofail keeps
public void sve_st1q_scatter_scalar_offset_nxv8i16_nxv2i64(const aarch64.svint16_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c, const int d) nofail keeps
public void sve_st1q_scatter_scalar_offset_nxv8i16_nxv2i64(const aarch64.svint16_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c, const long d) nofail keeps
public void sve_st1q_scatter_scalar_offset_nxv8i16_nxv2i64(const aarch64.svuint16_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c, const int d) nofail keeps
public void sve_st1q_scatter_scalar_offset_nxv8i16_nxv2i64(const aarch64.svuint16_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c, const long d) nofail keeps
public void sve_st1q_scatter_vector_offset_nxv16i8(const aarch64.svint8_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svint64_t d) nofail keeps
public void sve_st1q_scatter_vector_offset_nxv16i8(const aarch64.svint8_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svuint64_t d) nofail keeps
public void sve_st1q_scatter_vector_offset_nxv16i8(const aarch64.svmfloat8_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svint64_t d) nofail keeps
public void sve_st1q_scatter_vector_offset_nxv16i8(const aarch64.svmfloat8_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svuint64_t d) nofail keeps
public void sve_st1q_scatter_vector_offset_nxv16i8(const aarch64.svuint8_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svint64_t d) nofail keeps
public void sve_st1q_scatter_vector_offset_nxv16i8(const aarch64.svuint8_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svuint64_t d) nofail keeps
public void sve_st1q_scatter_vector_offset_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svint64_t d) nofail keeps
public void sve_st1q_scatter_vector_offset_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svuint64_t d) nofail keeps
public void sve_st1q_scatter_vector_offset_nxv2i64(const aarch64.svint64_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svint64_t d) nofail keeps
public void sve_st1q_scatter_vector_offset_nxv2i64(const aarch64.svint64_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svuint64_t d) nofail keeps
public void sve_st1q_scatter_vector_offset_nxv2i64(const aarch64.svuint64_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svint64_t d) nofail keeps
public void sve_st1q_scatter_vector_offset_nxv2i64(const aarch64.svuint64_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svuint64_t d) nofail keeps
public void sve_st1q_scatter_vector_offset_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svint64_t d) nofail keeps
public void sve_st1q_scatter_vector_offset_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svuint64_t d) nofail keeps
public void sve_st1q_scatter_vector_offset_nxv4i32(const aarch64.svint32_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svint64_t d) nofail keeps
public void sve_st1q_scatter_vector_offset_nxv4i32(const aarch64.svint32_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svuint64_t d) nofail keeps
public void sve_st1q_scatter_vector_offset_nxv4i32(const aarch64.svuint32_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svint64_t d) nofail keeps
public void sve_st1q_scatter_vector_offset_nxv4i32(const aarch64.svuint32_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svuint64_t d) nofail keeps
public void sve_st1q_scatter_vector_offset_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svint64_t d) nofail keeps
public void sve_st1q_scatter_vector_offset_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svuint64_t d) nofail keeps
public void sve_st1q_scatter_vector_offset_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svint64_t d) nofail keeps
public void sve_st1q_scatter_vector_offset_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svuint64_t d) nofail keeps
public void sve_st1q_scatter_vector_offset_nxv8i16(const aarch64.svint16_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svint64_t d) nofail keeps
public void sve_st1q_scatter_vector_offset_nxv8i16(const aarch64.svint16_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svuint64_t d) nofail keeps
public void sve_st1q_scatter_vector_offset_nxv8i16(const aarch64.svuint16_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svint64_t d) nofail keeps
public void sve_st1q_scatter_vector_offset_nxv8i16(const aarch64.svuint16_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svuint64_t d) nofail keeps
public void sve_st1wq_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svbool_t b, const pointer c) nofail keeps
public void sve_st1wq_nxv4i32(const aarch64.svint32_t a, const aarch64.svbool_t b, const pointer c) nofail keeps
public void sve_st1wq_nxv4i32(const aarch64.svuint32_t a, const aarch64.svbool_t b, const pointer c) nofail keeps
public void sve_st2_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b, const aarch64.svbool_t c, const pointer d) nofail keeps
public void sve_st2_nxv16i8(const aarch64.svmfloat8_t a, const aarch64.svmfloat8_t b, const aarch64.svbool_t c, const pointer d) nofail keeps
public void sve_st2_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const aarch64.svbool_t c, const pointer d) nofail keeps
public void sve_st2_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b, const aarch64.svbool_t c, const pointer d) nofail keeps
public void sve_st2_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const aarch64.svbool_t c, const pointer d) nofail keeps
public void sve_st2_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svbool_t c, const pointer d) nofail keeps
public void sve_st2_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b, const aarch64.svbool_t c, const pointer d) nofail keeps
public void sve_st2_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svbool_t c, const pointer d) nofail keeps
public void sve_st2_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svbool_t c, const pointer d) nofail keeps
public void sve_st2_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b, const aarch64.svbool_t c, const pointer d) nofail keeps
public void sve_st2_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b, const aarch64.svbool_t c, const pointer d) nofail keeps
public void sve_st2_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const aarch64.svbool_t c, const pointer d) nofail keeps
public void sve_st2_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const aarch64.svbool_t c, const pointer d) nofail keeps
public void sve_st2q_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b, const aarch64.svbool_t c, const pointer d) nofail keeps
public void sve_st2q_nxv16i8(const aarch64.svmfloat8_t a, const aarch64.svmfloat8_t b, const aarch64.svbool_t c, const pointer d) nofail keeps
public void sve_st2q_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const aarch64.svbool_t c, const pointer d) nofail keeps
public void sve_st2q_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b, const aarch64.svbool_t c, const pointer d) nofail keeps
public void sve_st2q_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const aarch64.svbool_t c, const pointer d) nofail keeps
public void sve_st2q_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svbool_t c, const pointer d) nofail keeps
public void sve_st2q_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b, const aarch64.svbool_t c, const pointer d) nofail keeps
public void sve_st2q_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svbool_t c, const pointer d) nofail keeps
public void sve_st2q_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svbool_t c, const pointer d) nofail keeps
public void sve_st2q_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b, const aarch64.svbool_t c, const pointer d) nofail keeps
public void sve_st2q_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b, const aarch64.svbool_t c, const pointer d) nofail keeps
public void sve_st2q_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const aarch64.svbool_t c, const pointer d) nofail keeps
public void sve_st2q_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const aarch64.svbool_t c, const pointer d) nofail keeps
public void sve_st3_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svbool_t d, const pointer e) nofail keeps
public void sve_st3_nxv16i8(const aarch64.svmfloat8_t a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c, const aarch64.svbool_t d, const pointer e) nofail keeps
public void sve_st3_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svbool_t d, const pointer e) nofail keeps
public void sve_st3_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svbool_t d, const pointer e) nofail keeps
public void sve_st3_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const aarch64.svint64_t c, const aarch64.svbool_t d, const pointer e) nofail keeps
public void sve_st3_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c, const aarch64.svbool_t d, const pointer e) nofail keeps
public void sve_st3_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svbool_t d, const pointer e) nofail keeps
public void sve_st3_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svint32_t c, const aarch64.svbool_t d, const pointer e) nofail keeps
public void sve_st3_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c, const aarch64.svbool_t d, const pointer e) nofail keeps
public void sve_st3_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbool_t d, const pointer e) nofail keeps
public void sve_st3_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svbool_t d, const pointer e) nofail keeps
public void sve_st3_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svbool_t d, const pointer e) nofail keeps
public void sve_st3_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svbool_t d, const pointer e) nofail keeps
public void sve_st3q_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svbool_t d, const pointer e) nofail keeps
public void sve_st3q_nxv16i8(const aarch64.svmfloat8_t a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c, const aarch64.svbool_t d, const pointer e) nofail keeps
public void sve_st3q_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svbool_t d, const pointer e) nofail keeps
public void sve_st3q_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svbool_t d, const pointer e) nofail keeps
public void sve_st3q_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const aarch64.svint64_t c, const aarch64.svbool_t d, const pointer e) nofail keeps
public void sve_st3q_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c, const aarch64.svbool_t d, const pointer e) nofail keeps
public void sve_st3q_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svbool_t d, const pointer e) nofail keeps
public void sve_st3q_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svint32_t c, const aarch64.svbool_t d, const pointer e) nofail keeps
public void sve_st3q_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c, const aarch64.svbool_t d, const pointer e) nofail keeps
public void sve_st3q_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbool_t d, const pointer e) nofail keeps
public void sve_st3q_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svbool_t d, const pointer e) nofail keeps
public void sve_st3q_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svbool_t d, const pointer e) nofail keeps
public void sve_st3q_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svbool_t d, const pointer e) nofail keeps
public void sve_st4_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d, const aarch64.svbool_t e, const pointer f) nofail keeps
public void sve_st4_nxv16i8(const aarch64.svmfloat8_t a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c, const aarch64.svmfloat8_t d, const aarch64.svbool_t e, const pointer f) nofail keeps
public void sve_st4_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d, const aarch64.svbool_t e, const pointer f) nofail keeps
public void sve_st4_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d, const aarch64.svbool_t e, const pointer f) nofail keeps
public void sve_st4_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const aarch64.svint64_t c, const aarch64.svint64_t d, const aarch64.svbool_t e, const pointer f) nofail keeps
public void sve_st4_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c, const aarch64.svuint64_t d, const aarch64.svbool_t e, const pointer f) nofail keeps
public void sve_st4_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d, const aarch64.svbool_t e, const pointer f) nofail keeps
public void sve_st4_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svint32_t c, const aarch64.svint32_t d, const aarch64.svbool_t e, const pointer f) nofail keeps
public void sve_st4_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c, const aarch64.svuint32_t d, const aarch64.svbool_t e, const pointer f) nofail keeps
public void sve_st4_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d, const aarch64.svbool_t e, const pointer f) nofail keeps
public void sve_st4_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d, const aarch64.svbool_t e, const pointer f) nofail keeps
public void sve_st4_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d, const aarch64.svbool_t e, const pointer f) nofail keeps
public void sve_st4_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d, const aarch64.svbool_t e, const pointer f) nofail keeps
public void sve_st4q_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d, const aarch64.svbool_t e, const pointer f) nofail keeps
public void sve_st4q_nxv16i8(const aarch64.svmfloat8_t a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c, const aarch64.svmfloat8_t d, const aarch64.svbool_t e, const pointer f) nofail keeps
public void sve_st4q_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d, const aarch64.svbool_t e, const pointer f) nofail keeps
public void sve_st4q_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d, const aarch64.svbool_t e, const pointer f) nofail keeps
public void sve_st4q_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const aarch64.svint64_t c, const aarch64.svint64_t d, const aarch64.svbool_t e, const pointer f) nofail keeps
public void sve_st4q_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c, const aarch64.svuint64_t d, const aarch64.svbool_t e, const pointer f) nofail keeps
public void sve_st4q_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d, const aarch64.svbool_t e, const pointer f) nofail keeps
public void sve_st4q_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svint32_t c, const aarch64.svint32_t d, const aarch64.svbool_t e, const pointer f) nofail keeps
public void sve_st4q_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c, const aarch64.svuint32_t d, const aarch64.svbool_t e, const pointer f) nofail keeps
public void sve_st4q_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d, const aarch64.svbool_t e, const pointer f) nofail keeps
public void sve_st4q_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d, const aarch64.svbool_t e, const pointer f) nofail keeps
public void sve_st4q_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d, const aarch64.svbool_t e, const pointer f) nofail keeps
public void sve_st4q_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d, const aarch64.svbool_t e, const pointer f) nofail keeps
public void sve_stnt1_nxv16i8(const aarch64.svint8_t a, const aarch64.svbool_t b, const pointer c) nofail keeps
public void sve_stnt1_nxv16i8(const aarch64.svmfloat8_t a, const aarch64.svbool_t b, const pointer c) nofail keeps
public void sve_stnt1_nxv16i8(const aarch64.svuint8_t a, const aarch64.svbool_t b, const pointer c) nofail keeps
public void sve_stnt1_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svbool_t b, const pointer c) nofail keeps
public void sve_stnt1_nxv2i64(const aarch64.svint64_t a, const aarch64.svbool_t b, const pointer c) nofail keeps
public void sve_stnt1_nxv2i64(const aarch64.svuint64_t a, const aarch64.svbool_t b, const pointer c) nofail keeps
public void sve_stnt1_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svbool_t b, const pointer c) nofail keeps
public void sve_stnt1_nxv4i32(const aarch64.svint32_t a, const aarch64.svbool_t b, const pointer c) nofail keeps
public void sve_stnt1_nxv4i32(const aarch64.svuint32_t a, const aarch64.svbool_t b, const pointer c) nofail keeps
public void sve_stnt1_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbool_t b, const pointer c) nofail keeps
public void sve_stnt1_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svbool_t b, const pointer c) nofail keeps
public void sve_stnt1_nxv8i16(const aarch64.svint16_t a, const aarch64.svbool_t b, const pointer c) nofail keeps
public void sve_stnt1_nxv8i16(const aarch64.svuint16_t a, const aarch64.svbool_t b, const pointer c) nofail keeps
public void sve_stnt1_pn_x2_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b, const aarch64.svcount_t c, const pointer d) nofail keeps
public void sve_stnt1_pn_x2_nxv16i8(const aarch64.svmfloat8_t a, const aarch64.svmfloat8_t b, const aarch64.svcount_t c, const pointer d) nofail keeps
public void sve_stnt1_pn_x2_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const aarch64.svcount_t c, const pointer d) nofail keeps
public void sve_stnt1_pn_x2_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b, const aarch64.svcount_t c, const pointer d) nofail keeps
public void sve_stnt1_pn_x2_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const aarch64.svcount_t c, const pointer d) nofail keeps
public void sve_stnt1_pn_x2_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svcount_t c, const pointer d) nofail keeps
public void sve_stnt1_pn_x2_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b, const aarch64.svcount_t c, const pointer d) nofail keeps
public void sve_stnt1_pn_x2_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svcount_t c, const pointer d) nofail keeps
public void sve_stnt1_pn_x2_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svcount_t c, const pointer d) nofail keeps
public void sve_stnt1_pn_x2_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b, const aarch64.svcount_t c, const pointer d) nofail keeps
public void sve_stnt1_pn_x2_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b, const aarch64.svcount_t c, const pointer d) nofail keeps
public void sve_stnt1_pn_x2_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const aarch64.svcount_t c, const pointer d) nofail keeps
public void sve_stnt1_pn_x2_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const aarch64.svcount_t c, const pointer d) nofail keeps
public void sve_stnt1_pn_x4_nxv16i8(const aarch64.svint8_t a, const aarch64.svint8_t b, const aarch64.svint8_t c, const aarch64.svint8_t d, const aarch64.svcount_t e, const pointer f) nofail keeps
public void sve_stnt1_pn_x4_nxv16i8(const aarch64.svmfloat8_t a, const aarch64.svmfloat8_t b, const aarch64.svmfloat8_t c, const aarch64.svmfloat8_t d, const aarch64.svcount_t e, const pointer f) nofail keeps
public void sve_stnt1_pn_x4_nxv16i8(const aarch64.svuint8_t a, const aarch64.svuint8_t b, const aarch64.svuint8_t c, const aarch64.svuint8_t d, const aarch64.svcount_t e, const pointer f) nofail keeps
public void sve_stnt1_pn_x4_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svfloat64_t b, const aarch64.svfloat64_t c, const aarch64.svfloat64_t d, const aarch64.svcount_t e, const pointer f) nofail keeps
public void sve_stnt1_pn_x4_nxv2i64(const aarch64.svint64_t a, const aarch64.svint64_t b, const aarch64.svint64_t c, const aarch64.svint64_t d, const aarch64.svcount_t e, const pointer f) nofail keeps
public void sve_stnt1_pn_x4_nxv2i64(const aarch64.svuint64_t a, const aarch64.svuint64_t b, const aarch64.svuint64_t c, const aarch64.svuint64_t d, const aarch64.svcount_t e, const pointer f) nofail keeps
public void sve_stnt1_pn_x4_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svfloat32_t b, const aarch64.svfloat32_t c, const aarch64.svfloat32_t d, const aarch64.svcount_t e, const pointer f) nofail keeps
public void sve_stnt1_pn_x4_nxv4i32(const aarch64.svint32_t a, const aarch64.svint32_t b, const aarch64.svint32_t c, const aarch64.svint32_t d, const aarch64.svcount_t e, const pointer f) nofail keeps
public void sve_stnt1_pn_x4_nxv4i32(const aarch64.svuint32_t a, const aarch64.svuint32_t b, const aarch64.svuint32_t c, const aarch64.svuint32_t d, const aarch64.svcount_t e, const pointer f) nofail keeps
public void sve_stnt1_pn_x4_nxv8bf16(const aarch64.svbfloat16_t a, const aarch64.svbfloat16_t b, const aarch64.svbfloat16_t c, const aarch64.svbfloat16_t d, const aarch64.svcount_t e, const pointer f) nofail keeps
public void sve_stnt1_pn_x4_nxv8f16(const aarch64.svfloat16_t a, const aarch64.svfloat16_t b, const aarch64.svfloat16_t c, const aarch64.svfloat16_t d, const aarch64.svcount_t e, const pointer f) nofail keeps
public void sve_stnt1_pn_x4_nxv8i16(const aarch64.svint16_t a, const aarch64.svint16_t b, const aarch64.svint16_t c, const aarch64.svint16_t d, const aarch64.svcount_t e, const pointer f) nofail keeps
public void sve_stnt1_pn_x4_nxv8i16(const aarch64.svuint16_t a, const aarch64.svuint16_t b, const aarch64.svuint16_t c, const aarch64.svuint16_t d, const aarch64.svcount_t e, const pointer f) nofail keeps
public void sve_stnt1_scatter_index_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svint64_t d) nofail keeps
public void sve_stnt1_scatter_index_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svuint64_t d) nofail keeps
public void sve_stnt1_scatter_index_nxv2i16(const aarch64.svint16_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svint64_t d) nofail keeps
public void sve_stnt1_scatter_index_nxv2i16(const aarch64.svint16_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svuint64_t d) nofail keeps
public void sve_stnt1_scatter_index_nxv2i32(const aarch64.svint32_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svint64_t d) nofail keeps
public void sve_stnt1_scatter_index_nxv2i32(const aarch64.svint32_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svuint64_t d) nofail keeps
public void sve_stnt1_scatter_index_nxv2i64(const aarch64.svint64_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svint64_t d) nofail keeps
public void sve_stnt1_scatter_index_nxv2i64(const aarch64.svint64_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svuint64_t d) nofail keeps
public void sve_stnt1_scatter_index_nxv2i64(const aarch64.svuint64_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svint64_t d) nofail keeps
public void sve_stnt1_scatter_index_nxv2i64(const aarch64.svuint64_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svuint64_t d) nofail keeps
public void sve_stnt1_scatter_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svint64_t d) nofail keeps
public void sve_stnt1_scatter_nxv2f64(const aarch64.svfloat64_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svuint64_t d) nofail keeps
public void sve_stnt1_scatter_nxv2i16(const aarch64.svint16_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svint64_t d) nofail keeps
public void sve_stnt1_scatter_nxv2i16(const aarch64.svint16_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svuint64_t d) nofail keeps
public void sve_stnt1_scatter_nxv2i32(const aarch64.svint32_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svint64_t d) nofail keeps
public void sve_stnt1_scatter_nxv2i32(const aarch64.svint32_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svuint64_t d) nofail keeps
public void sve_stnt1_scatter_nxv2i64(const aarch64.svint64_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svint64_t d) nofail keeps
public void sve_stnt1_scatter_nxv2i64(const aarch64.svint64_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svuint64_t d) nofail keeps
public void sve_stnt1_scatter_nxv2i64(const aarch64.svuint64_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svint64_t d) nofail keeps
public void sve_stnt1_scatter_nxv2i64(const aarch64.svuint64_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svuint64_t d) nofail keeps
public void sve_stnt1_scatter_nxv2i8(const aarch64.svint8_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svint64_t d) nofail keeps
public void sve_stnt1_scatter_nxv2i8(const aarch64.svint8_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svuint64_t d) nofail keeps
public void sve_stnt1_scatter_scalar_offset_nxv2f64_nxv2i64(const aarch64.svfloat64_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c, const int d) nofail keeps
public void sve_stnt1_scatter_scalar_offset_nxv2f64_nxv2i64(const aarch64.svfloat64_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c, const long d) nofail keeps
public void sve_stnt1_scatter_scalar_offset_nxv2i16_nxv2i64(const aarch64.svint16_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c, const int d) nofail keeps
public void sve_stnt1_scatter_scalar_offset_nxv2i16_nxv2i64(const aarch64.svint16_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c, const long d) nofail keeps
public void sve_stnt1_scatter_scalar_offset_nxv2i32_nxv2i64(const aarch64.svint32_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c, const int d) nofail keeps
public void sve_stnt1_scatter_scalar_offset_nxv2i32_nxv2i64(const aarch64.svint32_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c, const long d) nofail keeps
public void sve_stnt1_scatter_scalar_offset_nxv2i64_nxv2i64(const aarch64.svint64_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c, const int d) nofail keeps
public void sve_stnt1_scatter_scalar_offset_nxv2i64_nxv2i64(const aarch64.svint64_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c, const long d) nofail keeps
public void sve_stnt1_scatter_scalar_offset_nxv2i64_nxv2i64(const aarch64.svuint64_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c, const int d) nofail keeps
public void sve_stnt1_scatter_scalar_offset_nxv2i64_nxv2i64(const aarch64.svuint64_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c, const long d) nofail keeps
public void sve_stnt1_scatter_scalar_offset_nxv2i8_nxv2i64(const aarch64.svint8_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c, const int d) nofail keeps
public void sve_stnt1_scatter_scalar_offset_nxv2i8_nxv2i64(const aarch64.svint8_t a, const aarch64.svbool_t b, const aarch64.svuint64_t c, const long d) nofail keeps
public void sve_stnt1_scatter_scalar_offset_nxv4f32_nxv4i32(const aarch64.svfloat32_t a, const aarch64.svbool_t b, const aarch64.svuint32_t c, const int d) nofail keeps
public void sve_stnt1_scatter_scalar_offset_nxv4f32_nxv4i32(const aarch64.svfloat32_t a, const aarch64.svbool_t b, const aarch64.svuint32_t c, const long d) nofail keeps
public void sve_stnt1_scatter_scalar_offset_nxv4i16_nxv4i32(const aarch64.svint16_t a, const aarch64.svbool_t b, const aarch64.svuint32_t c, const int d) nofail keeps
public void sve_stnt1_scatter_scalar_offset_nxv4i16_nxv4i32(const aarch64.svint16_t a, const aarch64.svbool_t b, const aarch64.svuint32_t c, const long d) nofail keeps
public void sve_stnt1_scatter_scalar_offset_nxv4i32_nxv4i32(const aarch64.svint32_t a, const aarch64.svbool_t b, const aarch64.svuint32_t c, const int d) nofail keeps
public void sve_stnt1_scatter_scalar_offset_nxv4i32_nxv4i32(const aarch64.svint32_t a, const aarch64.svbool_t b, const aarch64.svuint32_t c, const long d) nofail keeps
public void sve_stnt1_scatter_scalar_offset_nxv4i32_nxv4i32(const aarch64.svuint32_t a, const aarch64.svbool_t b, const aarch64.svuint32_t c, const int d) nofail keeps
public void sve_stnt1_scatter_scalar_offset_nxv4i32_nxv4i32(const aarch64.svuint32_t a, const aarch64.svbool_t b, const aarch64.svuint32_t c, const long d) nofail keeps
public void sve_stnt1_scatter_scalar_offset_nxv4i8_nxv4i32(const aarch64.svint8_t a, const aarch64.svbool_t b, const aarch64.svuint32_t c, const int d) nofail keeps
public void sve_stnt1_scatter_scalar_offset_nxv4i8_nxv4i32(const aarch64.svint8_t a, const aarch64.svbool_t b, const aarch64.svuint32_t c, const long d) nofail keeps
public void sve_stnt1_scatter_uxtw_nxv4f32(const aarch64.svfloat32_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svuint32_t d) nofail keeps
public void sve_stnt1_scatter_uxtw_nxv4i16(const aarch64.svint16_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svuint32_t d) nofail keeps
public void sve_stnt1_scatter_uxtw_nxv4i32(const aarch64.svint32_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svuint32_t d) nofail keeps
public void sve_stnt1_scatter_uxtw_nxv4i32(const aarch64.svuint32_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svuint32_t d) nofail keeps
public void sve_stnt1_scatter_uxtw_nxv4i8(const aarch64.svint8_t a, const aarch64.svbool_t b, const pointer c, const aarch64.svuint32_t d) nofail keeps
public void sve_wrffr(const aarch64.svbool_t a) nofail keeps
public void write_register(const string a, const ulong b) nofail keeps
