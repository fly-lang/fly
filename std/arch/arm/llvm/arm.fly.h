// fly-abi 6
namespace fly.llvm.arm

import fly.arch.arm

public void needs(const string a) nofail keeps
public arm.bfloat16_t neon_vcvtbfp2bf(const float a) nofail keeps
public arm.bfloat16x4_t neon_vcvtfp2bf_v4bf16(const arm.float32x4_t a) nofail keeps
public arm.bfloat16x4_t neon_vld1_v4bf16(const pointer a, const int b) nofail keeps
public arm.bfloat16x4x2_t neon_vld1x2_v4bf16(const pointer a) nofail keeps
public arm.bfloat16x4x2_t neon_vld2_v4bf16(const pointer a, const int b) nofail keeps
public arm.bfloat16x4x2_t neon_vld2dup_v4bf16(const pointer a, const int b) nofail keeps
public arm.bfloat16x4x2_t neon_vld2lane_v4bf16(const pointer a, const arm.bfloat16x4_t b, const arm.bfloat16x4_t c, const int d, const int e) nofail keeps
public arm.bfloat16x4x3_t neon_vld1x3_v4bf16(const pointer a) nofail keeps
public arm.bfloat16x4x3_t neon_vld3_v4bf16(const pointer a, const int b) nofail keeps
public arm.bfloat16x4x3_t neon_vld3dup_v4bf16(const pointer a, const int b) nofail keeps
public arm.bfloat16x4x3_t neon_vld3lane_v4bf16(const pointer a, const arm.bfloat16x4_t b, const arm.bfloat16x4_t c, const arm.bfloat16x4_t d, const int e, const int f) nofail keeps
public arm.bfloat16x4x4_t neon_vld1x4_v4bf16(const pointer a) nofail keeps
public arm.bfloat16x4x4_t neon_vld4_v4bf16(const pointer a, const int b) nofail keeps
public arm.bfloat16x4x4_t neon_vld4dup_v4bf16(const pointer a, const int b) nofail keeps
public arm.bfloat16x4x4_t neon_vld4lane_v4bf16(const pointer a, const arm.bfloat16x4_t b, const arm.bfloat16x4_t c, const arm.bfloat16x4_t d, const arm.bfloat16x4_t e, const int f, const int g) nofail keeps
public arm.bfloat16x8_t neon_vld1_v8bf16(const pointer a, const int b) nofail keeps
public arm.bfloat16x8x2_t neon_vld1x2_v8bf16(const pointer a) nofail keeps
public arm.bfloat16x8x2_t neon_vld2_v8bf16(const pointer a, const int b) nofail keeps
public arm.bfloat16x8x2_t neon_vld2dup_v8bf16(const pointer a, const int b) nofail keeps
public arm.bfloat16x8x2_t neon_vld2lane_v8bf16(const pointer a, const arm.bfloat16x8_t b, const arm.bfloat16x8_t c, const int d, const int e) nofail keeps
public arm.bfloat16x8x3_t neon_vld1x3_v8bf16(const pointer a) nofail keeps
public arm.bfloat16x8x3_t neon_vld3_v8bf16(const pointer a, const int b) nofail keeps
public arm.bfloat16x8x3_t neon_vld3dup_v8bf16(const pointer a, const int b) nofail keeps
public arm.bfloat16x8x3_t neon_vld3lane_v8bf16(const pointer a, const arm.bfloat16x8_t b, const arm.bfloat16x8_t c, const arm.bfloat16x8_t d, const int e, const int f) nofail keeps
public arm.bfloat16x8x4_t neon_vld1x4_v8bf16(const pointer a) nofail keeps
public arm.bfloat16x8x4_t neon_vld4_v8bf16(const pointer a, const int b) nofail keeps
public arm.bfloat16x8x4_t neon_vld4dup_v8bf16(const pointer a, const int b) nofail keeps
public arm.bfloat16x8x4_t neon_vld4lane_v8bf16(const pointer a, const arm.bfloat16x8_t b, const arm.bfloat16x8_t c, const arm.bfloat16x8_t d, const arm.bfloat16x8_t e, const int f, const int g) nofail keeps
public arm.float16_t mve_maxnmav_f16_v8f16(const arm.float16_t a, const arm.float16x8_t b) nofail keeps
public arm.float16_t mve_maxnmav_predicated_f16_v8f16_v8i1(const arm.float16_t a, const arm.float16x8_t b, const ushort c) nofail keeps
public arm.float16_t mve_maxnmv_f16_v8f16(const arm.float16_t a, const arm.float16x8_t b) nofail keeps
public arm.float16_t mve_maxnmv_predicated_f16_v8f16_v8i1(const arm.float16_t a, const arm.float16x8_t b, const ushort c) nofail keeps
public arm.float16_t mve_minnmav_f16_v8f16(const arm.float16_t a, const arm.float16x8_t b) nofail keeps
public arm.float16_t mve_minnmav_predicated_f16_v8f16_v8i1(const arm.float16_t a, const arm.float16x8_t b, const ushort c) nofail keeps
public arm.float16_t mve_minnmv_f16_v8f16(const arm.float16_t a, const arm.float16x8_t b) nofail keeps
public arm.float16_t mve_minnmv_predicated_f16_v8f16_v8i1(const arm.float16_t a, const arm.float16x8_t b, const ushort c) nofail keeps
public arm.float16x4_t fabs_v4f16(const arm.float16x4_t a) nofail keeps
public arm.float16x4_t fma_v4f16(const arm.float16x4_t a, const arm.float16x4_t b, const arm.float16x4_t c) nofail keeps
public arm.float16x4_t neon_vabds_v4f16(const arm.float16x4_t a, const arm.float16x4_t b) nofail keeps
public arm.float16x4_t neon_vcadd_rot270_v4f16(const arm.float16x4_t a, const arm.float16x4_t b) nofail keeps
public arm.float16x4_t neon_vcadd_rot90_v4f16(const arm.float16x4_t a, const arm.float16x4_t b) nofail keeps
public arm.float16x4_t neon_vcvtfxs2fp_v4f16_v4i16(const arm.int16x4_t a, const int b) nofail keeps
public arm.float16x4_t neon_vcvtfxu2fp_v4f16_v4i16(const arm.uint16x4_t a, const int b) nofail keeps
public arm.float16x4_t neon_vld1_v4f16(const pointer a, const int b) nofail keeps
public arm.float16x4_t neon_vmaxs_v4f16(const arm.float16x4_t a, const arm.float16x4_t b) nofail keeps
public arm.float16x4_t neon_vmins_v4f16(const arm.float16x4_t a, const arm.float16x4_t b) nofail keeps
public arm.float16x4_t neon_vpadd_v4f16(const arm.float16x4_t a, const arm.float16x4_t b) nofail keeps
public arm.float16x4_t neon_vpmaxs_v4f16(const arm.float16x4_t a, const arm.float16x4_t b) nofail keeps
public arm.float16x4_t neon_vpmins_v4f16(const arm.float16x4_t a, const arm.float16x4_t b) nofail keeps
public arm.float16x4_t neon_vrecpe_v4f16(const arm.float16x4_t a) nofail keeps
public arm.float16x4_t neon_vrecps_v4f16(const arm.float16x4_t a, const arm.float16x4_t b) nofail keeps
public arm.float16x4_t neon_vrsqrte_v4f16(const arm.float16x4_t a) nofail keeps
public arm.float16x4_t neon_vrsqrts_v4f16(const arm.float16x4_t a, const arm.float16x4_t b) nofail keeps
public arm.float16x4x2_t neon_vld1x2_v4f16(const pointer a) nofail keeps
public arm.float16x4x2_t neon_vld2_v4f16(const pointer a, const int b) nofail keeps
public arm.float16x4x2_t neon_vld2dup_v4f16(const pointer a, const int b) nofail keeps
public arm.float16x4x2_t neon_vld2lane_v4f16(const pointer a, const arm.float16x4_t b, const arm.float16x4_t c, const int d, const int e) nofail keeps
public arm.float16x4x3_t neon_vld1x3_v4f16(const pointer a) nofail keeps
public arm.float16x4x3_t neon_vld3_v4f16(const pointer a, const int b) nofail keeps
public arm.float16x4x3_t neon_vld3dup_v4f16(const pointer a, const int b) nofail keeps
public arm.float16x4x3_t neon_vld3lane_v4f16(const pointer a, const arm.float16x4_t b, const arm.float16x4_t c, const arm.float16x4_t d, const int e, const int f) nofail keeps
public arm.float16x4x4_t neon_vld1x4_v4f16(const pointer a) nofail keeps
public arm.float16x4x4_t neon_vld4_v4f16(const pointer a, const int b) nofail keeps
public arm.float16x4x4_t neon_vld4dup_v4f16(const pointer a, const int b) nofail keeps
public arm.float16x4x4_t neon_vld4lane_v4f16(const pointer a, const arm.float16x4_t b, const arm.float16x4_t c, const arm.float16x4_t d, const arm.float16x4_t e, const int f, const int g) nofail keeps
public arm.float16x8_t cde_vcx1q_predicated_v8f16_v8i1(const int a, const arm.float16x8_t b, const uint c, const ushort d) nofail keeps
public arm.float16x8_t cde_vcx1qa_predicated_v8f16_v8i1(const int a, const arm.float16x8_t b, const uint c, const ushort d) nofail keeps
public arm.float16x8_t cde_vcx2q_predicated_v8f16_v8i1(const int a, const arm.float16x8_t b, const arm.uint8x16_t c, const uint d, const ushort e) nofail keeps
public arm.float16x8_t cde_vcx2qa_predicated_v8f16_v8i1(const int a, const arm.float16x8_t b, const arm.uint8x16_t c, const uint d, const ushort e) nofail keeps
public arm.float16x8_t cde_vcx3q_predicated_v8f16_v8i1(const int a, const arm.float16x8_t b, const arm.uint8x16_t c, const arm.uint8x16_t d, const uint e, const ushort f) nofail keeps
public arm.float16x8_t cde_vcx3qa_predicated_v8f16_v8i1(const int a, const arm.float16x8_t b, const arm.uint8x16_t c, const arm.uint8x16_t d, const uint e, const ushort f) nofail keeps
public arm.float16x8_t ceil_v8f16(const arm.float16x8_t a) nofail keeps
public arm.float16x8_t fabs_v8f16(const arm.float16x8_t a) nofail keeps
public arm.float16x8_t floor_v8f16(const arm.float16x8_t a) nofail keeps
public arm.float16x8_t fma_v8f16(const arm.float16x8_t a, const arm.float16x8_t b, const arm.float16x8_t c) nofail keeps
public arm.float16x8_t maxnum_v8f16(const arm.float16x8_t a, const arm.float16x8_t b) nofail keeps
public arm.float16x8_t minnum_v8f16(const arm.float16x8_t a, const arm.float16x8_t b) nofail keeps
public arm.float16x8_t mve_abd_predicated_v8f16_v8i1(const arm.float16x8_t a, const arm.float16x8_t b, const int c, const ushort d, const arm.float16x8_t e) nofail keeps
public arm.float16x8_t mve_abs_predicated_v8f16_v8i1(const arm.float16x8_t a, const ushort b, const arm.float16x8_t c) nofail keeps
public arm.float16x8_t mve_add_predicated_v8f16_v8i1(const arm.float16x8_t a, const arm.float16x8_t b, const ushort c, const arm.float16x8_t d) nofail keeps
public arm.float16x8_t mve_fma_predicated_v8f16_v8i1(const arm.float16x8_t a, const arm.float16x8_t b, const arm.float16x8_t c, const ushort d) nofail keeps
public arm.float16x8_t mve_max_predicated_v8f16_v8i1(const arm.float16x8_t a, const arm.float16x8_t b, const int c, const ushort d, const arm.float16x8_t e) nofail keeps
public arm.float16x8_t mve_min_predicated_v8f16_v8i1(const arm.float16x8_t a, const arm.float16x8_t b, const int c, const ushort d, const arm.float16x8_t e) nofail keeps
public arm.float16x8_t mve_mul_predicated_v8f16_v8i1(const arm.float16x8_t a, const arm.float16x8_t b, const ushort c, const arm.float16x8_t d) nofail keeps
public arm.float16x8_t mve_neg_predicated_v8f16_v8i1(const arm.float16x8_t a, const ushort b, const arm.float16x8_t c) nofail keeps
public arm.float16x8_t mve_sub_predicated_v8f16_v8i1(const arm.float16x8_t a, const arm.float16x8_t b, const ushort c, const arm.float16x8_t d) nofail keeps
public arm.float16x8_t mve_vabd_v8f16(const arm.float16x8_t a, const arm.float16x8_t b, const int c) nofail keeps
public arm.float16x8_t mve_vbrsr_predicated_v8f16_v8i1(const arm.float16x8_t a, const arm.float16x8_t b, const int c, const ushort d) nofail keeps
public arm.float16x8_t mve_vbrsr_v8f16(const arm.float16x8_t a, const int b) nofail keeps
public arm.float16x8_t mve_vcaddq_predicated_v8f16_v8i1(const int a, const int b, const arm.float16x8_t c, const arm.float16x8_t d, const arm.float16x8_t e, const ushort f) nofail keeps
public arm.float16x8_t mve_vcaddq_v8f16(const int a, const int b, const arm.float16x8_t c, const arm.float16x8_t d) nofail keeps
public arm.float16x8_t mve_vcmlaq_predicated_v8f16_v8i1(const int a, const arm.float16x8_t b, const arm.float16x8_t c, const arm.float16x8_t d, const ushort e) nofail keeps
public arm.float16x8_t mve_vcmlaq_v8f16(const int a, const arm.float16x8_t b, const arm.float16x8_t c, const arm.float16x8_t d) nofail keeps
public arm.float16x8_t mve_vcmulq_predicated_v8f16_v8i1(const int a, const arm.float16x8_t b, const arm.float16x8_t c, const arm.float16x8_t d, const ushort e) nofail keeps
public arm.float16x8_t mve_vcmulq_v8f16(const int a, const arm.float16x8_t b, const arm.float16x8_t c) nofail keeps
public arm.float16x8_t mve_vcvt_fix_predicated_v8f16_v8i16_v8i1(const int a, const arm.float16x8_t b, const arm.int16x8_t c, const int d, const ushort e) nofail keeps
public arm.float16x8_t mve_vcvt_fix_predicated_v8f16_v8i16_v8i1(const int a, const arm.float16x8_t b, const arm.uint16x8_t c, const int d, const ushort e) nofail keeps
public arm.float16x8_t mve_vcvt_fix_v8f16_v8i16(const int a, const arm.int16x8_t b, const int c) nofail keeps
public arm.float16x8_t mve_vcvt_fix_v8f16_v8i16(const int a, const arm.uint16x8_t b, const int c) nofail keeps
public arm.float16x8_t mve_vcvt_fp_int_predicated_v8f16_v8i16_v8i1(const arm.int16x8_t a, const int b, const ushort c, const arm.float16x8_t d) nofail keeps
public arm.float16x8_t mve_vcvt_fp_int_predicated_v8f16_v8i16_v8i1(const arm.uint16x8_t a, const int b, const ushort c, const arm.float16x8_t d) nofail keeps
public arm.float16x8_t mve_vcvt_narrow(const arm.float16x8_t a, const arm.float32x4_t b, const int c) nofail keeps
public arm.float16x8_t mve_vcvt_narrow_predicated(const arm.float16x8_t a, const arm.float32x4_t b, const int c, const ushort d) nofail keeps
public arm.float16x8_t mve_vldr_gather_offset_predicated_v8f16_v8i16_v8i1(const pointer a, const arm.uint16x8_t b, const int c, const int d, const int e, const ushort f) nofail keeps
public arm.float16x8_t mve_vldr_gather_offset_v8f16_v8i16(const pointer a, const arm.uint16x8_t b, const int c, const int d, const int e) nofail keeps
public arm.float16x8_t mve_vmaxnma_predicated_v8f16_v8i1(const arm.float16x8_t a, const arm.float16x8_t b, const ushort c) nofail keeps
public arm.float16x8_t mve_vminnma_predicated_v8f16_v8i1(const arm.float16x8_t a, const arm.float16x8_t b, const ushort c) nofail keeps
public arm.float16x8_t mve_vrev_predicated_v8f16_v8i1(const arm.float16x8_t a, const int b, const ushort c, const arm.float16x8_t d) nofail keeps
public arm.float16x8_t mve_vrinta_predicated_v8f16_v8i1(const arm.float16x8_t a, const ushort b, const arm.float16x8_t c) nofail keeps
public arm.float16x8_t mve_vrintm_predicated_v8f16_v8i1(const arm.float16x8_t a, const ushort b, const arm.float16x8_t c) nofail keeps
public arm.float16x8_t mve_vrintn_predicated_v8f16_v8i1(const arm.float16x8_t a, const ushort b, const arm.float16x8_t c) nofail keeps
public arm.float16x8_t mve_vrintp_predicated_v8f16_v8i1(const arm.float16x8_t a, const ushort b, const arm.float16x8_t c) nofail keeps
public arm.float16x8_t mve_vrintx_predicated_v8f16_v8i1(const arm.float16x8_t a, const ushort b, const arm.float16x8_t c) nofail keeps
public arm.float16x8_t mve_vrintz_predicated_v8f16_v8i1(const arm.float16x8_t a, const ushort b, const arm.float16x8_t c) nofail keeps
public arm.float16x8_t neon_vabds_v8f16(const arm.float16x8_t a, const arm.float16x8_t b) nofail keeps
public arm.float16x8_t neon_vcadd_rot270_v8f16(const arm.float16x8_t a, const arm.float16x8_t b) nofail keeps
public arm.float16x8_t neon_vcadd_rot90_v8f16(const arm.float16x8_t a, const arm.float16x8_t b) nofail keeps
public arm.float16x8_t neon_vcvtfxs2fp_v8f16_v8i16(const arm.int16x8_t a, const int b) nofail keeps
public arm.float16x8_t neon_vcvtfxu2fp_v8f16_v8i16(const arm.uint16x8_t a, const int b) nofail keeps
public arm.float16x8_t neon_vld1_v8f16(const pointer a, const int b) nofail keeps
public arm.float16x8_t neon_vmaxs_v8f16(const arm.float16x8_t a, const arm.float16x8_t b) nofail keeps
public arm.float16x8_t neon_vmins_v8f16(const arm.float16x8_t a, const arm.float16x8_t b) nofail keeps
public arm.float16x8_t neon_vrecpe_v8f16(const arm.float16x8_t a) nofail keeps
public arm.float16x8_t neon_vrecps_v8f16(const arm.float16x8_t a, const arm.float16x8_t b) nofail keeps
public arm.float16x8_t neon_vrsqrte_v8f16(const arm.float16x8_t a) nofail keeps
public arm.float16x8_t neon_vrsqrts_v8f16(const arm.float16x8_t a, const arm.float16x8_t b) nofail keeps
public arm.float16x8_t rint_v8f16(const arm.float16x8_t a) nofail keeps
public arm.float16x8_t round_v8f16(const arm.float16x8_t a) nofail keeps
public arm.float16x8_t roundeven_v8f16(const arm.float16x8_t a) nofail keeps
public arm.float16x8_t trunc_v8f16(const arm.float16x8_t a) nofail keeps
public arm.float16x8x2_t mve_vld2q_v8f16(const pointer a) nofail keeps
public arm.float16x8x2_t neon_vld1x2_v8f16(const pointer a) nofail keeps
public arm.float16x8x2_t neon_vld2_v8f16(const pointer a, const int b) nofail keeps
public arm.float16x8x2_t neon_vld2dup_v8f16(const pointer a, const int b) nofail keeps
public arm.float16x8x2_t neon_vld2lane_v8f16(const pointer a, const arm.float16x8_t b, const arm.float16x8_t c, const int d, const int e) nofail keeps
public arm.float16x8x3_t neon_vld1x3_v8f16(const pointer a) nofail keeps
public arm.float16x8x3_t neon_vld3_v8f16(const pointer a, const int b) nofail keeps
public arm.float16x8x3_t neon_vld3dup_v8f16(const pointer a, const int b) nofail keeps
public arm.float16x8x3_t neon_vld3lane_v8f16(const pointer a, const arm.float16x8_t b, const arm.float16x8_t c, const arm.float16x8_t d, const int e, const int f) nofail keeps
public arm.float16x8x4_t mve_vld4q_v8f16(const pointer a) nofail keeps
public arm.float16x8x4_t neon_vld1x4_v8f16(const pointer a) nofail keeps
public arm.float16x8x4_t neon_vld4_v8f16(const pointer a, const int b) nofail keeps
public arm.float16x8x4_t neon_vld4dup_v8f16(const pointer a, const int b) nofail keeps
public arm.float16x8x4_t neon_vld4lane_v8f16(const pointer a, const arm.float16x8_t b, const arm.float16x8_t c, const arm.float16x8_t d, const arm.float16x8_t e, const int f, const int g) nofail keeps
public arm.float32x2_t fabs_v2f32(const arm.float32x2_t a) nofail keeps
public arm.float32x2_t fma_v2f32(const arm.float32x2_t a, const arm.float32x2_t b, const arm.float32x2_t c) nofail keeps
public arm.float32x2_t fmuladd_v2f32(const arm.float32x2_t a, const arm.float32x2_t b, const arm.float32x2_t c) nofail keeps
public arm.float32x2_t neon_bfdot_v2f32_v4bf16(const arm.float32x2_t a, const arm.bfloat16x4_t b, const arm.bfloat16x4_t c) nofail keeps
public arm.float32x2_t neon_vabds_v2f32(const arm.float32x2_t a, const arm.float32x2_t b) nofail keeps
public arm.float32x2_t neon_vcadd_rot270_v2f32(const arm.float32x2_t a, const arm.float32x2_t b) nofail keeps
public arm.float32x2_t neon_vcadd_rot90_v2f32(const arm.float32x2_t a, const arm.float32x2_t b) nofail keeps
public arm.float32x2_t neon_vcvtfxs2fp_v2f32_v2i32(const arm.int32x2_t a, const int b) nofail keeps
public arm.float32x2_t neon_vcvtfxu2fp_v2f32_v2i32(const arm.uint32x2_t a, const int b) nofail keeps
public arm.float32x2_t neon_vld1_v2f32(const pointer a, const int b) nofail keeps
public arm.float32x2_t neon_vmaxs_v2f32(const arm.float32x2_t a, const arm.float32x2_t b) nofail keeps
public arm.float32x2_t neon_vmins_v2f32(const arm.float32x2_t a, const arm.float32x2_t b) nofail keeps
public arm.float32x2_t neon_vpadd_v2f32(const arm.float32x2_t a, const arm.float32x2_t b) nofail keeps
public arm.float32x2_t neon_vpmaxs_v2f32(const arm.float32x2_t a, const arm.float32x2_t b) nofail keeps
public arm.float32x2_t neon_vpmins_v2f32(const arm.float32x2_t a, const arm.float32x2_t b) nofail keeps
public arm.float32x2_t neon_vrecpe_v2f32(const arm.float32x2_t a) nofail keeps
public arm.float32x2_t neon_vrecps_v2f32(const arm.float32x2_t a, const arm.float32x2_t b) nofail keeps
public arm.float32x2_t neon_vrsqrte_v2f32(const arm.float32x2_t a) nofail keeps
public arm.float32x2_t neon_vrsqrts_v2f32(const arm.float32x2_t a, const arm.float32x2_t b) nofail keeps
public arm.float32x2x2_t neon_vld1x2_v2f32(const pointer a) nofail keeps
public arm.float32x2x2_t neon_vld2_v2f32(const pointer a, const int b) nofail keeps
public arm.float32x2x2_t neon_vld2dup_v2f32(const pointer a, const int b) nofail keeps
public arm.float32x2x2_t neon_vld2lane_v2f32(const pointer a, const arm.float32x2_t b, const arm.float32x2_t c, const int d, const int e) nofail keeps
public arm.float32x2x3_t neon_vld1x3_v2f32(const pointer a) nofail keeps
public arm.float32x2x3_t neon_vld3_v2f32(const pointer a, const int b) nofail keeps
public arm.float32x2x3_t neon_vld3dup_v2f32(const pointer a, const int b) nofail keeps
public arm.float32x2x3_t neon_vld3lane_v2f32(const pointer a, const arm.float32x2_t b, const arm.float32x2_t c, const arm.float32x2_t d, const int e, const int f) nofail keeps
public arm.float32x2x4_t neon_vld1x4_v2f32(const pointer a) nofail keeps
public arm.float32x2x4_t neon_vld4_v2f32(const pointer a, const int b) nofail keeps
public arm.float32x2x4_t neon_vld4dup_v2f32(const pointer a, const int b) nofail keeps
public arm.float32x2x4_t neon_vld4lane_v2f32(const pointer a, const arm.float32x2_t b, const arm.float32x2_t c, const arm.float32x2_t d, const arm.float32x2_t e, const int f, const int g) nofail keeps
public arm.float32x4_t cde_vcx1q_predicated_v4f32_v4i1(const int a, const arm.float32x4_t b, const uint c, const ushort d) nofail keeps
public arm.float32x4_t cde_vcx1qa_predicated_v4f32_v4i1(const int a, const arm.float32x4_t b, const uint c, const ushort d) nofail keeps
public arm.float32x4_t cde_vcx2q_predicated_v4f32_v4i1(const int a, const arm.float32x4_t b, const arm.uint8x16_t c, const uint d, const ushort e) nofail keeps
public arm.float32x4_t cde_vcx2qa_predicated_v4f32_v4i1(const int a, const arm.float32x4_t b, const arm.uint8x16_t c, const uint d, const ushort e) nofail keeps
public arm.float32x4_t cde_vcx3q_predicated_v4f32_v4i1(const int a, const arm.float32x4_t b, const arm.uint8x16_t c, const arm.uint8x16_t d, const uint e, const ushort f) nofail keeps
public arm.float32x4_t cde_vcx3qa_predicated_v4f32_v4i1(const int a, const arm.float32x4_t b, const arm.uint8x16_t c, const arm.uint8x16_t d, const uint e, const ushort f) nofail keeps
public arm.float32x4_t ceil_v4f32(const arm.float32x4_t a) nofail keeps
public arm.float32x4_t fabs_v4f32(const arm.float32x4_t a) nofail keeps
public arm.float32x4_t floor_v4f32(const arm.float32x4_t a) nofail keeps
public arm.float32x4_t fma_v4f32(const arm.float32x4_t a, const arm.float32x4_t b, const arm.float32x4_t c) nofail keeps
public arm.float32x4_t fmuladd_v4f32(const arm.float32x4_t a, const arm.float32x4_t b, const arm.float32x4_t c) nofail keeps
public arm.float32x4_t maxnum_v4f32(const arm.float32x4_t a, const arm.float32x4_t b) nofail keeps
public arm.float32x4_t minnum_v4f32(const arm.float32x4_t a, const arm.float32x4_t b) nofail keeps
public arm.float32x4_t mve_abd_predicated_v4f32_v4i1(const arm.float32x4_t a, const arm.float32x4_t b, const int c, const ushort d, const arm.float32x4_t e) nofail keeps
public arm.float32x4_t mve_abs_predicated_v4f32_v4i1(const arm.float32x4_t a, const ushort b, const arm.float32x4_t c) nofail keeps
public arm.float32x4_t mve_add_predicated_v4f32_v4i1(const arm.float32x4_t a, const arm.float32x4_t b, const ushort c, const arm.float32x4_t d) nofail keeps
public arm.float32x4_t mve_fma_predicated_v4f32_v4i1(const arm.float32x4_t a, const arm.float32x4_t b, const arm.float32x4_t c, const ushort d) nofail keeps
public arm.float32x4_t mve_max_predicated_v4f32_v4i1(const arm.float32x4_t a, const arm.float32x4_t b, const int c, const ushort d, const arm.float32x4_t e) nofail keeps
public arm.float32x4_t mve_min_predicated_v4f32_v4i1(const arm.float32x4_t a, const arm.float32x4_t b, const int c, const ushort d, const arm.float32x4_t e) nofail keeps
public arm.float32x4_t mve_mul_predicated_v4f32_v4i1(const arm.float32x4_t a, const arm.float32x4_t b, const ushort c, const arm.float32x4_t d) nofail keeps
public arm.float32x4_t mve_neg_predicated_v4f32_v4i1(const arm.float32x4_t a, const ushort b, const arm.float32x4_t c) nofail keeps
public arm.float32x4_t mve_sub_predicated_v4f32_v4i1(const arm.float32x4_t a, const arm.float32x4_t b, const ushort c, const arm.float32x4_t d) nofail keeps
public arm.float32x4_t mve_vabd_v4f32(const arm.float32x4_t a, const arm.float32x4_t b, const int c) nofail keeps
public arm.float32x4_t mve_vbrsr_predicated_v4f32_v4i1(const arm.float32x4_t a, const arm.float32x4_t b, const int c, const ushort d) nofail keeps
public arm.float32x4_t mve_vbrsr_v4f32(const arm.float32x4_t a, const int b) nofail keeps
public arm.float32x4_t mve_vcaddq_predicated_v4f32_v4i1(const int a, const int b, const arm.float32x4_t c, const arm.float32x4_t d, const arm.float32x4_t e, const ushort f) nofail keeps
public arm.float32x4_t mve_vcaddq_v4f32(const int a, const int b, const arm.float32x4_t c, const arm.float32x4_t d) nofail keeps
public arm.float32x4_t mve_vcmlaq_predicated_v4f32_v4i1(const int a, const arm.float32x4_t b, const arm.float32x4_t c, const arm.float32x4_t d, const ushort e) nofail keeps
public arm.float32x4_t mve_vcmlaq_v4f32(const int a, const arm.float32x4_t b, const arm.float32x4_t c, const arm.float32x4_t d) nofail keeps
public arm.float32x4_t mve_vcmulq_predicated_v4f32_v4i1(const int a, const arm.float32x4_t b, const arm.float32x4_t c, const arm.float32x4_t d, const ushort e) nofail keeps
public arm.float32x4_t mve_vcmulq_v4f32(const int a, const arm.float32x4_t b, const arm.float32x4_t c) nofail keeps
public arm.float32x4_t mve_vcvt_fix_predicated_v4f32_v4i32_v4i1(const int a, const arm.float32x4_t b, const arm.int32x4_t c, const int d, const ushort e) nofail keeps
public arm.float32x4_t mve_vcvt_fix_predicated_v4f32_v4i32_v4i1(const int a, const arm.float32x4_t b, const arm.uint32x4_t c, const int d, const ushort e) nofail keeps
public arm.float32x4_t mve_vcvt_fix_v4f32_v4i32(const int a, const arm.int32x4_t b, const int c) nofail keeps
public arm.float32x4_t mve_vcvt_fix_v4f32_v4i32(const int a, const arm.uint32x4_t b, const int c) nofail keeps
public arm.float32x4_t mve_vcvt_fp_int_predicated_v4f32_v4i32_v4i1(const arm.int32x4_t a, const int b, const ushort c, const arm.float32x4_t d) nofail keeps
public arm.float32x4_t mve_vcvt_fp_int_predicated_v4f32_v4i32_v4i1(const arm.uint32x4_t a, const int b, const ushort c, const arm.float32x4_t d) nofail keeps
public arm.float32x4_t mve_vcvt_widen(const arm.float16x8_t a, const int b) nofail keeps
public arm.float32x4_t mve_vcvt_widen_predicated(const arm.float32x4_t a, const arm.float16x8_t b, const int c, const ushort d) nofail keeps
public arm.float32x4_t mve_vldr_gather_base_predicated_v4f32_v4i32_v4i1(const arm.uint32x4_t a, const int b, const ushort c) nofail keeps
public arm.float32x4_t mve_vldr_gather_base_v4f32_v4i32(const arm.uint32x4_t a, const int b) nofail keeps
public arm.float32x4_t mve_vldr_gather_offset_predicated_v4f32_v4i32_v4i1(const pointer a, const arm.uint32x4_t b, const int c, const int d, const int e, const ushort f) nofail keeps
public arm.float32x4_t mve_vldr_gather_offset_v4f32_v4i32(const pointer a, const arm.uint32x4_t b, const int c, const int d, const int e) nofail keeps
public arm.float32x4_t mve_vmaxnma_predicated_v4f32_v4i1(const arm.float32x4_t a, const arm.float32x4_t b, const ushort c) nofail keeps
public arm.float32x4_t mve_vminnma_predicated_v4f32_v4i1(const arm.float32x4_t a, const arm.float32x4_t b, const ushort c) nofail keeps
public arm.float32x4_t mve_vrev_predicated_v4f32_v4i1(const arm.float32x4_t a, const int b, const ushort c, const arm.float32x4_t d) nofail keeps
public arm.float32x4_t mve_vrinta_predicated_v4f32_v4i1(const arm.float32x4_t a, const ushort b, const arm.float32x4_t c) nofail keeps
public arm.float32x4_t mve_vrintm_predicated_v4f32_v4i1(const arm.float32x4_t a, const ushort b, const arm.float32x4_t c) nofail keeps
public arm.float32x4_t mve_vrintn_predicated_v4f32_v4i1(const arm.float32x4_t a, const ushort b, const arm.float32x4_t c) nofail keeps
public arm.float32x4_t mve_vrintp_predicated_v4f32_v4i1(const arm.float32x4_t a, const ushort b, const arm.float32x4_t c) nofail keeps
public arm.float32x4_t mve_vrintx_predicated_v4f32_v4i1(const arm.float32x4_t a, const ushort b, const arm.float32x4_t c) nofail keeps
public arm.float32x4_t mve_vrintz_predicated_v4f32_v4i1(const arm.float32x4_t a, const ushort b, const arm.float32x4_t c) nofail keeps
public arm.float32x4_t neon_bfdot_v4f32_v8bf16(const arm.float32x4_t a, const arm.bfloat16x8_t b, const arm.bfloat16x8_t c) nofail keeps
public arm.float32x4_t neon_bfmlalb(const arm.float32x4_t a, const arm.bfloat16x8_t b, const arm.bfloat16x8_t c) nofail keeps
public arm.float32x4_t neon_bfmlalt(const arm.float32x4_t a, const arm.bfloat16x8_t b, const arm.bfloat16x8_t c) nofail keeps
public arm.float32x4_t neon_bfmmla(const arm.float32x4_t a, const arm.bfloat16x8_t b, const arm.bfloat16x8_t c) nofail keeps
public arm.float32x4_t neon_vabds_v4f32(const arm.float32x4_t a, const arm.float32x4_t b) nofail keeps
public arm.float32x4_t neon_vcadd_rot270_v4f32(const arm.float32x4_t a, const arm.float32x4_t b) nofail keeps
public arm.float32x4_t neon_vcadd_rot90_v4f32(const arm.float32x4_t a, const arm.float32x4_t b) nofail keeps
public arm.float32x4_t neon_vcvtfxs2fp_v4f32_v4i32(const arm.int32x4_t a, const int b) nofail keeps
public arm.float32x4_t neon_vcvtfxu2fp_v4f32_v4i32(const arm.uint32x4_t a, const int b) nofail keeps
public arm.float32x4_t neon_vcvthf2fp(const arm.int16x4_t a) nofail keeps
public arm.float32x4_t neon_vld1_v4f32(const pointer a, const int b) nofail keeps
public arm.float32x4_t neon_vmaxs_v4f32(const arm.float32x4_t a, const arm.float32x4_t b) nofail keeps
public arm.float32x4_t neon_vmins_v4f32(const arm.float32x4_t a, const arm.float32x4_t b) nofail keeps
public arm.float32x4_t neon_vrecpe_v4f32(const arm.float32x4_t a) nofail keeps
public arm.float32x4_t neon_vrecps_v4f32(const arm.float32x4_t a, const arm.float32x4_t b) nofail keeps
public arm.float32x4_t neon_vrsqrte_v4f32(const arm.float32x4_t a) nofail keeps
public arm.float32x4_t neon_vrsqrts_v4f32(const arm.float32x4_t a, const arm.float32x4_t b) nofail keeps
public arm.float32x4_t rint_v4f32(const arm.float32x4_t a) nofail keeps
public arm.float32x4_t round_v4f32(const arm.float32x4_t a) nofail keeps
public arm.float32x4_t roundeven_v4f32(const arm.float32x4_t a) nofail keeps
public arm.float32x4_t trunc_v4f32(const arm.float32x4_t a) nofail keeps
public arm.float32x4_t, arm.int32x4_t mve_vldr_gather_base_wb_predicated_v4f32_v4i32_v4i1(const arm.int32x4_t a, const int b, const ushort c) nofail keeps
public arm.float32x4_t, arm.int32x4_t mve_vldr_gather_base_wb_v4f32_v4i32(const arm.int32x4_t a, const int b) nofail keeps
public arm.float32x4x2_t mve_vld2q_v4f32(const pointer a) nofail keeps
public arm.float32x4x2_t neon_vld1x2_v4f32(const pointer a) nofail keeps
public arm.float32x4x2_t neon_vld2_v4f32(const pointer a, const int b) nofail keeps
public arm.float32x4x2_t neon_vld2dup_v4f32(const pointer a, const int b) nofail keeps
public arm.float32x4x2_t neon_vld2lane_v4f32(const pointer a, const arm.float32x4_t b, const arm.float32x4_t c, const int d, const int e) nofail keeps
public arm.float32x4x3_t neon_vld1x3_v4f32(const pointer a) nofail keeps
public arm.float32x4x3_t neon_vld3_v4f32(const pointer a, const int b) nofail keeps
public arm.float32x4x3_t neon_vld3dup_v4f32(const pointer a, const int b) nofail keeps
public arm.float32x4x3_t neon_vld3lane_v4f32(const pointer a, const arm.float32x4_t b, const arm.float32x4_t c, const arm.float32x4_t d, const int e, const int f) nofail keeps
public arm.float32x4x4_t mve_vld4q_v4f32(const pointer a) nofail keeps
public arm.float32x4x4_t neon_vld1x4_v4f32(const pointer a) nofail keeps
public arm.float32x4x4_t neon_vld4_v4f32(const pointer a, const int b) nofail keeps
public arm.float32x4x4_t neon_vld4dup_v4f32(const pointer a, const int b) nofail keeps
public arm.float32x4x4_t neon_vld4lane_v4f32(const pointer a, const arm.float32x4_t b, const arm.float32x4_t c, const arm.float32x4_t d, const arm.float32x4_t e, const int f, const int g) nofail keeps
public arm.int16x4_t ctlz_v4i16(const arm.int16x4_t a, const bool b) nofail keeps
public arm.int16x4_t ctlz_v4i16(const arm.uint16x4_t a, const bool b) nofail keeps
public arm.int16x4_t neon_vabds_v4i16(const arm.int16x4_t a, const arm.int16x4_t b) nofail keeps
public arm.int16x4_t neon_vabdu_v4i16(const arm.uint16x4_t a, const arm.uint16x4_t b) nofail keeps
public arm.int16x4_t neon_vabs_v4i16(const arm.int16x4_t a) nofail keeps
public arm.int16x4_t neon_vcls_v4i16(const arm.int16x4_t a) nofail keeps
public arm.int16x4_t neon_vcls_v4i16(const arm.uint16x4_t a) nofail keeps
public arm.int16x4_t neon_vcvtas_v4i16_v4f16(const arm.float16x4_t a) nofail keeps
public arm.int16x4_t neon_vcvtfp2fxs_v4i16_v4f16(const arm.float16x4_t a, const int b) nofail keeps
public arm.int16x4_t neon_vcvtfp2hf(const arm.float32x4_t a) nofail keeps
public arm.int16x4_t neon_vcvtms_v4i16_v4f16(const arm.float16x4_t a) nofail keeps
public arm.int16x4_t neon_vcvtns_v4i16_v4f16(const arm.float16x4_t a) nofail keeps
public arm.int16x4_t neon_vcvtps_v4i16_v4f16(const arm.float16x4_t a) nofail keeps
public arm.int16x4_t neon_vhadds_v4i16(const arm.int16x4_t a, const arm.int16x4_t b) nofail keeps
public arm.int16x4_t neon_vhaddu_v4i16(const arm.uint16x4_t a, const arm.uint16x4_t b) nofail keeps
public arm.int16x4_t neon_vhsubs_v4i16(const arm.int16x4_t a, const arm.int16x4_t b) nofail keeps
public arm.int16x4_t neon_vhsubu_v4i16(const arm.uint16x4_t a, const arm.uint16x4_t b) nofail keeps
public arm.int16x4_t neon_vmaxs_v4i16(const arm.int16x4_t a, const arm.int16x4_t b) nofail keeps
public arm.int16x4_t neon_vmaxu_v4i16(const arm.uint16x4_t a, const arm.uint16x4_t b) nofail keeps
public arm.int16x4_t neon_vmins_v4i16(const arm.int16x4_t a, const arm.int16x4_t b) nofail keeps
public arm.int16x4_t neon_vminu_v4i16(const arm.uint16x4_t a, const arm.uint16x4_t b) nofail keeps
public arm.int16x4_t neon_vpadals_v4i16_v8i8(const arm.int16x4_t a, const arm.int8x8_t b) nofail keeps
public arm.int16x4_t neon_vpadd_v4i16(const arm.int16x4_t a, const arm.int16x4_t b) nofail keeps
public arm.int16x4_t neon_vpadd_v4i16(const arm.uint16x4_t a, const arm.uint16x4_t b) nofail keeps
public arm.int16x4_t neon_vpaddls_v4i16_v8i8(const arm.int8x8_t a) nofail keeps
public arm.int16x4_t neon_vpmaxs_v4i16(const arm.int16x4_t a, const arm.int16x4_t b) nofail keeps
public arm.int16x4_t neon_vpmaxu_v4i16(const arm.uint16x4_t a, const arm.uint16x4_t b) nofail keeps
public arm.int16x4_t neon_vpmins_v4i16(const arm.int16x4_t a, const arm.int16x4_t b) nofail keeps
public arm.int16x4_t neon_vpminu_v4i16(const arm.uint16x4_t a, const arm.uint16x4_t b) nofail keeps
public arm.int16x4_t neon_vqabs_v4i16(const arm.int16x4_t a) nofail keeps
public arm.int16x4_t neon_vqdmulh_v4i16(const arm.int16x4_t a, const arm.int16x4_t b) nofail keeps
public arm.int16x4_t neon_vqmovns_v4i16(const arm.int32x4_t a) nofail keeps
public arm.int16x4_t neon_vqmovnsu_v4i16(const arm.int32x4_t a) nofail keeps
public arm.int16x4_t neon_vqmovnu_v4i16(const arm.uint32x4_t a) nofail keeps
public arm.int16x4_t neon_vqneg_v4i16(const arm.int16x4_t a) nofail keeps
public arm.int16x4_t neon_vqrdmlah_v4i16(const arm.int16x4_t a, const arm.int16x4_t b, const arm.int16x4_t c) nofail keeps
public arm.int16x4_t neon_vqrdmlsh_v4i16(const arm.int16x4_t a, const arm.int16x4_t b, const arm.int16x4_t c) nofail keeps
public arm.int16x4_t neon_vqrdmulh_v4i16(const arm.int16x4_t a, const arm.int16x4_t b) nofail keeps
public arm.int16x4_t neon_vqrshiftns_v4i16(const arm.int32x4_t a, const arm.int32x4_t b) nofail keeps
public arm.int16x4_t neon_vqrshifts_v4i16(const arm.int16x4_t a, const arm.int16x4_t b) nofail keeps
public arm.int16x4_t neon_vqrshiftu_v4i16(const arm.uint16x4_t a, const arm.int16x4_t b) nofail keeps
public arm.int16x4_t neon_vqshiftns_v4i16(const arm.int32x4_t a, const arm.int32x4_t b) nofail keeps
public arm.int16x4_t neon_vqshifts_v4i16(const arm.int16x4_t a, const arm.int16x4_t b) nofail keeps
public arm.int16x4_t neon_vraddhn_v4i16(const arm.int32x4_t a, const arm.int32x4_t b) nofail keeps
public arm.int16x4_t neon_vraddhn_v4i16(const arm.uint32x4_t a, const arm.uint32x4_t b) nofail keeps
public arm.int16x4_t neon_vrhadds_v4i16(const arm.int16x4_t a, const arm.int16x4_t b) nofail keeps
public arm.int16x4_t neon_vrhaddu_v4i16(const arm.uint16x4_t a, const arm.uint16x4_t b) nofail keeps
public arm.int16x4_t neon_vrshiftn_v4i16(const arm.int32x4_t a, const arm.int32x4_t b) nofail keeps
public arm.int16x4_t neon_vrshifts_v4i16(const arm.int16x4_t a, const arm.int16x4_t b) nofail keeps
public arm.int16x4_t neon_vrshiftu_v4i16(const arm.uint16x4_t a, const arm.int16x4_t b) nofail keeps
public arm.int16x4_t neon_vrsubhn_v4i16(const arm.int32x4_t a, const arm.int32x4_t b) nofail keeps
public arm.int16x4_t neon_vrsubhn_v4i16(const arm.uint32x4_t a, const arm.uint32x4_t b) nofail keeps
public arm.int16x4_t neon_vshifts_v4i16(const arm.int16x4_t a, const arm.int16x4_t b) nofail keeps
public arm.int16x4_t neon_vshiftu_v4i16(const arm.uint16x4_t a, const arm.int16x4_t b) nofail keeps
public arm.int16x4_t sadd_sat_v4i16(const arm.int16x4_t a, const arm.int16x4_t b) nofail keeps
public arm.int16x4_t ssub_sat_v4i16(const arm.int16x4_t a, const arm.int16x4_t b) nofail keeps
public arm.int16x4_t uadd_sat_v4i16(const arm.uint16x4_t a, const arm.uint16x4_t b) nofail keeps
public arm.int16x4_t usub_sat_v4i16(const arm.uint16x4_t a, const arm.uint16x4_t b) nofail keeps
public arm.int16x4x2_t neon_vld1x2_v4i16(const pointer a) nofail keeps
public arm.int16x4x2_t neon_vld2_v4i16(const pointer a, const int b) nofail keeps
public arm.int16x4x2_t neon_vld2dup_v4i16(const pointer a, const int b) nofail keeps
public arm.int16x4x2_t neon_vld2lane_v4i16(const pointer a, const arm.int16x4_t b, const arm.int16x4_t c, const int d, const int e) nofail keeps
public arm.int16x4x2_t neon_vld2lane_v4i16(const pointer a, const arm.uint16x4_t b, const arm.uint16x4_t c, const int d, const int e) nofail keeps
public arm.int16x4x3_t neon_vld1x3_v4i16(const pointer a) nofail keeps
public arm.int16x4x3_t neon_vld3_v4i16(const pointer a, const int b) nofail keeps
public arm.int16x4x3_t neon_vld3dup_v4i16(const pointer a, const int b) nofail keeps
public arm.int16x4x3_t neon_vld3lane_v4i16(const pointer a, const arm.int16x4_t b, const arm.int16x4_t c, const arm.int16x4_t d, const int e, const int f) nofail keeps
public arm.int16x4x3_t neon_vld3lane_v4i16(const pointer a, const arm.uint16x4_t b, const arm.uint16x4_t c, const arm.uint16x4_t d, const int e, const int f) nofail keeps
public arm.int16x4x4_t neon_vld1x4_v4i16(const pointer a) nofail keeps
public arm.int16x4x4_t neon_vld4_v4i16(const pointer a, const int b) nofail keeps
public arm.int16x4x4_t neon_vld4dup_v4i16(const pointer a, const int b) nofail keeps
public arm.int16x4x4_t neon_vld4lane_v4i16(const pointer a, const arm.int16x4_t b, const arm.int16x4_t c, const arm.int16x4_t d, const arm.int16x4_t e, const int f, const int g) nofail keeps
public arm.int16x4x4_t neon_vld4lane_v4i16(const pointer a, const arm.uint16x4_t b, const arm.uint16x4_t c, const arm.uint16x4_t d, const arm.uint16x4_t e, const int f, const int g) nofail keeps
public arm.int16x8_t cde_vcx1q_predicated_v8i16_v8i1(const int a, const arm.int16x8_t b, const uint c, const ushort d) nofail keeps
public arm.int16x8_t cde_vcx1qa_predicated_v8i16_v8i1(const int a, const arm.int16x8_t b, const uint c, const ushort d) nofail keeps
public arm.int16x8_t cde_vcx2q_predicated_v8i16_v8i1(const int a, const arm.int16x8_t b, const arm.uint8x16_t c, const uint d, const ushort e) nofail keeps
public arm.int16x8_t cde_vcx2qa_predicated_v8i16_v8i1(const int a, const arm.int16x8_t b, const arm.uint8x16_t c, const uint d, const ushort e) nofail keeps
public arm.int16x8_t cde_vcx3q_predicated_v8i16_v8i1(const int a, const arm.int16x8_t b, const arm.uint8x16_t c, const arm.uint8x16_t d, const uint e, const ushort f) nofail keeps
public arm.int16x8_t cde_vcx3qa_predicated_v8i16_v8i1(const int a, const arm.int16x8_t b, const arm.uint8x16_t c, const arm.uint8x16_t d, const uint e, const ushort f) nofail keeps
public arm.int16x8_t ctlz_v8i16(const arm.int16x8_t a, const bool b) nofail keeps
public arm.int16x8_t ctlz_v8i16(const arm.uint16x8_t a, const bool b) nofail keeps
public arm.int16x8_t mve_abd_predicated_v8i16_v8i1(const arm.int16x8_t a, const arm.int16x8_t b, const int c, const ushort d, const arm.int16x8_t e) nofail keeps
public arm.int16x8_t mve_abs_predicated_v8i16_v8i1(const arm.int16x8_t a, const ushort b, const arm.int16x8_t c) nofail keeps
public arm.int16x8_t mve_add_predicated_v8i16_v8i1(const arm.int16x8_t a, const arm.int16x8_t b, const ushort c, const arm.int16x8_t d) nofail keeps
public arm.int16x8_t mve_and_predicated_v8i16_v8i1(const arm.int16x8_t a, const arm.int16x8_t b, const ushort c, const arm.int16x8_t d) nofail keeps
public arm.int16x8_t mve_bic_predicated_v8i16_v8i1(const arm.int16x8_t a, const arm.int16x8_t b, const ushort c, const arm.int16x8_t d) nofail keeps
public arm.int16x8_t mve_cls_predicated_v8i16_v8i1(const arm.int16x8_t a, const ushort b, const arm.int16x8_t c) nofail keeps
public arm.int16x8_t mve_clz_predicated_v8i16_v8i1(const arm.int16x8_t a, const ushort b, const arm.int16x8_t c) nofail keeps
public arm.int16x8_t mve_eor_predicated_v8i16_v8i1(const arm.int16x8_t a, const arm.int16x8_t b, const ushort c, const arm.int16x8_t d) nofail keeps
public arm.int16x8_t mve_hadd_predicated_v8i16_v8i1(const arm.int16x8_t a, const arm.int16x8_t b, const int c, const ushort d, const arm.int16x8_t e) nofail keeps
public arm.int16x8_t mve_hsub_predicated_v8i16_v8i1(const arm.int16x8_t a, const arm.int16x8_t b, const int c, const ushort d, const arm.int16x8_t e) nofail keeps
public arm.int16x8_t mve_max_predicated_v8i16_v8i1(const arm.int16x8_t a, const arm.int16x8_t b, const int c, const ushort d, const arm.int16x8_t e) nofail keeps
public arm.int16x8_t mve_min_predicated_v8i16_v8i1(const arm.int16x8_t a, const arm.int16x8_t b, const int c, const ushort d, const arm.int16x8_t e) nofail keeps
public arm.int16x8_t mve_mul_predicated_v8i16_v8i1(const arm.int16x8_t a, const arm.int16x8_t b, const ushort c, const arm.int16x8_t d) nofail keeps
public arm.int16x8_t mve_mulh_predicated_v8i16_v8i1(const arm.int16x8_t a, const arm.int16x8_t b, const int c, const ushort d, const arm.int16x8_t e) nofail keeps
public arm.int16x8_t mve_mull_int_predicated_v8i16_v16i8_v8i1(const arm.int8x16_t a, const arm.int8x16_t b, const int c, const int d, const ushort e, const arm.int16x8_t f) nofail keeps
public arm.int16x8_t mve_mvn_predicated_v8i16_v8i1(const arm.int16x8_t a, const ushort b, const arm.int16x8_t c) nofail keeps
public arm.int16x8_t mve_neg_predicated_v8i16_v8i1(const arm.int16x8_t a, const ushort b, const arm.int16x8_t c) nofail keeps
public arm.int16x8_t mve_orn_predicated_v8i16_v8i1(const arm.int16x8_t a, const arm.int16x8_t b, const ushort c, const arm.int16x8_t d) nofail keeps
public arm.int16x8_t mve_orr_predicated_v8i16_v8i1(const arm.int16x8_t a, const arm.int16x8_t b, const ushort c, const arm.int16x8_t d) nofail keeps
public arm.int16x8_t mve_qabs_predicated_v8i16_v8i1(const arm.int16x8_t a, const ushort b, const arm.int16x8_t c) nofail keeps
public arm.int16x8_t mve_qadd_predicated_v8i16_v8i1(const arm.int16x8_t a, const arm.int16x8_t b, const int c, const ushort d, const arm.int16x8_t e) nofail keeps
public arm.int16x8_t mve_qdmulh_predicated_v8i16_v8i1(const arm.int16x8_t a, const arm.int16x8_t b, const ushort c, const arm.int16x8_t d) nofail keeps
public arm.int16x8_t mve_qneg_predicated_v8i16_v8i1(const arm.int16x8_t a, const ushort b, const arm.int16x8_t c) nofail keeps
public arm.int16x8_t mve_qrdmulh_predicated_v8i16_v8i1(const arm.int16x8_t a, const arm.int16x8_t b, const ushort c, const arm.int16x8_t d) nofail keeps
public arm.int16x8_t mve_qsub_predicated_v8i16_v8i1(const arm.int16x8_t a, const arm.int16x8_t b, const int c, const ushort d, const arm.int16x8_t e) nofail keeps
public arm.int16x8_t mve_rhadd_predicated_v8i16_v8i1(const arm.int16x8_t a, const arm.int16x8_t b, const int c, const ushort d, const arm.int16x8_t e) nofail keeps
public arm.int16x8_t mve_rmulh_predicated_v8i16_v8i1(const arm.int16x8_t a, const arm.int16x8_t b, const int c, const ushort d, const arm.int16x8_t e) nofail keeps
public arm.int16x8_t mve_shl_imm_predicated_v8i16_v8i1(const arm.int16x8_t a, const int b, const ushort c, const arm.int16x8_t d) nofail keeps
public arm.int16x8_t mve_shr_imm_predicated_v8i16_v8i1(const arm.int16x8_t a, const int b, const int c, const ushort d, const arm.int16x8_t e) nofail keeps
public arm.int16x8_t mve_sub_predicated_v8i16_v8i1(const arm.int16x8_t a, const arm.int16x8_t b, const ushort c, const arm.int16x8_t d) nofail keeps
public arm.int16x8_t mve_vabd_v8i16(const arm.int16x8_t a, const arm.int16x8_t b, const int c) nofail keeps
public arm.int16x8_t mve_vbrsr_predicated_v8i16_v8i1(const arm.int16x8_t a, const arm.int16x8_t b, const int c, const ushort d) nofail keeps
public arm.int16x8_t mve_vbrsr_v8i16(const arm.int16x8_t a, const int b) nofail keeps
public arm.int16x8_t mve_vcaddq_predicated_v8i16_v8i1(const int a, const int b, const arm.int16x8_t c, const arm.int16x8_t d, const arm.int16x8_t e, const ushort f) nofail keeps
public arm.int16x8_t mve_vcaddq_v8i16(const int a, const int b, const arm.int16x8_t c, const arm.int16x8_t d) nofail keeps
public arm.int16x8_t mve_vcls_v8i16(const arm.int16x8_t a) nofail keeps
public arm.int16x8_t mve_vcvt_fix_predicated_v8i16_v8f16_v8i1(const int a, const arm.int16x8_t b, const arm.float16x8_t c, const int d, const ushort e) nofail keeps
public arm.int16x8_t mve_vcvt_fix_v8i16_v8f16(const int a, const arm.float16x8_t b, const int c) nofail keeps
public arm.int16x8_t mve_vcvt_fp_int_predicated_v8i16_v8f16_v8i1(const arm.float16x8_t a, const int b, const ushort c, const arm.int16x8_t d) nofail keeps
public arm.int16x8_t mve_vcvta_predicated_v8i16_v8f16_v8i1(const int a, const arm.int16x8_t b, const arm.float16x8_t c, const ushort d) nofail keeps
public arm.int16x8_t mve_vcvta_v8i16_v8f16(const int a, const arm.float16x8_t b) nofail keeps
public arm.int16x8_t mve_vcvtm_predicated_v8i16_v8f16_v8i1(const int a, const arm.int16x8_t b, const arm.float16x8_t c, const ushort d) nofail keeps
public arm.int16x8_t mve_vcvtm_v8i16_v8f16(const int a, const arm.float16x8_t b) nofail keeps
public arm.int16x8_t mve_vcvtn_predicated_v8i16_v8f16_v8i1(const int a, const arm.int16x8_t b, const arm.float16x8_t c, const ushort d) nofail keeps
public arm.int16x8_t mve_vcvtn_v8i16_v8f16(const int a, const arm.float16x8_t b) nofail keeps
public arm.int16x8_t mve_vcvtp_predicated_v8i16_v8f16_v8i1(const int a, const arm.int16x8_t b, const arm.float16x8_t c, const ushort d) nofail keeps
public arm.int16x8_t mve_vcvtp_v8i16_v8f16(const int a, const arm.float16x8_t b) nofail keeps
public arm.int16x8_t mve_vhadd_v8i16(const arm.int16x8_t a, const arm.int16x8_t b, const int c) nofail keeps
public arm.int16x8_t mve_vhsub_v8i16(const arm.int16x8_t a, const arm.int16x8_t b, const int c) nofail keeps
public arm.int16x8_t mve_vldr_gather_offset_predicated_v8i16_v8i16_v8i1(const pointer a, const arm.uint16x8_t b, const int c, const int d, const int e, const ushort f) nofail keeps
public arm.int16x8_t mve_vldr_gather_offset_v8i16_v8i16(const pointer a, const arm.uint16x8_t b, const int c, const int d, const int e) nofail keeps
public arm.int16x8_t mve_vmla_n_predicated_v8i16_v8i1(const arm.int16x8_t a, const arm.int16x8_t b, const uint c, const ushort d) nofail keeps
public arm.int16x8_t mve_vmlas_n_predicated_v8i16_v8i1(const arm.int16x8_t a, const arm.int16x8_t b, const uint c, const ushort d) nofail keeps
public arm.int16x8_t mve_vmovl_predicated_v8i16_v16i8_v8i1(const arm.int8x16_t a, const int b, const int c, const ushort d, const arm.int16x8_t e) nofail keeps
public arm.int16x8_t mve_vmovn_predicated_v8i16_v4i32_v4i1(const arm.int16x8_t a, const arm.int32x4_t b, const int c, const ushort d) nofail keeps
public arm.int16x8_t mve_vmulh_v8i16(const arm.int16x8_t a, const arm.int16x8_t b, const int c) nofail keeps
public arm.int16x8_t mve_vmull_v8i16_v16i8(const arm.int8x16_t a, const arm.int8x16_t b, const int c, const int d) nofail keeps
public arm.int16x8_t mve_vqdmlad_predicated_v8i16_v8i1(const arm.int16x8_t a, const arm.int16x8_t b, const arm.int16x8_t c, const int d, const int e, const int f, const ushort g) nofail keeps
public arm.int16x8_t mve_vqdmlad_v8i16(const arm.int16x8_t a, const arm.int16x8_t b, const arm.int16x8_t c, const int d, const int e, const int f) nofail keeps
public arm.int16x8_t mve_vqdmlah_predicated_v8i16_v8i1(const arm.int16x8_t a, const arm.int16x8_t b, const uint c, const ushort d) nofail keeps
public arm.int16x8_t mve_vqdmlah_v8i16(const arm.int16x8_t a, const arm.int16x8_t b, const uint c) nofail keeps
public arm.int16x8_t mve_vqdmlash_predicated_v8i16_v8i1(const arm.int16x8_t a, const arm.int16x8_t b, const uint c, const ushort d) nofail keeps
public arm.int16x8_t mve_vqdmlash_v8i16(const arm.int16x8_t a, const arm.int16x8_t b, const uint c) nofail keeps
public arm.int16x8_t mve_vqdmulh_v8i16(const arm.int16x8_t a, const arm.int16x8_t b) nofail keeps
public arm.int16x8_t mve_vqmovn_predicated_v8i16_v4i32_v4i1(const arm.int16x8_t a, const arm.int32x4_t b, const int c, const int d, const int e, const ushort f) nofail keeps
public arm.int16x8_t mve_vqmovn_v8i16_v4i32(const arm.int16x8_t a, const arm.int32x4_t b, const int c, const int d, const int e) nofail keeps
public arm.int16x8_t mve_vqrdmlah_predicated_v8i16_v8i1(const arm.int16x8_t a, const arm.int16x8_t b, const uint c, const ushort d) nofail keeps
public arm.int16x8_t mve_vqrdmlah_v8i16(const arm.int16x8_t a, const arm.int16x8_t b, const uint c) nofail keeps
public arm.int16x8_t mve_vqrdmlash_predicated_v8i16_v8i1(const arm.int16x8_t a, const arm.int16x8_t b, const uint c, const ushort d) nofail keeps
public arm.int16x8_t mve_vqrdmlash_v8i16(const arm.int16x8_t a, const arm.int16x8_t b, const uint c) nofail keeps
public arm.int16x8_t mve_vqrdmulh_v8i16(const arm.int16x8_t a, const arm.int16x8_t b) nofail keeps
public arm.int16x8_t mve_vqshl_imm_predicated_v8i16_v8i1(const arm.int16x8_t a, const int b, const int c, const ushort d, const arm.int16x8_t e) nofail keeps
public arm.int16x8_t mve_vqshl_imm_v8i16(const arm.int16x8_t a, const int b, const int c) nofail keeps
public arm.int16x8_t mve_vrev_predicated_v8i16_v8i1(const arm.int16x8_t a, const int b, const ushort c, const arm.int16x8_t d) nofail keeps
public arm.int16x8_t mve_vrhadd_v8i16(const arm.int16x8_t a, const arm.int16x8_t b, const int c) nofail keeps
public arm.int16x8_t mve_vrmulh_v8i16(const arm.int16x8_t a, const arm.int16x8_t b, const int c) nofail keeps
public arm.int16x8_t mve_vrshr_imm_predicated_v8i16_v8i1(const arm.int16x8_t a, const int b, const int c, const ushort d, const arm.int16x8_t e) nofail keeps
public arm.int16x8_t mve_vrshr_imm_v8i16(const arm.int16x8_t a, const int b, const int c) nofail keeps
public arm.int16x8_t mve_vshl_scalar_predicated_v8i16_v8i1(const arm.int16x8_t a, const int b, const int c, const int d, const int e, const ushort f) nofail keeps
public arm.int16x8_t mve_vshl_scalar_v8i16(const arm.int16x8_t a, const int b, const int c, const int d, const int e) nofail keeps
public arm.int16x8_t mve_vshl_vector_predicated_v8i16_v8i16_v8i1(const arm.int16x8_t a, const arm.int16x8_t b, const int c, const int d, const int e, const ushort f, const arm.int16x8_t g) nofail keeps
public arm.int16x8_t mve_vshl_vector_v8i16_v8i16(const arm.int16x8_t a, const arm.int16x8_t b, const int c, const int d, const int e) nofail keeps
public arm.int16x8_t mve_vshll_imm_predicated_v8i16_v16i8_v8i1(const arm.int8x16_t a, const int b, const int c, const int d, const ushort e, const arm.int16x8_t f) nofail keeps
public arm.int16x8_t mve_vshll_imm_v8i16_v16i8(const arm.int8x16_t a, const int b, const int c, const int d) nofail keeps
public arm.int16x8_t mve_vshrn_predicated_v8i16_v4i32_v4i1(const arm.int16x8_t a, const arm.int32x4_t b, const int c, const int d, const int e, const int f, const int g, const int h, const ushort i) nofail keeps
public arm.int16x8_t mve_vshrn_v8i16_v4i32(const arm.int16x8_t a, const arm.int32x4_t b, const int c, const int d, const int e, const int f, const int g, const int h) nofail keeps
public arm.int16x8_t mve_vsli_predicated_v8i16_v8i1(const arm.int16x8_t a, const arm.int16x8_t b, const int c, const ushort d) nofail keeps
public arm.int16x8_t mve_vsli_v8i16(const arm.int16x8_t a, const arm.int16x8_t b, const int c) nofail keeps
public arm.int16x8_t mve_vsri_predicated_v8i16_v8i1(const arm.int16x8_t a, const arm.int16x8_t b, const int c, const ushort d) nofail keeps
public arm.int16x8_t mve_vsri_v8i16(const arm.int16x8_t a, const arm.int16x8_t b, const int c) nofail keeps
public arm.int16x8_t neon_vabds_v8i16(const arm.int16x8_t a, const arm.int16x8_t b) nofail keeps
public arm.int16x8_t neon_vabdu_v8i16(const arm.uint16x8_t a, const arm.uint16x8_t b) nofail keeps
public arm.int16x8_t neon_vabs_v8i16(const arm.int16x8_t a) nofail keeps
public arm.int16x8_t neon_vcls_v8i16(const arm.int16x8_t a) nofail keeps
public arm.int16x8_t neon_vcls_v8i16(const arm.uint16x8_t a) nofail keeps
public arm.int16x8_t neon_vcvtas_v8i16_v8f16(const arm.float16x8_t a) nofail keeps
public arm.int16x8_t neon_vcvtfp2fxs_v8i16_v8f16(const arm.float16x8_t a, const int b) nofail keeps
public arm.int16x8_t neon_vcvtms_v8i16_v8f16(const arm.float16x8_t a) nofail keeps
public arm.int16x8_t neon_vcvtns_v8i16_v8f16(const arm.float16x8_t a) nofail keeps
public arm.int16x8_t neon_vcvtps_v8i16_v8f16(const arm.float16x8_t a) nofail keeps
public arm.int16x8_t neon_vhadds_v8i16(const arm.int16x8_t a, const arm.int16x8_t b) nofail keeps
public arm.int16x8_t neon_vhaddu_v8i16(const arm.uint16x8_t a, const arm.uint16x8_t b) nofail keeps
public arm.int16x8_t neon_vhsubs_v8i16(const arm.int16x8_t a, const arm.int16x8_t b) nofail keeps
public arm.int16x8_t neon_vhsubu_v8i16(const arm.uint16x8_t a, const arm.uint16x8_t b) nofail keeps
public arm.int16x8_t neon_vmaxs_v8i16(const arm.int16x8_t a, const arm.int16x8_t b) nofail keeps
public arm.int16x8_t neon_vmaxu_v8i16(const arm.uint16x8_t a, const arm.uint16x8_t b) nofail keeps
public arm.int16x8_t neon_vmins_v8i16(const arm.int16x8_t a, const arm.int16x8_t b) nofail keeps
public arm.int16x8_t neon_vminu_v8i16(const arm.uint16x8_t a, const arm.uint16x8_t b) nofail keeps
public arm.int16x8_t neon_vmulls_v8i16(const arm.int8x8_t a, const arm.int8x8_t b) nofail keeps
public arm.int16x8_t neon_vpadals_v8i16_v16i8(const arm.int16x8_t a, const arm.int8x16_t b) nofail keeps
public arm.int16x8_t neon_vpaddls_v8i16_v16i8(const arm.int8x16_t a) nofail keeps
public arm.int16x8_t neon_vqabs_v8i16(const arm.int16x8_t a) nofail keeps
public arm.int16x8_t neon_vqdmulh_v8i16(const arm.int16x8_t a, const arm.int16x8_t b) nofail keeps
public arm.int16x8_t neon_vqneg_v8i16(const arm.int16x8_t a) nofail keeps
public arm.int16x8_t neon_vqrdmlah_v8i16(const arm.int16x8_t a, const arm.int16x8_t b, const arm.int16x8_t c) nofail keeps
public arm.int16x8_t neon_vqrdmlsh_v8i16(const arm.int16x8_t a, const arm.int16x8_t b, const arm.int16x8_t c) nofail keeps
public arm.int16x8_t neon_vqrdmulh_v8i16(const arm.int16x8_t a, const arm.int16x8_t b) nofail keeps
public arm.int16x8_t neon_vqrshifts_v8i16(const arm.int16x8_t a, const arm.int16x8_t b) nofail keeps
public arm.int16x8_t neon_vqrshiftu_v8i16(const arm.uint16x8_t a, const arm.int16x8_t b) nofail keeps
public arm.int16x8_t neon_vqshifts_v8i16(const arm.int16x8_t a, const arm.int16x8_t b) nofail keeps
public arm.int16x8_t neon_vrhadds_v8i16(const arm.int16x8_t a, const arm.int16x8_t b) nofail keeps
public arm.int16x8_t neon_vrhaddu_v8i16(const arm.uint16x8_t a, const arm.uint16x8_t b) nofail keeps
public arm.int16x8_t neon_vrshifts_v8i16(const arm.int16x8_t a, const arm.int16x8_t b) nofail keeps
public arm.int16x8_t neon_vrshiftu_v8i16(const arm.uint16x8_t a, const arm.int16x8_t b) nofail keeps
public arm.int16x8_t neon_vshifts_v8i16(const arm.int16x8_t a, const arm.int16x8_t b) nofail keeps
public arm.int16x8_t neon_vshiftu_v8i16(const arm.uint16x8_t a, const arm.int16x8_t b) nofail keeps
public arm.int16x8_t sadd_sat_v8i16(const arm.int16x8_t a, const arm.int16x8_t b) nofail keeps
public arm.int16x8_t ssub_sat_v8i16(const arm.int16x8_t a, const arm.int16x8_t b) nofail keeps
public arm.int16x8_t uadd_sat_v8i16(const arm.uint16x8_t a, const arm.uint16x8_t b) nofail keeps
public arm.int16x8_t usub_sat_v8i16(const arm.uint16x8_t a, const arm.uint16x8_t b) nofail keeps
public arm.int16x8_t, int mve_vddup_predicated_v8i16_v8i1(const arm.int16x8_t a, const int b, const int c, const ushort d) nofail keeps
public arm.int16x8_t, int mve_vddup_predicated_v8i16_v8i1(const arm.int16x8_t a, const uint b, const int c, const ushort d) nofail keeps
public arm.int16x8_t, int mve_vddup_predicated_v8i16_v8i1(const arm.uint16x8_t a, const int b, const int c, const ushort d) nofail keeps
public arm.int16x8_t, int mve_vddup_predicated_v8i16_v8i1(const arm.uint16x8_t a, const uint b, const int c, const ushort d) nofail keeps
public arm.int16x8_t, int mve_vddup_v8i16(const int a, const int b) nofail keeps
public arm.int16x8_t, int mve_vddup_v8i16(const uint a, const int b) nofail keeps
public arm.int16x8_t, int mve_vdwdup_predicated_v8i16_v8i1(const arm.int16x8_t a, const int b, const uint c, const int d, const ushort e) nofail keeps
public arm.int16x8_t, int mve_vdwdup_predicated_v8i16_v8i1(const arm.int16x8_t a, const uint b, const uint c, const int d, const ushort e) nofail keeps
public arm.int16x8_t, int mve_vdwdup_predicated_v8i16_v8i1(const arm.uint16x8_t a, const int b, const uint c, const int d, const ushort e) nofail keeps
public arm.int16x8_t, int mve_vdwdup_predicated_v8i16_v8i1(const arm.uint16x8_t a, const uint b, const uint c, const int d, const ushort e) nofail keeps
public arm.int16x8_t, int mve_vdwdup_v8i16(const int a, const uint b, const int c) nofail keeps
public arm.int16x8_t, int mve_vdwdup_v8i16(const uint a, const uint b, const int c) nofail keeps
public arm.int16x8_t, int mve_vidup_predicated_v8i16_v8i1(const arm.int16x8_t a, const int b, const int c, const ushort d) nofail keeps
public arm.int16x8_t, int mve_vidup_predicated_v8i16_v8i1(const arm.int16x8_t a, const uint b, const int c, const ushort d) nofail keeps
public arm.int16x8_t, int mve_vidup_predicated_v8i16_v8i1(const arm.uint16x8_t a, const int b, const int c, const ushort d) nofail keeps
public arm.int16x8_t, int mve_vidup_predicated_v8i16_v8i1(const arm.uint16x8_t a, const uint b, const int c, const ushort d) nofail keeps
public arm.int16x8_t, int mve_vidup_v8i16(const int a, const int b) nofail keeps
public arm.int16x8_t, int mve_vidup_v8i16(const uint a, const int b) nofail keeps
public arm.int16x8_t, int mve_viwdup_predicated_v8i16_v8i1(const arm.int16x8_t a, const int b, const uint c, const int d, const ushort e) nofail keeps
public arm.int16x8_t, int mve_viwdup_predicated_v8i16_v8i1(const arm.int16x8_t a, const uint b, const uint c, const int d, const ushort e) nofail keeps
public arm.int16x8_t, int mve_viwdup_predicated_v8i16_v8i1(const arm.uint16x8_t a, const int b, const uint c, const int d, const ushort e) nofail keeps
public arm.int16x8_t, int mve_viwdup_predicated_v8i16_v8i1(const arm.uint16x8_t a, const uint b, const uint c, const int d, const ushort e) nofail keeps
public arm.int16x8_t, int mve_viwdup_v8i16(const int a, const uint b, const int c) nofail keeps
public arm.int16x8_t, int mve_viwdup_v8i16(const uint a, const uint b, const int c) nofail keeps
public arm.int16x8x2_t mve_vld2q_v8i16(const pointer a) nofail keeps
public arm.int16x8x2_t neon_vld1x2_v8i16(const pointer a) nofail keeps
public arm.int16x8x2_t neon_vld2_v8i16(const pointer a, const int b) nofail keeps
public arm.int16x8x2_t neon_vld2dup_v8i16(const pointer a, const int b) nofail keeps
public arm.int16x8x2_t neon_vld2lane_v8i16(const pointer a, const arm.int16x8_t b, const arm.int16x8_t c, const int d, const int e) nofail keeps
public arm.int16x8x2_t neon_vld2lane_v8i16(const pointer a, const arm.uint16x8_t b, const arm.uint16x8_t c, const int d, const int e) nofail keeps
public arm.int16x8x3_t neon_vld1x3_v8i16(const pointer a) nofail keeps
public arm.int16x8x3_t neon_vld3_v8i16(const pointer a, const int b) nofail keeps
public arm.int16x8x3_t neon_vld3dup_v8i16(const pointer a, const int b) nofail keeps
public arm.int16x8x3_t neon_vld3lane_v8i16(const pointer a, const arm.int16x8_t b, const arm.int16x8_t c, const arm.int16x8_t d, const int e, const int f) nofail keeps
public arm.int16x8x3_t neon_vld3lane_v8i16(const pointer a, const arm.uint16x8_t b, const arm.uint16x8_t c, const arm.uint16x8_t d, const int e, const int f) nofail keeps
public arm.int16x8x4_t mve_vld4q_v8i16(const pointer a) nofail keeps
public arm.int16x8x4_t neon_vld1x4_v8i16(const pointer a) nofail keeps
public arm.int16x8x4_t neon_vld4_v8i16(const pointer a, const int b) nofail keeps
public arm.int16x8x4_t neon_vld4dup_v8i16(const pointer a, const int b) nofail keeps
public arm.int16x8x4_t neon_vld4lane_v8i16(const pointer a, const arm.int16x8_t b, const arm.int16x8_t c, const arm.int16x8_t d, const arm.int16x8_t e, const int f, const int g) nofail keeps
public arm.int16x8x4_t neon_vld4lane_v8i16(const pointer a, const arm.uint16x8_t b, const arm.uint16x8_t c, const arm.uint16x8_t d, const arm.uint16x8_t e, const int f, const int g) nofail keeps
public arm.int32x2_t ctlz_v2i32(const arm.int32x2_t a, const bool b) nofail keeps
public arm.int32x2_t ctlz_v2i32(const arm.uint32x2_t a, const bool b) nofail keeps
public arm.int32x2_t neon_sdot_v2i32_v8i8(const arm.int32x2_t a, const arm.int8x8_t b, const arm.int8x8_t c) nofail keeps
public arm.int32x2_t neon_usdot_v2i32_v8i8(const arm.int32x2_t a, const arm.uint8x8_t b, const arm.int8x8_t c) nofail keeps
public arm.int32x2_t neon_vabds_v2i32(const arm.int32x2_t a, const arm.int32x2_t b) nofail keeps
public arm.int32x2_t neon_vabdu_v2i32(const arm.uint32x2_t a, const arm.uint32x2_t b) nofail keeps
public arm.int32x2_t neon_vabs_v2i32(const arm.int32x2_t a) nofail keeps
public arm.int32x2_t neon_vcls_v2i32(const arm.int32x2_t a) nofail keeps
public arm.int32x2_t neon_vcls_v2i32(const arm.uint32x2_t a) nofail keeps
public arm.int32x2_t neon_vcvtfp2fxs_v2i32_v2f32(const arm.float32x2_t a, const int b) nofail keeps
public arm.int32x2_t neon_vhadds_v2i32(const arm.int32x2_t a, const arm.int32x2_t b) nofail keeps
public arm.int32x2_t neon_vhaddu_v2i32(const arm.uint32x2_t a, const arm.uint32x2_t b) nofail keeps
public arm.int32x2_t neon_vhsubs_v2i32(const arm.int32x2_t a, const arm.int32x2_t b) nofail keeps
public arm.int32x2_t neon_vhsubu_v2i32(const arm.uint32x2_t a, const arm.uint32x2_t b) nofail keeps
public arm.int32x2_t neon_vld1_v2i32(const pointer a, const int b) nofail keeps
public arm.int32x2_t neon_vmaxs_v2i32(const arm.int32x2_t a, const arm.int32x2_t b) nofail keeps
public arm.int32x2_t neon_vmaxu_v2i32(const arm.uint32x2_t a, const arm.uint32x2_t b) nofail keeps
public arm.int32x2_t neon_vmins_v2i32(const arm.int32x2_t a, const arm.int32x2_t b) nofail keeps
public arm.int32x2_t neon_vminu_v2i32(const arm.uint32x2_t a, const arm.uint32x2_t b) nofail keeps
public arm.int32x2_t neon_vpadals_v2i32_v4i16(const arm.int32x2_t a, const arm.int16x4_t b) nofail keeps
public arm.int32x2_t neon_vpadd_v2i32(const arm.int32x2_t a, const arm.int32x2_t b) nofail keeps
public arm.int32x2_t neon_vpadd_v2i32(const arm.uint32x2_t a, const arm.uint32x2_t b) nofail keeps
public arm.int32x2_t neon_vpaddls_v2i32_v4i16(const arm.int16x4_t a) nofail keeps
public arm.int32x2_t neon_vpmaxs_v2i32(const arm.int32x2_t a, const arm.int32x2_t b) nofail keeps
public arm.int32x2_t neon_vpmaxu_v2i32(const arm.uint32x2_t a, const arm.uint32x2_t b) nofail keeps
public arm.int32x2_t neon_vpmins_v2i32(const arm.int32x2_t a, const arm.int32x2_t b) nofail keeps
public arm.int32x2_t neon_vpminu_v2i32(const arm.uint32x2_t a, const arm.uint32x2_t b) nofail keeps
public arm.int32x2_t neon_vqabs_v2i32(const arm.int32x2_t a) nofail keeps
public arm.int32x2_t neon_vqdmulh_v2i32(const arm.int32x2_t a, const arm.int32x2_t b) nofail keeps
public arm.int32x2_t neon_vqmovns_v2i32(const arm.int64x2_t a) nofail keeps
public arm.int32x2_t neon_vqmovnsu_v2i32(const arm.int64x2_t a) nofail keeps
public arm.int32x2_t neon_vqmovnu_v2i32(const arm.uint64x2_t a) nofail keeps
public arm.int32x2_t neon_vqneg_v2i32(const arm.int32x2_t a) nofail keeps
public arm.int32x2_t neon_vqrdmlah_v2i32(const arm.int32x2_t a, const arm.int32x2_t b, const arm.int32x2_t c) nofail keeps
public arm.int32x2_t neon_vqrdmlsh_v2i32(const arm.int32x2_t a, const arm.int32x2_t b, const arm.int32x2_t c) nofail keeps
public arm.int32x2_t neon_vqrdmulh_v2i32(const arm.int32x2_t a, const arm.int32x2_t b) nofail keeps
public arm.int32x2_t neon_vqrshiftns_v2i32(const arm.int64x2_t a, const arm.int64x2_t b) nofail keeps
public arm.int32x2_t neon_vqrshifts_v2i32(const arm.int32x2_t a, const arm.int32x2_t b) nofail keeps
public arm.int32x2_t neon_vqrshiftu_v2i32(const arm.uint32x2_t a, const arm.int32x2_t b) nofail keeps
public arm.int32x2_t neon_vqshiftns_v2i32(const arm.int64x2_t a, const arm.int64x2_t b) nofail keeps
public arm.int32x2_t neon_vqshifts_v2i32(const arm.int32x2_t a, const arm.int32x2_t b) nofail keeps
public arm.int32x2_t neon_vraddhn_v2i32(const arm.int64x2_t a, const arm.int64x2_t b) nofail keeps
public arm.int32x2_t neon_vraddhn_v2i32(const arm.uint64x2_t a, const arm.uint64x2_t b) nofail keeps
public arm.int32x2_t neon_vrhadds_v2i32(const arm.int32x2_t a, const arm.int32x2_t b) nofail keeps
public arm.int32x2_t neon_vrhaddu_v2i32(const arm.uint32x2_t a, const arm.uint32x2_t b) nofail keeps
public arm.int32x2_t neon_vrshiftn_v2i32(const arm.int64x2_t a, const arm.int64x2_t b) nofail keeps
public arm.int32x2_t neon_vrshifts_v2i32(const arm.int32x2_t a, const arm.int32x2_t b) nofail keeps
public arm.int32x2_t neon_vrshiftu_v2i32(const arm.uint32x2_t a, const arm.int32x2_t b) nofail keeps
public arm.int32x2_t neon_vrsubhn_v2i32(const arm.int64x2_t a, const arm.int64x2_t b) nofail keeps
public arm.int32x2_t neon_vrsubhn_v2i32(const arm.uint64x2_t a, const arm.uint64x2_t b) nofail keeps
public arm.int32x2_t neon_vshiftins_v2i32(const arm.int32x2_t a, const arm.int32x2_t b, const arm.int32x2_t c) nofail keeps
public arm.int32x2_t neon_vshifts_v2i32(const arm.int32x2_t a, const arm.int32x2_t b) nofail keeps
public arm.int32x2_t neon_vshiftu_v2i32(const arm.uint32x2_t a, const arm.int32x2_t b) nofail keeps
public arm.int32x2_t sadd_sat_v2i32(const arm.int32x2_t a, const arm.int32x2_t b) nofail keeps
public arm.int32x2_t ssub_sat_v2i32(const arm.int32x2_t a, const arm.int32x2_t b) nofail keeps
public arm.int32x2_t uadd_sat_v2i32(const arm.uint32x2_t a, const arm.uint32x2_t b) nofail keeps
public arm.int32x2_t usub_sat_v2i32(const arm.uint32x2_t a, const arm.uint32x2_t b) nofail keeps
public arm.int32x2x2_t neon_vld1x2_v2i32(const pointer a) nofail keeps
public arm.int32x2x2_t neon_vld2_v2i32(const pointer a, const int b) nofail keeps
public arm.int32x2x2_t neon_vld2dup_v2i32(const pointer a, const int b) nofail keeps
public arm.int32x2x2_t neon_vld2lane_v2i32(const pointer a, const arm.int32x2_t b, const arm.int32x2_t c, const int d, const int e) nofail keeps
public arm.int32x2x2_t neon_vld2lane_v2i32(const pointer a, const arm.uint32x2_t b, const arm.uint32x2_t c, const int d, const int e) nofail keeps
public arm.int32x2x3_t neon_vld1x3_v2i32(const pointer a) nofail keeps
public arm.int32x2x3_t neon_vld3_v2i32(const pointer a, const int b) nofail keeps
public arm.int32x2x3_t neon_vld3dup_v2i32(const pointer a, const int b) nofail keeps
public arm.int32x2x3_t neon_vld3lane_v2i32(const pointer a, const arm.int32x2_t b, const arm.int32x2_t c, const arm.int32x2_t d, const int e, const int f) nofail keeps
public arm.int32x2x3_t neon_vld3lane_v2i32(const pointer a, const arm.uint32x2_t b, const arm.uint32x2_t c, const arm.uint32x2_t d, const int e, const int f) nofail keeps
public arm.int32x2x4_t neon_vld1x4_v2i32(const pointer a) nofail keeps
public arm.int32x2x4_t neon_vld4_v2i32(const pointer a, const int b) nofail keeps
public arm.int32x2x4_t neon_vld4dup_v2i32(const pointer a, const int b) nofail keeps
public arm.int32x2x4_t neon_vld4lane_v2i32(const pointer a, const arm.int32x2_t b, const arm.int32x2_t c, const arm.int32x2_t d, const arm.int32x2_t e, const int f, const int g) nofail keeps
public arm.int32x2x4_t neon_vld4lane_v2i32(const pointer a, const arm.uint32x2_t b, const arm.uint32x2_t c, const arm.uint32x2_t d, const arm.uint32x2_t e, const int f, const int g) nofail keeps
public arm.int32x4_t cde_vcx1q_predicated_v4i32_v4i1(const int a, const arm.int32x4_t b, const uint c, const ushort d) nofail keeps
public arm.int32x4_t cde_vcx1qa_predicated_v4i32_v4i1(const int a, const arm.int32x4_t b, const uint c, const ushort d) nofail keeps
public arm.int32x4_t cde_vcx2q_predicated_v4i32_v4i1(const int a, const arm.int32x4_t b, const arm.uint8x16_t c, const uint d, const ushort e) nofail keeps
public arm.int32x4_t cde_vcx2qa_predicated_v4i32_v4i1(const int a, const arm.int32x4_t b, const arm.uint8x16_t c, const uint d, const ushort e) nofail keeps
public arm.int32x4_t cde_vcx3q_predicated_v4i32_v4i1(const int a, const arm.int32x4_t b, const arm.uint8x16_t c, const arm.uint8x16_t d, const uint e, const ushort f) nofail keeps
public arm.int32x4_t cde_vcx3qa_predicated_v4i32_v4i1(const int a, const arm.int32x4_t b, const arm.uint8x16_t c, const arm.uint8x16_t d, const uint e, const ushort f) nofail keeps
public arm.int32x4_t ctlz_v4i32(const arm.int32x4_t a, const bool b) nofail keeps
public arm.int32x4_t ctlz_v4i32(const arm.uint32x4_t a, const bool b) nofail keeps
public arm.int32x4_t mve_abd_predicated_v4i32_v4i1(const arm.int32x4_t a, const arm.int32x4_t b, const int c, const ushort d, const arm.int32x4_t e) nofail keeps
public arm.int32x4_t mve_abs_predicated_v4i32_v4i1(const arm.int32x4_t a, const ushort b, const arm.int32x4_t c) nofail keeps
public arm.int32x4_t mve_add_predicated_v4i32_v4i1(const arm.int32x4_t a, const arm.int32x4_t b, const ushort c, const arm.int32x4_t d) nofail keeps
public arm.int32x4_t mve_and_predicated_v4i32_v4i1(const arm.int32x4_t a, const arm.int32x4_t b, const ushort c, const arm.int32x4_t d) nofail keeps
public arm.int32x4_t mve_bic_predicated_v4i32_v4i1(const arm.int32x4_t a, const arm.int32x4_t b, const ushort c, const arm.int32x4_t d) nofail keeps
public arm.int32x4_t mve_cls_predicated_v4i32_v4i1(const arm.int32x4_t a, const ushort b, const arm.int32x4_t c) nofail keeps
public arm.int32x4_t mve_clz_predicated_v4i32_v4i1(const arm.int32x4_t a, const ushort b, const arm.int32x4_t c) nofail keeps
public arm.int32x4_t mve_eor_predicated_v4i32_v4i1(const arm.int32x4_t a, const arm.int32x4_t b, const ushort c, const arm.int32x4_t d) nofail keeps
public arm.int32x4_t mve_hadd_predicated_v4i32_v4i1(const arm.int32x4_t a, const arm.int32x4_t b, const int c, const ushort d, const arm.int32x4_t e) nofail keeps
public arm.int32x4_t mve_hsub_predicated_v4i32_v4i1(const arm.int32x4_t a, const arm.int32x4_t b, const int c, const ushort d, const arm.int32x4_t e) nofail keeps
public arm.int32x4_t mve_max_predicated_v4i32_v4i1(const arm.int32x4_t a, const arm.int32x4_t b, const int c, const ushort d, const arm.int32x4_t e) nofail keeps
public arm.int32x4_t mve_min_predicated_v4i32_v4i1(const arm.int32x4_t a, const arm.int32x4_t b, const int c, const ushort d, const arm.int32x4_t e) nofail keeps
public arm.int32x4_t mve_mul_predicated_v4i32_v4i1(const arm.int32x4_t a, const arm.int32x4_t b, const ushort c, const arm.int32x4_t d) nofail keeps
public arm.int32x4_t mve_mulh_predicated_v4i32_v4i1(const arm.int32x4_t a, const arm.int32x4_t b, const int c, const ushort d, const arm.int32x4_t e) nofail keeps
public arm.int32x4_t mve_mull_int_predicated_v4i32_v8i16_v4i1(const arm.int16x8_t a, const arm.int16x8_t b, const int c, const int d, const ushort e, const arm.int32x4_t f) nofail keeps
public arm.int32x4_t mve_mvn_predicated_v4i32_v4i1(const arm.int32x4_t a, const ushort b, const arm.int32x4_t c) nofail keeps
public arm.int32x4_t mve_neg_predicated_v4i32_v4i1(const arm.int32x4_t a, const ushort b, const arm.int32x4_t c) nofail keeps
public arm.int32x4_t mve_orn_predicated_v4i32_v4i1(const arm.int32x4_t a, const arm.int32x4_t b, const ushort c, const arm.int32x4_t d) nofail keeps
public arm.int32x4_t mve_orr_predicated_v4i32_v4i1(const arm.int32x4_t a, const arm.int32x4_t b, const ushort c, const arm.int32x4_t d) nofail keeps
public arm.int32x4_t mve_qabs_predicated_v4i32_v4i1(const arm.int32x4_t a, const ushort b, const arm.int32x4_t c) nofail keeps
public arm.int32x4_t mve_qadd_predicated_v4i32_v4i1(const arm.int32x4_t a, const arm.int32x4_t b, const int c, const ushort d, const arm.int32x4_t e) nofail keeps
public arm.int32x4_t mve_qdmulh_predicated_v4i32_v4i1(const arm.int32x4_t a, const arm.int32x4_t b, const ushort c, const arm.int32x4_t d) nofail keeps
public arm.int32x4_t mve_qneg_predicated_v4i32_v4i1(const arm.int32x4_t a, const ushort b, const arm.int32x4_t c) nofail keeps
public arm.int32x4_t mve_qrdmulh_predicated_v4i32_v4i1(const arm.int32x4_t a, const arm.int32x4_t b, const ushort c, const arm.int32x4_t d) nofail keeps
public arm.int32x4_t mve_qsub_predicated_v4i32_v4i1(const arm.int32x4_t a, const arm.int32x4_t b, const int c, const ushort d, const arm.int32x4_t e) nofail keeps
public arm.int32x4_t mve_rhadd_predicated_v4i32_v4i1(const arm.int32x4_t a, const arm.int32x4_t b, const int c, const ushort d, const arm.int32x4_t e) nofail keeps
public arm.int32x4_t mve_rmulh_predicated_v4i32_v4i1(const arm.int32x4_t a, const arm.int32x4_t b, const int c, const ushort d, const arm.int32x4_t e) nofail keeps
public arm.int32x4_t mve_shl_imm_predicated_v4i32_v4i1(const arm.int32x4_t a, const int b, const ushort c, const arm.int32x4_t d) nofail keeps
public arm.int32x4_t mve_shr_imm_predicated_v4i32_v4i1(const arm.int32x4_t a, const int b, const int c, const ushort d, const arm.int32x4_t e) nofail keeps
public arm.int32x4_t mve_sub_predicated_v4i32_v4i1(const arm.int32x4_t a, const arm.int32x4_t b, const ushort c, const arm.int32x4_t d) nofail keeps
public arm.int32x4_t mve_vabd_v4i32(const arm.int32x4_t a, const arm.int32x4_t b, const int c) nofail keeps
public arm.int32x4_t mve_vbrsr_predicated_v4i32_v4i1(const arm.int32x4_t a, const arm.int32x4_t b, const int c, const ushort d) nofail keeps
public arm.int32x4_t mve_vbrsr_v4i32(const arm.int32x4_t a, const int b) nofail keeps
public arm.int32x4_t mve_vcaddq_predicated_v4i32_v4i1(const int a, const int b, const arm.int32x4_t c, const arm.int32x4_t d, const arm.int32x4_t e, const ushort f) nofail keeps
public arm.int32x4_t mve_vcaddq_v4i32(const int a, const int b, const arm.int32x4_t c, const arm.int32x4_t d) nofail keeps
public arm.int32x4_t mve_vcls_v4i32(const arm.int32x4_t a) nofail keeps
public arm.int32x4_t mve_vcvt_fix_predicated_v4i32_v4f32_v4i1(const int a, const arm.int32x4_t b, const arm.float32x4_t c, const int d, const ushort e) nofail keeps
public arm.int32x4_t mve_vcvt_fix_v4i32_v4f32(const int a, const arm.float32x4_t b, const int c) nofail keeps
public arm.int32x4_t mve_vcvt_fp_int_predicated_v4i32_v4f32_v4i1(const arm.float32x4_t a, const int b, const ushort c, const arm.int32x4_t d) nofail keeps
public arm.int32x4_t mve_vcvta_predicated_v4i32_v4f32_v4i1(const int a, const arm.int32x4_t b, const arm.float32x4_t c, const ushort d) nofail keeps
public arm.int32x4_t mve_vcvta_v4i32_v4f32(const int a, const arm.float32x4_t b) nofail keeps
public arm.int32x4_t mve_vcvtm_predicated_v4i32_v4f32_v4i1(const int a, const arm.int32x4_t b, const arm.float32x4_t c, const ushort d) nofail keeps
public arm.int32x4_t mve_vcvtm_v4i32_v4f32(const int a, const arm.float32x4_t b) nofail keeps
public arm.int32x4_t mve_vcvtn_predicated_v4i32_v4f32_v4i1(const int a, const arm.int32x4_t b, const arm.float32x4_t c, const ushort d) nofail keeps
public arm.int32x4_t mve_vcvtn_v4i32_v4f32(const int a, const arm.float32x4_t b) nofail keeps
public arm.int32x4_t mve_vcvtp_predicated_v4i32_v4f32_v4i1(const int a, const arm.int32x4_t b, const arm.float32x4_t c, const ushort d) nofail keeps
public arm.int32x4_t mve_vcvtp_v4i32_v4f32(const int a, const arm.float32x4_t b) nofail keeps
public arm.int32x4_t mve_vhadd_v4i32(const arm.int32x4_t a, const arm.int32x4_t b, const int c) nofail keeps
public arm.int32x4_t mve_vhsub_v4i32(const arm.int32x4_t a, const arm.int32x4_t b, const int c) nofail keeps
public arm.int32x4_t mve_vldr_gather_base_predicated_v4i32_v4i32_v4i1(const arm.uint32x4_t a, const int b, const ushort c) nofail keeps
public arm.int32x4_t mve_vldr_gather_base_v4i32_v4i32(const arm.uint32x4_t a, const int b) nofail keeps
public arm.int32x4_t mve_vldr_gather_offset_predicated_v4i32_v4i32_v4i1(const pointer a, const arm.uint32x4_t b, const int c, const int d, const int e, const ushort f) nofail keeps
public arm.int32x4_t mve_vldr_gather_offset_v4i32_v4i32(const pointer a, const arm.uint32x4_t b, const int c, const int d, const int e) nofail keeps
public arm.int32x4_t mve_vmla_n_predicated_v4i32_v4i1(const arm.int32x4_t a, const arm.int32x4_t b, const int c, const ushort d) nofail keeps
public arm.int32x4_t mve_vmlas_n_predicated_v4i32_v4i1(const arm.int32x4_t a, const arm.int32x4_t b, const int c, const ushort d) nofail keeps
public arm.int32x4_t mve_vmovl_predicated_v4i32_v8i16_v4i1(const arm.int16x8_t a, const int b, const int c, const ushort d, const arm.int32x4_t e) nofail keeps
public arm.int32x4_t mve_vmulh_v4i32(const arm.int32x4_t a, const arm.int32x4_t b, const int c) nofail keeps
public arm.int32x4_t mve_vmull_v4i32_v8i16(const arm.int16x8_t a, const arm.int16x8_t b, const int c, const int d) nofail keeps
public arm.int32x4_t mve_vqdmlad_predicated_v4i32_v4i1(const arm.int32x4_t a, const arm.int32x4_t b, const arm.int32x4_t c, const int d, const int e, const int f, const ushort g) nofail keeps
public arm.int32x4_t mve_vqdmlad_v4i32(const arm.int32x4_t a, const arm.int32x4_t b, const arm.int32x4_t c, const int d, const int e, const int f) nofail keeps
public arm.int32x4_t mve_vqdmlah_predicated_v4i32_v4i1(const arm.int32x4_t a, const arm.int32x4_t b, const int c, const ushort d) nofail keeps
public arm.int32x4_t mve_vqdmlah_v4i32(const arm.int32x4_t a, const arm.int32x4_t b, const int c) nofail keeps
public arm.int32x4_t mve_vqdmlash_predicated_v4i32_v4i1(const arm.int32x4_t a, const arm.int32x4_t b, const int c, const ushort d) nofail keeps
public arm.int32x4_t mve_vqdmlash_v4i32(const arm.int32x4_t a, const arm.int32x4_t b, const int c) nofail keeps
public arm.int32x4_t mve_vqdmulh_v4i32(const arm.int32x4_t a, const arm.int32x4_t b) nofail keeps
public arm.int32x4_t mve_vqdmull_predicated_v4i32_v8i16_v4i1(const arm.int16x8_t a, const arm.int16x8_t b, const int c, const ushort d, const arm.int32x4_t e) nofail keeps
public arm.int32x4_t mve_vqdmull_v4i32_v8i16(const arm.int16x8_t a, const arm.int16x8_t b, const int c) nofail keeps
public arm.int32x4_t mve_vqrdmlah_predicated_v4i32_v4i1(const arm.int32x4_t a, const arm.int32x4_t b, const int c, const ushort d) nofail keeps
public arm.int32x4_t mve_vqrdmlah_v4i32(const arm.int32x4_t a, const arm.int32x4_t b, const int c) nofail keeps
public arm.int32x4_t mve_vqrdmlash_predicated_v4i32_v4i1(const arm.int32x4_t a, const arm.int32x4_t b, const int c, const ushort d) nofail keeps
public arm.int32x4_t mve_vqrdmlash_v4i32(const arm.int32x4_t a, const arm.int32x4_t b, const int c) nofail keeps
public arm.int32x4_t mve_vqrdmulh_v4i32(const arm.int32x4_t a, const arm.int32x4_t b) nofail keeps
public arm.int32x4_t mve_vqshl_imm_predicated_v4i32_v4i1(const arm.int32x4_t a, const int b, const int c, const ushort d, const arm.int32x4_t e) nofail keeps
public arm.int32x4_t mve_vqshl_imm_v4i32(const arm.int32x4_t a, const int b, const int c) nofail keeps
public arm.int32x4_t mve_vrev_predicated_v4i32_v4i1(const arm.int32x4_t a, const int b, const ushort c, const arm.int32x4_t d) nofail keeps
public arm.int32x4_t mve_vrhadd_v4i32(const arm.int32x4_t a, const arm.int32x4_t b, const int c) nofail keeps
public arm.int32x4_t mve_vrmulh_v4i32(const arm.int32x4_t a, const arm.int32x4_t b, const int c) nofail keeps
public arm.int32x4_t mve_vrshr_imm_predicated_v4i32_v4i1(const arm.int32x4_t a, const int b, const int c, const ushort d, const arm.int32x4_t e) nofail keeps
public arm.int32x4_t mve_vrshr_imm_v4i32(const arm.int32x4_t a, const int b, const int c) nofail keeps
public arm.int32x4_t mve_vshl_scalar_predicated_v4i32_v4i1(const arm.int32x4_t a, const int b, const int c, const int d, const int e, const ushort f) nofail keeps
public arm.int32x4_t mve_vshl_scalar_v4i32(const arm.int32x4_t a, const int b, const int c, const int d, const int e) nofail keeps
public arm.int32x4_t mve_vshl_vector_predicated_v4i32_v4i32_v4i1(const arm.int32x4_t a, const arm.int32x4_t b, const int c, const int d, const int e, const ushort f, const arm.int32x4_t g) nofail keeps
public arm.int32x4_t mve_vshl_vector_v4i32_v4i32(const arm.int32x4_t a, const arm.int32x4_t b, const int c, const int d, const int e) nofail keeps
public arm.int32x4_t mve_vshll_imm_predicated_v4i32_v8i16_v4i1(const arm.int16x8_t a, const int b, const int c, const int d, const ushort e, const arm.int32x4_t f) nofail keeps
public arm.int32x4_t mve_vshll_imm_v4i32_v8i16(const arm.int16x8_t a, const int b, const int c, const int d) nofail keeps
public arm.int32x4_t mve_vsli_predicated_v4i32_v4i1(const arm.int32x4_t a, const arm.int32x4_t b, const int c, const ushort d) nofail keeps
public arm.int32x4_t mve_vsli_v4i32(const arm.int32x4_t a, const arm.int32x4_t b, const int c) nofail keeps
public arm.int32x4_t mve_vsri_predicated_v4i32_v4i1(const arm.int32x4_t a, const arm.int32x4_t b, const int c, const ushort d) nofail keeps
public arm.int32x4_t mve_vsri_v4i32(const arm.int32x4_t a, const arm.int32x4_t b, const int c) nofail keeps
public arm.int32x4_t mve_vstr_scatter_base_wb_predicated_v4i32_v4f32_v4i1(const arm.int32x4_t a, const int b, const arm.float32x4_t c, const ushort d) nofail keeps
public arm.int32x4_t mve_vstr_scatter_base_wb_predicated_v4i32_v4i32_v4i1(const arm.int32x4_t a, const int b, const arm.int32x4_t c, const ushort d) nofail keeps
public arm.int32x4_t mve_vstr_scatter_base_wb_predicated_v4i32_v4i32_v4i1(const arm.int32x4_t a, const int b, const arm.uint32x4_t c, const ushort d) nofail keeps
public arm.int32x4_t mve_vstr_scatter_base_wb_v4i32_v4f32(const arm.int32x4_t a, const int b, const arm.float32x4_t c) nofail keeps
public arm.int32x4_t mve_vstr_scatter_base_wb_v4i32_v4i32(const arm.int32x4_t a, const int b, const arm.int32x4_t c) nofail keeps
public arm.int32x4_t mve_vstr_scatter_base_wb_v4i32_v4i32(const arm.int32x4_t a, const int b, const arm.uint32x4_t c) nofail keeps
public arm.int32x4_t neon_sdot_v4i32_v16i8(const arm.int32x4_t a, const arm.int8x16_t b, const arm.int8x16_t c) nofail keeps
public arm.int32x4_t neon_smmla_v4i32_v16i8(const arm.int32x4_t a, const arm.int8x16_t b, const arm.int8x16_t c) nofail keeps
public arm.int32x4_t neon_usdot_v4i32_v16i8(const arm.int32x4_t a, const arm.uint8x16_t b, const arm.int8x16_t c) nofail keeps
public arm.int32x4_t neon_usmmla_v4i32_v16i8(const arm.int32x4_t a, const arm.uint8x16_t b, const arm.int8x16_t c) nofail keeps
public arm.int32x4_t neon_vabds_v4i32(const arm.int32x4_t a, const arm.int32x4_t b) nofail keeps
public arm.int32x4_t neon_vabdu_v4i32(const arm.uint32x4_t a, const arm.uint32x4_t b) nofail keeps
public arm.int32x4_t neon_vabs_v4i32(const arm.int32x4_t a) nofail keeps
public arm.int32x4_t neon_vcls_v4i32(const arm.int32x4_t a) nofail keeps
public arm.int32x4_t neon_vcls_v4i32(const arm.uint32x4_t a) nofail keeps
public arm.int32x4_t neon_vcvtfp2fxs_v4i32_v4f32(const arm.float32x4_t a, const int b) nofail keeps
public arm.int32x4_t neon_vhadds_v4i32(const arm.int32x4_t a, const arm.int32x4_t b) nofail keeps
public arm.int32x4_t neon_vhaddu_v4i32(const arm.uint32x4_t a, const arm.uint32x4_t b) nofail keeps
public arm.int32x4_t neon_vhsubs_v4i32(const arm.int32x4_t a, const arm.int32x4_t b) nofail keeps
public arm.int32x4_t neon_vhsubu_v4i32(const arm.uint32x4_t a, const arm.uint32x4_t b) nofail keeps
public arm.int32x4_t neon_vld1_v4i32(const pointer a, const int b) nofail keeps
public arm.int32x4_t neon_vmaxs_v4i32(const arm.int32x4_t a, const arm.int32x4_t b) nofail keeps
public arm.int32x4_t neon_vmaxu_v4i32(const arm.uint32x4_t a, const arm.uint32x4_t b) nofail keeps
public arm.int32x4_t neon_vmins_v4i32(const arm.int32x4_t a, const arm.int32x4_t b) nofail keeps
public arm.int32x4_t neon_vminu_v4i32(const arm.uint32x4_t a, const arm.uint32x4_t b) nofail keeps
public arm.int32x4_t neon_vmulls_v4i32(const arm.int16x4_t a, const arm.int16x4_t b) nofail keeps
public arm.int32x4_t neon_vpadals_v4i32_v8i16(const arm.int32x4_t a, const arm.int16x8_t b) nofail keeps
public arm.int32x4_t neon_vpaddls_v4i32_v8i16(const arm.int16x8_t a) nofail keeps
public arm.int32x4_t neon_vqabs_v4i32(const arm.int32x4_t a) nofail keeps
public arm.int32x4_t neon_vqdmulh_v4i32(const arm.int32x4_t a, const arm.int32x4_t b) nofail keeps
public arm.int32x4_t neon_vqdmull_v4i32(const arm.int16x4_t a, const arm.int16x4_t b) nofail keeps
public arm.int32x4_t neon_vqneg_v4i32(const arm.int32x4_t a) nofail keeps
public arm.int32x4_t neon_vqrdmlah_v4i32(const arm.int32x4_t a, const arm.int32x4_t b, const arm.int32x4_t c) nofail keeps
public arm.int32x4_t neon_vqrdmlsh_v4i32(const arm.int32x4_t a, const arm.int32x4_t b, const arm.int32x4_t c) nofail keeps
public arm.int32x4_t neon_vqrdmulh_v4i32(const arm.int32x4_t a, const arm.int32x4_t b) nofail keeps
public arm.int32x4_t neon_vqrshifts_v4i32(const arm.int32x4_t a, const arm.int32x4_t b) nofail keeps
public arm.int32x4_t neon_vqrshiftu_v4i32(const arm.uint32x4_t a, const arm.int32x4_t b) nofail keeps
public arm.int32x4_t neon_vqshifts_v4i32(const arm.int32x4_t a, const arm.int32x4_t b) nofail keeps
public arm.int32x4_t neon_vrhadds_v4i32(const arm.int32x4_t a, const arm.int32x4_t b) nofail keeps
public arm.int32x4_t neon_vrhaddu_v4i32(const arm.uint32x4_t a, const arm.uint32x4_t b) nofail keeps
public arm.int32x4_t neon_vrshifts_v4i32(const arm.int32x4_t a, const arm.int32x4_t b) nofail keeps
public arm.int32x4_t neon_vrshiftu_v4i32(const arm.uint32x4_t a, const arm.int32x4_t b) nofail keeps
public arm.int32x4_t neon_vshiftins_v4i32(const arm.int32x4_t a, const arm.int32x4_t b, const arm.int32x4_t c) nofail keeps
public arm.int32x4_t neon_vshifts_v4i32(const arm.int32x4_t a, const arm.int32x4_t b) nofail keeps
public arm.int32x4_t neon_vshiftu_v4i32(const arm.uint32x4_t a, const arm.int32x4_t b) nofail keeps
public arm.int32x4_t sadd_sat_v4i32(const arm.int32x4_t a, const arm.int32x4_t b) nofail keeps
public arm.int32x4_t ssub_sat_v4i32(const arm.int32x4_t a, const arm.int32x4_t b) nofail keeps
public arm.int32x4_t uadd_sat_v4i32(const arm.uint32x4_t a, const arm.uint32x4_t b) nofail keeps
public arm.int32x4_t usub_sat_v4i32(const arm.uint32x4_t a, const arm.uint32x4_t b) nofail keeps
public arm.int32x4_t, int mve_vadc_predicated_v4i32_v4i1(const arm.int32x4_t a, const arm.int32x4_t b, const arm.int32x4_t c, const int d, const ushort e) nofail keeps
public arm.int32x4_t, int mve_vadc_predicated_v4i32_v4i1(const arm.uint32x4_t a, const arm.uint32x4_t b, const arm.uint32x4_t c, const int d, const ushort e) nofail keeps
public arm.int32x4_t, int mve_vadc_v4i32(const arm.int32x4_t a, const arm.int32x4_t b, const int c) nofail keeps
public arm.int32x4_t, int mve_vadc_v4i32(const arm.uint32x4_t a, const arm.uint32x4_t b, const int c) nofail keeps
public arm.int32x4_t, int mve_vddup_predicated_v4i32_v4i1(const arm.int32x4_t a, const int b, const int c, const ushort d) nofail keeps
public arm.int32x4_t, int mve_vddup_predicated_v4i32_v4i1(const arm.int32x4_t a, const uint b, const int c, const ushort d) nofail keeps
public arm.int32x4_t, int mve_vddup_predicated_v4i32_v4i1(const arm.uint32x4_t a, const int b, const int c, const ushort d) nofail keeps
public arm.int32x4_t, int mve_vddup_predicated_v4i32_v4i1(const arm.uint32x4_t a, const uint b, const int c, const ushort d) nofail keeps
public arm.int32x4_t, int mve_vddup_v4i32(const int a, const int b) nofail keeps
public arm.int32x4_t, int mve_vddup_v4i32(const uint a, const int b) nofail keeps
public arm.int32x4_t, int mve_vdwdup_predicated_v4i32_v4i1(const arm.int32x4_t a, const int b, const uint c, const int d, const ushort e) nofail keeps
public arm.int32x4_t, int mve_vdwdup_predicated_v4i32_v4i1(const arm.int32x4_t a, const uint b, const uint c, const int d, const ushort e) nofail keeps
public arm.int32x4_t, int mve_vdwdup_predicated_v4i32_v4i1(const arm.uint32x4_t a, const int b, const uint c, const int d, const ushort e) nofail keeps
public arm.int32x4_t, int mve_vdwdup_predicated_v4i32_v4i1(const arm.uint32x4_t a, const uint b, const uint c, const int d, const ushort e) nofail keeps
public arm.int32x4_t, int mve_vdwdup_v4i32(const int a, const uint b, const int c) nofail keeps
public arm.int32x4_t, int mve_vdwdup_v4i32(const uint a, const uint b, const int c) nofail keeps
public arm.int32x4_t, int mve_vidup_predicated_v4i32_v4i1(const arm.int32x4_t a, const int b, const int c, const ushort d) nofail keeps
public arm.int32x4_t, int mve_vidup_predicated_v4i32_v4i1(const arm.int32x4_t a, const uint b, const int c, const ushort d) nofail keeps
public arm.int32x4_t, int mve_vidup_predicated_v4i32_v4i1(const arm.uint32x4_t a, const int b, const int c, const ushort d) nofail keeps
public arm.int32x4_t, int mve_vidup_predicated_v4i32_v4i1(const arm.uint32x4_t a, const uint b, const int c, const ushort d) nofail keeps
public arm.int32x4_t, int mve_vidup_v4i32(const int a, const int b) nofail keeps
public arm.int32x4_t, int mve_vidup_v4i32(const uint a, const int b) nofail keeps
public arm.int32x4_t, int mve_viwdup_predicated_v4i32_v4i1(const arm.int32x4_t a, const int b, const uint c, const int d, const ushort e) nofail keeps
public arm.int32x4_t, int mve_viwdup_predicated_v4i32_v4i1(const arm.int32x4_t a, const uint b, const uint c, const int d, const ushort e) nofail keeps
public arm.int32x4_t, int mve_viwdup_predicated_v4i32_v4i1(const arm.uint32x4_t a, const int b, const uint c, const int d, const ushort e) nofail keeps
public arm.int32x4_t, int mve_viwdup_predicated_v4i32_v4i1(const arm.uint32x4_t a, const uint b, const uint c, const int d, const ushort e) nofail keeps
public arm.int32x4_t, int mve_viwdup_v4i32(const int a, const uint b, const int c) nofail keeps
public arm.int32x4_t, int mve_viwdup_v4i32(const uint a, const uint b, const int c) nofail keeps
public arm.int32x4_t, int mve_vsbc_predicated_v4i32_v4i1(const arm.int32x4_t a, const arm.int32x4_t b, const arm.int32x4_t c, const int d, const ushort e) nofail keeps
public arm.int32x4_t, int mve_vsbc_predicated_v4i32_v4i1(const arm.uint32x4_t a, const arm.uint32x4_t b, const arm.uint32x4_t c, const int d, const ushort e) nofail keeps
public arm.int32x4_t, int mve_vsbc_v4i32(const arm.int32x4_t a, const arm.int32x4_t b, const int c) nofail keeps
public arm.int32x4_t, int mve_vsbc_v4i32(const arm.uint32x4_t a, const arm.uint32x4_t b, const int c) nofail keeps
public arm.int32x4x2_t mve_vld2q_v4i32(const pointer a) nofail keeps
public arm.int32x4x2_t mve_vldr_gather_base_wb_predicated_v4i32_v4i32_v4i1(const arm.int32x4_t a, const int b, const ushort c) nofail keeps
public arm.int32x4x2_t mve_vldr_gather_base_wb_v4i32_v4i32(const arm.int32x4_t a, const int b) nofail keeps
public arm.int32x4x2_t neon_vld1x2_v4i32(const pointer a) nofail keeps
public arm.int32x4x2_t neon_vld2_v4i32(const pointer a, const int b) nofail keeps
public arm.int32x4x2_t neon_vld2dup_v4i32(const pointer a, const int b) nofail keeps
public arm.int32x4x2_t neon_vld2lane_v4i32(const pointer a, const arm.int32x4_t b, const arm.int32x4_t c, const int d, const int e) nofail keeps
public arm.int32x4x2_t neon_vld2lane_v4i32(const pointer a, const arm.uint32x4_t b, const arm.uint32x4_t c, const int d, const int e) nofail keeps
public arm.int32x4x3_t neon_vld1x3_v4i32(const pointer a) nofail keeps
public arm.int32x4x3_t neon_vld3_v4i32(const pointer a, const int b) nofail keeps
public arm.int32x4x3_t neon_vld3dup_v4i32(const pointer a, const int b) nofail keeps
public arm.int32x4x3_t neon_vld3lane_v4i32(const pointer a, const arm.int32x4_t b, const arm.int32x4_t c, const arm.int32x4_t d, const int e, const int f) nofail keeps
public arm.int32x4x3_t neon_vld3lane_v4i32(const pointer a, const arm.uint32x4_t b, const arm.uint32x4_t c, const arm.uint32x4_t d, const int e, const int f) nofail keeps
public arm.int32x4x4_t mve_vld4q_v4i32(const pointer a) nofail keeps
public arm.int32x4x4_t neon_vld1x4_v4i32(const pointer a) nofail keeps
public arm.int32x4x4_t neon_vld4_v4i32(const pointer a, const int b) nofail keeps
public arm.int32x4x4_t neon_vld4dup_v4i32(const pointer a, const int b) nofail keeps
public arm.int32x4x4_t neon_vld4lane_v4i32(const pointer a, const arm.int32x4_t b, const arm.int32x4_t c, const arm.int32x4_t d, const arm.int32x4_t e, const int f, const int g) nofail keeps
public arm.int32x4x4_t neon_vld4lane_v4i32(const pointer a, const arm.uint32x4_t b, const arm.uint32x4_t c, const arm.uint32x4_t d, const arm.uint32x4_t e, const int f, const int g) nofail keeps
public arm.int64x1_t neon_vld1_v1i64(const pointer a, const int b) nofail keeps
public arm.int64x1_t neon_vpadals_v1i64_v2i32(const arm.int64x1_t a, const arm.int32x2_t b) nofail keeps
public arm.int64x1_t neon_vpaddls_v1i64_v2i32(const arm.int32x2_t a) nofail keeps
public arm.int64x1_t neon_vqrshifts_v1i64(const arm.int64x1_t a, const arm.int64x1_t b) nofail keeps
public arm.int64x1_t neon_vqrshiftu_v1i64(const arm.uint64x1_t a, const arm.int64x1_t b) nofail keeps
public arm.int64x1_t neon_vqshifts_v1i64(const arm.int64x1_t a, const arm.int64x1_t b) nofail keeps
public arm.int64x1_t neon_vrshifts_v1i64(const arm.int64x1_t a, const arm.int64x1_t b) nofail keeps
public arm.int64x1_t neon_vrshiftu_v1i64(const arm.uint64x1_t a, const arm.int64x1_t b) nofail keeps
public arm.int64x1_t neon_vshiftins_v1i64(const arm.int64x1_t a, const arm.int64x1_t b, const arm.int64x1_t c) nofail keeps
public arm.int64x1_t neon_vshifts_v1i64(const arm.int64x1_t a, const arm.int64x1_t b) nofail keeps
public arm.int64x1_t neon_vshiftu_v1i64(const arm.uint64x1_t a, const arm.int64x1_t b) nofail keeps
public arm.int64x1_t sadd_sat_v1i64(const arm.int64x1_t a, const arm.int64x1_t b) nofail keeps
public arm.int64x1_t ssub_sat_v1i64(const arm.int64x1_t a, const arm.int64x1_t b) nofail keeps
public arm.int64x1_t uadd_sat_v1i64(const arm.uint64x1_t a, const arm.uint64x1_t b) nofail keeps
public arm.int64x1_t usub_sat_v1i64(const arm.uint64x1_t a, const arm.uint64x1_t b) nofail keeps
public arm.int64x1x2_t neon_vld1x2_v1i64(const pointer a) nofail keeps
public arm.int64x1x2_t neon_vld2_v1i64(const pointer a, const int b) nofail keeps
public arm.int64x1x2_t neon_vld2dup_v1i64(const pointer a, const int b) nofail keeps
public arm.int64x1x3_t neon_vld1x3_v1i64(const pointer a) nofail keeps
public arm.int64x1x3_t neon_vld3_v1i64(const pointer a, const int b) nofail keeps
public arm.int64x1x3_t neon_vld3dup_v1i64(const pointer a, const int b) nofail keeps
public arm.int64x1x4_t neon_vld1x4_v1i64(const pointer a) nofail keeps
public arm.int64x1x4_t neon_vld4_v1i64(const pointer a, const int b) nofail keeps
public arm.int64x1x4_t neon_vld4dup_v1i64(const pointer a, const int b) nofail keeps
public arm.int64x2_t cde_vcx1q_predicated_v2i64_v2i1(const int a, const arm.int64x2_t b, const uint c, const ushort d) nofail keeps
public arm.int64x2_t cde_vcx1qa_predicated_v2i64_v2i1(const int a, const arm.int64x2_t b, const uint c, const ushort d) nofail keeps
public arm.int64x2_t cde_vcx2q_predicated_v2i64_v2i1(const int a, const arm.int64x2_t b, const arm.uint8x16_t c, const uint d, const ushort e) nofail keeps
public arm.int64x2_t cde_vcx2qa_predicated_v2i64_v2i1(const int a, const arm.int64x2_t b, const arm.uint8x16_t c, const uint d, const ushort e) nofail keeps
public arm.int64x2_t cde_vcx3q_predicated_v2i64_v2i1(const int a, const arm.int64x2_t b, const arm.uint8x16_t c, const arm.uint8x16_t d, const uint e, const ushort f) nofail keeps
public arm.int64x2_t cde_vcx3qa_predicated_v2i64_v2i1(const int a, const arm.int64x2_t b, const arm.uint8x16_t c, const arm.uint8x16_t d, const uint e, const ushort f) nofail keeps
public arm.int64x2_t mve_mull_int_predicated_v2i64_v4i32_v2i1(const arm.int32x4_t a, const arm.int32x4_t b, const int c, const int d, const ushort e, const arm.int64x2_t f) nofail keeps
public arm.int64x2_t mve_vldr_gather_base_predicated_v2i64_v2i64_v2i1(const arm.uint64x2_t a, const int b, const ushort c) nofail keeps
public arm.int64x2_t mve_vldr_gather_base_v2i64_v2i64(const arm.uint64x2_t a, const int b) nofail keeps
public arm.int64x2_t mve_vldr_gather_offset_predicated_v2i64_v2i64_v2i1(const pointer a, const arm.uint64x2_t b, const int c, const int d, const int e, const ushort f) nofail keeps
public arm.int64x2_t mve_vldr_gather_offset_v2i64_v2i64(const pointer a, const arm.uint64x2_t b, const int c, const int d, const int e) nofail keeps
public arm.int64x2_t mve_vmull_v2i64_v4i32(const arm.int32x4_t a, const arm.int32x4_t b, const int c, const int d) nofail keeps
public arm.int64x2_t mve_vqdmull_predicated_v2i64_v4i32_v2i1(const arm.int32x4_t a, const arm.int32x4_t b, const int c, const ushort d, const arm.int64x2_t e) nofail keeps
public arm.int64x2_t mve_vqdmull_v2i64_v4i32(const arm.int32x4_t a, const arm.int32x4_t b, const int c) nofail keeps
public arm.int64x2_t mve_vstr_scatter_base_wb_predicated_v2i64_v2i64_v2i1(const arm.int64x2_t a, const int b, const arm.int64x2_t c, const ushort d) nofail keeps
public arm.int64x2_t mve_vstr_scatter_base_wb_predicated_v2i64_v2i64_v2i1(const arm.int64x2_t a, const int b, const arm.uint64x2_t c, const ushort d) nofail keeps
public arm.int64x2_t mve_vstr_scatter_base_wb_v2i64_v2i64(const arm.int64x2_t a, const int b, const arm.int64x2_t c) nofail keeps
public arm.int64x2_t mve_vstr_scatter_base_wb_v2i64_v2i64(const arm.int64x2_t a, const int b, const arm.uint64x2_t c) nofail keeps
public arm.int64x2_t neon_vld1_v2i64(const pointer a, const int b) nofail keeps
public arm.int64x2_t neon_vmulls_v2i64(const arm.int32x2_t a, const arm.int32x2_t b) nofail keeps
public arm.int64x2_t neon_vpadals_v2i64_v4i32(const arm.int64x2_t a, const arm.int32x4_t b) nofail keeps
public arm.int64x2_t neon_vpaddls_v2i64_v4i32(const arm.int32x4_t a) nofail keeps
public arm.int64x2_t neon_vqdmull_v2i64(const arm.int32x2_t a, const arm.int32x2_t b) nofail keeps
public arm.int64x2_t neon_vqrshifts_v2i64(const arm.int64x2_t a, const arm.int64x2_t b) nofail keeps
public arm.int64x2_t neon_vqrshiftu_v2i64(const arm.uint64x2_t a, const arm.int64x2_t b) nofail keeps
public arm.int64x2_t neon_vqshifts_v2i64(const arm.int64x2_t a, const arm.int64x2_t b) nofail keeps
public arm.int64x2_t neon_vrshifts_v2i64(const arm.int64x2_t a, const arm.int64x2_t b) nofail keeps
public arm.int64x2_t neon_vrshiftu_v2i64(const arm.uint64x2_t a, const arm.int64x2_t b) nofail keeps
public arm.int64x2_t neon_vshiftins_v2i64(const arm.int64x2_t a, const arm.int64x2_t b, const arm.int64x2_t c) nofail keeps
public arm.int64x2_t neon_vshifts_v2i64(const arm.int64x2_t a, const arm.int64x2_t b) nofail keeps
public arm.int64x2_t neon_vshiftu_v2i64(const arm.uint64x2_t a, const arm.int64x2_t b) nofail keeps
public arm.int64x2_t sadd_sat_v2i64(const arm.int64x2_t a, const arm.int64x2_t b) nofail keeps
public arm.int64x2_t ssub_sat_v2i64(const arm.int64x2_t a, const arm.int64x2_t b) nofail keeps
public arm.int64x2_t uadd_sat_v2i64(const arm.uint64x2_t a, const arm.uint64x2_t b) nofail keeps
public arm.int64x2_t usub_sat_v2i64(const arm.uint64x2_t a, const arm.uint64x2_t b) nofail keeps
public arm.int64x2x2_t mve_vldr_gather_base_wb_predicated_v2i64_v2i64_v2i1(const arm.int64x2_t a, const int b, const ushort c) nofail keeps
public arm.int64x2x2_t mve_vldr_gather_base_wb_v2i64_v2i64(const arm.int64x2_t a, const int b) nofail keeps
public arm.int64x2x2_t neon_vld1x2_v2i64(const pointer a) nofail keeps
public arm.int64x2x2_t neon_vld2dup_v2i64(const pointer a, const int b) nofail keeps
public arm.int64x2x3_t neon_vld1x3_v2i64(const pointer a) nofail keeps
public arm.int64x2x3_t neon_vld3dup_v2i64(const pointer a, const int b) nofail keeps
public arm.int64x2x4_t neon_vld1x4_v2i64(const pointer a) nofail keeps
public arm.int64x2x4_t neon_vld4dup_v2i64(const pointer a, const int b) nofail keeps
public arm.int8x16_t cde_vcx1q_predicated_v16i8_v16i1(const int a, const arm.int8x16_t b, const uint c, const ushort d) nofail keeps
public arm.int8x16_t cde_vcx1qa(const int a, const arm.int8x16_t b, const uint c) nofail keeps
public arm.int8x16_t cde_vcx1qa_predicated_v16i8_v16i1(const int a, const arm.int8x16_t b, const uint c, const ushort d) nofail keeps
public arm.int8x16_t cde_vcx2q(const int a, const arm.int8x16_t b, const uint c) nofail keeps
public arm.int8x16_t cde_vcx2q_predicated_v16i8_v16i1(const int a, const arm.int8x16_t b, const arm.uint8x16_t c, const uint d, const ushort e) nofail keeps
public arm.int8x16_t cde_vcx2qa(const int a, const arm.int8x16_t b, const arm.uint8x16_t c, const uint d) nofail keeps
public arm.int8x16_t cde_vcx2qa_predicated_v16i8_v16i1(const int a, const arm.int8x16_t b, const arm.uint8x16_t c, const uint d, const ushort e) nofail keeps
public arm.int8x16_t cde_vcx3q(const int a, const arm.int8x16_t b, const arm.uint8x16_t c, const uint d) nofail keeps
public arm.int8x16_t cde_vcx3q_predicated_v16i8_v16i1(const int a, const arm.int8x16_t b, const arm.uint8x16_t c, const arm.uint8x16_t d, const uint e, const ushort f) nofail keeps
public arm.int8x16_t cde_vcx3qa(const int a, const arm.int8x16_t b, const arm.uint8x16_t c, const arm.uint8x16_t d, const uint e) nofail keeps
public arm.int8x16_t cde_vcx3qa_predicated_v16i8_v16i1(const int a, const arm.int8x16_t b, const arm.uint8x16_t c, const arm.uint8x16_t d, const uint e, const ushort f) nofail keeps
public arm.int8x16_t ctlz_v16i8(const arm.int8x16_t a, const bool b) nofail keeps
public arm.int8x16_t mve_abd_predicated_v16i8_v16i1(const arm.int8x16_t a, const arm.int8x16_t b, const int c, const ushort d, const arm.int8x16_t e) nofail keeps
public arm.int8x16_t mve_abs_predicated_v16i8_v16i1(const arm.int8x16_t a, const ushort b, const arm.int8x16_t c) nofail keeps
public arm.int8x16_t mve_add_predicated_v16i8_v16i1(const arm.int8x16_t a, const arm.int8x16_t b, const ushort c, const arm.int8x16_t d) nofail keeps
public arm.int8x16_t mve_and_predicated_v16i8_v16i1(const arm.int8x16_t a, const arm.int8x16_t b, const ushort c, const arm.int8x16_t d) nofail keeps
public arm.int8x16_t mve_bic_predicated_v16i8_v16i1(const arm.int8x16_t a, const arm.int8x16_t b, const ushort c, const arm.int8x16_t d) nofail keeps
public arm.int8x16_t mve_cls_predicated_v16i8_v16i1(const arm.int8x16_t a, const ushort b, const arm.int8x16_t c) nofail keeps
public arm.int8x16_t mve_clz_predicated_v16i8_v16i1(const arm.int8x16_t a, const ushort b, const arm.int8x16_t c) nofail keeps
public arm.int8x16_t mve_eor_predicated_v16i8_v16i1(const arm.int8x16_t a, const arm.int8x16_t b, const ushort c, const arm.int8x16_t d) nofail keeps
public arm.int8x16_t mve_hadd_predicated_v16i8_v16i1(const arm.int8x16_t a, const arm.int8x16_t b, const int c, const ushort d, const arm.int8x16_t e) nofail keeps
public arm.int8x16_t mve_hsub_predicated_v16i8_v16i1(const arm.int8x16_t a, const arm.int8x16_t b, const int c, const ushort d, const arm.int8x16_t e) nofail keeps
public arm.int8x16_t mve_max_predicated_v16i8_v16i1(const arm.int8x16_t a, const arm.int8x16_t b, const int c, const ushort d, const arm.int8x16_t e) nofail keeps
public arm.int8x16_t mve_min_predicated_v16i8_v16i1(const arm.int8x16_t a, const arm.int8x16_t b, const int c, const ushort d, const arm.int8x16_t e) nofail keeps
public arm.int8x16_t mve_mul_predicated_v16i8_v16i1(const arm.int8x16_t a, const arm.int8x16_t b, const ushort c, const arm.int8x16_t d) nofail keeps
public arm.int8x16_t mve_mulh_predicated_v16i8_v16i1(const arm.int8x16_t a, const arm.int8x16_t b, const int c, const ushort d, const arm.int8x16_t e) nofail keeps
public arm.int8x16_t mve_mvn_predicated_v16i8_v16i1(const arm.int8x16_t a, const ushort b, const arm.int8x16_t c) nofail keeps
public arm.int8x16_t mve_neg_predicated_v16i8_v16i1(const arm.int8x16_t a, const ushort b, const arm.int8x16_t c) nofail keeps
public arm.int8x16_t mve_orn_predicated_v16i8_v16i1(const arm.int8x16_t a, const arm.int8x16_t b, const ushort c, const arm.int8x16_t d) nofail keeps
public arm.int8x16_t mve_orr_predicated_v16i8_v16i1(const arm.int8x16_t a, const arm.int8x16_t b, const ushort c, const arm.int8x16_t d) nofail keeps
public arm.int8x16_t mve_qabs_predicated_v16i8_v16i1(const arm.int8x16_t a, const ushort b, const arm.int8x16_t c) nofail keeps
public arm.int8x16_t mve_qadd_predicated_v16i8_v16i1(const arm.int8x16_t a, const arm.int8x16_t b, const int c, const ushort d, const arm.int8x16_t e) nofail keeps
public arm.int8x16_t mve_qdmulh_predicated_v16i8_v16i1(const arm.int8x16_t a, const arm.int8x16_t b, const ushort c, const arm.int8x16_t d) nofail keeps
public arm.int8x16_t mve_qneg_predicated_v16i8_v16i1(const arm.int8x16_t a, const ushort b, const arm.int8x16_t c) nofail keeps
public arm.int8x16_t mve_qrdmulh_predicated_v16i8_v16i1(const arm.int8x16_t a, const arm.int8x16_t b, const ushort c, const arm.int8x16_t d) nofail keeps
public arm.int8x16_t mve_qsub_predicated_v16i8_v16i1(const arm.int8x16_t a, const arm.int8x16_t b, const int c, const ushort d, const arm.int8x16_t e) nofail keeps
public arm.int8x16_t mve_rhadd_predicated_v16i8_v16i1(const arm.int8x16_t a, const arm.int8x16_t b, const int c, const ushort d, const arm.int8x16_t e) nofail keeps
public arm.int8x16_t mve_rmulh_predicated_v16i8_v16i1(const arm.int8x16_t a, const arm.int8x16_t b, const int c, const ushort d, const arm.int8x16_t e) nofail keeps
public arm.int8x16_t mve_shl_imm_predicated_v16i8_v16i1(const arm.int8x16_t a, const int b, const ushort c, const arm.int8x16_t d) nofail keeps
public arm.int8x16_t mve_shr_imm_predicated_v16i8_v16i1(const arm.int8x16_t a, const int b, const int c, const ushort d, const arm.int8x16_t e) nofail keeps
public arm.int8x16_t mve_sub_predicated_v16i8_v16i1(const arm.int8x16_t a, const arm.int8x16_t b, const ushort c, const arm.int8x16_t d) nofail keeps
public arm.int8x16_t mve_vabd_v16i8(const arm.int8x16_t a, const arm.int8x16_t b, const int c) nofail keeps
public arm.int8x16_t mve_vbrsr_predicated_v16i8_v16i1(const arm.int8x16_t a, const arm.int8x16_t b, const int c, const ushort d) nofail keeps
public arm.int8x16_t mve_vbrsr_v16i8(const arm.int8x16_t a, const int b) nofail keeps
public arm.int8x16_t mve_vcaddq_predicated_v16i8_v16i1(const int a, const int b, const arm.int8x16_t c, const arm.int8x16_t d, const arm.int8x16_t e, const ushort f) nofail keeps
public arm.int8x16_t mve_vcaddq_v16i8(const int a, const int b, const arm.int8x16_t c, const arm.int8x16_t d) nofail keeps
public arm.int8x16_t mve_vcls_v16i8(const arm.int8x16_t a) nofail keeps
public arm.int8x16_t mve_vhadd_v16i8(const arm.int8x16_t a, const arm.int8x16_t b, const int c) nofail keeps
public arm.int8x16_t mve_vhsub_v16i8(const arm.int8x16_t a, const arm.int8x16_t b, const int c) nofail keeps
public arm.int8x16_t mve_vldr_gather_offset_predicated_v16i8_v16i8_v16i1(const pointer a, const arm.uint8x16_t b, const int c, const int d, const int e, const ushort f) nofail keeps
public arm.int8x16_t mve_vldr_gather_offset_v16i8_v16i8(const pointer a, const arm.uint8x16_t b, const int c, const int d, const int e) nofail keeps
public arm.int8x16_t mve_vmla_n_predicated_v16i8_v16i1(const arm.int8x16_t a, const arm.int8x16_t b, const uint c, const ushort d) nofail keeps
public arm.int8x16_t mve_vmlas_n_predicated_v16i8_v16i1(const arm.int8x16_t a, const arm.int8x16_t b, const uint c, const ushort d) nofail keeps
public arm.int8x16_t mve_vmovn_predicated_v16i8_v8i16_v8i1(const arm.int8x16_t a, const arm.int16x8_t b, const int c, const ushort d) nofail keeps
public arm.int8x16_t mve_vmulh_v16i8(const arm.int8x16_t a, const arm.int8x16_t b, const int c) nofail keeps
public arm.int8x16_t mve_vqdmlad_predicated_v16i8_v16i1(const arm.int8x16_t a, const arm.int8x16_t b, const arm.int8x16_t c, const int d, const int e, const int f, const ushort g) nofail keeps
public arm.int8x16_t mve_vqdmlad_v16i8(const arm.int8x16_t a, const arm.int8x16_t b, const arm.int8x16_t c, const int d, const int e, const int f) nofail keeps
public arm.int8x16_t mve_vqdmlah_predicated_v16i8_v16i1(const arm.int8x16_t a, const arm.int8x16_t b, const uint c, const ushort d) nofail keeps
public arm.int8x16_t mve_vqdmlah_v16i8(const arm.int8x16_t a, const arm.int8x16_t b, const uint c) nofail keeps
public arm.int8x16_t mve_vqdmlash_predicated_v16i8_v16i1(const arm.int8x16_t a, const arm.int8x16_t b, const uint c, const ushort d) nofail keeps
public arm.int8x16_t mve_vqdmlash_v16i8(const arm.int8x16_t a, const arm.int8x16_t b, const uint c) nofail keeps
public arm.int8x16_t mve_vqdmulh_v16i8(const arm.int8x16_t a, const arm.int8x16_t b) nofail keeps
public arm.int8x16_t mve_vqmovn_predicated_v16i8_v8i16_v8i1(const arm.int8x16_t a, const arm.int16x8_t b, const int c, const int d, const int e, const ushort f) nofail keeps
public arm.int8x16_t mve_vqmovn_v16i8_v8i16(const arm.int8x16_t a, const arm.int16x8_t b, const int c, const int d, const int e) nofail keeps
public arm.int8x16_t mve_vqrdmlah_predicated_v16i8_v16i1(const arm.int8x16_t a, const arm.int8x16_t b, const uint c, const ushort d) nofail keeps
public arm.int8x16_t mve_vqrdmlah_v16i8(const arm.int8x16_t a, const arm.int8x16_t b, const uint c) nofail keeps
public arm.int8x16_t mve_vqrdmlash_predicated_v16i8_v16i1(const arm.int8x16_t a, const arm.int8x16_t b, const uint c, const ushort d) nofail keeps
public arm.int8x16_t mve_vqrdmlash_v16i8(const arm.int8x16_t a, const arm.int8x16_t b, const uint c) nofail keeps
public arm.int8x16_t mve_vqrdmulh_v16i8(const arm.int8x16_t a, const arm.int8x16_t b) nofail keeps
public arm.int8x16_t mve_vqshl_imm_predicated_v16i8_v16i1(const arm.int8x16_t a, const int b, const int c, const ushort d, const arm.int8x16_t e) nofail keeps
public arm.int8x16_t mve_vqshl_imm_v16i8(const arm.int8x16_t a, const int b, const int c) nofail keeps
public arm.int8x16_t mve_vrev_predicated_v16i8_v16i1(const arm.int8x16_t a, const int b, const ushort c, const arm.int8x16_t d) nofail keeps
public arm.int8x16_t mve_vrhadd_v16i8(const arm.int8x16_t a, const arm.int8x16_t b, const int c) nofail keeps
public arm.int8x16_t mve_vrmulh_v16i8(const arm.int8x16_t a, const arm.int8x16_t b, const int c) nofail keeps
public arm.int8x16_t mve_vrshr_imm_predicated_v16i8_v16i1(const arm.int8x16_t a, const int b, const int c, const ushort d, const arm.int8x16_t e) nofail keeps
public arm.int8x16_t mve_vrshr_imm_v16i8(const arm.int8x16_t a, const int b, const int c) nofail keeps
public arm.int8x16_t mve_vshl_scalar_predicated_v16i8_v16i1(const arm.int8x16_t a, const int b, const int c, const int d, const int e, const ushort f) nofail keeps
public arm.int8x16_t mve_vshl_scalar_v16i8(const arm.int8x16_t a, const int b, const int c, const int d, const int e) nofail keeps
public arm.int8x16_t mve_vshl_vector_predicated_v16i8_v16i8_v16i1(const arm.int8x16_t a, const arm.int8x16_t b, const int c, const int d, const int e, const ushort f, const arm.int8x16_t g) nofail keeps
public arm.int8x16_t mve_vshl_vector_v16i8_v16i8(const arm.int8x16_t a, const arm.int8x16_t b, const int c, const int d, const int e) nofail keeps
public arm.int8x16_t mve_vshrn_predicated_v16i8_v8i16_v8i1(const arm.int8x16_t a, const arm.int16x8_t b, const int c, const int d, const int e, const int f, const int g, const int h, const ushort i) nofail keeps
public arm.int8x16_t mve_vshrn_v16i8_v8i16(const arm.int8x16_t a, const arm.int16x8_t b, const int c, const int d, const int e, const int f, const int g, const int h) nofail keeps
public arm.int8x16_t mve_vsli_predicated_v16i8_v16i1(const arm.int8x16_t a, const arm.int8x16_t b, const int c, const ushort d) nofail keeps
public arm.int8x16_t mve_vsli_v16i8(const arm.int8x16_t a, const arm.int8x16_t b, const int c) nofail keeps
public arm.int8x16_t mve_vsri_predicated_v16i8_v16i1(const arm.int8x16_t a, const arm.int8x16_t b, const int c, const ushort d) nofail keeps
public arm.int8x16_t mve_vsri_v16i8(const arm.int8x16_t a, const arm.int8x16_t b, const int c) nofail keeps
public arm.int8x16_t neon_vabds_v16i8(const arm.int8x16_t a, const arm.int8x16_t b) nofail keeps
public arm.int8x16_t neon_vabs_v16i8(const arm.int8x16_t a) nofail keeps
public arm.int8x16_t neon_vbsl_v16i8(const arm.int8x16_t a, const arm.int8x16_t b, const arm.int8x16_t c) nofail keeps
public arm.int8x16_t neon_vcls_v16i8(const arm.int8x16_t a) nofail keeps
public arm.int8x16_t neon_vcls_v16i8(const arm.uint8x16_t a) nofail keeps
public arm.int8x16_t neon_vhadds_v16i8(const arm.int8x16_t a, const arm.int8x16_t b) nofail keeps
public arm.int8x16_t neon_vhsubs_v16i8(const arm.int8x16_t a, const arm.int8x16_t b) nofail keeps
public arm.int8x16_t neon_vmaxs_v16i8(const arm.int8x16_t a, const arm.int8x16_t b) nofail keeps
public arm.int8x16_t neon_vmins_v16i8(const arm.int8x16_t a, const arm.int8x16_t b) nofail keeps
public arm.int8x16_t neon_vqabs_v16i8(const arm.int8x16_t a) nofail keeps
public arm.int8x16_t neon_vqneg_v16i8(const arm.int8x16_t a) nofail keeps
public arm.int8x16_t neon_vqrshifts_v16i8(const arm.int8x16_t a, const arm.int8x16_t b) nofail keeps
public arm.int8x16_t neon_vqshifts_v16i8(const arm.int8x16_t a, const arm.int8x16_t b) nofail keeps
public arm.int8x16_t neon_vrhadds_v16i8(const arm.int8x16_t a, const arm.int8x16_t b) nofail keeps
public arm.int8x16_t neon_vrshifts_v16i8(const arm.int8x16_t a, const arm.int8x16_t b) nofail keeps
public arm.int8x16_t neon_vshifts_v16i8(const arm.int8x16_t a, const arm.int8x16_t b) nofail keeps
public arm.int8x16_t sadd_sat_v16i8(const arm.int8x16_t a, const arm.int8x16_t b) nofail keeps
public arm.int8x16_t ssub_sat_v16i8(const arm.int8x16_t a, const arm.int8x16_t b) nofail keeps
public arm.int8x16_t, int mve_vddup_predicated_v16i8_v16i1(const arm.int8x16_t a, const int b, const int c, const ushort d) nofail keeps
public arm.int8x16_t, int mve_vddup_predicated_v16i8_v16i1(const arm.int8x16_t a, const uint b, const int c, const ushort d) nofail keeps
public arm.int8x16_t, int mve_vddup_predicated_v16i8_v16i1(const arm.uint8x16_t a, const int b, const int c, const ushort d) nofail keeps
public arm.int8x16_t, int mve_vddup_predicated_v16i8_v16i1(const arm.uint8x16_t a, const uint b, const int c, const ushort d) nofail keeps
public arm.int8x16_t, int mve_vddup_v16i8(const int a, const int b) nofail keeps
public arm.int8x16_t, int mve_vddup_v16i8(const uint a, const int b) nofail keeps
public arm.int8x16_t, int mve_vdwdup_predicated_v16i8_v16i1(const arm.int8x16_t a, const int b, const uint c, const int d, const ushort e) nofail keeps
public arm.int8x16_t, int mve_vdwdup_predicated_v16i8_v16i1(const arm.int8x16_t a, const uint b, const uint c, const int d, const ushort e) nofail keeps
public arm.int8x16_t, int mve_vdwdup_predicated_v16i8_v16i1(const arm.uint8x16_t a, const int b, const uint c, const int d, const ushort e) nofail keeps
public arm.int8x16_t, int mve_vdwdup_predicated_v16i8_v16i1(const arm.uint8x16_t a, const uint b, const uint c, const int d, const ushort e) nofail keeps
public arm.int8x16_t, int mve_vdwdup_v16i8(const int a, const uint b, const int c) nofail keeps
public arm.int8x16_t, int mve_vdwdup_v16i8(const uint a, const uint b, const int c) nofail keeps
public arm.int8x16_t, int mve_vidup_predicated_v16i8_v16i1(const arm.int8x16_t a, const int b, const int c, const ushort d) nofail keeps
public arm.int8x16_t, int mve_vidup_predicated_v16i8_v16i1(const arm.int8x16_t a, const uint b, const int c, const ushort d) nofail keeps
public arm.int8x16_t, int mve_vidup_predicated_v16i8_v16i1(const arm.uint8x16_t a, const int b, const int c, const ushort d) nofail keeps
public arm.int8x16_t, int mve_vidup_predicated_v16i8_v16i1(const arm.uint8x16_t a, const uint b, const int c, const ushort d) nofail keeps
public arm.int8x16_t, int mve_vidup_v16i8(const int a, const int b) nofail keeps
public arm.int8x16_t, int mve_vidup_v16i8(const uint a, const int b) nofail keeps
public arm.int8x16_t, int mve_viwdup_predicated_v16i8_v16i1(const arm.int8x16_t a, const int b, const uint c, const int d, const ushort e) nofail keeps
public arm.int8x16_t, int mve_viwdup_predicated_v16i8_v16i1(const arm.int8x16_t a, const uint b, const uint c, const int d, const ushort e) nofail keeps
public arm.int8x16_t, int mve_viwdup_predicated_v16i8_v16i1(const arm.uint8x16_t a, const int b, const uint c, const int d, const ushort e) nofail keeps
public arm.int8x16_t, int mve_viwdup_predicated_v16i8_v16i1(const arm.uint8x16_t a, const uint b, const uint c, const int d, const ushort e) nofail keeps
public arm.int8x16_t, int mve_viwdup_v16i8(const int a, const uint b, const int c) nofail keeps
public arm.int8x16_t, int mve_viwdup_v16i8(const uint a, const uint b, const int c) nofail keeps
public arm.int8x16x2_t mve_vld2q_v16i8(const pointer a) nofail keeps
public arm.int8x16x2_t neon_vld1x2_v16i8(const pointer a) nofail keeps
public arm.int8x16x2_t neon_vld2_v16i8(const pointer a, const int b) nofail keeps
public arm.int8x16x2_t neon_vld2dup_v16i8(const pointer a, const int b) nofail keeps
public arm.int8x16x3_t neon_vld1x3_v16i8(const pointer a) nofail keeps
public arm.int8x16x3_t neon_vld3_v16i8(const pointer a, const int b) nofail keeps
public arm.int8x16x3_t neon_vld3dup_v16i8(const pointer a, const int b) nofail keeps
public arm.int8x16x4_t mve_vld4q_v16i8(const pointer a) nofail keeps
public arm.int8x16x4_t neon_vld1x4_v16i8(const pointer a) nofail keeps
public arm.int8x16x4_t neon_vld4_v16i8(const pointer a, const int b) nofail keeps
public arm.int8x16x4_t neon_vld4dup_v16i8(const pointer a, const int b) nofail keeps
public arm.int8x8_t ctlz_v8i8(const arm.int8x8_t a, const bool b) nofail keeps
public arm.int8x8_t neon_vabds_v8i8(const arm.int8x8_t a, const arm.int8x8_t b) nofail keeps
public arm.int8x8_t neon_vabs_v8i8(const arm.int8x8_t a) nofail keeps
public arm.int8x8_t neon_vbsl_v8i8(const arm.int8x8_t a, const arm.int8x8_t b, const arm.int8x8_t c) nofail keeps
public arm.int8x8_t neon_vcls_v8i8(const arm.int8x8_t a) nofail keeps
public arm.int8x8_t neon_vcls_v8i8(const arm.uint8x8_t a) nofail keeps
public arm.int8x8_t neon_vhadds_v8i8(const arm.int8x8_t a, const arm.int8x8_t b) nofail keeps
public arm.int8x8_t neon_vhsubs_v8i8(const arm.int8x8_t a, const arm.int8x8_t b) nofail keeps
public arm.int8x8_t neon_vmaxs_v8i8(const arm.int8x8_t a, const arm.int8x8_t b) nofail keeps
public arm.int8x8_t neon_vmins_v8i8(const arm.int8x8_t a, const arm.int8x8_t b) nofail keeps
public arm.int8x8_t neon_vpadd_v8i8(const arm.int8x8_t a, const arm.int8x8_t b) nofail keeps
public arm.int8x8_t neon_vpmaxs_v8i8(const arm.int8x8_t a, const arm.int8x8_t b) nofail keeps
public arm.int8x8_t neon_vpmins_v8i8(const arm.int8x8_t a, const arm.int8x8_t b) nofail keeps
public arm.int8x8_t neon_vqabs_v8i8(const arm.int8x8_t a) nofail keeps
public arm.int8x8_t neon_vqmovns_v8i8(const arm.int16x8_t a) nofail keeps
public arm.int8x8_t neon_vqneg_v8i8(const arm.int8x8_t a) nofail keeps
public arm.int8x8_t neon_vqrshiftns_v8i8(const arm.int16x8_t a, const arm.int16x8_t b) nofail keeps
public arm.int8x8_t neon_vqrshifts_v8i8(const arm.int8x8_t a, const arm.int8x8_t b) nofail keeps
public arm.int8x8_t neon_vqshiftns_v8i8(const arm.int16x8_t a, const arm.int16x8_t b) nofail keeps
public arm.int8x8_t neon_vqshifts_v8i8(const arm.int8x8_t a, const arm.int8x8_t b) nofail keeps
public arm.int8x8_t neon_vraddhn_v8i8(const arm.int16x8_t a, const arm.int16x8_t b) nofail keeps
public arm.int8x8_t neon_vrhadds_v8i8(const arm.int8x8_t a, const arm.int8x8_t b) nofail keeps
public arm.int8x8_t neon_vrshiftn_v8i8(const arm.int16x8_t a, const arm.int16x8_t b) nofail keeps
public arm.int8x8_t neon_vrshifts_v8i8(const arm.int8x8_t a, const arm.int8x8_t b) nofail keeps
public arm.int8x8_t neon_vrsubhn_v8i8(const arm.int16x8_t a, const arm.int16x8_t b) nofail keeps
public arm.int8x8_t neon_vshifts_v8i8(const arm.int8x8_t a, const arm.int8x8_t b) nofail keeps
public arm.int8x8_t neon_vtbl1(const arm.int8x8_t a, const arm.int8x8_t b) nofail keeps
public arm.int8x8_t neon_vtbl2(const arm.int8x8_t a, const arm.int8x8_t b, const arm.int8x8_t c) nofail keeps
public arm.int8x8_t neon_vtbl3(const arm.int8x8_t a, const arm.int8x8_t b, const arm.int8x8_t c, const arm.int8x8_t d) nofail keeps
public arm.int8x8_t neon_vtbl4(const arm.int8x8_t a, const arm.int8x8_t b, const arm.int8x8_t c, const arm.int8x8_t d, const arm.int8x8_t e) nofail keeps
public arm.int8x8_t neon_vtbx1(const arm.int8x8_t a, const arm.int8x8_t b, const arm.int8x8_t c) nofail keeps
public arm.int8x8_t neon_vtbx2(const arm.int8x8_t a, const arm.int8x8_t b, const arm.int8x8_t c, const arm.int8x8_t d) nofail keeps
public arm.int8x8_t neon_vtbx3(const arm.int8x8_t a, const arm.int8x8_t b, const arm.int8x8_t c, const arm.int8x8_t d, const arm.int8x8_t e) nofail keeps
public arm.int8x8_t neon_vtbx4(const arm.int8x8_t a, const arm.int8x8_t b, const arm.int8x8_t c, const arm.int8x8_t d, const arm.int8x8_t e, const arm.int8x8_t f) nofail keeps
public arm.int8x8_t sadd_sat_v8i8(const arm.int8x8_t a, const arm.int8x8_t b) nofail keeps
public arm.int8x8_t ssub_sat_v8i8(const arm.int8x8_t a, const arm.int8x8_t b) nofail keeps
public arm.int8x8x2_t neon_vld1x2_v8i8(const pointer a) nofail keeps
public arm.int8x8x2_t neon_vld2_v8i8(const pointer a, const int b) nofail keeps
public arm.int8x8x2_t neon_vld2dup_v8i8(const pointer a, const int b) nofail keeps
public arm.int8x8x2_t neon_vld2lane_v8i8(const pointer a, const arm.int8x8_t b, const arm.int8x8_t c, const int d, const int e) nofail keeps
public arm.int8x8x2_t neon_vld2lane_v8i8(const pointer a, const arm.uint8x8_t b, const arm.uint8x8_t c, const int d, const int e) nofail keeps
public arm.int8x8x3_t neon_vld1x3_v8i8(const pointer a) nofail keeps
public arm.int8x8x3_t neon_vld3_v8i8(const pointer a, const int b) nofail keeps
public arm.int8x8x3_t neon_vld3dup_v8i8(const pointer a, const int b) nofail keeps
public arm.int8x8x3_t neon_vld3lane_v8i8(const pointer a, const arm.int8x8_t b, const arm.int8x8_t c, const arm.int8x8_t d, const int e, const int f) nofail keeps
public arm.int8x8x3_t neon_vld3lane_v8i8(const pointer a, const arm.uint8x8_t b, const arm.uint8x8_t c, const arm.uint8x8_t d, const int e, const int f) nofail keeps
public arm.int8x8x4_t neon_vld1x4_v8i8(const pointer a) nofail keeps
public arm.int8x8x4_t neon_vld4_v8i8(const pointer a, const int b) nofail keeps
public arm.int8x8x4_t neon_vld4dup_v8i8(const pointer a, const int b) nofail keeps
public arm.int8x8x4_t neon_vld4lane_v8i8(const pointer a, const arm.int8x8_t b, const arm.int8x8_t c, const arm.int8x8_t d, const arm.int8x8_t e, const int f, const int g) nofail keeps
public arm.int8x8x4_t neon_vld4lane_v8i8(const pointer a, const arm.uint8x8_t b, const arm.uint8x8_t c, const arm.uint8x8_t d, const arm.uint8x8_t e, const int f, const int g) nofail keeps
public arm.poly16x4_t neon_vld1_v4i16(const pointer a, const int b) nofail keeps
public arm.poly16x4_t neon_vshiftins_v4i16(const arm.int16x4_t a, const arm.int16x4_t b, const arm.int16x4_t c) nofail keeps
public arm.poly16x8_t neon_vld1_v8i16(const pointer a, const int b) nofail keeps
public arm.poly16x8_t neon_vmullp_v8i16(const arm.int8x8_t a, const arm.int8x8_t b) nofail keeps
public arm.poly16x8_t neon_vshiftins_v8i16(const arm.int16x8_t a, const arm.int16x8_t b, const arm.int16x8_t c) nofail keeps
public arm.poly8x16_t ctpop_v16i8(const arm.int8x16_t a) nofail keeps
public arm.poly8x16_t neon_vbsl_v16i8(const arm.uint8x16_t a, const arm.int8x16_t b, const arm.int8x16_t c) nofail keeps
public arm.poly8x16_t neon_vld1_v16i8(const pointer a, const int b) nofail keeps
public arm.poly8x16_t neon_vmulp_v16i8(const arm.int8x16_t a, const arm.int8x16_t b) nofail keeps
public arm.poly8x16_t neon_vshiftins_v16i8(const arm.int8x16_t a, const arm.int8x16_t b, const arm.int8x16_t c) nofail keeps
public arm.poly8x8_t ctpop_v8i8(const arm.int8x8_t a) nofail keeps
public arm.poly8x8_t neon_vbsl_v8i8(const arm.uint8x8_t a, const arm.int8x8_t b, const arm.int8x8_t c) nofail keeps
public arm.poly8x8_t neon_vld1_v8i8(const pointer a, const int b) nofail keeps
public arm.poly8x8_t neon_vmulp_v8i8(const arm.int8x8_t a, const arm.int8x8_t b) nofail keeps
public arm.poly8x8_t neon_vshiftins_v8i8(const arm.int8x8_t a, const arm.int8x8_t b, const arm.int8x8_t c) nofail keeps
public arm.poly8x8_t neon_vtbl1(const arm.int8x8_t a, const arm.uint8x8_t b) nofail keeps
public arm.poly8x8_t neon_vtbl2(const arm.int8x8_t a, const arm.int8x8_t b, const arm.uint8x8_t c) nofail keeps
public arm.poly8x8_t neon_vtbl3(const arm.int8x8_t a, const arm.int8x8_t b, const arm.int8x8_t c, const arm.uint8x8_t d) nofail keeps
public arm.poly8x8_t neon_vtbl4(const arm.int8x8_t a, const arm.int8x8_t b, const arm.int8x8_t c, const arm.int8x8_t d, const arm.uint8x8_t e) nofail keeps
public arm.poly8x8_t neon_vtbx1(const arm.int8x8_t a, const arm.int8x8_t b, const arm.uint8x8_t c) nofail keeps
public arm.poly8x8_t neon_vtbx2(const arm.int8x8_t a, const arm.int8x8_t b, const arm.int8x8_t c, const arm.uint8x8_t d) nofail keeps
public arm.poly8x8_t neon_vtbx3(const arm.int8x8_t a, const arm.int8x8_t b, const arm.int8x8_t c, const arm.int8x8_t d, const arm.uint8x8_t e) nofail keeps
public arm.poly8x8_t neon_vtbx4(const arm.int8x8_t a, const arm.int8x8_t b, const arm.int8x8_t c, const arm.int8x8_t d, const arm.int8x8_t e, const arm.uint8x8_t f) nofail keeps
public arm.uint16x4_t neon_vacge_v4i16_v4f16(const arm.float16x4_t a, const arm.float16x4_t b) nofail keeps
public arm.uint16x4_t neon_vacgt_v4i16_v4f16(const arm.float16x4_t a, const arm.float16x4_t b) nofail keeps
public arm.uint16x4_t neon_vcvtau_v4i16_v4f16(const arm.float16x4_t a) nofail keeps
public arm.uint16x4_t neon_vcvtfp2fxu_v4i16_v4f16(const arm.float16x4_t a, const int b) nofail keeps
public arm.uint16x4_t neon_vcvtmu_v4i16_v4f16(const arm.float16x4_t a) nofail keeps
public arm.uint16x4_t neon_vcvtnu_v4i16_v4f16(const arm.float16x4_t a) nofail keeps
public arm.uint16x4_t neon_vcvtpu_v4i16_v4f16(const arm.float16x4_t a) nofail keeps
public arm.uint16x4_t neon_vpadalu_v4i16_v8i8(const arm.uint16x4_t a, const arm.uint8x8_t b) nofail keeps
public arm.uint16x4_t neon_vpaddlu_v4i16_v8i8(const arm.uint8x8_t a) nofail keeps
public arm.uint16x4_t neon_vqrshiftnsu_v4i16(const arm.int32x4_t a, const arm.int32x4_t b) nofail keeps
public arm.uint16x4_t neon_vqrshiftnu_v4i16(const arm.uint32x4_t a, const arm.int32x4_t b) nofail keeps
public arm.uint16x4_t neon_vqshiftnsu_v4i16(const arm.int32x4_t a, const arm.int32x4_t b) nofail keeps
public arm.uint16x4_t neon_vqshiftnu_v4i16(const arm.uint32x4_t a, const arm.int32x4_t b) nofail keeps
public arm.uint16x4_t neon_vqshiftsu_v4i16(const arm.int16x4_t a, const arm.int16x4_t b) nofail keeps
public arm.uint16x4_t neon_vqshiftu_v4i16(const arm.uint16x4_t a, const arm.int16x4_t b) nofail keeps
public arm.uint16x4_t neon_vrshiftn_v4i16(const arm.uint32x4_t a, const arm.int32x4_t b) nofail keeps
public arm.uint16x4_t neon_vshiftins_v4i16(const arm.uint16x4_t a, const arm.uint16x4_t b, const arm.int16x4_t c) nofail keeps
public arm.uint16x8_t cde_vcx1q_predicated_v8i16_v8i1(const int a, const arm.uint16x8_t b, const uint c, const ushort d) nofail keeps
public arm.uint16x8_t cde_vcx1qa_predicated_v8i16_v8i1(const int a, const arm.uint16x8_t b, const uint c, const ushort d) nofail keeps
public arm.uint16x8_t cde_vcx2q_predicated_v8i16_v8i1(const int a, const arm.uint16x8_t b, const arm.uint8x16_t c, const uint d, const ushort e) nofail keeps
public arm.uint16x8_t cde_vcx2qa_predicated_v8i16_v8i1(const int a, const arm.uint16x8_t b, const arm.uint8x16_t c, const uint d, const ushort e) nofail keeps
public arm.uint16x8_t cde_vcx3q_predicated_v8i16_v8i1(const int a, const arm.uint16x8_t b, const arm.uint8x16_t c, const arm.uint8x16_t d, const uint e, const ushort f) nofail keeps
public arm.uint16x8_t cde_vcx3qa_predicated_v8i16_v8i1(const int a, const arm.uint16x8_t b, const arm.uint8x16_t c, const arm.uint8x16_t d, const uint e, const ushort f) nofail keeps
public arm.uint16x8_t mve_abd_predicated_v8i16_v8i1(const arm.uint16x8_t a, const arm.uint16x8_t b, const int c, const ushort d, const arm.int16x8_t e) nofail keeps
public arm.uint16x8_t mve_abd_predicated_v8i16_v8i1(const arm.uint16x8_t a, const arm.uint16x8_t b, const int c, const ushort d, const arm.uint16x8_t e) nofail keeps
public arm.uint16x8_t mve_add_predicated_v8i16_v8i1(const arm.uint16x8_t a, const arm.int16x8_t b, const ushort c, const arm.int16x8_t d) nofail keeps
public arm.uint16x8_t mve_add_predicated_v8i16_v8i1(const arm.uint16x8_t a, const arm.int16x8_t b, const ushort c, const arm.uint16x8_t d) nofail keeps
public arm.uint16x8_t mve_add_predicated_v8i16_v8i1(const arm.uint16x8_t a, const arm.uint16x8_t b, const ushort c, const arm.int16x8_t d) nofail keeps
public arm.uint16x8_t mve_add_predicated_v8i16_v8i1(const arm.uint16x8_t a, const arm.uint16x8_t b, const ushort c, const arm.uint16x8_t d) nofail keeps
public arm.uint16x8_t mve_and_predicated_v8i16_v8i1(const arm.uint16x8_t a, const arm.uint16x8_t b, const ushort c, const arm.int16x8_t d) nofail keeps
public arm.uint16x8_t mve_and_predicated_v8i16_v8i1(const arm.uint16x8_t a, const arm.uint16x8_t b, const ushort c, const arm.uint16x8_t d) nofail keeps
public arm.uint16x8_t mve_bic_predicated_v8i16_v8i1(const arm.uint16x8_t a, const arm.uint16x8_t b, const ushort c, const arm.int16x8_t d) nofail keeps
public arm.uint16x8_t mve_bic_predicated_v8i16_v8i1(const arm.uint16x8_t a, const arm.uint16x8_t b, const ushort c, const arm.uint16x8_t d) nofail keeps
public arm.uint16x8_t mve_clz_predicated_v8i16_v8i1(const arm.uint16x8_t a, const ushort b, const arm.int16x8_t c) nofail keeps
public arm.uint16x8_t mve_clz_predicated_v8i16_v8i1(const arm.uint16x8_t a, const ushort b, const arm.uint16x8_t c) nofail keeps
public arm.uint16x8_t mve_eor_predicated_v8i16_v8i1(const arm.uint16x8_t a, const arm.uint16x8_t b, const ushort c, const arm.int16x8_t d) nofail keeps
public arm.uint16x8_t mve_eor_predicated_v8i16_v8i1(const arm.uint16x8_t a, const arm.uint16x8_t b, const ushort c, const arm.uint16x8_t d) nofail keeps
public arm.uint16x8_t mve_hadd_predicated_v8i16_v8i1(const arm.uint16x8_t a, const arm.int16x8_t b, const int c, const ushort d, const arm.int16x8_t e) nofail keeps
public arm.uint16x8_t mve_hadd_predicated_v8i16_v8i1(const arm.uint16x8_t a, const arm.int16x8_t b, const int c, const ushort d, const arm.uint16x8_t e) nofail keeps
public arm.uint16x8_t mve_hadd_predicated_v8i16_v8i1(const arm.uint16x8_t a, const arm.uint16x8_t b, const int c, const ushort d, const arm.int16x8_t e) nofail keeps
public arm.uint16x8_t mve_hadd_predicated_v8i16_v8i1(const arm.uint16x8_t a, const arm.uint16x8_t b, const int c, const ushort d, const arm.uint16x8_t e) nofail keeps
public arm.uint16x8_t mve_hsub_predicated_v8i16_v8i1(const arm.uint16x8_t a, const arm.int16x8_t b, const int c, const ushort d, const arm.int16x8_t e) nofail keeps
public arm.uint16x8_t mve_hsub_predicated_v8i16_v8i1(const arm.uint16x8_t a, const arm.int16x8_t b, const int c, const ushort d, const arm.uint16x8_t e) nofail keeps
public arm.uint16x8_t mve_hsub_predicated_v8i16_v8i1(const arm.uint16x8_t a, const arm.uint16x8_t b, const int c, const ushort d, const arm.int16x8_t e) nofail keeps
public arm.uint16x8_t mve_hsub_predicated_v8i16_v8i1(const arm.uint16x8_t a, const arm.uint16x8_t b, const int c, const ushort d, const arm.uint16x8_t e) nofail keeps
public arm.uint16x8_t mve_max_predicated_v8i16_v8i1(const arm.uint16x8_t a, const arm.uint16x8_t b, const int c, const ushort d, const arm.int16x8_t e) nofail keeps
public arm.uint16x8_t mve_max_predicated_v8i16_v8i1(const arm.uint16x8_t a, const arm.uint16x8_t b, const int c, const ushort d, const arm.uint16x8_t e) nofail keeps
public arm.uint16x8_t mve_min_predicated_v8i16_v8i1(const arm.uint16x8_t a, const arm.uint16x8_t b, const int c, const ushort d, const arm.int16x8_t e) nofail keeps
public arm.uint16x8_t mve_min_predicated_v8i16_v8i1(const arm.uint16x8_t a, const arm.uint16x8_t b, const int c, const ushort d, const arm.uint16x8_t e) nofail keeps
public arm.uint16x8_t mve_mul_predicated_v8i16_v8i1(const arm.uint16x8_t a, const arm.int16x8_t b, const ushort c, const arm.int16x8_t d) nofail keeps
public arm.uint16x8_t mve_mul_predicated_v8i16_v8i1(const arm.uint16x8_t a, const arm.int16x8_t b, const ushort c, const arm.uint16x8_t d) nofail keeps
public arm.uint16x8_t mve_mul_predicated_v8i16_v8i1(const arm.uint16x8_t a, const arm.uint16x8_t b, const ushort c, const arm.int16x8_t d) nofail keeps
public arm.uint16x8_t mve_mul_predicated_v8i16_v8i1(const arm.uint16x8_t a, const arm.uint16x8_t b, const ushort c, const arm.uint16x8_t d) nofail keeps
public arm.uint16x8_t mve_mulh_predicated_v8i16_v8i1(const arm.uint16x8_t a, const arm.uint16x8_t b, const int c, const ushort d, const arm.int16x8_t e) nofail keeps
public arm.uint16x8_t mve_mulh_predicated_v8i16_v8i1(const arm.uint16x8_t a, const arm.uint16x8_t b, const int c, const ushort d, const arm.uint16x8_t e) nofail keeps
public arm.uint16x8_t mve_mull_int_predicated_v8i16_v16i8_v8i1(const arm.uint8x16_t a, const arm.uint8x16_t b, const int c, const int d, const ushort e, const arm.int16x8_t f) nofail keeps
public arm.uint16x8_t mve_mull_int_predicated_v8i16_v16i8_v8i1(const arm.uint8x16_t a, const arm.uint8x16_t b, const int c, const int d, const ushort e, const arm.uint16x8_t f) nofail keeps
public arm.uint16x8_t mve_mull_poly_predicated_v8i16_v16i8_v8i1(const arm.uint8x16_t a, const arm.uint8x16_t b, const int c, const ushort d, const arm.int16x8_t e) nofail keeps
public arm.uint16x8_t mve_mull_poly_predicated_v8i16_v16i8_v8i1(const arm.uint8x16_t a, const arm.uint8x16_t b, const int c, const ushort d, const arm.uint16x8_t e) nofail keeps
public arm.uint16x8_t mve_mvn_predicated_v8i16_v8i1(const arm.uint16x8_t a, const ushort b, const arm.int16x8_t c) nofail keeps
public arm.uint16x8_t mve_mvn_predicated_v8i16_v8i1(const arm.uint16x8_t a, const ushort b, const arm.uint16x8_t c) nofail keeps
public arm.uint16x8_t mve_orn_predicated_v8i16_v8i1(const arm.uint16x8_t a, const arm.uint16x8_t b, const ushort c, const arm.int16x8_t d) nofail keeps
public arm.uint16x8_t mve_orn_predicated_v8i16_v8i1(const arm.uint16x8_t a, const arm.uint16x8_t b, const ushort c, const arm.uint16x8_t d) nofail keeps
public arm.uint16x8_t mve_orr_predicated_v8i16_v8i1(const arm.uint16x8_t a, const arm.uint16x8_t b, const ushort c, const arm.int16x8_t d) nofail keeps
public arm.uint16x8_t mve_orr_predicated_v8i16_v8i1(const arm.uint16x8_t a, const arm.uint16x8_t b, const ushort c, const arm.uint16x8_t d) nofail keeps
public arm.uint16x8_t mve_qadd_predicated_v8i16_v8i1(const arm.uint16x8_t a, const arm.int16x8_t b, const int c, const ushort d, const arm.uint16x8_t e) nofail keeps
public arm.uint16x8_t mve_qadd_predicated_v8i16_v8i1(const arm.uint16x8_t a, const arm.uint16x8_t b, const int c, const ushort d, const arm.uint16x8_t e) nofail keeps
public arm.uint16x8_t mve_qsub_predicated_v8i16_v8i1(const arm.uint16x8_t a, const arm.int16x8_t b, const int c, const ushort d, const arm.uint16x8_t e) nofail keeps
public arm.uint16x8_t mve_qsub_predicated_v8i16_v8i1(const arm.uint16x8_t a, const arm.uint16x8_t b, const int c, const ushort d, const arm.uint16x8_t e) nofail keeps
public arm.uint16x8_t mve_rhadd_predicated_v8i16_v8i1(const arm.uint16x8_t a, const arm.uint16x8_t b, const int c, const ushort d, const arm.int16x8_t e) nofail keeps
public arm.uint16x8_t mve_rhadd_predicated_v8i16_v8i1(const arm.uint16x8_t a, const arm.uint16x8_t b, const int c, const ushort d, const arm.uint16x8_t e) nofail keeps
public arm.uint16x8_t mve_rmulh_predicated_v8i16_v8i1(const arm.uint16x8_t a, const arm.uint16x8_t b, const int c, const ushort d, const arm.int16x8_t e) nofail keeps
public arm.uint16x8_t mve_rmulh_predicated_v8i16_v8i1(const arm.uint16x8_t a, const arm.uint16x8_t b, const int c, const ushort d, const arm.uint16x8_t e) nofail keeps
public arm.uint16x8_t mve_shl_imm_predicated_v8i16_v8i1(const arm.uint16x8_t a, const int b, const ushort c, const arm.int16x8_t d) nofail keeps
public arm.uint16x8_t mve_shl_imm_predicated_v8i16_v8i1(const arm.uint16x8_t a, const int b, const ushort c, const arm.uint16x8_t d) nofail keeps
public arm.uint16x8_t mve_shr_imm_predicated_v8i16_v8i1(const arm.uint16x8_t a, const int b, const int c, const ushort d, const arm.int16x8_t e) nofail keeps
public arm.uint16x8_t mve_shr_imm_predicated_v8i16_v8i1(const arm.uint16x8_t a, const int b, const int c, const ushort d, const arm.uint16x8_t e) nofail keeps
public arm.uint16x8_t mve_sub_predicated_v8i16_v8i1(const arm.uint16x8_t a, const arm.int16x8_t b, const ushort c, const arm.int16x8_t d) nofail keeps
public arm.uint16x8_t mve_sub_predicated_v8i16_v8i1(const arm.uint16x8_t a, const arm.int16x8_t b, const ushort c, const arm.uint16x8_t d) nofail keeps
public arm.uint16x8_t mve_sub_predicated_v8i16_v8i1(const arm.uint16x8_t a, const arm.uint16x8_t b, const ushort c, const arm.int16x8_t d) nofail keeps
public arm.uint16x8_t mve_sub_predicated_v8i16_v8i1(const arm.uint16x8_t a, const arm.uint16x8_t b, const ushort c, const arm.uint16x8_t d) nofail keeps
public arm.uint16x8_t mve_vabd_v8i16(const arm.uint16x8_t a, const arm.uint16x8_t b, const int c) nofail keeps
public arm.uint16x8_t mve_vbrsr_predicated_v8i16_v8i1(const arm.int16x8_t a, const arm.uint16x8_t b, const int c, const ushort d) nofail keeps
public arm.uint16x8_t mve_vbrsr_predicated_v8i16_v8i1(const arm.uint16x8_t a, const arm.uint16x8_t b, const int c, const ushort d) nofail keeps
public arm.uint16x8_t mve_vbrsr_v8i16(const arm.uint16x8_t a, const int b) nofail keeps
public arm.uint16x8_t mve_vcaddq_predicated_v8i16_v8i1(const int a, const int b, const arm.int16x8_t c, const arm.uint16x8_t d, const arm.uint16x8_t e, const ushort f) nofail keeps
public arm.uint16x8_t mve_vcaddq_predicated_v8i16_v8i1(const int a, const int b, const arm.uint16x8_t c, const arm.uint16x8_t d, const arm.uint16x8_t e, const ushort f) nofail keeps
public arm.uint16x8_t mve_vcaddq_v8i16(const int a, const int b, const arm.uint16x8_t c, const arm.uint16x8_t d) nofail keeps
public arm.uint16x8_t mve_vcvt_fix_predicated_v8i16_v8f16_v8i1(const int a, const arm.uint16x8_t b, const arm.float16x8_t c, const int d, const ushort e) nofail keeps
public arm.uint16x8_t mve_vcvt_fp_int_predicated_v8i16_v8f16_v8i1(const arm.float16x8_t a, const int b, const ushort c, const arm.uint16x8_t d) nofail keeps
public arm.uint16x8_t mve_vcvta_predicated_v8i16_v8f16_v8i1(const int a, const arm.uint16x8_t b, const arm.float16x8_t c, const ushort d) nofail keeps
public arm.uint16x8_t mve_vcvtm_predicated_v8i16_v8f16_v8i1(const int a, const arm.uint16x8_t b, const arm.float16x8_t c, const ushort d) nofail keeps
public arm.uint16x8_t mve_vcvtn_predicated_v8i16_v8f16_v8i1(const int a, const arm.uint16x8_t b, const arm.float16x8_t c, const ushort d) nofail keeps
public arm.uint16x8_t mve_vcvtp_predicated_v8i16_v8f16_v8i1(const int a, const arm.uint16x8_t b, const arm.float16x8_t c, const ushort d) nofail keeps
public arm.uint16x8_t mve_vhadd_v8i16(const arm.uint16x8_t a, const arm.int16x8_t b, const int c) nofail keeps
public arm.uint16x8_t mve_vhadd_v8i16(const arm.uint16x8_t a, const arm.uint16x8_t b, const int c) nofail keeps
public arm.uint16x8_t mve_vhsub_v8i16(const arm.uint16x8_t a, const arm.int16x8_t b, const int c) nofail keeps
public arm.uint16x8_t mve_vhsub_v8i16(const arm.uint16x8_t a, const arm.uint16x8_t b, const int c) nofail keeps
public arm.uint16x8_t mve_vmaxa_predicated_v8i16_v8i1(const arm.uint16x8_t a, const arm.int16x8_t b, const ushort c) nofail keeps
public arm.uint16x8_t mve_vmina_predicated_v8i16_v8i1(const arm.uint16x8_t a, const arm.int16x8_t b, const ushort c) nofail keeps
public arm.uint16x8_t mve_vmla_n_predicated_v8i16_v8i1(const arm.uint16x8_t a, const arm.uint16x8_t b, const uint c, const ushort d) nofail keeps
public arm.uint16x8_t mve_vmlas_n_predicated_v8i16_v8i1(const arm.uint16x8_t a, const arm.uint16x8_t b, const uint c, const ushort d) nofail keeps
public arm.uint16x8_t mve_vmovl_predicated_v8i16_v16i8_v8i1(const arm.uint8x16_t a, const int b, const int c, const ushort d, const arm.int16x8_t e) nofail keeps
public arm.uint16x8_t mve_vmovl_predicated_v8i16_v16i8_v8i1(const arm.uint8x16_t a, const int b, const int c, const ushort d, const arm.uint16x8_t e) nofail keeps
public arm.uint16x8_t mve_vmovn_predicated_v8i16_v4i32_v4i1(const arm.uint16x8_t a, const arm.uint32x4_t b, const int c, const ushort d) nofail keeps
public arm.uint16x8_t mve_vmulh_v8i16(const arm.uint16x8_t a, const arm.uint16x8_t b, const int c) nofail keeps
public arm.uint16x8_t mve_vmull_poly_v8i16_v16i8(const arm.uint8x16_t a, const arm.uint8x16_t b, const int c) nofail keeps
public arm.uint16x8_t mve_vmull_v8i16_v16i8(const arm.uint8x16_t a, const arm.uint8x16_t b, const int c, const int d) nofail keeps
public arm.uint16x8_t mve_vqmovn_predicated_v8i16_v4i32_v4i1(const arm.uint16x8_t a, const arm.int32x4_t b, const int c, const int d, const int e, const ushort f) nofail keeps
public arm.uint16x8_t mve_vqmovn_predicated_v8i16_v4i32_v4i1(const arm.uint16x8_t a, const arm.uint32x4_t b, const int c, const int d, const int e, const ushort f) nofail keeps
public arm.uint16x8_t mve_vqmovn_v8i16_v4i32(const arm.uint16x8_t a, const arm.int32x4_t b, const int c, const int d, const int e) nofail keeps
public arm.uint16x8_t mve_vqmovn_v8i16_v4i32(const arm.uint16x8_t a, const arm.uint32x4_t b, const int c, const int d, const int e) nofail keeps
public arm.uint16x8_t mve_vqshl_imm_predicated_v8i16_v8i1(const arm.uint16x8_t a, const int b, const int c, const ushort d, const arm.uint16x8_t e) nofail keeps
public arm.uint16x8_t mve_vqshl_imm_v8i16(const arm.uint16x8_t a, const int b, const int c) nofail keeps
public arm.uint16x8_t mve_vqshlu_imm_predicated_v8i16_v8i1(const arm.int16x8_t a, const int b, const ushort c, const arm.uint16x8_t d) nofail keeps
public arm.uint16x8_t mve_vqshlu_imm_v8i16(const arm.int16x8_t a, const int b) nofail keeps
public arm.uint16x8_t mve_vrev_predicated_v8i16_v8i1(const arm.uint16x8_t a, const int b, const ushort c, const arm.int16x8_t d) nofail keeps
public arm.uint16x8_t mve_vrev_predicated_v8i16_v8i1(const arm.uint16x8_t a, const int b, const ushort c, const arm.uint16x8_t d) nofail keeps
public arm.uint16x8_t mve_vrhadd_v8i16(const arm.uint16x8_t a, const arm.uint16x8_t b, const int c) nofail keeps
public arm.uint16x8_t mve_vrmulh_v8i16(const arm.uint16x8_t a, const arm.uint16x8_t b, const int c) nofail keeps
public arm.uint16x8_t mve_vrshr_imm_predicated_v8i16_v8i1(const arm.uint16x8_t a, const int b, const int c, const ushort d, const arm.int16x8_t e) nofail keeps
public arm.uint16x8_t mve_vrshr_imm_predicated_v8i16_v8i1(const arm.uint16x8_t a, const int b, const int c, const ushort d, const arm.uint16x8_t e) nofail keeps
public arm.uint16x8_t mve_vrshr_imm_v8i16(const arm.uint16x8_t a, const int b, const int c) nofail keeps
public arm.uint16x8_t mve_vshl_scalar_predicated_v8i16_v8i1(const arm.uint16x8_t a, const int b, const int c, const int d, const int e, const ushort f) nofail keeps
public arm.uint16x8_t mve_vshl_scalar_v8i16(const arm.uint16x8_t a, const int b, const int c, const int d, const int e) nofail keeps
public arm.uint16x8_t mve_vshl_vector_predicated_v8i16_v8i16_v8i1(const arm.uint16x8_t a, const arm.int16x8_t b, const int c, const int d, const int e, const ushort f, const arm.int16x8_t g) nofail keeps
public arm.uint16x8_t mve_vshl_vector_predicated_v8i16_v8i16_v8i1(const arm.uint16x8_t a, const arm.int16x8_t b, const int c, const int d, const int e, const ushort f, const arm.uint16x8_t g) nofail keeps
public arm.uint16x8_t mve_vshl_vector_v8i16_v8i16(const arm.uint16x8_t a, const arm.int16x8_t b, const int c, const int d, const int e) nofail keeps
public arm.uint16x8_t mve_vshll_imm_predicated_v8i16_v16i8_v8i1(const arm.uint8x16_t a, const int b, const int c, const int d, const ushort e, const arm.int16x8_t f) nofail keeps
public arm.uint16x8_t mve_vshll_imm_predicated_v8i16_v16i8_v8i1(const arm.uint8x16_t a, const int b, const int c, const int d, const ushort e, const arm.uint16x8_t f) nofail keeps
public arm.uint16x8_t mve_vshll_imm_v8i16_v16i8(const arm.uint8x16_t a, const int b, const int c, const int d) nofail keeps
public arm.uint16x8_t mve_vshrn_predicated_v8i16_v4i32_v4i1(const arm.uint16x8_t a, const arm.int32x4_t b, const int c, const int d, const int e, const int f, const int g, const int h, const ushort i) nofail keeps
public arm.uint16x8_t mve_vshrn_predicated_v8i16_v4i32_v4i1(const arm.uint16x8_t a, const arm.uint32x4_t b, const int c, const int d, const int e, const int f, const int g, const int h, const ushort i) nofail keeps
public arm.uint16x8_t mve_vshrn_v8i16_v4i32(const arm.uint16x8_t a, const arm.int32x4_t b, const int c, const int d, const int e, const int f, const int g, const int h) nofail keeps
public arm.uint16x8_t mve_vshrn_v8i16_v4i32(const arm.uint16x8_t a, const arm.uint32x4_t b, const int c, const int d, const int e, const int f, const int g, const int h) nofail keeps
public arm.uint16x8_t mve_vsli_predicated_v8i16_v8i1(const arm.uint16x8_t a, const arm.uint16x8_t b, const int c, const ushort d) nofail keeps
public arm.uint16x8_t mve_vsli_v8i16(const arm.uint16x8_t a, const arm.uint16x8_t b, const int c) nofail keeps
public arm.uint16x8_t mve_vsri_predicated_v8i16_v8i1(const arm.uint16x8_t a, const arm.uint16x8_t b, const int c, const ushort d) nofail keeps
public arm.uint16x8_t mve_vsri_v8i16(const arm.uint16x8_t a, const arm.uint16x8_t b, const int c) nofail keeps
public arm.uint16x8_t neon_vacge_v8i16_v8f16(const arm.float16x8_t a, const arm.float16x8_t b) nofail keeps
public arm.uint16x8_t neon_vacgt_v8i16_v8f16(const arm.float16x8_t a, const arm.float16x8_t b) nofail keeps
public arm.uint16x8_t neon_vcvtau_v8i16_v8f16(const arm.float16x8_t a) nofail keeps
public arm.uint16x8_t neon_vcvtfp2fxu_v8i16_v8f16(const arm.float16x8_t a, const int b) nofail keeps
public arm.uint16x8_t neon_vcvtmu_v8i16_v8f16(const arm.float16x8_t a) nofail keeps
public arm.uint16x8_t neon_vcvtnu_v8i16_v8f16(const arm.float16x8_t a) nofail keeps
public arm.uint16x8_t neon_vcvtpu_v8i16_v8f16(const arm.float16x8_t a) nofail keeps
public arm.uint16x8_t neon_vmullu_v8i16(const arm.uint8x8_t a, const arm.uint8x8_t b) nofail keeps
public arm.uint16x8_t neon_vpadalu_v8i16_v16i8(const arm.uint16x8_t a, const arm.uint8x16_t b) nofail keeps
public arm.uint16x8_t neon_vpaddlu_v8i16_v16i8(const arm.uint8x16_t a) nofail keeps
public arm.uint16x8_t neon_vqshiftsu_v8i16(const arm.int16x8_t a, const arm.int16x8_t b) nofail keeps
public arm.uint16x8_t neon_vqshiftu_v8i16(const arm.uint16x8_t a, const arm.int16x8_t b) nofail keeps
public arm.uint16x8_t neon_vshiftins_v8i16(const arm.uint16x8_t a, const arm.uint16x8_t b, const arm.int16x8_t c) nofail keeps
public arm.uint16x8_t uadd_sat_v8i16(const arm.uint16x8_t a, const arm.int16x8_t b) nofail keeps
public arm.uint16x8_t usub_sat_v8i16(const arm.uint16x8_t a, const arm.int16x8_t b) nofail keeps
public arm.uint32x2_t neon_udot_v2i32_v8i8(const arm.uint32x2_t a, const arm.uint8x8_t b, const arm.uint8x8_t c) nofail keeps
public arm.uint32x2_t neon_vacge_v2i32_v2f32(const arm.float32x2_t a, const arm.float32x2_t b) nofail keeps
public arm.uint32x2_t neon_vacgt_v2i32_v2f32(const arm.float32x2_t a, const arm.float32x2_t b) nofail keeps
public arm.uint32x2_t neon_vcvtfp2fxu_v2i32_v2f32(const arm.float32x2_t a, const int b) nofail keeps
public arm.uint32x2_t neon_vpadalu_v2i32_v4i16(const arm.uint32x2_t a, const arm.uint16x4_t b) nofail keeps
public arm.uint32x2_t neon_vpaddlu_v2i32_v4i16(const arm.uint16x4_t a) nofail keeps
public arm.uint32x2_t neon_vqrshiftnsu_v2i32(const arm.int64x2_t a, const arm.int64x2_t b) nofail keeps
public arm.uint32x2_t neon_vqrshiftnu_v2i32(const arm.uint64x2_t a, const arm.int64x2_t b) nofail keeps
public arm.uint32x2_t neon_vqshiftnsu_v2i32(const arm.int64x2_t a, const arm.int64x2_t b) nofail keeps
public arm.uint32x2_t neon_vqshiftnu_v2i32(const arm.uint64x2_t a, const arm.int64x2_t b) nofail keeps
public arm.uint32x2_t neon_vqshiftsu_v2i32(const arm.int32x2_t a, const arm.int32x2_t b) nofail keeps
public arm.uint32x2_t neon_vqshiftu_v2i32(const arm.uint32x2_t a, const arm.int32x2_t b) nofail keeps
public arm.uint32x2_t neon_vrecpe_v2i32(const arm.uint32x2_t a) nofail keeps
public arm.uint32x2_t neon_vrshiftn_v2i32(const arm.uint64x2_t a, const arm.int64x2_t b) nofail keeps
public arm.uint32x2_t neon_vrsqrte_v2i32(const arm.uint32x2_t a) nofail keeps
public arm.uint32x2_t neon_vshiftins_v2i32(const arm.uint32x2_t a, const arm.uint32x2_t b, const arm.int32x2_t c) nofail keeps
public arm.uint32x4_t cde_vcx1q_predicated_v4i32_v4i1(const int a, const arm.uint32x4_t b, const uint c, const ushort d) nofail keeps
public arm.uint32x4_t cde_vcx1qa_predicated_v4i32_v4i1(const int a, const arm.uint32x4_t b, const uint c, const ushort d) nofail keeps
public arm.uint32x4_t cde_vcx2q_predicated_v4i32_v4i1(const int a, const arm.uint32x4_t b, const arm.uint8x16_t c, const uint d, const ushort e) nofail keeps
public arm.uint32x4_t cde_vcx2qa_predicated_v4i32_v4i1(const int a, const arm.uint32x4_t b, const arm.uint8x16_t c, const uint d, const ushort e) nofail keeps
public arm.uint32x4_t cde_vcx3q_predicated_v4i32_v4i1(const int a, const arm.uint32x4_t b, const arm.uint8x16_t c, const arm.uint8x16_t d, const uint e, const ushort f) nofail keeps
public arm.uint32x4_t cde_vcx3qa_predicated_v4i32_v4i1(const int a, const arm.uint32x4_t b, const arm.uint8x16_t c, const arm.uint8x16_t d, const uint e, const ushort f) nofail keeps
public arm.uint32x4_t mve_abd_predicated_v4i32_v4i1(const arm.uint32x4_t a, const arm.uint32x4_t b, const int c, const ushort d, const arm.int32x4_t e) nofail keeps
public arm.uint32x4_t mve_abd_predicated_v4i32_v4i1(const arm.uint32x4_t a, const arm.uint32x4_t b, const int c, const ushort d, const arm.uint32x4_t e) nofail keeps
public arm.uint32x4_t mve_add_predicated_v4i32_v4i1(const arm.uint32x4_t a, const arm.int32x4_t b, const ushort c, const arm.int32x4_t d) nofail keeps
public arm.uint32x4_t mve_add_predicated_v4i32_v4i1(const arm.uint32x4_t a, const arm.int32x4_t b, const ushort c, const arm.uint32x4_t d) nofail keeps
public arm.uint32x4_t mve_add_predicated_v4i32_v4i1(const arm.uint32x4_t a, const arm.uint32x4_t b, const ushort c, const arm.int32x4_t d) nofail keeps
public arm.uint32x4_t mve_add_predicated_v4i32_v4i1(const arm.uint32x4_t a, const arm.uint32x4_t b, const ushort c, const arm.uint32x4_t d) nofail keeps
public arm.uint32x4_t mve_and_predicated_v4i32_v4i1(const arm.uint32x4_t a, const arm.uint32x4_t b, const ushort c, const arm.int32x4_t d) nofail keeps
public arm.uint32x4_t mve_and_predicated_v4i32_v4i1(const arm.uint32x4_t a, const arm.uint32x4_t b, const ushort c, const arm.uint32x4_t d) nofail keeps
public arm.uint32x4_t mve_bic_predicated_v4i32_v4i1(const arm.uint32x4_t a, const arm.uint32x4_t b, const ushort c, const arm.int32x4_t d) nofail keeps
public arm.uint32x4_t mve_bic_predicated_v4i32_v4i1(const arm.uint32x4_t a, const arm.uint32x4_t b, const ushort c, const arm.uint32x4_t d) nofail keeps
public arm.uint32x4_t mve_clz_predicated_v4i32_v4i1(const arm.uint32x4_t a, const ushort b, const arm.int32x4_t c) nofail keeps
public arm.uint32x4_t mve_clz_predicated_v4i32_v4i1(const arm.uint32x4_t a, const ushort b, const arm.uint32x4_t c) nofail keeps
public arm.uint32x4_t mve_eor_predicated_v4i32_v4i1(const arm.uint32x4_t a, const arm.uint32x4_t b, const ushort c, const arm.int32x4_t d) nofail keeps
public arm.uint32x4_t mve_eor_predicated_v4i32_v4i1(const arm.uint32x4_t a, const arm.uint32x4_t b, const ushort c, const arm.uint32x4_t d) nofail keeps
public arm.uint32x4_t mve_hadd_predicated_v4i32_v4i1(const arm.uint32x4_t a, const arm.int32x4_t b, const int c, const ushort d, const arm.int32x4_t e) nofail keeps
public arm.uint32x4_t mve_hadd_predicated_v4i32_v4i1(const arm.uint32x4_t a, const arm.int32x4_t b, const int c, const ushort d, const arm.uint32x4_t e) nofail keeps
public arm.uint32x4_t mve_hadd_predicated_v4i32_v4i1(const arm.uint32x4_t a, const arm.uint32x4_t b, const int c, const ushort d, const arm.int32x4_t e) nofail keeps
public arm.uint32x4_t mve_hadd_predicated_v4i32_v4i1(const arm.uint32x4_t a, const arm.uint32x4_t b, const int c, const ushort d, const arm.uint32x4_t e) nofail keeps
public arm.uint32x4_t mve_hsub_predicated_v4i32_v4i1(const arm.uint32x4_t a, const arm.int32x4_t b, const int c, const ushort d, const arm.int32x4_t e) nofail keeps
public arm.uint32x4_t mve_hsub_predicated_v4i32_v4i1(const arm.uint32x4_t a, const arm.int32x4_t b, const int c, const ushort d, const arm.uint32x4_t e) nofail keeps
public arm.uint32x4_t mve_hsub_predicated_v4i32_v4i1(const arm.uint32x4_t a, const arm.uint32x4_t b, const int c, const ushort d, const arm.int32x4_t e) nofail keeps
public arm.uint32x4_t mve_hsub_predicated_v4i32_v4i1(const arm.uint32x4_t a, const arm.uint32x4_t b, const int c, const ushort d, const arm.uint32x4_t e) nofail keeps
public arm.uint32x4_t mve_max_predicated_v4i32_v4i1(const arm.uint32x4_t a, const arm.uint32x4_t b, const int c, const ushort d, const arm.int32x4_t e) nofail keeps
public arm.uint32x4_t mve_max_predicated_v4i32_v4i1(const arm.uint32x4_t a, const arm.uint32x4_t b, const int c, const ushort d, const arm.uint32x4_t e) nofail keeps
public arm.uint32x4_t mve_min_predicated_v4i32_v4i1(const arm.uint32x4_t a, const arm.uint32x4_t b, const int c, const ushort d, const arm.int32x4_t e) nofail keeps
public arm.uint32x4_t mve_min_predicated_v4i32_v4i1(const arm.uint32x4_t a, const arm.uint32x4_t b, const int c, const ushort d, const arm.uint32x4_t e) nofail keeps
public arm.uint32x4_t mve_mul_predicated_v4i32_v4i1(const arm.uint32x4_t a, const arm.int32x4_t b, const ushort c, const arm.int32x4_t d) nofail keeps
public arm.uint32x4_t mve_mul_predicated_v4i32_v4i1(const arm.uint32x4_t a, const arm.int32x4_t b, const ushort c, const arm.uint32x4_t d) nofail keeps
public arm.uint32x4_t mve_mul_predicated_v4i32_v4i1(const arm.uint32x4_t a, const arm.uint32x4_t b, const ushort c, const arm.int32x4_t d) nofail keeps
public arm.uint32x4_t mve_mul_predicated_v4i32_v4i1(const arm.uint32x4_t a, const arm.uint32x4_t b, const ushort c, const arm.uint32x4_t d) nofail keeps
public arm.uint32x4_t mve_mulh_predicated_v4i32_v4i1(const arm.uint32x4_t a, const arm.uint32x4_t b, const int c, const ushort d, const arm.int32x4_t e) nofail keeps
public arm.uint32x4_t mve_mulh_predicated_v4i32_v4i1(const arm.uint32x4_t a, const arm.uint32x4_t b, const int c, const ushort d, const arm.uint32x4_t e) nofail keeps
public arm.uint32x4_t mve_mull_int_predicated_v4i32_v8i16_v4i1(const arm.uint16x8_t a, const arm.uint16x8_t b, const int c, const int d, const ushort e, const arm.int32x4_t f) nofail keeps
public arm.uint32x4_t mve_mull_int_predicated_v4i32_v8i16_v4i1(const arm.uint16x8_t a, const arm.uint16x8_t b, const int c, const int d, const ushort e, const arm.uint32x4_t f) nofail keeps
public arm.uint32x4_t mve_mull_poly_predicated_v4i32_v8i16_v4i1(const arm.uint16x8_t a, const arm.uint16x8_t b, const int c, const ushort d, const arm.int32x4_t e) nofail keeps
public arm.uint32x4_t mve_mull_poly_predicated_v4i32_v8i16_v4i1(const arm.uint16x8_t a, const arm.uint16x8_t b, const int c, const ushort d, const arm.uint32x4_t e) nofail keeps
public arm.uint32x4_t mve_mvn_predicated_v4i32_v4i1(const arm.uint32x4_t a, const ushort b, const arm.int32x4_t c) nofail keeps
public arm.uint32x4_t mve_mvn_predicated_v4i32_v4i1(const arm.uint32x4_t a, const ushort b, const arm.uint32x4_t c) nofail keeps
public arm.uint32x4_t mve_orn_predicated_v4i32_v4i1(const arm.uint32x4_t a, const arm.uint32x4_t b, const ushort c, const arm.int32x4_t d) nofail keeps
public arm.uint32x4_t mve_orn_predicated_v4i32_v4i1(const arm.uint32x4_t a, const arm.uint32x4_t b, const ushort c, const arm.uint32x4_t d) nofail keeps
public arm.uint32x4_t mve_orr_predicated_v4i32_v4i1(const arm.uint32x4_t a, const arm.uint32x4_t b, const ushort c, const arm.int32x4_t d) nofail keeps
public arm.uint32x4_t mve_orr_predicated_v4i32_v4i1(const arm.uint32x4_t a, const arm.uint32x4_t b, const ushort c, const arm.uint32x4_t d) nofail keeps
public arm.uint32x4_t mve_qadd_predicated_v4i32_v4i1(const arm.uint32x4_t a, const arm.int32x4_t b, const int c, const ushort d, const arm.uint32x4_t e) nofail keeps
public arm.uint32x4_t mve_qadd_predicated_v4i32_v4i1(const arm.uint32x4_t a, const arm.uint32x4_t b, const int c, const ushort d, const arm.uint32x4_t e) nofail keeps
public arm.uint32x4_t mve_qsub_predicated_v4i32_v4i1(const arm.uint32x4_t a, const arm.int32x4_t b, const int c, const ushort d, const arm.uint32x4_t e) nofail keeps
public arm.uint32x4_t mve_qsub_predicated_v4i32_v4i1(const arm.uint32x4_t a, const arm.uint32x4_t b, const int c, const ushort d, const arm.uint32x4_t e) nofail keeps
public arm.uint32x4_t mve_rhadd_predicated_v4i32_v4i1(const arm.uint32x4_t a, const arm.uint32x4_t b, const int c, const ushort d, const arm.int32x4_t e) nofail keeps
public arm.uint32x4_t mve_rhadd_predicated_v4i32_v4i1(const arm.uint32x4_t a, const arm.uint32x4_t b, const int c, const ushort d, const arm.uint32x4_t e) nofail keeps
public arm.uint32x4_t mve_rmulh_predicated_v4i32_v4i1(const arm.uint32x4_t a, const arm.uint32x4_t b, const int c, const ushort d, const arm.int32x4_t e) nofail keeps
public arm.uint32x4_t mve_rmulh_predicated_v4i32_v4i1(const arm.uint32x4_t a, const arm.uint32x4_t b, const int c, const ushort d, const arm.uint32x4_t e) nofail keeps
public arm.uint32x4_t mve_shl_imm_predicated_v4i32_v4i1(const arm.uint32x4_t a, const int b, const ushort c, const arm.int32x4_t d) nofail keeps
public arm.uint32x4_t mve_shl_imm_predicated_v4i32_v4i1(const arm.uint32x4_t a, const int b, const ushort c, const arm.uint32x4_t d) nofail keeps
public arm.uint32x4_t mve_shr_imm_predicated_v4i32_v4i1(const arm.uint32x4_t a, const int b, const int c, const ushort d, const arm.int32x4_t e) nofail keeps
public arm.uint32x4_t mve_shr_imm_predicated_v4i32_v4i1(const arm.uint32x4_t a, const int b, const int c, const ushort d, const arm.uint32x4_t e) nofail keeps
public arm.uint32x4_t mve_sub_predicated_v4i32_v4i1(const arm.uint32x4_t a, const arm.int32x4_t b, const ushort c, const arm.int32x4_t d) nofail keeps
public arm.uint32x4_t mve_sub_predicated_v4i32_v4i1(const arm.uint32x4_t a, const arm.int32x4_t b, const ushort c, const arm.uint32x4_t d) nofail keeps
public arm.uint32x4_t mve_sub_predicated_v4i32_v4i1(const arm.uint32x4_t a, const arm.uint32x4_t b, const ushort c, const arm.int32x4_t d) nofail keeps
public arm.uint32x4_t mve_sub_predicated_v4i32_v4i1(const arm.uint32x4_t a, const arm.uint32x4_t b, const ushort c, const arm.uint32x4_t d) nofail keeps
public arm.uint32x4_t mve_vabd_v4i32(const arm.uint32x4_t a, const arm.uint32x4_t b, const int c) nofail keeps
public arm.uint32x4_t mve_vbrsr_predicated_v4i32_v4i1(const arm.int32x4_t a, const arm.uint32x4_t b, const int c, const ushort d) nofail keeps
public arm.uint32x4_t mve_vbrsr_predicated_v4i32_v4i1(const arm.uint32x4_t a, const arm.uint32x4_t b, const int c, const ushort d) nofail keeps
public arm.uint32x4_t mve_vbrsr_v4i32(const arm.uint32x4_t a, const int b) nofail keeps
public arm.uint32x4_t mve_vcaddq_predicated_v4i32_v4i1(const int a, const int b, const arm.int32x4_t c, const arm.uint32x4_t d, const arm.uint32x4_t e, const ushort f) nofail keeps
public arm.uint32x4_t mve_vcaddq_predicated_v4i32_v4i1(const int a, const int b, const arm.uint32x4_t c, const arm.uint32x4_t d, const arm.uint32x4_t e, const ushort f) nofail keeps
public arm.uint32x4_t mve_vcaddq_v4i32(const int a, const int b, const arm.uint32x4_t c, const arm.uint32x4_t d) nofail keeps
public arm.uint32x4_t mve_vcvt_fix_predicated_v4i32_v4f32_v4i1(const int a, const arm.uint32x4_t b, const arm.float32x4_t c, const int d, const ushort e) nofail keeps
public arm.uint32x4_t mve_vcvt_fp_int_predicated_v4i32_v4f32_v4i1(const arm.float32x4_t a, const int b, const ushort c, const arm.uint32x4_t d) nofail keeps
public arm.uint32x4_t mve_vcvta_predicated_v4i32_v4f32_v4i1(const int a, const arm.uint32x4_t b, const arm.float32x4_t c, const ushort d) nofail keeps
public arm.uint32x4_t mve_vcvtm_predicated_v4i32_v4f32_v4i1(const int a, const arm.uint32x4_t b, const arm.float32x4_t c, const ushort d) nofail keeps
public arm.uint32x4_t mve_vcvtn_predicated_v4i32_v4f32_v4i1(const int a, const arm.uint32x4_t b, const arm.float32x4_t c, const ushort d) nofail keeps
public arm.uint32x4_t mve_vcvtp_predicated_v4i32_v4f32_v4i1(const int a, const arm.uint32x4_t b, const arm.float32x4_t c, const ushort d) nofail keeps
public arm.uint32x4_t mve_vhadd_v4i32(const arm.uint32x4_t a, const arm.int32x4_t b, const int c) nofail keeps
public arm.uint32x4_t mve_vhadd_v4i32(const arm.uint32x4_t a, const arm.uint32x4_t b, const int c) nofail keeps
public arm.uint32x4_t mve_vhsub_v4i32(const arm.uint32x4_t a, const arm.int32x4_t b, const int c) nofail keeps
public arm.uint32x4_t mve_vhsub_v4i32(const arm.uint32x4_t a, const arm.uint32x4_t b, const int c) nofail keeps
public arm.uint32x4_t mve_vmaxa_predicated_v4i32_v4i1(const arm.uint32x4_t a, const arm.int32x4_t b, const ushort c) nofail keeps
public arm.uint32x4_t mve_vmina_predicated_v4i32_v4i1(const arm.uint32x4_t a, const arm.int32x4_t b, const ushort c) nofail keeps
public arm.uint32x4_t mve_vmla_n_predicated_v4i32_v4i1(const arm.uint32x4_t a, const arm.uint32x4_t b, const uint c, const ushort d) nofail keeps
public arm.uint32x4_t mve_vmlas_n_predicated_v4i32_v4i1(const arm.uint32x4_t a, const arm.uint32x4_t b, const uint c, const ushort d) nofail keeps
public arm.uint32x4_t mve_vmovl_predicated_v4i32_v8i16_v4i1(const arm.uint16x8_t a, const int b, const int c, const ushort d, const arm.int32x4_t e) nofail keeps
public arm.uint32x4_t mve_vmovl_predicated_v4i32_v8i16_v4i1(const arm.uint16x8_t a, const int b, const int c, const ushort d, const arm.uint32x4_t e) nofail keeps
public arm.uint32x4_t mve_vmulh_v4i32(const arm.uint32x4_t a, const arm.uint32x4_t b, const int c) nofail keeps
public arm.uint32x4_t mve_vmull_poly_v4i32_v8i16(const arm.uint16x8_t a, const arm.uint16x8_t b, const int c) nofail keeps
public arm.uint32x4_t mve_vmull_v4i32_v8i16(const arm.uint16x8_t a, const arm.uint16x8_t b, const int c, const int d) nofail keeps
public arm.uint32x4_t mve_vqshl_imm_predicated_v4i32_v4i1(const arm.uint32x4_t a, const int b, const int c, const ushort d, const arm.uint32x4_t e) nofail keeps
public arm.uint32x4_t mve_vqshl_imm_v4i32(const arm.uint32x4_t a, const int b, const int c) nofail keeps
public arm.uint32x4_t mve_vqshlu_imm_predicated_v4i32_v4i1(const arm.int32x4_t a, const int b, const ushort c, const arm.uint32x4_t d) nofail keeps
public arm.uint32x4_t mve_vqshlu_imm_v4i32(const arm.int32x4_t a, const int b) nofail keeps
public arm.uint32x4_t mve_vrev_predicated_v4i32_v4i1(const arm.uint32x4_t a, const int b, const ushort c, const arm.int32x4_t d) nofail keeps
public arm.uint32x4_t mve_vrev_predicated_v4i32_v4i1(const arm.uint32x4_t a, const int b, const ushort c, const arm.uint32x4_t d) nofail keeps
public arm.uint32x4_t mve_vrhadd_v4i32(const arm.uint32x4_t a, const arm.uint32x4_t b, const int c) nofail keeps
public arm.uint32x4_t mve_vrmulh_v4i32(const arm.uint32x4_t a, const arm.uint32x4_t b, const int c) nofail keeps
public arm.uint32x4_t mve_vrshr_imm_predicated_v4i32_v4i1(const arm.uint32x4_t a, const int b, const int c, const ushort d, const arm.int32x4_t e) nofail keeps
public arm.uint32x4_t mve_vrshr_imm_predicated_v4i32_v4i1(const arm.uint32x4_t a, const int b, const int c, const ushort d, const arm.uint32x4_t e) nofail keeps
public arm.uint32x4_t mve_vrshr_imm_v4i32(const arm.uint32x4_t a, const int b, const int c) nofail keeps
public arm.uint32x4_t mve_vshl_scalar_predicated_v4i32_v4i1(const arm.uint32x4_t a, const int b, const int c, const int d, const int e, const ushort f) nofail keeps
public arm.uint32x4_t mve_vshl_scalar_v4i32(const arm.uint32x4_t a, const int b, const int c, const int d, const int e) nofail keeps
public arm.uint32x4_t mve_vshl_vector_predicated_v4i32_v4i32_v4i1(const arm.uint32x4_t a, const arm.int32x4_t b, const int c, const int d, const int e, const ushort f, const arm.int32x4_t g) nofail keeps
public arm.uint32x4_t mve_vshl_vector_predicated_v4i32_v4i32_v4i1(const arm.uint32x4_t a, const arm.int32x4_t b, const int c, const int d, const int e, const ushort f, const arm.uint32x4_t g) nofail keeps
public arm.uint32x4_t mve_vshl_vector_v4i32_v4i32(const arm.uint32x4_t a, const arm.int32x4_t b, const int c, const int d, const int e) nofail keeps
public arm.uint32x4_t mve_vshll_imm_predicated_v4i32_v8i16_v4i1(const arm.uint16x8_t a, const int b, const int c, const int d, const ushort e, const arm.int32x4_t f) nofail keeps
public arm.uint32x4_t mve_vshll_imm_predicated_v4i32_v8i16_v4i1(const arm.uint16x8_t a, const int b, const int c, const int d, const ushort e, const arm.uint32x4_t f) nofail keeps
public arm.uint32x4_t mve_vshll_imm_v4i32_v8i16(const arm.uint16x8_t a, const int b, const int c, const int d) nofail keeps
public arm.uint32x4_t mve_vsli_predicated_v4i32_v4i1(const arm.uint32x4_t a, const arm.uint32x4_t b, const int c, const ushort d) nofail keeps
public arm.uint32x4_t mve_vsli_v4i32(const arm.uint32x4_t a, const arm.uint32x4_t b, const int c) nofail keeps
public arm.uint32x4_t mve_vsri_predicated_v4i32_v4i1(const arm.uint32x4_t a, const arm.uint32x4_t b, const int c, const ushort d) nofail keeps
public arm.uint32x4_t mve_vsri_v4i32(const arm.uint32x4_t a, const arm.uint32x4_t b, const int c) nofail keeps
public arm.uint32x4_t neon_udot_v4i32_v16i8(const arm.uint32x4_t a, const arm.uint8x16_t b, const arm.uint8x16_t c) nofail keeps
public arm.uint32x4_t neon_ummla_v4i32_v16i8(const arm.uint32x4_t a, const arm.uint8x16_t b, const arm.uint8x16_t c) nofail keeps
public arm.uint32x4_t neon_vacge_v4i32_v4f32(const arm.float32x4_t a, const arm.float32x4_t b) nofail keeps
public arm.uint32x4_t neon_vacgt_v4i32_v4f32(const arm.float32x4_t a, const arm.float32x4_t b) nofail keeps
public arm.uint32x4_t neon_vcvtfp2fxu_v4i32_v4f32(const arm.float32x4_t a, const int b) nofail keeps
public arm.uint32x4_t neon_vmullu_v4i32(const arm.uint16x4_t a, const arm.uint16x4_t b) nofail keeps
public arm.uint32x4_t neon_vpadalu_v4i32_v8i16(const arm.uint32x4_t a, const arm.uint16x8_t b) nofail keeps
public arm.uint32x4_t neon_vpaddlu_v4i32_v8i16(const arm.uint16x8_t a) nofail keeps
public arm.uint32x4_t neon_vqshiftsu_v4i32(const arm.int32x4_t a, const arm.int32x4_t b) nofail keeps
public arm.uint32x4_t neon_vqshiftu_v4i32(const arm.uint32x4_t a, const arm.int32x4_t b) nofail keeps
public arm.uint32x4_t neon_vrecpe_v4i32(const arm.uint32x4_t a) nofail keeps
public arm.uint32x4_t neon_vrsqrte_v4i32(const arm.uint32x4_t a) nofail keeps
public arm.uint32x4_t neon_vshiftins_v4i32(const arm.uint32x4_t a, const arm.uint32x4_t b, const arm.int32x4_t c) nofail keeps
public arm.uint32x4_t uadd_sat_v4i32(const arm.uint32x4_t a, const arm.int32x4_t b) nofail keeps
public arm.uint32x4_t usub_sat_v4i32(const arm.uint32x4_t a, const arm.int32x4_t b) nofail keeps
public arm.uint64x1_t neon_vpadalu_v1i64_v2i32(const arm.uint64x1_t a, const arm.uint32x2_t b) nofail keeps
public arm.uint64x1_t neon_vpaddlu_v1i64_v2i32(const arm.uint32x2_t a) nofail keeps
public arm.uint64x1_t neon_vqshiftsu_v1i64(const arm.int64x1_t a, const arm.int64x1_t b) nofail keeps
public arm.uint64x1_t neon_vqshiftu_v1i64(const arm.uint64x1_t a, const arm.int64x1_t b) nofail keeps
public arm.uint64x1_t neon_vshiftins_v1i64(const arm.uint64x1_t a, const arm.uint64x1_t b, const arm.int64x1_t c) nofail keeps
public arm.uint64x2_t cde_vcx1q_predicated_v2i64_v2i1(const int a, const arm.uint64x2_t b, const uint c, const ushort d) nofail keeps
public arm.uint64x2_t cde_vcx1qa_predicated_v2i64_v2i1(const int a, const arm.uint64x2_t b, const uint c, const ushort d) nofail keeps
public arm.uint64x2_t cde_vcx2q_predicated_v2i64_v2i1(const int a, const arm.uint64x2_t b, const arm.uint8x16_t c, const uint d, const ushort e) nofail keeps
public arm.uint64x2_t cde_vcx2qa_predicated_v2i64_v2i1(const int a, const arm.uint64x2_t b, const arm.uint8x16_t c, const uint d, const ushort e) nofail keeps
public arm.uint64x2_t cde_vcx3q_predicated_v2i64_v2i1(const int a, const arm.uint64x2_t b, const arm.uint8x16_t c, const arm.uint8x16_t d, const uint e, const ushort f) nofail keeps
public arm.uint64x2_t cde_vcx3qa_predicated_v2i64_v2i1(const int a, const arm.uint64x2_t b, const arm.uint8x16_t c, const arm.uint8x16_t d, const uint e, const ushort f) nofail keeps
public arm.uint64x2_t mve_mull_int_predicated_v2i64_v4i32_v2i1(const arm.uint32x4_t a, const arm.uint32x4_t b, const int c, const int d, const ushort e, const arm.int64x2_t f) nofail keeps
public arm.uint64x2_t mve_mull_int_predicated_v2i64_v4i32_v2i1(const arm.uint32x4_t a, const arm.uint32x4_t b, const int c, const int d, const ushort e, const arm.uint64x2_t f) nofail keeps
public arm.uint64x2_t mve_vmull_v2i64_v4i32(const arm.uint32x4_t a, const arm.uint32x4_t b, const int c, const int d) nofail keeps
public arm.uint64x2_t neon_vmullu_v2i64(const arm.uint32x2_t a, const arm.uint32x2_t b) nofail keeps
public arm.uint64x2_t neon_vpadalu_v2i64_v4i32(const arm.uint64x2_t a, const arm.uint32x4_t b) nofail keeps
public arm.uint64x2_t neon_vpaddlu_v2i64_v4i32(const arm.uint32x4_t a) nofail keeps
public arm.uint64x2_t neon_vqshiftsu_v2i64(const arm.int64x2_t a, const arm.int64x2_t b) nofail keeps
public arm.uint64x2_t neon_vqshiftu_v2i64(const arm.uint64x2_t a, const arm.int64x2_t b) nofail keeps
public arm.uint64x2_t neon_vshiftins_v2i64(const arm.uint64x2_t a, const arm.uint64x2_t b, const arm.int64x2_t c) nofail keeps
public arm.uint8x16_t cde_vcx1q(const int a, const uint b) nofail keeps
public arm.uint8x16_t cde_vcx1q_predicated_v16i8_v16i1(const int a, const arm.uint8x16_t b, const uint c, const ushort d) nofail keeps
public arm.uint8x16_t cde_vcx1qa(const int a, const arm.uint8x16_t b, const uint c) nofail keeps
public arm.uint8x16_t cde_vcx1qa_predicated_v16i8_v16i1(const int a, const arm.uint8x16_t b, const uint c, const ushort d) nofail keeps
public arm.uint8x16_t cde_vcx2q(const int a, const arm.uint8x16_t b, const uint c) nofail keeps
public arm.uint8x16_t cde_vcx2q_predicated_v16i8_v16i1(const int a, const arm.uint8x16_t b, const arm.uint8x16_t c, const uint d, const ushort e) nofail keeps
public arm.uint8x16_t cde_vcx2qa(const int a, const arm.uint8x16_t b, const arm.uint8x16_t c, const uint d) nofail keeps
public arm.uint8x16_t cde_vcx2qa_predicated_v16i8_v16i1(const int a, const arm.uint8x16_t b, const arm.uint8x16_t c, const uint d, const ushort e) nofail keeps
public arm.uint8x16_t cde_vcx3q(const int a, const arm.uint8x16_t b, const arm.uint8x16_t c, const uint d) nofail keeps
public arm.uint8x16_t cde_vcx3q_predicated_v16i8_v16i1(const int a, const arm.uint8x16_t b, const arm.uint8x16_t c, const arm.uint8x16_t d, const uint e, const ushort f) nofail keeps
public arm.uint8x16_t cde_vcx3qa(const int a, const arm.uint8x16_t b, const arm.uint8x16_t c, const arm.uint8x16_t d, const uint e) nofail keeps
public arm.uint8x16_t cde_vcx3qa_predicated_v16i8_v16i1(const int a, const arm.uint8x16_t b, const arm.uint8x16_t c, const arm.uint8x16_t d, const uint e, const ushort f) nofail keeps
public arm.uint8x16_t ctlz_v16i8(const arm.uint8x16_t a, const bool b) nofail keeps
public arm.uint8x16_t ctpop_v16i8(const arm.uint8x16_t a) nofail keeps
public arm.uint8x16_t mve_abd_predicated_v16i8_v16i1(const arm.uint8x16_t a, const arm.uint8x16_t b, const int c, const ushort d, const arm.int8x16_t e) nofail keeps
public arm.uint8x16_t mve_abd_predicated_v16i8_v16i1(const arm.uint8x16_t a, const arm.uint8x16_t b, const int c, const ushort d, const arm.uint8x16_t e) nofail keeps
public arm.uint8x16_t mve_add_predicated_v16i8_v16i1(const arm.uint8x16_t a, const arm.int8x16_t b, const ushort c, const arm.int8x16_t d) nofail keeps
public arm.uint8x16_t mve_add_predicated_v16i8_v16i1(const arm.uint8x16_t a, const arm.int8x16_t b, const ushort c, const arm.uint8x16_t d) nofail keeps
public arm.uint8x16_t mve_add_predicated_v16i8_v16i1(const arm.uint8x16_t a, const arm.uint8x16_t b, const ushort c, const arm.int8x16_t d) nofail keeps
public arm.uint8x16_t mve_add_predicated_v16i8_v16i1(const arm.uint8x16_t a, const arm.uint8x16_t b, const ushort c, const arm.uint8x16_t d) nofail keeps
public arm.uint8x16_t mve_and_predicated_v16i8_v16i1(const arm.uint8x16_t a, const arm.uint8x16_t b, const ushort c, const arm.int8x16_t d) nofail keeps
public arm.uint8x16_t mve_and_predicated_v16i8_v16i1(const arm.uint8x16_t a, const arm.uint8x16_t b, const ushort c, const arm.uint8x16_t d) nofail keeps
public arm.uint8x16_t mve_bic_predicated_v16i8_v16i1(const arm.uint8x16_t a, const arm.uint8x16_t b, const ushort c, const arm.int8x16_t d) nofail keeps
public arm.uint8x16_t mve_bic_predicated_v16i8_v16i1(const arm.uint8x16_t a, const arm.uint8x16_t b, const ushort c, const arm.uint8x16_t d) nofail keeps
public arm.uint8x16_t mve_clz_predicated_v16i8_v16i1(const arm.uint8x16_t a, const ushort b, const arm.int8x16_t c) nofail keeps
public arm.uint8x16_t mve_clz_predicated_v16i8_v16i1(const arm.uint8x16_t a, const ushort b, const arm.uint8x16_t c) nofail keeps
public arm.uint8x16_t mve_eor_predicated_v16i8_v16i1(const arm.uint8x16_t a, const arm.uint8x16_t b, const ushort c, const arm.int8x16_t d) nofail keeps
public arm.uint8x16_t mve_eor_predicated_v16i8_v16i1(const arm.uint8x16_t a, const arm.uint8x16_t b, const ushort c, const arm.uint8x16_t d) nofail keeps
public arm.uint8x16_t mve_hadd_predicated_v16i8_v16i1(const arm.uint8x16_t a, const arm.int8x16_t b, const int c, const ushort d, const arm.int8x16_t e) nofail keeps
public arm.uint8x16_t mve_hadd_predicated_v16i8_v16i1(const arm.uint8x16_t a, const arm.int8x16_t b, const int c, const ushort d, const arm.uint8x16_t e) nofail keeps
public arm.uint8x16_t mve_hadd_predicated_v16i8_v16i1(const arm.uint8x16_t a, const arm.uint8x16_t b, const int c, const ushort d, const arm.int8x16_t e) nofail keeps
public arm.uint8x16_t mve_hadd_predicated_v16i8_v16i1(const arm.uint8x16_t a, const arm.uint8x16_t b, const int c, const ushort d, const arm.uint8x16_t e) nofail keeps
public arm.uint8x16_t mve_hsub_predicated_v16i8_v16i1(const arm.uint8x16_t a, const arm.int8x16_t b, const int c, const ushort d, const arm.int8x16_t e) nofail keeps
public arm.uint8x16_t mve_hsub_predicated_v16i8_v16i1(const arm.uint8x16_t a, const arm.int8x16_t b, const int c, const ushort d, const arm.uint8x16_t e) nofail keeps
public arm.uint8x16_t mve_hsub_predicated_v16i8_v16i1(const arm.uint8x16_t a, const arm.uint8x16_t b, const int c, const ushort d, const arm.int8x16_t e) nofail keeps
public arm.uint8x16_t mve_hsub_predicated_v16i8_v16i1(const arm.uint8x16_t a, const arm.uint8x16_t b, const int c, const ushort d, const arm.uint8x16_t e) nofail keeps
public arm.uint8x16_t mve_max_predicated_v16i8_v16i1(const arm.uint8x16_t a, const arm.uint8x16_t b, const int c, const ushort d, const arm.int8x16_t e) nofail keeps
public arm.uint8x16_t mve_max_predicated_v16i8_v16i1(const arm.uint8x16_t a, const arm.uint8x16_t b, const int c, const ushort d, const arm.uint8x16_t e) nofail keeps
public arm.uint8x16_t mve_min_predicated_v16i8_v16i1(const arm.uint8x16_t a, const arm.uint8x16_t b, const int c, const ushort d, const arm.int8x16_t e) nofail keeps
public arm.uint8x16_t mve_min_predicated_v16i8_v16i1(const arm.uint8x16_t a, const arm.uint8x16_t b, const int c, const ushort d, const arm.uint8x16_t e) nofail keeps
public arm.uint8x16_t mve_mul_predicated_v16i8_v16i1(const arm.uint8x16_t a, const arm.int8x16_t b, const ushort c, const arm.int8x16_t d) nofail keeps
public arm.uint8x16_t mve_mul_predicated_v16i8_v16i1(const arm.uint8x16_t a, const arm.int8x16_t b, const ushort c, const arm.uint8x16_t d) nofail keeps
public arm.uint8x16_t mve_mul_predicated_v16i8_v16i1(const arm.uint8x16_t a, const arm.uint8x16_t b, const ushort c, const arm.int8x16_t d) nofail keeps
public arm.uint8x16_t mve_mul_predicated_v16i8_v16i1(const arm.uint8x16_t a, const arm.uint8x16_t b, const ushort c, const arm.uint8x16_t d) nofail keeps
public arm.uint8x16_t mve_mulh_predicated_v16i8_v16i1(const arm.uint8x16_t a, const arm.uint8x16_t b, const int c, const ushort d, const arm.int8x16_t e) nofail keeps
public arm.uint8x16_t mve_mulh_predicated_v16i8_v16i1(const arm.uint8x16_t a, const arm.uint8x16_t b, const int c, const ushort d, const arm.uint8x16_t e) nofail keeps
public arm.uint8x16_t mve_mvn_predicated_v16i8_v16i1(const arm.uint8x16_t a, const ushort b, const arm.int8x16_t c) nofail keeps
public arm.uint8x16_t mve_mvn_predicated_v16i8_v16i1(const arm.uint8x16_t a, const ushort b, const arm.uint8x16_t c) nofail keeps
public arm.uint8x16_t mve_orn_predicated_v16i8_v16i1(const arm.uint8x16_t a, const arm.uint8x16_t b, const ushort c, const arm.int8x16_t d) nofail keeps
public arm.uint8x16_t mve_orn_predicated_v16i8_v16i1(const arm.uint8x16_t a, const arm.uint8x16_t b, const ushort c, const arm.uint8x16_t d) nofail keeps
public arm.uint8x16_t mve_orr_predicated_v16i8_v16i1(const arm.uint8x16_t a, const arm.uint8x16_t b, const ushort c, const arm.int8x16_t d) nofail keeps
public arm.uint8x16_t mve_orr_predicated_v16i8_v16i1(const arm.uint8x16_t a, const arm.uint8x16_t b, const ushort c, const arm.uint8x16_t d) nofail keeps
public arm.uint8x16_t mve_qadd_predicated_v16i8_v16i1(const arm.uint8x16_t a, const arm.int8x16_t b, const int c, const ushort d, const arm.uint8x16_t e) nofail keeps
public arm.uint8x16_t mve_qadd_predicated_v16i8_v16i1(const arm.uint8x16_t a, const arm.uint8x16_t b, const int c, const ushort d, const arm.uint8x16_t e) nofail keeps
public arm.uint8x16_t mve_qsub_predicated_v16i8_v16i1(const arm.uint8x16_t a, const arm.int8x16_t b, const int c, const ushort d, const arm.uint8x16_t e) nofail keeps
public arm.uint8x16_t mve_qsub_predicated_v16i8_v16i1(const arm.uint8x16_t a, const arm.uint8x16_t b, const int c, const ushort d, const arm.uint8x16_t e) nofail keeps
public arm.uint8x16_t mve_rhadd_predicated_v16i8_v16i1(const arm.uint8x16_t a, const arm.uint8x16_t b, const int c, const ushort d, const arm.int8x16_t e) nofail keeps
public arm.uint8x16_t mve_rhadd_predicated_v16i8_v16i1(const arm.uint8x16_t a, const arm.uint8x16_t b, const int c, const ushort d, const arm.uint8x16_t e) nofail keeps
public arm.uint8x16_t mve_rmulh_predicated_v16i8_v16i1(const arm.uint8x16_t a, const arm.uint8x16_t b, const int c, const ushort d, const arm.int8x16_t e) nofail keeps
public arm.uint8x16_t mve_rmulh_predicated_v16i8_v16i1(const arm.uint8x16_t a, const arm.uint8x16_t b, const int c, const ushort d, const arm.uint8x16_t e) nofail keeps
public arm.uint8x16_t mve_shl_imm_predicated_v16i8_v16i1(const arm.uint8x16_t a, const int b, const ushort c, const arm.int8x16_t d) nofail keeps
public arm.uint8x16_t mve_shl_imm_predicated_v16i8_v16i1(const arm.uint8x16_t a, const int b, const ushort c, const arm.uint8x16_t d) nofail keeps
public arm.uint8x16_t mve_shr_imm_predicated_v16i8_v16i1(const arm.uint8x16_t a, const int b, const int c, const ushort d, const arm.int8x16_t e) nofail keeps
public arm.uint8x16_t mve_shr_imm_predicated_v16i8_v16i1(const arm.uint8x16_t a, const int b, const int c, const ushort d, const arm.uint8x16_t e) nofail keeps
public arm.uint8x16_t mve_sub_predicated_v16i8_v16i1(const arm.uint8x16_t a, const arm.int8x16_t b, const ushort c, const arm.int8x16_t d) nofail keeps
public arm.uint8x16_t mve_sub_predicated_v16i8_v16i1(const arm.uint8x16_t a, const arm.int8x16_t b, const ushort c, const arm.uint8x16_t d) nofail keeps
public arm.uint8x16_t mve_sub_predicated_v16i8_v16i1(const arm.uint8x16_t a, const arm.uint8x16_t b, const ushort c, const arm.int8x16_t d) nofail keeps
public arm.uint8x16_t mve_sub_predicated_v16i8_v16i1(const arm.uint8x16_t a, const arm.uint8x16_t b, const ushort c, const arm.uint8x16_t d) nofail keeps
public arm.uint8x16_t mve_vabd_v16i8(const arm.uint8x16_t a, const arm.uint8x16_t b, const int c) nofail keeps
public arm.uint8x16_t mve_vbrsr_predicated_v16i8_v16i1(const arm.int8x16_t a, const arm.uint8x16_t b, const int c, const ushort d) nofail keeps
public arm.uint8x16_t mve_vbrsr_predicated_v16i8_v16i1(const arm.uint8x16_t a, const arm.uint8x16_t b, const int c, const ushort d) nofail keeps
public arm.uint8x16_t mve_vbrsr_v16i8(const arm.uint8x16_t a, const int b) nofail keeps
public arm.uint8x16_t mve_vcaddq_predicated_v16i8_v16i1(const int a, const int b, const arm.int8x16_t c, const arm.uint8x16_t d, const arm.uint8x16_t e, const ushort f) nofail keeps
public arm.uint8x16_t mve_vcaddq_predicated_v16i8_v16i1(const int a, const int b, const arm.uint8x16_t c, const arm.uint8x16_t d, const arm.uint8x16_t e, const ushort f) nofail keeps
public arm.uint8x16_t mve_vcaddq_v16i8(const int a, const int b, const arm.uint8x16_t c, const arm.uint8x16_t d) nofail keeps
public arm.uint8x16_t mve_vhadd_v16i8(const arm.uint8x16_t a, const arm.int8x16_t b, const int c) nofail keeps
public arm.uint8x16_t mve_vhadd_v16i8(const arm.uint8x16_t a, const arm.uint8x16_t b, const int c) nofail keeps
public arm.uint8x16_t mve_vhsub_v16i8(const arm.uint8x16_t a, const arm.int8x16_t b, const int c) nofail keeps
public arm.uint8x16_t mve_vhsub_v16i8(const arm.uint8x16_t a, const arm.uint8x16_t b, const int c) nofail keeps
public arm.uint8x16_t mve_vmaxa_predicated_v16i8_v16i1(const arm.uint8x16_t a, const arm.int8x16_t b, const ushort c) nofail keeps
public arm.uint8x16_t mve_vmina_predicated_v16i8_v16i1(const arm.uint8x16_t a, const arm.int8x16_t b, const ushort c) nofail keeps
public arm.uint8x16_t mve_vmla_n_predicated_v16i8_v16i1(const arm.uint8x16_t a, const arm.uint8x16_t b, const uint c, const ushort d) nofail keeps
public arm.uint8x16_t mve_vmlas_n_predicated_v16i8_v16i1(const arm.uint8x16_t a, const arm.uint8x16_t b, const uint c, const ushort d) nofail keeps
public arm.uint8x16_t mve_vmovn_predicated_v16i8_v8i16_v8i1(const arm.uint8x16_t a, const arm.uint16x8_t b, const int c, const ushort d) nofail keeps
public arm.uint8x16_t mve_vmulh_v16i8(const arm.uint8x16_t a, const arm.uint8x16_t b, const int c) nofail keeps
public arm.uint8x16_t mve_vqmovn_predicated_v16i8_v8i16_v8i1(const arm.uint8x16_t a, const arm.int16x8_t b, const int c, const int d, const int e, const ushort f) nofail keeps
public arm.uint8x16_t mve_vqmovn_predicated_v16i8_v8i16_v8i1(const arm.uint8x16_t a, const arm.uint16x8_t b, const int c, const int d, const int e, const ushort f) nofail keeps
public arm.uint8x16_t mve_vqmovn_v16i8_v8i16(const arm.uint8x16_t a, const arm.int16x8_t b, const int c, const int d, const int e) nofail keeps
public arm.uint8x16_t mve_vqmovn_v16i8_v8i16(const arm.uint8x16_t a, const arm.uint16x8_t b, const int c, const int d, const int e) nofail keeps
public arm.uint8x16_t mve_vqshl_imm_predicated_v16i8_v16i1(const arm.uint8x16_t a, const int b, const int c, const ushort d, const arm.uint8x16_t e) nofail keeps
public arm.uint8x16_t mve_vqshl_imm_v16i8(const arm.uint8x16_t a, const int b, const int c) nofail keeps
public arm.uint8x16_t mve_vqshlu_imm_predicated_v16i8_v16i1(const arm.int8x16_t a, const int b, const ushort c, const arm.uint8x16_t d) nofail keeps
public arm.uint8x16_t mve_vqshlu_imm_v16i8(const arm.int8x16_t a, const int b) nofail keeps
public arm.uint8x16_t mve_vrev_predicated_v16i8_v16i1(const arm.uint8x16_t a, const int b, const ushort c, const arm.int8x16_t d) nofail keeps
public arm.uint8x16_t mve_vrev_predicated_v16i8_v16i1(const arm.uint8x16_t a, const int b, const ushort c, const arm.uint8x16_t d) nofail keeps
public arm.uint8x16_t mve_vrhadd_v16i8(const arm.uint8x16_t a, const arm.uint8x16_t b, const int c) nofail keeps
public arm.uint8x16_t mve_vrmulh_v16i8(const arm.uint8x16_t a, const arm.uint8x16_t b, const int c) nofail keeps
public arm.uint8x16_t mve_vrshr_imm_predicated_v16i8_v16i1(const arm.uint8x16_t a, const int b, const int c, const ushort d, const arm.int8x16_t e) nofail keeps
public arm.uint8x16_t mve_vrshr_imm_predicated_v16i8_v16i1(const arm.uint8x16_t a, const int b, const int c, const ushort d, const arm.uint8x16_t e) nofail keeps
public arm.uint8x16_t mve_vrshr_imm_v16i8(const arm.uint8x16_t a, const int b, const int c) nofail keeps
public arm.uint8x16_t mve_vshl_scalar_predicated_v16i8_v16i1(const arm.uint8x16_t a, const int b, const int c, const int d, const int e, const ushort f) nofail keeps
public arm.uint8x16_t mve_vshl_scalar_v16i8(const arm.uint8x16_t a, const int b, const int c, const int d, const int e) nofail keeps
public arm.uint8x16_t mve_vshl_vector_predicated_v16i8_v16i8_v16i1(const arm.uint8x16_t a, const arm.int8x16_t b, const int c, const int d, const int e, const ushort f, const arm.int8x16_t g) nofail keeps
public arm.uint8x16_t mve_vshl_vector_predicated_v16i8_v16i8_v16i1(const arm.uint8x16_t a, const arm.int8x16_t b, const int c, const int d, const int e, const ushort f, const arm.uint8x16_t g) nofail keeps
public arm.uint8x16_t mve_vshl_vector_v16i8_v16i8(const arm.uint8x16_t a, const arm.int8x16_t b, const int c, const int d, const int e) nofail keeps
public arm.uint8x16_t mve_vshrn_predicated_v16i8_v8i16_v8i1(const arm.uint8x16_t a, const arm.int16x8_t b, const int c, const int d, const int e, const int f, const int g, const int h, const ushort i) nofail keeps
public arm.uint8x16_t mve_vshrn_predicated_v16i8_v8i16_v8i1(const arm.uint8x16_t a, const arm.uint16x8_t b, const int c, const int d, const int e, const int f, const int g, const int h, const ushort i) nofail keeps
public arm.uint8x16_t mve_vshrn_v16i8_v8i16(const arm.uint8x16_t a, const arm.int16x8_t b, const int c, const int d, const int e, const int f, const int g, const int h) nofail keeps
public arm.uint8x16_t mve_vshrn_v16i8_v8i16(const arm.uint8x16_t a, const arm.uint16x8_t b, const int c, const int d, const int e, const int f, const int g, const int h) nofail keeps
public arm.uint8x16_t mve_vsli_predicated_v16i8_v16i1(const arm.uint8x16_t a, const arm.uint8x16_t b, const int c, const ushort d) nofail keeps
public arm.uint8x16_t mve_vsli_v16i8(const arm.uint8x16_t a, const arm.uint8x16_t b, const int c) nofail keeps
public arm.uint8x16_t mve_vsri_predicated_v16i8_v16i1(const arm.uint8x16_t a, const arm.uint8x16_t b, const int c, const ushort d) nofail keeps
public arm.uint8x16_t mve_vsri_v16i8(const arm.uint8x16_t a, const arm.uint8x16_t b, const int c) nofail keeps
public arm.uint8x16_t neon_vabdu_v16i8(const arm.uint8x16_t a, const arm.uint8x16_t b) nofail keeps
public arm.uint8x16_t neon_vbsl_v16i8(const arm.uint8x16_t a, const arm.uint8x16_t b, const arm.uint8x16_t c) nofail keeps
public arm.uint8x16_t neon_vhaddu_v16i8(const arm.uint8x16_t a, const arm.uint8x16_t b) nofail keeps
public arm.uint8x16_t neon_vhsubu_v16i8(const arm.uint8x16_t a, const arm.uint8x16_t b) nofail keeps
public arm.uint8x16_t neon_vmaxu_v16i8(const arm.uint8x16_t a, const arm.uint8x16_t b) nofail keeps
public arm.uint8x16_t neon_vminu_v16i8(const arm.uint8x16_t a, const arm.uint8x16_t b) nofail keeps
public arm.uint8x16_t neon_vqrshiftu_v16i8(const arm.uint8x16_t a, const arm.int8x16_t b) nofail keeps
public arm.uint8x16_t neon_vqshiftsu_v16i8(const arm.int8x16_t a, const arm.int8x16_t b) nofail keeps
public arm.uint8x16_t neon_vqshiftu_v16i8(const arm.uint8x16_t a, const arm.int8x16_t b) nofail keeps
public arm.uint8x16_t neon_vrhaddu_v16i8(const arm.uint8x16_t a, const arm.uint8x16_t b) nofail keeps
public arm.uint8x16_t neon_vrshiftu_v16i8(const arm.uint8x16_t a, const arm.int8x16_t b) nofail keeps
public arm.uint8x16_t neon_vshiftins_v16i8(const arm.uint8x16_t a, const arm.uint8x16_t b, const arm.int8x16_t c) nofail keeps
public arm.uint8x16_t neon_vshiftu_v16i8(const arm.uint8x16_t a, const arm.int8x16_t b) nofail keeps
public arm.uint8x16_t uadd_sat_v16i8(const arm.uint8x16_t a, const arm.int8x16_t b) nofail keeps
public arm.uint8x16_t uadd_sat_v16i8(const arm.uint8x16_t a, const arm.uint8x16_t b) nofail keeps
public arm.uint8x16_t usub_sat_v16i8(const arm.uint8x16_t a, const arm.int8x16_t b) nofail keeps
public arm.uint8x16_t usub_sat_v16i8(const arm.uint8x16_t a, const arm.uint8x16_t b) nofail keeps
public arm.uint8x8_t ctlz_v8i8(const arm.uint8x8_t a, const bool b) nofail keeps
public arm.uint8x8_t ctpop_v8i8(const arm.uint8x8_t a) nofail keeps
public arm.uint8x8_t neon_vabdu_v8i8(const arm.uint8x8_t a, const arm.uint8x8_t b) nofail keeps
public arm.uint8x8_t neon_vbsl_v8i8(const arm.uint8x8_t a, const arm.uint8x8_t b, const arm.uint8x8_t c) nofail keeps
public arm.uint8x8_t neon_vhaddu_v8i8(const arm.uint8x8_t a, const arm.uint8x8_t b) nofail keeps
public arm.uint8x8_t neon_vhsubu_v8i8(const arm.uint8x8_t a, const arm.uint8x8_t b) nofail keeps
public arm.uint8x8_t neon_vmaxu_v8i8(const arm.uint8x8_t a, const arm.uint8x8_t b) nofail keeps
public arm.uint8x8_t neon_vminu_v8i8(const arm.uint8x8_t a, const arm.uint8x8_t b) nofail keeps
public arm.uint8x8_t neon_vpadd_v8i8(const arm.uint8x8_t a, const arm.uint8x8_t b) nofail keeps
public arm.uint8x8_t neon_vpmaxu_v8i8(const arm.uint8x8_t a, const arm.uint8x8_t b) nofail keeps
public arm.uint8x8_t neon_vpminu_v8i8(const arm.uint8x8_t a, const arm.uint8x8_t b) nofail keeps
public arm.uint8x8_t neon_vqmovnsu_v8i8(const arm.int16x8_t a) nofail keeps
public arm.uint8x8_t neon_vqmovnu_v8i8(const arm.uint16x8_t a) nofail keeps
public arm.uint8x8_t neon_vqrshiftnsu_v8i8(const arm.int16x8_t a, const arm.int16x8_t b) nofail keeps
public arm.uint8x8_t neon_vqrshiftnu_v8i8(const arm.uint16x8_t a, const arm.int16x8_t b) nofail keeps
public arm.uint8x8_t neon_vqrshiftu_v8i8(const arm.uint8x8_t a, const arm.int8x8_t b) nofail keeps
public arm.uint8x8_t neon_vqshiftnsu_v8i8(const arm.int16x8_t a, const arm.int16x8_t b) nofail keeps
public arm.uint8x8_t neon_vqshiftnu_v8i8(const arm.uint16x8_t a, const arm.int16x8_t b) nofail keeps
public arm.uint8x8_t neon_vqshiftsu_v8i8(const arm.int8x8_t a, const arm.int8x8_t b) nofail keeps
public arm.uint8x8_t neon_vqshiftu_v8i8(const arm.uint8x8_t a, const arm.int8x8_t b) nofail keeps
public arm.uint8x8_t neon_vraddhn_v8i8(const arm.uint16x8_t a, const arm.uint16x8_t b) nofail keeps
public arm.uint8x8_t neon_vrhaddu_v8i8(const arm.uint8x8_t a, const arm.uint8x8_t b) nofail keeps
public arm.uint8x8_t neon_vrshiftn_v8i8(const arm.uint16x8_t a, const arm.int16x8_t b) nofail keeps
public arm.uint8x8_t neon_vrshiftu_v8i8(const arm.uint8x8_t a, const arm.int8x8_t b) nofail keeps
public arm.uint8x8_t neon_vrsubhn_v8i8(const arm.uint16x8_t a, const arm.uint16x8_t b) nofail keeps
public arm.uint8x8_t neon_vshiftins_v8i8(const arm.uint8x8_t a, const arm.uint8x8_t b, const arm.int8x8_t c) nofail keeps
public arm.uint8x8_t neon_vshiftu_v8i8(const arm.uint8x8_t a, const arm.int8x8_t b) nofail keeps
public arm.uint8x8_t neon_vtbl1(const arm.uint8x8_t a, const arm.uint8x8_t b) nofail keeps
public arm.uint8x8_t neon_vtbl2(const arm.uint8x8_t a, const arm.uint8x8_t b, const arm.uint8x8_t c) nofail keeps
public arm.uint8x8_t neon_vtbl3(const arm.uint8x8_t a, const arm.uint8x8_t b, const arm.uint8x8_t c, const arm.uint8x8_t d) nofail keeps
public arm.uint8x8_t neon_vtbl4(const arm.uint8x8_t a, const arm.uint8x8_t b, const arm.uint8x8_t c, const arm.uint8x8_t d, const arm.uint8x8_t e) nofail keeps
public arm.uint8x8_t neon_vtbx1(const arm.uint8x8_t a, const arm.uint8x8_t b, const arm.uint8x8_t c) nofail keeps
public arm.uint8x8_t neon_vtbx2(const arm.uint8x8_t a, const arm.uint8x8_t b, const arm.uint8x8_t c, const arm.uint8x8_t d) nofail keeps
public arm.uint8x8_t neon_vtbx3(const arm.uint8x8_t a, const arm.uint8x8_t b, const arm.uint8x8_t c, const arm.uint8x8_t d, const arm.uint8x8_t e) nofail keeps
public arm.uint8x8_t neon_vtbx4(const arm.uint8x8_t a, const arm.uint8x8_t b, const arm.uint8x8_t c, const arm.uint8x8_t d, const arm.uint8x8_t e, const arm.uint8x8_t f) nofail keeps
public arm.uint8x8_t uadd_sat_v8i8(const arm.uint8x8_t a, const arm.uint8x8_t b) nofail keeps
public arm.uint8x8_t usub_sat_v8i8(const arm.uint8x8_t a, const arm.uint8x8_t b) nofail keeps
public double cde_vcx1_f64(const int a, const uint b) nofail keeps
public double cde_vcx1a_f64(const int a, const double b, const uint c) nofail keeps
public double cde_vcx2_f64(const int a, const double b, const uint c) nofail keeps
public double cde_vcx2a_f64(const int a, const double b, const double c, const uint d) nofail keeps
public double cde_vcx3_f64(const int a, const double b, const double c, const uint d) nofail keeps
public double cde_vcx3a_f64(const int a, const double b, const double c, const double d, const uint e) nofail keeps
public float cde_vcx1_f32(const int a, const uint b) nofail keeps
public float cde_vcx1a_f32(const int a, const float b, const uint c) nofail keeps
public float cde_vcx2_f32(const int a, const float b, const uint c) nofail keeps
public float cde_vcx2a_f32(const int a, const float b, const float c, const uint d) nofail keeps
public float cde_vcx3_f32(const int a, const float b, const float c, const uint d) nofail keeps
public float cde_vcx3a_f32(const int a, const float b, const float c, const float d, const uint e) nofail keeps
public float mve_maxnmav_f32_v4f32(const float a, const arm.float32x4_t b) nofail keeps
public float mve_maxnmav_predicated_f32_v4f32_v4i1(const float a, const arm.float32x4_t b, const ushort c) nofail keeps
public float mve_maxnmv_f32_v4f32(const float a, const arm.float32x4_t b) nofail keeps
public float mve_maxnmv_predicated_f32_v4f32_v4i1(const float a, const arm.float32x4_t b, const ushort c) nofail keeps
public float mve_minnmav_f32_v4f32(const float a, const arm.float32x4_t b) nofail keeps
public float mve_minnmav_predicated_f32_v4f32_v4i1(const float a, const arm.float32x4_t b, const ushort c) nofail keeps
public float mve_minnmv_f32_v4f32(const float a, const arm.float32x4_t b) nofail keeps
public float mve_minnmv_predicated_f32_v4f32_v4i1(const float a, const arm.float32x4_t b, const ushort c) nofail keeps
public int cmse_tt(const pointer a) nofail keeps
public int cmse_tta(const pointer a) nofail keeps
public int cmse_ttat(const pointer a) nofail keeps
public int cmse_ttt(const pointer a) nofail keeps
public int crc32cw(const uint a, const int b) nofail keeps
public int crc32w(const uint a, const int b) nofail keeps
public int mve_addv_predicated_v16i8_v16i1(const arm.int8x16_t a, const int b, const ushort c) nofail keeps
public int mve_addv_predicated_v4i32_v4i1(const arm.int32x4_t a, const int b, const ushort c) nofail keeps
public int mve_addv_predicated_v8i16_v8i1(const arm.int16x8_t a, const int b, const ushort c) nofail keeps
public int mve_addv_v16i8(const arm.int8x16_t a, const int b) nofail keeps
public int mve_addv_v4i32(const arm.int32x4_t a, const int b) nofail keeps
public int mve_addv_v8i16(const arm.int16x8_t a, const int b) nofail keeps
public int mve_maxv_predicated_v16i8_v16i1(const uint a, const arm.int8x16_t b, const int c, const ushort d) nofail keeps
public int mve_maxv_predicated_v4i32_v4i1(const int a, const arm.int32x4_t b, const int c, const ushort d) nofail keeps
public int mve_maxv_predicated_v8i16_v8i1(const uint a, const arm.int16x8_t b, const int c, const ushort d) nofail keeps
public int mve_maxv_v16i8(const uint a, const arm.int8x16_t b, const int c) nofail keeps
public int mve_maxv_v4i32(const int a, const arm.int32x4_t b, const int c) nofail keeps
public int mve_maxv_v8i16(const uint a, const arm.int16x8_t b, const int c) nofail keeps
public int mve_minv_predicated_v16i8_v16i1(const uint a, const arm.int8x16_t b, const int c, const ushort d) nofail keeps
public int mve_minv_predicated_v4i32_v4i1(const int a, const arm.int32x4_t b, const int c, const ushort d) nofail keeps
public int mve_minv_predicated_v8i16_v8i1(const uint a, const arm.int16x8_t b, const int c, const ushort d) nofail keeps
public int mve_minv_v16i8(const uint a, const arm.int8x16_t b, const int c) nofail keeps
public int mve_minv_v4i32(const int a, const arm.int32x4_t b, const int c) nofail keeps
public int mve_minv_v8i16(const uint a, const arm.int16x8_t b, const int c) nofail keeps
public int mve_sqrshr(const int a, const int b) nofail keeps
public int mve_sqshl(const int a, const int b) nofail keeps
public int mve_srshr(const int a, const int b) nofail keeps
public int mve_vmldava_predicated_v16i8_v16i1(const int a, const int b, const int c, const int d, const arm.int8x16_t e, const arm.int8x16_t f, const ushort g) nofail keeps
public int mve_vmldava_predicated_v4i32_v4i1(const int a, const int b, const int c, const int d, const arm.int32x4_t e, const arm.int32x4_t f, const ushort g) nofail keeps
public int mve_vmldava_predicated_v8i16_v8i1(const int a, const int b, const int c, const int d, const arm.int16x8_t e, const arm.int16x8_t f, const ushort g) nofail keeps
public int mve_vmldava_v16i8(const int a, const int b, const int c, const int d, const arm.int8x16_t e, const arm.int8x16_t f) nofail keeps
public int mve_vmldava_v4i32(const int a, const int b, const int c, const int d, const arm.int32x4_t e, const arm.int32x4_t f) nofail keeps
public int mve_vmldava_v8i16(const int a, const int b, const int c, const int d, const arm.int16x8_t e, const arm.int16x8_t f) nofail keeps
public int qadd(const int a, const int b) nofail keeps
public int qadd16(const int a, const int b) nofail keeps
public int qadd8(const int a, const int b) nofail keeps
public int qasx(const int a, const int b) nofail keeps
public int qsax(const int a, const int b) nofail keeps
public int qsub(const int a, const int b) nofail keeps
public int qsub16(const int a, const int b) nofail keeps
public int qsub8(const int a, const int b) nofail keeps
public int sadd16(const int a, const int b) nofail keeps
public int sadd8(const int a, const int b) nofail keeps
public int sasx(const int a, const int b) nofail keeps
public int shadd16(const int a, const int b) nofail keeps
public int shadd8(const int a, const int b) nofail keeps
public int shasx(const int a, const int b) nofail keeps
public int shsax(const int a, const int b) nofail keeps
public int shsub16(const int a, const int b) nofail keeps
public int shsub8(const int a, const int b) nofail keeps
public int smlabb(const int a, const int b, const int c) nofail keeps
public int smlabt(const int a, const int b, const int c) nofail keeps
public int smlad(const int a, const int b, const int c) nofail keeps
public int smladx(const int a, const int b, const int c) nofail keeps
public int smlatb(const int a, const int b, const int c) nofail keeps
public int smlatt(const int a, const int b, const int c) nofail keeps
public int smlawb(const int a, const int b, const int c) nofail keeps
public int smlawt(const int a, const int b, const int c) nofail keeps
public int smlsd(const int a, const int b, const int c) nofail keeps
public int smlsdx(const int a, const int b, const int c) nofail keeps
public int smuad(const int a, const int b) nofail keeps
public int smuadx(const int a, const int b) nofail keeps
public int smulbb(const int a, const int b) nofail keeps
public int smulbt(const int a, const int b) nofail keeps
public int smultb(const int a, const int b) nofail keeps
public int smultt(const int a, const int b) nofail keeps
public int smulwb(const int a, const int b) nofail keeps
public int smulwt(const int a, const int b) nofail keeps
public int smusd(const int a, const int b) nofail keeps
public int smusdx(const int a, const int b) nofail keeps
public int ssat(const int a, const int b) nofail keeps
public int ssat16(const int a, const int b) nofail keeps
public int ssax(const int a, const int b) nofail keeps
public int ssub16(const int a, const int b) nofail keeps
public int ssub8(const int a, const int b) nofail keeps
public int sxtab16(const int a, const int b) nofail keeps
public int sxtb16(const int a) nofail keeps
public int usat(const int a, const int b) nofail keeps
public int usat16(const int a, const int b) nofail keeps
public int uxtab16(const int a, const int b) nofail keeps
public int uxtb16(const int a) nofail keeps
public int, arm.int16x8_t mve_vshlc_predicated_v8i16_v8i1(const arm.int16x8_t a, const int b, const int c, const ushort d) nofail keeps
public int, arm.int16x8_t mve_vshlc_predicated_v8i16_v8i1(const arm.uint16x8_t a, const int b, const int c, const ushort d) nofail keeps
public int, arm.int16x8_t mve_vshlc_v8i16(const arm.int16x8_t a, const int b, const int c) nofail keeps
public int, arm.int16x8_t mve_vshlc_v8i16(const arm.uint16x8_t a, const int b, const int c) nofail keeps
public int, arm.int32x4_t mve_vshlc_predicated_v4i32_v4i1(const arm.int32x4_t a, const int b, const int c, const ushort d) nofail keeps
public int, arm.int32x4_t mve_vshlc_predicated_v4i32_v4i1(const arm.uint32x4_t a, const int b, const int c, const ushort d) nofail keeps
public int, arm.int32x4_t mve_vshlc_v4i32(const arm.int32x4_t a, const int b, const int c) nofail keeps
public int, arm.int32x4_t mve_vshlc_v4i32(const arm.uint32x4_t a, const int b, const int c) nofail keeps
public int, arm.int8x16_t mve_vshlc_predicated_v16i8_v16i1(const arm.int8x16_t a, const int b, const int c, const ushort d) nofail keeps
public int, arm.int8x16_t mve_vshlc_predicated_v16i8_v16i1(const arm.uint8x16_t a, const int b, const int c, const ushort d) nofail keeps
public int, arm.int8x16_t mve_vshlc_v16i8(const arm.int8x16_t a, const int b, const int c) nofail keeps
public int, arm.int8x16_t mve_vshlc_v16i8(const arm.uint8x16_t a, const int b, const int c) nofail keeps
public int, int cde_cx1d(const int a, const uint b) nofail keeps
public int, int cde_cx1da(const int a, const int b, const int c, const uint d) nofail keeps
public int, int cde_cx2d(const int a, const uint b, const uint c) nofail keeps
public int, int cde_cx2da(const int a, const int b, const int c, const uint d, const uint e) nofail keeps
public int, int cde_cx3d(const int a, const uint b, const uint c, const uint d) nofail keeps
public int, int cde_cx3da(const int a, const int b, const int c, const uint d, const uint e, const uint f) nofail keeps
public int, int mrrc(const int a, const int b, const int c) nofail keeps
public int, int mrrc2(const int a, const int b, const int c) nofail keeps
public int, int mve_asrl(const int a, const int b, const int c) nofail keeps
public int, int mve_lsll(const int a, const int b, const int c) nofail keeps
public int, int mve_sqrshrl(const int a, const int b, const int c, const int d) nofail keeps
public int, int mve_sqshll(const int a, const int b, const int c) nofail keeps
public int, int mve_srshrl(const int a, const int b, const int c) nofail keeps
public int, int mve_uqrshll(const int a, const int b, const int c, const int d) nofail keeps
public int, int mve_uqshll(const int a, const int b, const int c) nofail keeps
public int, int mve_urshrl(const int a, const int b, const int c) nofail keeps
public int, int mve_vmlldava_predicated_v4i32_v4i1(const int a, const int b, const int c, const int d, const int e, const arm.int32x4_t f, const arm.int32x4_t g, const ushort h) nofail keeps
public int, int mve_vmlldava_predicated_v4i32_v4i1(const int a, const int b, const int c, const int d, const int e, const arm.uint32x4_t f, const arm.uint32x4_t g, const ushort h) nofail keeps
public int, int mve_vmlldava_predicated_v8i16_v8i1(const int a, const int b, const int c, const int d, const int e, const arm.int16x8_t f, const arm.int16x8_t g, const ushort h) nofail keeps
public int, int mve_vmlldava_predicated_v8i16_v8i1(const int a, const int b, const int c, const int d, const int e, const arm.uint16x8_t f, const arm.uint16x8_t g, const ushort h) nofail keeps
public int, int mve_vmlldava_v4i32(const int a, const int b, const int c, const int d, const int e, const arm.int32x4_t f, const arm.int32x4_t g) nofail keeps
public int, int mve_vmlldava_v4i32(const int a, const int b, const int c, const int d, const int e, const arm.uint32x4_t f, const arm.uint32x4_t g) nofail keeps
public int, int mve_vmlldava_v8i16(const int a, const int b, const int c, const int d, const int e, const arm.int16x8_t f, const arm.int16x8_t g) nofail keeps
public int, int mve_vmlldava_v8i16(const int a, const int b, const int c, const int d, const int e, const arm.uint16x8_t f, const arm.uint16x8_t g) nofail keeps
public int, int mve_vrmlldavha_predicated_v4i32_v4i1(const int a, const int b, const int c, const int d, const int e, const arm.int32x4_t f, const arm.int32x4_t g, const ushort h) nofail keeps
public int, int mve_vrmlldavha_predicated_v4i32_v4i1(const int a, const int b, const int c, const int d, const int e, const arm.uint32x4_t f, const arm.uint32x4_t g, const ushort h) nofail keeps
public int, int mve_vrmlldavha_v4i32(const int a, const int b, const int c, const int d, const int e, const arm.int32x4_t f, const arm.int32x4_t g) nofail keeps
public int, int mve_vrmlldavha_v4i32(const int a, const int b, const int c, const int d, const int e, const arm.uint32x4_t f, const arm.uint32x4_t g) nofail keeps
public long mve_addlv_predicated_v4i32_v4i1(const arm.int32x4_t a, const int b, const ushort c) nofail keeps
public long mve_addlv_v4i32(const arm.int32x4_t a, const int b) nofail keeps
public long smlald(const int a, const int b, const long c) nofail keeps
public long smlaldx(const int a, const int b, const long c) nofail keeps
public long smlsld(const int a, const int b, const long c) nofail keeps
public long smlsldx(const int a, const int b, const long c) nofail keeps
public short bswap_i16(const short a) nofail keeps
public uint bitreverse_i32(const int a) nofail keeps
public uint bitreverse_i32(const uint a) nofail keeps
public uint bswap_i32(const uint a) nofail keeps
public uint cde_cx1(const int a, const uint b) nofail keeps
public uint cde_cx1a(const int a, const uint b, const uint c) nofail keeps
public uint cde_cx2(const int a, const uint b, const uint c) nofail keeps
public uint cde_cx2a(const int a, const uint b, const uint c, const uint d) nofail keeps
public uint cde_cx3(const int a, const uint b, const uint c, const uint d) nofail keeps
public uint cde_cx3a(const int a, const uint b, const uint c, const uint d, const uint e) nofail keeps
public uint cls(const uint a) nofail keeps
public uint cls64(const ulong a) nofail keeps
public uint crc32b(const uint a, const uint b) nofail keeps
public uint crc32cb(const uint a, const uint b) nofail keeps
public uint crc32ch(const uint a, const uint b) nofail keeps
public uint crc32cw(const int a, const int b) nofail keeps
public uint crc32cw(const uint a, const uint b) nofail keeps
public uint crc32h(const uint a, const uint b) nofail keeps
public uint crc32w(const int a, const int b) nofail keeps
public uint crc32w(const uint a, const uint b) nofail keeps
public uint ctlz_i32(const uint a, const bool b) nofail keeps
public uint mrc(const int a, const int b, const int c, const int d, const int e) nofail keeps
public uint mrc2(const int a, const int b, const int c, const int d, const int e) nofail keeps
public uint mve_addv_predicated_v16i8_v16i1(const arm.uint8x16_t a, const int b, const ushort c) nofail keeps
public uint mve_addv_predicated_v4i32_v4i1(const arm.uint32x4_t a, const int b, const ushort c) nofail keeps
public uint mve_addv_predicated_v8i16_v8i1(const arm.uint16x8_t a, const int b, const ushort c) nofail keeps
public uint mve_addv_v16i8(const arm.uint8x16_t a, const int b) nofail keeps
public uint mve_addv_v4i32(const arm.uint32x4_t a, const int b) nofail keeps
public uint mve_addv_v8i16(const arm.uint16x8_t a, const int b) nofail keeps
public uint mve_maxav_predicated_v16i8_v16i1(const uint a, const arm.int8x16_t b, const ushort c) nofail keeps
public uint mve_maxav_predicated_v4i32_v4i1(const uint a, const arm.int32x4_t b, const ushort c) nofail keeps
public uint mve_maxav_predicated_v8i16_v8i1(const uint a, const arm.int16x8_t b, const ushort c) nofail keeps
public uint mve_maxav_v16i8(const uint a, const arm.int8x16_t b) nofail keeps
public uint mve_maxav_v4i32(const uint a, const arm.int32x4_t b) nofail keeps
public uint mve_maxav_v8i16(const uint a, const arm.int16x8_t b) nofail keeps
public uint mve_maxv_predicated_v16i8_v16i1(const uint a, const arm.uint8x16_t b, const int c, const ushort d) nofail keeps
public uint mve_maxv_predicated_v4i32_v4i1(const uint a, const arm.uint32x4_t b, const int c, const ushort d) nofail keeps
public uint mve_maxv_predicated_v8i16_v8i1(const uint a, const arm.uint16x8_t b, const int c, const ushort d) nofail keeps
public uint mve_maxv_v16i8(const uint a, const arm.uint8x16_t b, const int c) nofail keeps
public uint mve_maxv_v4i32(const uint a, const arm.uint32x4_t b, const int c) nofail keeps
public uint mve_maxv_v8i16(const uint a, const arm.uint16x8_t b, const int c) nofail keeps
public uint mve_minav_predicated_v16i8_v16i1(const uint a, const arm.int8x16_t b, const ushort c) nofail keeps
public uint mve_minav_predicated_v4i32_v4i1(const uint a, const arm.int32x4_t b, const ushort c) nofail keeps
public uint mve_minav_predicated_v8i16_v8i1(const uint a, const arm.int16x8_t b, const ushort c) nofail keeps
public uint mve_minav_v16i8(const uint a, const arm.int8x16_t b) nofail keeps
public uint mve_minav_v4i32(const uint a, const arm.int32x4_t b) nofail keeps
public uint mve_minav_v8i16(const uint a, const arm.int16x8_t b) nofail keeps
public uint mve_minv_predicated_v16i8_v16i1(const uint a, const arm.uint8x16_t b, const int c, const ushort d) nofail keeps
public uint mve_minv_predicated_v4i32_v4i1(const uint a, const arm.uint32x4_t b, const int c, const ushort d) nofail keeps
public uint mve_minv_predicated_v8i16_v8i1(const uint a, const arm.uint16x8_t b, const int c, const ushort d) nofail keeps
public uint mve_minv_v16i8(const uint a, const arm.uint8x16_t b, const int c) nofail keeps
public uint mve_minv_v4i32(const uint a, const arm.uint32x4_t b, const int c) nofail keeps
public uint mve_minv_v8i16(const uint a, const arm.uint16x8_t b, const int c) nofail keeps
public uint mve_uqrshl(const uint a, const int b) nofail keeps
public uint mve_uqshl(const uint a, const int b) nofail keeps
public uint mve_urshr(const uint a, const int b) nofail keeps
public uint mve_vabav_predicated_v16i8_v16i1(const int a, const uint b, const arm.int8x16_t c, const arm.int8x16_t d, const ushort e) nofail keeps
public uint mve_vabav_predicated_v16i8_v16i1(const int a, const uint b, const arm.uint8x16_t c, const arm.uint8x16_t d, const ushort e) nofail keeps
public uint mve_vabav_predicated_v4i32_v4i1(const int a, const uint b, const arm.int32x4_t c, const arm.int32x4_t d, const ushort e) nofail keeps
public uint mve_vabav_predicated_v4i32_v4i1(const int a, const uint b, const arm.uint32x4_t c, const arm.uint32x4_t d, const ushort e) nofail keeps
public uint mve_vabav_predicated_v8i16_v8i1(const int a, const uint b, const arm.int16x8_t c, const arm.int16x8_t d, const ushort e) nofail keeps
public uint mve_vabav_predicated_v8i16_v8i1(const int a, const uint b, const arm.uint16x8_t c, const arm.uint16x8_t d, const ushort e) nofail keeps
public uint mve_vabav_v16i8(const int a, const uint b, const arm.int8x16_t c, const arm.int8x16_t d) nofail keeps
public uint mve_vabav_v16i8(const int a, const uint b, const arm.uint8x16_t c, const arm.uint8x16_t d) nofail keeps
public uint mve_vabav_v4i32(const int a, const uint b, const arm.int32x4_t c, const arm.int32x4_t d) nofail keeps
public uint mve_vabav_v4i32(const int a, const uint b, const arm.uint32x4_t c, const arm.uint32x4_t d) nofail keeps
public uint mve_vabav_v8i16(const int a, const uint b, const arm.int16x8_t c, const arm.int16x8_t d) nofail keeps
public uint mve_vabav_v8i16(const int a, const uint b, const arm.uint16x8_t c, const arm.uint16x8_t d) nofail keeps
public uint mve_vmldava_predicated_v16i8_v16i1(const int a, const int b, const int c, const int d, const arm.uint8x16_t e, const arm.uint8x16_t f, const ushort g) nofail keeps
public uint mve_vmldava_predicated_v16i8_v16i1(const int a, const int b, const int c, const uint d, const arm.uint8x16_t e, const arm.uint8x16_t f, const ushort g) nofail keeps
public uint mve_vmldava_predicated_v4i32_v4i1(const int a, const int b, const int c, const int d, const arm.uint32x4_t e, const arm.uint32x4_t f, const ushort g) nofail keeps
public uint mve_vmldava_predicated_v4i32_v4i1(const int a, const int b, const int c, const uint d, const arm.uint32x4_t e, const arm.uint32x4_t f, const ushort g) nofail keeps
public uint mve_vmldava_predicated_v8i16_v8i1(const int a, const int b, const int c, const int d, const arm.uint16x8_t e, const arm.uint16x8_t f, const ushort g) nofail keeps
public uint mve_vmldava_predicated_v8i16_v8i1(const int a, const int b, const int c, const uint d, const arm.uint16x8_t e, const arm.uint16x8_t f, const ushort g) nofail keeps
public uint mve_vmldava_v16i8(const int a, const int b, const int c, const int d, const arm.uint8x16_t e, const arm.uint8x16_t f) nofail keeps
public uint mve_vmldava_v16i8(const int a, const int b, const int c, const uint d, const arm.uint8x16_t e, const arm.uint8x16_t f) nofail keeps
public uint mve_vmldava_v4i32(const int a, const int b, const int c, const int d, const arm.uint32x4_t e, const arm.uint32x4_t f) nofail keeps
public uint mve_vmldava_v4i32(const int a, const int b, const int c, const uint d, const arm.uint32x4_t e, const arm.uint32x4_t f) nofail keeps
public uint mve_vmldava_v8i16(const int a, const int b, const int c, const int d, const arm.uint16x8_t e, const arm.uint16x8_t f) nofail keeps
public uint mve_vmldava_v8i16(const int a, const int b, const int c, const uint d, const arm.uint16x8_t e, const arm.uint16x8_t f) nofail keeps
public uint read_register32(const string a) nofail keeps
public uint sel(const uint a, const uint b) nofail keeps
public uint uadd16(const uint a, const uint b) nofail keeps
public uint uadd8(const uint a, const uint b) nofail keeps
public uint uasx(const uint a, const uint b) nofail keeps
public uint uhadd16(const uint a, const uint b) nofail keeps
public uint uhadd8(const uint a, const uint b) nofail keeps
public uint uhasx(const uint a, const uint b) nofail keeps
public uint uhsax(const uint a, const uint b) nofail keeps
public uint uhsub16(const uint a, const uint b) nofail keeps
public uint uhsub8(const uint a, const uint b) nofail keeps
public uint uqadd16(const uint a, const uint b) nofail keeps
public uint uqadd8(const uint a, const uint b) nofail keeps
public uint uqasx(const uint a, const uint b) nofail keeps
public uint uqsax(const uint a, const uint b) nofail keeps
public uint uqsub16(const uint a, const uint b) nofail keeps
public uint uqsub8(const uint a, const uint b) nofail keeps
public uint usad8(const uint a, const uint b) nofail keeps
public uint usada8(const uint a, const uint b, const uint c) nofail keeps
public uint usax(const uint a, const uint b) nofail keeps
public uint usub16(const uint a, const uint b) nofail keeps
public uint usub8(const uint a, const uint b) nofail keeps
public ulong bswap_i64(const ulong a) nofail keeps
public ulong ctlz_i64(const ulong a, const bool b) nofail keeps
public ulong mve_addlv_predicated_v4i32_v4i1(const arm.uint32x4_t a, const int b, const ushort c) nofail keeps
public ulong mve_addlv_v4i32(const arm.uint32x4_t a, const int b) nofail keeps
public ulong read_register64(const string a) nofail keeps
public ushort mve_vctp16(const uint a) nofail keeps
public ushort mve_vctp32(const uint a) nofail keeps
public ushort mve_vctp64(const uint a) nofail keeps
public ushort mve_vctp8(const uint a) nofail keeps
public void cdp(const int a, const int b, const int c, const int d, const int e, const int f) nofail keeps
public void cdp2(const int a, const int b, const int c, const int d, const int e, const int f) nofail keeps
public void dbg(const int a) nofail keeps
public void dmb(const int a) nofail keeps
public void dsb(const int a) nofail keeps
public void hint(const int a) nofail keeps
public void isb(const int a) nofail keeps
public void ldc(const int a, const int b, const pointer c) nofail keeps
public void ldc2(const int a, const int b, const pointer c) nofail keeps
public void ldc2l(const int a, const int b, const pointer c) nofail keeps
public void ldcl(const int a, const int b, const pointer c) nofail keeps
public void mcr(const int a, const int b, const uint c, const int d, const int e, const int f) nofail keeps
public void mcr2(const int a, const int b, const uint c, const int d, const int e, const int f) nofail keeps
public void mcrr(const int a, const int b, const int c, const int d, const int e) nofail keeps
public void mcrr2(const int a, const int b, const int c, const int d, const int e) nofail keeps
public void mve_vst2q_v16i8(const pointer a, const arm.int8x16_t b, const arm.int8x16_t c, const int d) nofail keeps
public void mve_vst2q_v16i8(const pointer a, const arm.uint8x16_t b, const arm.uint8x16_t c, const int d) nofail keeps
public void mve_vst2q_v4f32(const pointer a, const arm.float32x4_t b, const arm.float32x4_t c, const int d) nofail keeps
public void mve_vst2q_v4i32(const pointer a, const arm.int32x4_t b, const arm.int32x4_t c, const int d) nofail keeps
public void mve_vst2q_v4i32(const pointer a, const arm.uint32x4_t b, const arm.uint32x4_t c, const int d) nofail keeps
public void mve_vst2q_v8f16(const pointer a, const arm.float16x8_t b, const arm.float16x8_t c, const int d) nofail keeps
public void mve_vst2q_v8i16(const pointer a, const arm.int16x8_t b, const arm.int16x8_t c, const int d) nofail keeps
public void mve_vst2q_v8i16(const pointer a, const arm.uint16x8_t b, const arm.uint16x8_t c, const int d) nofail keeps
public void mve_vst4q_v16i8(const pointer a, const arm.int8x16_t b, const arm.int8x16_t c, const arm.int8x16_t d, const arm.int8x16_t e, const int f) nofail keeps
public void mve_vst4q_v16i8(const pointer a, const arm.uint8x16_t b, const arm.uint8x16_t c, const arm.uint8x16_t d, const arm.uint8x16_t e, const int f) nofail keeps
public void mve_vst4q_v4f32(const pointer a, const arm.float32x4_t b, const arm.float32x4_t c, const arm.float32x4_t d, const arm.float32x4_t e, const int f) nofail keeps
public void mve_vst4q_v4i32(const pointer a, const arm.int32x4_t b, const arm.int32x4_t c, const arm.int32x4_t d, const arm.int32x4_t e, const int f) nofail keeps
public void mve_vst4q_v4i32(const pointer a, const arm.uint32x4_t b, const arm.uint32x4_t c, const arm.uint32x4_t d, const arm.uint32x4_t e, const int f) nofail keeps
public void mve_vst4q_v8f16(const pointer a, const arm.float16x8_t b, const arm.float16x8_t c, const arm.float16x8_t d, const arm.float16x8_t e, const int f) nofail keeps
public void mve_vst4q_v8i16(const pointer a, const arm.int16x8_t b, const arm.int16x8_t c, const arm.int16x8_t d, const arm.int16x8_t e, const int f) nofail keeps
public void mve_vst4q_v8i16(const pointer a, const arm.uint16x8_t b, const arm.uint16x8_t c, const arm.uint16x8_t d, const arm.uint16x8_t e, const int f) nofail keeps
public void mve_vstr_scatter_base_predicated_v2i64_v2i64_v2i1(const arm.uint64x2_t a, const int b, const arm.int64x2_t c, const ushort d) nofail keeps
public void mve_vstr_scatter_base_predicated_v2i64_v2i64_v2i1(const arm.uint64x2_t a, const int b, const arm.uint64x2_t c, const ushort d) nofail keeps
public void mve_vstr_scatter_base_predicated_v4i32_v4f32_v4i1(const arm.uint32x4_t a, const int b, const arm.float32x4_t c, const ushort d) nofail keeps
public void mve_vstr_scatter_base_predicated_v4i32_v4i32_v4i1(const arm.uint32x4_t a, const int b, const arm.int32x4_t c, const ushort d) nofail keeps
public void mve_vstr_scatter_base_predicated_v4i32_v4i32_v4i1(const arm.uint32x4_t a, const int b, const arm.uint32x4_t c, const ushort d) nofail keeps
public void mve_vstr_scatter_base_v2i64_v2i64(const arm.uint64x2_t a, const int b, const arm.int64x2_t c) nofail keeps
public void mve_vstr_scatter_base_v2i64_v2i64(const arm.uint64x2_t a, const int b, const arm.uint64x2_t c) nofail keeps
public void mve_vstr_scatter_base_v4i32_v4f32(const arm.uint32x4_t a, const int b, const arm.float32x4_t c) nofail keeps
public void mve_vstr_scatter_base_v4i32_v4i32(const arm.uint32x4_t a, const int b, const arm.int32x4_t c) nofail keeps
public void mve_vstr_scatter_base_v4i32_v4i32(const arm.uint32x4_t a, const int b, const arm.uint32x4_t c) nofail keeps
public void mve_vstr_scatter_offset_predicated_v16i8_v16i8_v16i1(const pointer a, const arm.uint8x16_t b, const arm.int8x16_t c, const int d, const int e, const ushort f) nofail keeps
public void mve_vstr_scatter_offset_predicated_v16i8_v16i8_v16i1(const pointer a, const arm.uint8x16_t b, const arm.uint8x16_t c, const int d, const int e, const ushort f) nofail keeps
public void mve_vstr_scatter_offset_predicated_v2i64_v2i64_v2i1(const pointer a, const arm.uint64x2_t b, const arm.int64x2_t c, const int d, const int e, const ushort f) nofail keeps
public void mve_vstr_scatter_offset_predicated_v2i64_v2i64_v2i1(const pointer a, const arm.uint64x2_t b, const arm.uint64x2_t c, const int d, const int e, const ushort f) nofail keeps
public void mve_vstr_scatter_offset_predicated_v4i32_v4f32_v4i1(const pointer a, const arm.uint32x4_t b, const arm.float32x4_t c, const int d, const int e, const ushort f) nofail keeps
public void mve_vstr_scatter_offset_predicated_v4i32_v4i32_v4i1(const pointer a, const arm.uint32x4_t b, const arm.int32x4_t c, const int d, const int e, const ushort f) nofail keeps
public void mve_vstr_scatter_offset_predicated_v4i32_v4i32_v4i1(const pointer a, const arm.uint32x4_t b, const arm.uint32x4_t c, const int d, const int e, const ushort f) nofail keeps
public void mve_vstr_scatter_offset_predicated_v8i16_v8f16_v8i1(const pointer a, const arm.uint16x8_t b, const arm.float16x8_t c, const int d, const int e, const ushort f) nofail keeps
public void mve_vstr_scatter_offset_predicated_v8i16_v8i16_v8i1(const pointer a, const arm.uint16x8_t b, const arm.int16x8_t c, const int d, const int e, const ushort f) nofail keeps
public void mve_vstr_scatter_offset_predicated_v8i16_v8i16_v8i1(const pointer a, const arm.uint16x8_t b, const arm.uint16x8_t c, const int d, const int e, const ushort f) nofail keeps
public void mve_vstr_scatter_offset_v16i8_v16i8(const pointer a, const arm.uint8x16_t b, const arm.int8x16_t c, const int d, const int e) nofail keeps
public void mve_vstr_scatter_offset_v16i8_v16i8(const pointer a, const arm.uint8x16_t b, const arm.uint8x16_t c, const int d, const int e) nofail keeps
public void mve_vstr_scatter_offset_v2i64_v2i64(const pointer a, const arm.uint64x2_t b, const arm.int64x2_t c, const int d, const int e) nofail keeps
public void mve_vstr_scatter_offset_v2i64_v2i64(const pointer a, const arm.uint64x2_t b, const arm.uint64x2_t c, const int d, const int e) nofail keeps
public void mve_vstr_scatter_offset_v4i32_v4f32(const pointer a, const arm.uint32x4_t b, const arm.float32x4_t c, const int d, const int e) nofail keeps
public void mve_vstr_scatter_offset_v4i32_v4i32(const pointer a, const arm.uint32x4_t b, const arm.int32x4_t c, const int d, const int e) nofail keeps
public void mve_vstr_scatter_offset_v4i32_v4i32(const pointer a, const arm.uint32x4_t b, const arm.uint32x4_t c, const int d, const int e) nofail keeps
public void mve_vstr_scatter_offset_v8i16_v8f16(const pointer a, const arm.uint16x8_t b, const arm.float16x8_t c, const int d, const int e) nofail keeps
public void mve_vstr_scatter_offset_v8i16_v8i16(const pointer a, const arm.uint16x8_t b, const arm.int16x8_t c, const int d, const int e) nofail keeps
public void mve_vstr_scatter_offset_v8i16_v8i16(const pointer a, const arm.uint16x8_t b, const arm.uint16x8_t c, const int d, const int e) nofail keeps
public void neon_vst1_v16i8(const pointer a, const arm.int8x16_t b, const int c) nofail keeps
public void neon_vst1_v16i8(const pointer a, const arm.uint8x16_t b, const int c) nofail keeps
public void neon_vst1_v1i64(const pointer a, const arm.int64x1_t b, const int c) nofail keeps
public void neon_vst1_v1i64(const pointer a, const arm.uint64x1_t b, const int c) nofail keeps
public void neon_vst1_v2f32(const pointer a, const arm.float32x2_t b, const int c) nofail keeps
public void neon_vst1_v2i32(const pointer a, const arm.int32x2_t b, const int c) nofail keeps
public void neon_vst1_v2i32(const pointer a, const arm.uint32x2_t b, const int c) nofail keeps
public void neon_vst1_v2i64(const pointer a, const arm.int64x2_t b, const int c) nofail keeps
public void neon_vst1_v2i64(const pointer a, const arm.uint64x2_t b, const int c) nofail keeps
public void neon_vst1_v4bf16(const pointer a, const arm.bfloat16x4_t b, const int c) nofail keeps
public void neon_vst1_v4f16(const pointer a, const arm.float16x4_t b, const int c) nofail keeps
public void neon_vst1_v4f32(const pointer a, const arm.float32x4_t b, const int c) nofail keeps
public void neon_vst1_v4i16(const pointer a, const arm.int16x4_t b, const int c) nofail keeps
public void neon_vst1_v4i16(const pointer a, const arm.uint16x4_t b, const int c) nofail keeps
public void neon_vst1_v4i32(const pointer a, const arm.int32x4_t b, const int c) nofail keeps
public void neon_vst1_v4i32(const pointer a, const arm.uint32x4_t b, const int c) nofail keeps
public void neon_vst1_v8bf16(const pointer a, const arm.bfloat16x8_t b, const int c) nofail keeps
public void neon_vst1_v8f16(const pointer a, const arm.float16x8_t b, const int c) nofail keeps
public void neon_vst1_v8i16(const pointer a, const arm.int16x8_t b, const int c) nofail keeps
public void neon_vst1_v8i16(const pointer a, const arm.uint16x8_t b, const int c) nofail keeps
public void neon_vst1_v8i8(const pointer a, const arm.int8x8_t b, const int c) nofail keeps
public void neon_vst1_v8i8(const pointer a, const arm.uint8x8_t b, const int c) nofail keeps
public void neon_vst1x2_v16i8(const pointer a, const arm.int8x16_t b, const arm.int8x16_t c) nofail keeps
public void neon_vst1x2_v16i8(const pointer a, const arm.uint8x16_t b, const arm.uint8x16_t c) nofail keeps
public void neon_vst1x2_v1i64(const pointer a, const arm.int64x1_t b, const arm.int64x1_t c) nofail keeps
public void neon_vst1x2_v1i64(const pointer a, const arm.uint64x1_t b, const arm.uint64x1_t c) nofail keeps
public void neon_vst1x2_v2f32(const pointer a, const arm.float32x2_t b, const arm.float32x2_t c) nofail keeps
public void neon_vst1x2_v2i32(const pointer a, const arm.int32x2_t b, const arm.int32x2_t c) nofail keeps
public void neon_vst1x2_v2i32(const pointer a, const arm.uint32x2_t b, const arm.uint32x2_t c) nofail keeps
public void neon_vst1x2_v2i64(const pointer a, const arm.int64x2_t b, const arm.int64x2_t c) nofail keeps
public void neon_vst1x2_v2i64(const pointer a, const arm.uint64x2_t b, const arm.uint64x2_t c) nofail keeps
public void neon_vst1x2_v4bf16(const pointer a, const arm.bfloat16x4_t b, const arm.bfloat16x4_t c) nofail keeps
public void neon_vst1x2_v4f16(const pointer a, const arm.float16x4_t b, const arm.float16x4_t c) nofail keeps
public void neon_vst1x2_v4f32(const pointer a, const arm.float32x4_t b, const arm.float32x4_t c) nofail keeps
public void neon_vst1x2_v4i16(const pointer a, const arm.int16x4_t b, const arm.int16x4_t c) nofail keeps
public void neon_vst1x2_v4i16(const pointer a, const arm.uint16x4_t b, const arm.uint16x4_t c) nofail keeps
public void neon_vst1x2_v4i32(const pointer a, const arm.int32x4_t b, const arm.int32x4_t c) nofail keeps
public void neon_vst1x2_v4i32(const pointer a, const arm.uint32x4_t b, const arm.uint32x4_t c) nofail keeps
public void neon_vst1x2_v8bf16(const pointer a, const arm.bfloat16x8_t b, const arm.bfloat16x8_t c) nofail keeps
public void neon_vst1x2_v8f16(const pointer a, const arm.float16x8_t b, const arm.float16x8_t c) nofail keeps
public void neon_vst1x2_v8i16(const pointer a, const arm.int16x8_t b, const arm.int16x8_t c) nofail keeps
public void neon_vst1x2_v8i16(const pointer a, const arm.uint16x8_t b, const arm.uint16x8_t c) nofail keeps
public void neon_vst1x2_v8i8(const pointer a, const arm.int8x8_t b, const arm.int8x8_t c) nofail keeps
public void neon_vst1x2_v8i8(const pointer a, const arm.uint8x8_t b, const arm.uint8x8_t c) nofail keeps
public void neon_vst1x3_v16i8(const pointer a, const arm.int8x16_t b, const arm.int8x16_t c, const arm.int8x16_t d) nofail keeps
public void neon_vst1x3_v16i8(const pointer a, const arm.uint8x16_t b, const arm.uint8x16_t c, const arm.uint8x16_t d) nofail keeps
public void neon_vst1x3_v1i64(const pointer a, const arm.int64x1_t b, const arm.int64x1_t c, const arm.int64x1_t d) nofail keeps
public void neon_vst1x3_v1i64(const pointer a, const arm.uint64x1_t b, const arm.uint64x1_t c, const arm.uint64x1_t d) nofail keeps
public void neon_vst1x3_v2f32(const pointer a, const arm.float32x2_t b, const arm.float32x2_t c, const arm.float32x2_t d) nofail keeps
public void neon_vst1x3_v2i32(const pointer a, const arm.int32x2_t b, const arm.int32x2_t c, const arm.int32x2_t d) nofail keeps
public void neon_vst1x3_v2i32(const pointer a, const arm.uint32x2_t b, const arm.uint32x2_t c, const arm.uint32x2_t d) nofail keeps
public void neon_vst1x3_v2i64(const pointer a, const arm.int64x2_t b, const arm.int64x2_t c, const arm.int64x2_t d) nofail keeps
public void neon_vst1x3_v2i64(const pointer a, const arm.uint64x2_t b, const arm.uint64x2_t c, const arm.uint64x2_t d) nofail keeps
public void neon_vst1x3_v4bf16(const pointer a, const arm.bfloat16x4_t b, const arm.bfloat16x4_t c, const arm.bfloat16x4_t d) nofail keeps
public void neon_vst1x3_v4f16(const pointer a, const arm.float16x4_t b, const arm.float16x4_t c, const arm.float16x4_t d) nofail keeps
public void neon_vst1x3_v4f32(const pointer a, const arm.float32x4_t b, const arm.float32x4_t c, const arm.float32x4_t d) nofail keeps
public void neon_vst1x3_v4i16(const pointer a, const arm.int16x4_t b, const arm.int16x4_t c, const arm.int16x4_t d) nofail keeps
public void neon_vst1x3_v4i16(const pointer a, const arm.uint16x4_t b, const arm.uint16x4_t c, const arm.uint16x4_t d) nofail keeps
public void neon_vst1x3_v4i32(const pointer a, const arm.int32x4_t b, const arm.int32x4_t c, const arm.int32x4_t d) nofail keeps
public void neon_vst1x3_v4i32(const pointer a, const arm.uint32x4_t b, const arm.uint32x4_t c, const arm.uint32x4_t d) nofail keeps
public void neon_vst1x3_v8bf16(const pointer a, const arm.bfloat16x8_t b, const arm.bfloat16x8_t c, const arm.bfloat16x8_t d) nofail keeps
public void neon_vst1x3_v8f16(const pointer a, const arm.float16x8_t b, const arm.float16x8_t c, const arm.float16x8_t d) nofail keeps
public void neon_vst1x3_v8i16(const pointer a, const arm.int16x8_t b, const arm.int16x8_t c, const arm.int16x8_t d) nofail keeps
public void neon_vst1x3_v8i16(const pointer a, const arm.uint16x8_t b, const arm.uint16x8_t c, const arm.uint16x8_t d) nofail keeps
public void neon_vst1x3_v8i8(const pointer a, const arm.int8x8_t b, const arm.int8x8_t c, const arm.int8x8_t d) nofail keeps
public void neon_vst1x3_v8i8(const pointer a, const arm.uint8x8_t b, const arm.uint8x8_t c, const arm.uint8x8_t d) nofail keeps
public void neon_vst1x4_v16i8(const pointer a, const arm.int8x16_t b, const arm.int8x16_t c, const arm.int8x16_t d, const arm.int8x16_t e) nofail keeps
public void neon_vst1x4_v16i8(const pointer a, const arm.uint8x16_t b, const arm.uint8x16_t c, const arm.uint8x16_t d, const arm.uint8x16_t e) nofail keeps
public void neon_vst1x4_v1i64(const pointer a, const arm.int64x1_t b, const arm.int64x1_t c, const arm.int64x1_t d, const arm.int64x1_t e) nofail keeps
public void neon_vst1x4_v1i64(const pointer a, const arm.uint64x1_t b, const arm.uint64x1_t c, const arm.uint64x1_t d, const arm.uint64x1_t e) nofail keeps
public void neon_vst1x4_v2f32(const pointer a, const arm.float32x2_t b, const arm.float32x2_t c, const arm.float32x2_t d, const arm.float32x2_t e) nofail keeps
public void neon_vst1x4_v2i32(const pointer a, const arm.int32x2_t b, const arm.int32x2_t c, const arm.int32x2_t d, const arm.int32x2_t e) nofail keeps
public void neon_vst1x4_v2i32(const pointer a, const arm.uint32x2_t b, const arm.uint32x2_t c, const arm.uint32x2_t d, const arm.uint32x2_t e) nofail keeps
public void neon_vst1x4_v2i64(const pointer a, const arm.int64x2_t b, const arm.int64x2_t c, const arm.int64x2_t d, const arm.int64x2_t e) nofail keeps
public void neon_vst1x4_v2i64(const pointer a, const arm.uint64x2_t b, const arm.uint64x2_t c, const arm.uint64x2_t d, const arm.uint64x2_t e) nofail keeps
public void neon_vst1x4_v4bf16(const pointer a, const arm.bfloat16x4_t b, const arm.bfloat16x4_t c, const arm.bfloat16x4_t d, const arm.bfloat16x4_t e) nofail keeps
public void neon_vst1x4_v4f16(const pointer a, const arm.float16x4_t b, const arm.float16x4_t c, const arm.float16x4_t d, const arm.float16x4_t e) nofail keeps
public void neon_vst1x4_v4f32(const pointer a, const arm.float32x4_t b, const arm.float32x4_t c, const arm.float32x4_t d, const arm.float32x4_t e) nofail keeps
public void neon_vst1x4_v4i16(const pointer a, const arm.int16x4_t b, const arm.int16x4_t c, const arm.int16x4_t d, const arm.int16x4_t e) nofail keeps
public void neon_vst1x4_v4i16(const pointer a, const arm.uint16x4_t b, const arm.uint16x4_t c, const arm.uint16x4_t d, const arm.uint16x4_t e) nofail keeps
public void neon_vst1x4_v4i32(const pointer a, const arm.int32x4_t b, const arm.int32x4_t c, const arm.int32x4_t d, const arm.int32x4_t e) nofail keeps
public void neon_vst1x4_v4i32(const pointer a, const arm.uint32x4_t b, const arm.uint32x4_t c, const arm.uint32x4_t d, const arm.uint32x4_t e) nofail keeps
public void neon_vst1x4_v8bf16(const pointer a, const arm.bfloat16x8_t b, const arm.bfloat16x8_t c, const arm.bfloat16x8_t d, const arm.bfloat16x8_t e) nofail keeps
public void neon_vst1x4_v8f16(const pointer a, const arm.float16x8_t b, const arm.float16x8_t c, const arm.float16x8_t d, const arm.float16x8_t e) nofail keeps
public void neon_vst1x4_v8i16(const pointer a, const arm.int16x8_t b, const arm.int16x8_t c, const arm.int16x8_t d, const arm.int16x8_t e) nofail keeps
public void neon_vst1x4_v8i16(const pointer a, const arm.uint16x8_t b, const arm.uint16x8_t c, const arm.uint16x8_t d, const arm.uint16x8_t e) nofail keeps
public void neon_vst1x4_v8i8(const pointer a, const arm.int8x8_t b, const arm.int8x8_t c, const arm.int8x8_t d, const arm.int8x8_t e) nofail keeps
public void neon_vst1x4_v8i8(const pointer a, const arm.uint8x8_t b, const arm.uint8x8_t c, const arm.uint8x8_t d, const arm.uint8x8_t e) nofail keeps
public void neon_vst2_v16i8(const pointer a, const arm.int8x16_t b, const arm.int8x16_t c, const int d) nofail keeps
public void neon_vst2_v16i8(const pointer a, const arm.uint8x16_t b, const arm.uint8x16_t c, const int d) nofail keeps
public void neon_vst2_v1i64(const pointer a, const arm.int64x1_t b, const arm.int64x1_t c, const int d) nofail keeps
public void neon_vst2_v1i64(const pointer a, const arm.uint64x1_t b, const arm.uint64x1_t c, const int d) nofail keeps
public void neon_vst2_v2f32(const pointer a, const arm.float32x2_t b, const arm.float32x2_t c, const int d) nofail keeps
public void neon_vst2_v2i32(const pointer a, const arm.int32x2_t b, const arm.int32x2_t c, const int d) nofail keeps
public void neon_vst2_v2i32(const pointer a, const arm.uint32x2_t b, const arm.uint32x2_t c, const int d) nofail keeps
public void neon_vst2_v4bf16(const pointer a, const arm.bfloat16x4_t b, const arm.bfloat16x4_t c, const int d) nofail keeps
public void neon_vst2_v4f16(const pointer a, const arm.float16x4_t b, const arm.float16x4_t c, const int d) nofail keeps
public void neon_vst2_v4f32(const pointer a, const arm.float32x4_t b, const arm.float32x4_t c, const int d) nofail keeps
public void neon_vst2_v4i16(const pointer a, const arm.int16x4_t b, const arm.int16x4_t c, const int d) nofail keeps
public void neon_vst2_v4i16(const pointer a, const arm.uint16x4_t b, const arm.uint16x4_t c, const int d) nofail keeps
public void neon_vst2_v4i32(const pointer a, const arm.int32x4_t b, const arm.int32x4_t c, const int d) nofail keeps
public void neon_vst2_v4i32(const pointer a, const arm.uint32x4_t b, const arm.uint32x4_t c, const int d) nofail keeps
public void neon_vst2_v8bf16(const pointer a, const arm.bfloat16x8_t b, const arm.bfloat16x8_t c, const int d) nofail keeps
public void neon_vst2_v8f16(const pointer a, const arm.float16x8_t b, const arm.float16x8_t c, const int d) nofail keeps
public void neon_vst2_v8i16(const pointer a, const arm.int16x8_t b, const arm.int16x8_t c, const int d) nofail keeps
public void neon_vst2_v8i16(const pointer a, const arm.uint16x8_t b, const arm.uint16x8_t c, const int d) nofail keeps
public void neon_vst2_v8i8(const pointer a, const arm.int8x8_t b, const arm.int8x8_t c, const int d) nofail keeps
public void neon_vst2_v8i8(const pointer a, const arm.uint8x8_t b, const arm.uint8x8_t c, const int d) nofail keeps
public void neon_vst2lane_v2f32(const pointer a, const arm.float32x2_t b, const arm.float32x2_t c, const int d, const int e) nofail keeps
public void neon_vst2lane_v2i32(const pointer a, const arm.int32x2_t b, const arm.int32x2_t c, const int d, const int e) nofail keeps
public void neon_vst2lane_v2i32(const pointer a, const arm.uint32x2_t b, const arm.uint32x2_t c, const int d, const int e) nofail keeps
public void neon_vst2lane_v4bf16(const pointer a, const arm.bfloat16x4_t b, const arm.bfloat16x4_t c, const int d, const int e) nofail keeps
public void neon_vst2lane_v4f16(const pointer a, const arm.float16x4_t b, const arm.float16x4_t c, const int d, const int e) nofail keeps
public void neon_vst2lane_v4f32(const pointer a, const arm.float32x4_t b, const arm.float32x4_t c, const int d, const int e) nofail keeps
public void neon_vst2lane_v4i16(const pointer a, const arm.int16x4_t b, const arm.int16x4_t c, const int d, const int e) nofail keeps
public void neon_vst2lane_v4i16(const pointer a, const arm.uint16x4_t b, const arm.uint16x4_t c, const int d, const int e) nofail keeps
public void neon_vst2lane_v4i32(const pointer a, const arm.int32x4_t b, const arm.int32x4_t c, const int d, const int e) nofail keeps
public void neon_vst2lane_v4i32(const pointer a, const arm.uint32x4_t b, const arm.uint32x4_t c, const int d, const int e) nofail keeps
public void neon_vst2lane_v8bf16(const pointer a, const arm.bfloat16x8_t b, const arm.bfloat16x8_t c, const int d, const int e) nofail keeps
public void neon_vst2lane_v8f16(const pointer a, const arm.float16x8_t b, const arm.float16x8_t c, const int d, const int e) nofail keeps
public void neon_vst2lane_v8i16(const pointer a, const arm.int16x8_t b, const arm.int16x8_t c, const int d, const int e) nofail keeps
public void neon_vst2lane_v8i16(const pointer a, const arm.uint16x8_t b, const arm.uint16x8_t c, const int d, const int e) nofail keeps
public void neon_vst2lane_v8i8(const pointer a, const arm.int8x8_t b, const arm.int8x8_t c, const int d, const int e) nofail keeps
public void neon_vst2lane_v8i8(const pointer a, const arm.uint8x8_t b, const arm.uint8x8_t c, const int d, const int e) nofail keeps
public void neon_vst3_v16i8(const pointer a, const arm.int8x16_t b, const arm.int8x16_t c, const arm.int8x16_t d, const int e) nofail keeps
public void neon_vst3_v16i8(const pointer a, const arm.uint8x16_t b, const arm.uint8x16_t c, const arm.uint8x16_t d, const int e) nofail keeps
public void neon_vst3_v1i64(const pointer a, const arm.int64x1_t b, const arm.int64x1_t c, const arm.int64x1_t d, const int e) nofail keeps
public void neon_vst3_v1i64(const pointer a, const arm.uint64x1_t b, const arm.uint64x1_t c, const arm.uint64x1_t d, const int e) nofail keeps
public void neon_vst3_v2f32(const pointer a, const arm.float32x2_t b, const arm.float32x2_t c, const arm.float32x2_t d, const int e) nofail keeps
public void neon_vst3_v2i32(const pointer a, const arm.int32x2_t b, const arm.int32x2_t c, const arm.int32x2_t d, const int e) nofail keeps
public void neon_vst3_v2i32(const pointer a, const arm.uint32x2_t b, const arm.uint32x2_t c, const arm.uint32x2_t d, const int e) nofail keeps
public void neon_vst3_v4bf16(const pointer a, const arm.bfloat16x4_t b, const arm.bfloat16x4_t c, const arm.bfloat16x4_t d, const int e) nofail keeps
public void neon_vst3_v4f16(const pointer a, const arm.float16x4_t b, const arm.float16x4_t c, const arm.float16x4_t d, const int e) nofail keeps
public void neon_vst3_v4f32(const pointer a, const arm.float32x4_t b, const arm.float32x4_t c, const arm.float32x4_t d, const int e) nofail keeps
public void neon_vst3_v4i16(const pointer a, const arm.int16x4_t b, const arm.int16x4_t c, const arm.int16x4_t d, const int e) nofail keeps
public void neon_vst3_v4i16(const pointer a, const arm.uint16x4_t b, const arm.uint16x4_t c, const arm.uint16x4_t d, const int e) nofail keeps
public void neon_vst3_v4i32(const pointer a, const arm.int32x4_t b, const arm.int32x4_t c, const arm.int32x4_t d, const int e) nofail keeps
public void neon_vst3_v4i32(const pointer a, const arm.uint32x4_t b, const arm.uint32x4_t c, const arm.uint32x4_t d, const int e) nofail keeps
public void neon_vst3_v8bf16(const pointer a, const arm.bfloat16x8_t b, const arm.bfloat16x8_t c, const arm.bfloat16x8_t d, const int e) nofail keeps
public void neon_vst3_v8f16(const pointer a, const arm.float16x8_t b, const arm.float16x8_t c, const arm.float16x8_t d, const int e) nofail keeps
public void neon_vst3_v8i16(const pointer a, const arm.int16x8_t b, const arm.int16x8_t c, const arm.int16x8_t d, const int e) nofail keeps
public void neon_vst3_v8i16(const pointer a, const arm.uint16x8_t b, const arm.uint16x8_t c, const arm.uint16x8_t d, const int e) nofail keeps
public void neon_vst3_v8i8(const pointer a, const arm.int8x8_t b, const arm.int8x8_t c, const arm.int8x8_t d, const int e) nofail keeps
public void neon_vst3_v8i8(const pointer a, const arm.uint8x8_t b, const arm.uint8x8_t c, const arm.uint8x8_t d, const int e) nofail keeps
public void neon_vst3lane_v2f32(const pointer a, const arm.float32x2_t b, const arm.float32x2_t c, const arm.float32x2_t d, const int e, const int f) nofail keeps
public void neon_vst3lane_v2i32(const pointer a, const arm.int32x2_t b, const arm.int32x2_t c, const arm.int32x2_t d, const int e, const int f) nofail keeps
public void neon_vst3lane_v2i32(const pointer a, const arm.uint32x2_t b, const arm.uint32x2_t c, const arm.uint32x2_t d, const int e, const int f) nofail keeps
public void neon_vst3lane_v4bf16(const pointer a, const arm.bfloat16x4_t b, const arm.bfloat16x4_t c, const arm.bfloat16x4_t d, const int e, const int f) nofail keeps
public void neon_vst3lane_v4f16(const pointer a, const arm.float16x4_t b, const arm.float16x4_t c, const arm.float16x4_t d, const int e, const int f) nofail keeps
public void neon_vst3lane_v4f32(const pointer a, const arm.float32x4_t b, const arm.float32x4_t c, const arm.float32x4_t d, const int e, const int f) nofail keeps
public void neon_vst3lane_v4i16(const pointer a, const arm.int16x4_t b, const arm.int16x4_t c, const arm.int16x4_t d, const int e, const int f) nofail keeps
public void neon_vst3lane_v4i16(const pointer a, const arm.uint16x4_t b, const arm.uint16x4_t c, const arm.uint16x4_t d, const int e, const int f) nofail keeps
public void neon_vst3lane_v4i32(const pointer a, const arm.int32x4_t b, const arm.int32x4_t c, const arm.int32x4_t d, const int e, const int f) nofail keeps
public void neon_vst3lane_v4i32(const pointer a, const arm.uint32x4_t b, const arm.uint32x4_t c, const arm.uint32x4_t d, const int e, const int f) nofail keeps
public void neon_vst3lane_v8bf16(const pointer a, const arm.bfloat16x8_t b, const arm.bfloat16x8_t c, const arm.bfloat16x8_t d, const int e, const int f) nofail keeps
public void neon_vst3lane_v8f16(const pointer a, const arm.float16x8_t b, const arm.float16x8_t c, const arm.float16x8_t d, const int e, const int f) nofail keeps
public void neon_vst3lane_v8i16(const pointer a, const arm.int16x8_t b, const arm.int16x8_t c, const arm.int16x8_t d, const int e, const int f) nofail keeps
public void neon_vst3lane_v8i16(const pointer a, const arm.uint16x8_t b, const arm.uint16x8_t c, const arm.uint16x8_t d, const int e, const int f) nofail keeps
public void neon_vst3lane_v8i8(const pointer a, const arm.int8x8_t b, const arm.int8x8_t c, const arm.int8x8_t d, const int e, const int f) nofail keeps
public void neon_vst3lane_v8i8(const pointer a, const arm.uint8x8_t b, const arm.uint8x8_t c, const arm.uint8x8_t d, const int e, const int f) nofail keeps
public void neon_vst4_v16i8(const pointer a, const arm.int8x16_t b, const arm.int8x16_t c, const arm.int8x16_t d, const arm.int8x16_t e, const int f) nofail keeps
public void neon_vst4_v16i8(const pointer a, const arm.uint8x16_t b, const arm.uint8x16_t c, const arm.uint8x16_t d, const arm.uint8x16_t e, const int f) nofail keeps
public void neon_vst4_v1i64(const pointer a, const arm.int64x1_t b, const arm.int64x1_t c, const arm.int64x1_t d, const arm.int64x1_t e, const int f) nofail keeps
public void neon_vst4_v1i64(const pointer a, const arm.uint64x1_t b, const arm.uint64x1_t c, const arm.uint64x1_t d, const arm.uint64x1_t e, const int f) nofail keeps
public void neon_vst4_v2f32(const pointer a, const arm.float32x2_t b, const arm.float32x2_t c, const arm.float32x2_t d, const arm.float32x2_t e, const int f) nofail keeps
public void neon_vst4_v2i32(const pointer a, const arm.int32x2_t b, const arm.int32x2_t c, const arm.int32x2_t d, const arm.int32x2_t e, const int f) nofail keeps
public void neon_vst4_v2i32(const pointer a, const arm.uint32x2_t b, const arm.uint32x2_t c, const arm.uint32x2_t d, const arm.uint32x2_t e, const int f) nofail keeps
public void neon_vst4_v4bf16(const pointer a, const arm.bfloat16x4_t b, const arm.bfloat16x4_t c, const arm.bfloat16x4_t d, const arm.bfloat16x4_t e, const int f) nofail keeps
public void neon_vst4_v4f16(const pointer a, const arm.float16x4_t b, const arm.float16x4_t c, const arm.float16x4_t d, const arm.float16x4_t e, const int f) nofail keeps
public void neon_vst4_v4f32(const pointer a, const arm.float32x4_t b, const arm.float32x4_t c, const arm.float32x4_t d, const arm.float32x4_t e, const int f) nofail keeps
public void neon_vst4_v4i16(const pointer a, const arm.int16x4_t b, const arm.int16x4_t c, const arm.int16x4_t d, const arm.int16x4_t e, const int f) nofail keeps
public void neon_vst4_v4i16(const pointer a, const arm.uint16x4_t b, const arm.uint16x4_t c, const arm.uint16x4_t d, const arm.uint16x4_t e, const int f) nofail keeps
public void neon_vst4_v4i32(const pointer a, const arm.int32x4_t b, const arm.int32x4_t c, const arm.int32x4_t d, const arm.int32x4_t e, const int f) nofail keeps
public void neon_vst4_v4i32(const pointer a, const arm.uint32x4_t b, const arm.uint32x4_t c, const arm.uint32x4_t d, const arm.uint32x4_t e, const int f) nofail keeps
public void neon_vst4_v8bf16(const pointer a, const arm.bfloat16x8_t b, const arm.bfloat16x8_t c, const arm.bfloat16x8_t d, const arm.bfloat16x8_t e, const int f) nofail keeps
public void neon_vst4_v8f16(const pointer a, const arm.float16x8_t b, const arm.float16x8_t c, const arm.float16x8_t d, const arm.float16x8_t e, const int f) nofail keeps
public void neon_vst4_v8i16(const pointer a, const arm.int16x8_t b, const arm.int16x8_t c, const arm.int16x8_t d, const arm.int16x8_t e, const int f) nofail keeps
public void neon_vst4_v8i16(const pointer a, const arm.uint16x8_t b, const arm.uint16x8_t c, const arm.uint16x8_t d, const arm.uint16x8_t e, const int f) nofail keeps
public void neon_vst4_v8i8(const pointer a, const arm.int8x8_t b, const arm.int8x8_t c, const arm.int8x8_t d, const arm.int8x8_t e, const int f) nofail keeps
public void neon_vst4_v8i8(const pointer a, const arm.uint8x8_t b, const arm.uint8x8_t c, const arm.uint8x8_t d, const arm.uint8x8_t e, const int f) nofail keeps
public void neon_vst4lane_v2f32(const pointer a, const arm.float32x2_t b, const arm.float32x2_t c, const arm.float32x2_t d, const arm.float32x2_t e, const int f, const int g) nofail keeps
public void neon_vst4lane_v2i32(const pointer a, const arm.int32x2_t b, const arm.int32x2_t c, const arm.int32x2_t d, const arm.int32x2_t e, const int f, const int g) nofail keeps
public void neon_vst4lane_v2i32(const pointer a, const arm.uint32x2_t b, const arm.uint32x2_t c, const arm.uint32x2_t d, const arm.uint32x2_t e, const int f, const int g) nofail keeps
public void neon_vst4lane_v4bf16(const pointer a, const arm.bfloat16x4_t b, const arm.bfloat16x4_t c, const arm.bfloat16x4_t d, const arm.bfloat16x4_t e, const int f, const int g) nofail keeps
public void neon_vst4lane_v4f16(const pointer a, const arm.float16x4_t b, const arm.float16x4_t c, const arm.float16x4_t d, const arm.float16x4_t e, const int f, const int g) nofail keeps
public void neon_vst4lane_v4f32(const pointer a, const arm.float32x4_t b, const arm.float32x4_t c, const arm.float32x4_t d, const arm.float32x4_t e, const int f, const int g) nofail keeps
public void neon_vst4lane_v4i16(const pointer a, const arm.int16x4_t b, const arm.int16x4_t c, const arm.int16x4_t d, const arm.int16x4_t e, const int f, const int g) nofail keeps
public void neon_vst4lane_v4i16(const pointer a, const arm.uint16x4_t b, const arm.uint16x4_t c, const arm.uint16x4_t d, const arm.uint16x4_t e, const int f, const int g) nofail keeps
public void neon_vst4lane_v4i32(const pointer a, const arm.int32x4_t b, const arm.int32x4_t c, const arm.int32x4_t d, const arm.int32x4_t e, const int f, const int g) nofail keeps
public void neon_vst4lane_v4i32(const pointer a, const arm.uint32x4_t b, const arm.uint32x4_t c, const arm.uint32x4_t d, const arm.uint32x4_t e, const int f, const int g) nofail keeps
public void neon_vst4lane_v8bf16(const pointer a, const arm.bfloat16x8_t b, const arm.bfloat16x8_t c, const arm.bfloat16x8_t d, const arm.bfloat16x8_t e, const int f, const int g) nofail keeps
public void neon_vst4lane_v8f16(const pointer a, const arm.float16x8_t b, const arm.float16x8_t c, const arm.float16x8_t d, const arm.float16x8_t e, const int f, const int g) nofail keeps
public void neon_vst4lane_v8i16(const pointer a, const arm.int16x8_t b, const arm.int16x8_t c, const arm.int16x8_t d, const arm.int16x8_t e, const int f, const int g) nofail keeps
public void neon_vst4lane_v8i16(const pointer a, const arm.uint16x8_t b, const arm.uint16x8_t c, const arm.uint16x8_t d, const arm.uint16x8_t e, const int f, const int g) nofail keeps
public void neon_vst4lane_v8i8(const pointer a, const arm.int8x8_t b, const arm.int8x8_t c, const arm.int8x8_t d, const arm.int8x8_t e, const int f, const int g) nofail keeps
public void neon_vst4lane_v8i8(const pointer a, const arm.uint8x8_t b, const arm.uint8x8_t c, const arm.uint8x8_t d, const arm.uint8x8_t e, const int f, const int g) nofail keeps
public void prefetch(const pointer a, const int b, const int c, const int d) nofail keeps
public void stc(const int a, const int b, const pointer c) nofail keeps
public void stc2(const int a, const int b, const pointer c) nofail keeps
public void stc2l(const int a, const int b, const pointer c) nofail keeps
public void stcl(const int a, const int b, const pointer c) nofail keeps
public void write_register32(const string a, const uint b) nofail keeps
public void write_register64(const string a, const ulong b) nofail keeps
