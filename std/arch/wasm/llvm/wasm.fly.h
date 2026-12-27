// fly-abi 6
namespace fly.llvm.wasm

import fly.arch.wasm

public void needs(const string a) nofail keeps
public float extract_lane_f16x8(const wasm.v128_t a, const int b) nofail keeps
public int alltrue_v16i8(const wasm.v128_t a) nofail keeps
public int alltrue_v2i64(const wasm.v128_t a) nofail keeps
public int alltrue_v4i32(const wasm.v128_t a) nofail keeps
public int alltrue_v8i16(const wasm.v128_t a) nofail keeps
public int anytrue_v16i8(const wasm.v128_t a) nofail keeps
public int bitmask_v16i8(const wasm.v128_t a) nofail keeps
public int bitmask_v2i64(const wasm.v128_t a) nofail keeps
public int bitmask_v4i32(const wasm.v128_t a) nofail keeps
public int bitmask_v8i16(const wasm.v128_t a) nofail keeps
public wasm.v128_t abs_v16i8(const wasm.v128_t a, const bool b) nofail keeps
public wasm.v128_t abs_v2i64(const wasm.v128_t a, const bool b) nofail keeps
public wasm.v128_t abs_v4i32(const wasm.v128_t a, const bool b) nofail keeps
public wasm.v128_t abs_v8i16(const wasm.v128_t a, const bool b) nofail keeps
public wasm.v128_t avgr_unsigned_v16i8(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t avgr_unsigned_v8i16(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t bitselect_v4i32(const wasm.v128_t a, const wasm.v128_t b, const wasm.v128_t c) nofail keeps
public wasm.v128_t ceil_v2f64(const wasm.v128_t a) nofail keeps
public wasm.v128_t ceil_v4f32(const wasm.v128_t a) nofail keeps
public wasm.v128_t ceil_v8f16(const wasm.v128_t a) nofail keeps
public wasm.v128_t ctpop_v16i8(const wasm.v128_t a) nofail keeps
public wasm.v128_t dot(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t extadd_pairwise_signed_v4i32(const wasm.v128_t a) nofail keeps
public wasm.v128_t extadd_pairwise_signed_v8i16(const wasm.v128_t a) nofail keeps
public wasm.v128_t extadd_pairwise_unsigned_v4i32(const wasm.v128_t a) nofail keeps
public wasm.v128_t extadd_pairwise_unsigned_v8i16(const wasm.v128_t a) nofail keeps
public wasm.v128_t fabs_v2f64(const wasm.v128_t a) nofail keeps
public wasm.v128_t fabs_v4f32(const wasm.v128_t a) nofail keeps
public wasm.v128_t fabs_v8f16(const wasm.v128_t a) nofail keeps
public wasm.v128_t floor_v2f64(const wasm.v128_t a) nofail keeps
public wasm.v128_t floor_v4f32(const wasm.v128_t a) nofail keeps
public wasm.v128_t floor_v8f16(const wasm.v128_t a) nofail keeps
public wasm.v128_t fptosi_sat_v4i32_v4f32(const wasm.v128_t a) nofail keeps
public wasm.v128_t fptosi_sat_v8i16_v8f16(const wasm.v128_t a) nofail keeps
public wasm.v128_t fptoui_sat_v4i32_v4f32(const wasm.v128_t a) nofail keeps
public wasm.v128_t fptoui_sat_v8i16_v8f16(const wasm.v128_t a) nofail keeps
public wasm.v128_t maximum_v2f64(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t maximum_v4f32(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t maximum_v8f16(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t minimum_v2f64(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t minimum_v4f32(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t minimum_v8f16(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t narrow_signed_v16i8_v8i16(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t narrow_signed_v8i16_v4i32(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t narrow_unsigned_v16i8_v8i16(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t narrow_unsigned_v8i16_v4i32(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t nearbyint_v2f64(const wasm.v128_t a) nofail keeps
public wasm.v128_t nearbyint_v4f32(const wasm.v128_t a) nofail keeps
public wasm.v128_t nearbyint_v8f16(const wasm.v128_t a) nofail keeps
public wasm.v128_t pmax_v2f64(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t pmax_v4f32(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t pmax_v8f16(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t pmin_v2f64(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t pmin_v4f32(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t pmin_v8f16(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t q15mulr_sat_signed(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t relaxed_dot_i8x16_i7x16_add_signed(const wasm.v128_t a, const wasm.v128_t b, const wasm.v128_t c) nofail keeps
public wasm.v128_t relaxed_dot_i8x16_i7x16_signed(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t relaxed_laneselect_v16i8(const wasm.v128_t a, const wasm.v128_t b, const wasm.v128_t c) nofail keeps
public wasm.v128_t relaxed_laneselect_v2i64(const wasm.v128_t a, const wasm.v128_t b, const wasm.v128_t c) nofail keeps
public wasm.v128_t relaxed_laneselect_v4i32(const wasm.v128_t a, const wasm.v128_t b, const wasm.v128_t c) nofail keeps
public wasm.v128_t relaxed_laneselect_v8i16(const wasm.v128_t a, const wasm.v128_t b, const wasm.v128_t c) nofail keeps
public wasm.v128_t relaxed_madd_v2f64(const wasm.v128_t a, const wasm.v128_t b, const wasm.v128_t c) nofail keeps
public wasm.v128_t relaxed_madd_v4f32(const wasm.v128_t a, const wasm.v128_t b, const wasm.v128_t c) nofail keeps
public wasm.v128_t relaxed_madd_v8f16(const wasm.v128_t a, const wasm.v128_t b, const wasm.v128_t c) nofail keeps
public wasm.v128_t relaxed_max_v2f64(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t relaxed_max_v4f32(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t relaxed_min_v2f64(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t relaxed_min_v4f32(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t relaxed_nmadd_v2f64(const wasm.v128_t a, const wasm.v128_t b, const wasm.v128_t c) nofail keeps
public wasm.v128_t relaxed_nmadd_v4f32(const wasm.v128_t a, const wasm.v128_t b, const wasm.v128_t c) nofail keeps
public wasm.v128_t relaxed_nmadd_v8f16(const wasm.v128_t a, const wasm.v128_t b, const wasm.v128_t c) nofail keeps
public wasm.v128_t relaxed_q15mulr_signed(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t relaxed_swizzle(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t relaxed_trunc_signed(const wasm.v128_t a) nofail keeps
public wasm.v128_t relaxed_trunc_signed_zero(const wasm.v128_t a) nofail keeps
public wasm.v128_t relaxed_trunc_unsigned(const wasm.v128_t a) nofail keeps
public wasm.v128_t relaxed_trunc_unsigned_zero(const wasm.v128_t a) nofail keeps
public wasm.v128_t replace_lane_f16x8(const wasm.v128_t a, const int b, const float c) nofail keeps
public wasm.v128_t sadd_sat_v16i8(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t sadd_sat_v8i16(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t smax_v16i8(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t smax_v4i32(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t smax_v8i16(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t smin_v16i8(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t smin_v4i32(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t smin_v8i16(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t splat_f16x8(const float a) nofail keeps
public wasm.v128_t sqrt_v2f64(const wasm.v128_t a) nofail keeps
public wasm.v128_t sqrt_v4f32(const wasm.v128_t a) nofail keeps
public wasm.v128_t sqrt_v8f16(const wasm.v128_t a) nofail keeps
public wasm.v128_t ssub_sat_v16i8(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t ssub_sat_v8i16(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t swizzle(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t trunc_v2f64(const wasm.v128_t a) nofail keeps
public wasm.v128_t trunc_v4f32(const wasm.v128_t a) nofail keeps
public wasm.v128_t trunc_v8f16(const wasm.v128_t a) nofail keeps
public wasm.v128_t uadd_sat_v16i8(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t uadd_sat_v8i16(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t umax_v16i8(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t umax_v4i32(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t umax_v8i16(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t umin_v16i8(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t umin_v4i32(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t umin_v8i16(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t usub_sat_v16i8(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v128_t usub_sat_v8i16(const wasm.v128_t a, const wasm.v128_t b) nofail keeps
public wasm.v64_t fptosi_sat_v2i32_v2f64(const wasm.v128_t a) nofail keeps
public wasm.v64_t fptoui_sat_v2i32_v2f64(const wasm.v128_t a) nofail keeps
