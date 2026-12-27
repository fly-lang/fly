// fly-abi 6
namespace fly.llvm.nvptx

import fly.arch.nvptx

public void needs(const string a) nofail keeps
public bool barrier_cta_red_and_aligned_all(const int a, const bool b) nofail keeps
public bool barrier_cta_red_or_aligned_all(const int a, const bool b) nofail keeps
public bool is_explicit_cluster() nofail keeps
public bool isspacep_const(const pointer a) nofail keeps
public bool isspacep_global(const pointer a) nofail keeps
public bool isspacep_local(const pointer a) nofail keeps
public bool isspacep_shared(const pointer a) nofail keeps
public bool isspacep_shared_cluster(const pointer a) nofail keeps
public bool mbarrier_test_wait(const pointer a, const long b) nofail keeps
public bool mbarrier_test_wait_shared(const pointer a, const long b) nofail keeps
public bool vote_all(const bool a) nofail keeps
public bool vote_all_sync(const uint a, const bool b) nofail keeps
public bool vote_any(const bool a) nofail keeps
public bool vote_any_sync(const uint a, const bool b) nofail keeps
public bool vote_uni(const bool a) nofail keeps
public bool vote_uni_sync(const uint a, const bool b) nofail keeps
public byte ldu_global_i_i8(const pointer a, const int b) nofail keeps
public double add_rm_d(const double a, const double b) nofail keeps
public double add_rn_d(const double a, const double b) nofail keeps
public double add_rp_d(const double a, const double b) nofail keeps
public double add_rz_d(const double a, const double b) nofail keeps
public double atomic_add_gen_f_cta_f64(const pointer a, const double b) nofail keeps
public double atomic_add_gen_f_sys_f64(const pointer a, const double b) nofail keeps
public double ceil_f64(const double a) nofail keeps
public double div_rm_d(const double a, const double b) nofail keeps
public double div_rp_d(const double a, const double b) nofail keeps
public double div_rz_d(const double a, const double b) nofail keeps
public double ex2_approx_f64(const double a) nofail keeps
public double fabs_f64(const double a) nofail keeps
public double floor_f64(const double a) nofail keeps
public double fma_f64(const double a, const double b, const double c) nofail keeps
public double fma_rm_d(const double a, const double b, const double c) nofail keeps
public double fma_rp_d(const double a, const double b, const double c) nofail keeps
public double fma_rz_d(const double a, const double b, const double c) nofail keeps
public double i2d_rm(const int a) nofail keeps
public double i2d_rp(const int a) nofail keeps
public double i2d_rz(const int a) nofail keeps
public double ldu_global_f_f64(const pointer a, const int b) nofail keeps
public double lg2_approx_d(const double a) nofail keeps
public double ll2d_rm(const long a) nofail keeps
public double ll2d_rp(const long a) nofail keeps
public double ll2d_rz(const long a) nofail keeps
public double lohi_i2d(const int a, const int b) nofail keeps
public double maxnum_f64(const double a, const double b) nofail keeps
public double minnum_f64(const double a, const double b) nofail keeps
public double mul_rm_d(const double a, const double b) nofail keeps
public double mul_rn_d(const double a, const double b) nofail keeps
public double mul_rp_d(const double a, const double b) nofail keeps
public double mul_rz_d(const double a, const double b) nofail keeps
public double rcp_approx_ftz_d(const double a) nofail keeps
public double rcp_rm_d(const double a) nofail keeps
public double rcp_rp_d(const double a) nofail keeps
public double rcp_rz_d(const double a) nofail keeps
public double round_d(const double a) nofail keeps
public double rsqrt_approx_d(const double a) nofail keeps
public double saturate_d(const double a) nofail keeps
public double sqrt_f64(const double a) nofail keeps
public double sqrt_rm_d(const double a) nofail keeps
public double sqrt_rp_d(const double a) nofail keeps
public double sqrt_rz_d(const double a) nofail keeps
public double trunc_f64(const double a) nofail keeps
public double ui2d_rm(const uint a) nofail keeps
public double ui2d_rp(const uint a) nofail keeps
public double ui2d_rz(const uint a) nofail keeps
public double ull2d_rm(const ulong a) nofail keeps
public double ull2d_rp(const ulong a) nofail keeps
public double ull2d_rz(const ulong a) nofail keeps
public double wmma_m8n8k4_load_a_col_stride_f64(const pointer a, const uint b) nofail keeps
public double wmma_m8n8k4_load_a_row_stride_f64(const pointer a, const uint b) nofail keeps
public double wmma_m8n8k4_load_b_col_stride_f64(const pointer a, const uint b) nofail keeps
public double wmma_m8n8k4_load_b_row_stride_f64(const pointer a, const uint b) nofail keeps
public double, double wmma_m8n8k4_load_c_col_stride_f64(const pointer a, const uint b) nofail keeps
public double, double wmma_m8n8k4_load_c_row_stride_f64(const pointer a, const uint b) nofail keeps
public float add_rm_f(const float a, const float b) nofail keeps
public float add_rm_ftz_f(const float a, const float b) nofail keeps
public float add_rm_ftz_sat_f(const float a, const float b) nofail keeps
public float add_rm_sat_f(const float a, const float b) nofail keeps
public float add_rn_f(const float a, const float b) nofail keeps
public float add_rn_ftz_f(const float a, const float b) nofail keeps
public float add_rn_ftz_sat_f(const float a, const float b) nofail keeps
public float add_rn_sat_f(const float a, const float b) nofail keeps
public float add_rp_f(const float a, const float b) nofail keeps
public float add_rp_ftz_f(const float a, const float b) nofail keeps
public float add_rp_ftz_sat_f(const float a, const float b) nofail keeps
public float add_rp_sat_f(const float a, const float b) nofail keeps
public float add_rz_f(const float a, const float b) nofail keeps
public float add_rz_ftz_f(const float a, const float b) nofail keeps
public float add_rz_ftz_sat_f(const float a, const float b) nofail keeps
public float add_rz_sat_f(const float a, const float b) nofail keeps
public float atomic_add_gen_f_cta_f32(const pointer a, const float b) nofail keeps
public float atomic_add_gen_f_sys_f32(const pointer a, const float b) nofail keeps
public float ceil_f32(const float a) nofail keeps
public float ceil_ftz_f(const float a) nofail keeps
public float cos_approx_f(const float a) nofail keeps
public float cos_approx_ftz_f(const float a) nofail keeps
public float d2f_rm(const double a) nofail keeps
public float d2f_rm_ftz(const double a) nofail keeps
public float d2f_rn(const double a) nofail keeps
public float d2f_rn_ftz(const double a) nofail keeps
public float d2f_rp(const double a) nofail keeps
public float d2f_rp_ftz(const double a) nofail keeps
public float d2f_rz(const double a) nofail keeps
public float d2f_rz_ftz(const double a) nofail keeps
public float div_approx_f(const float a, const float b) nofail keeps
public float div_approx_ftz_f(const float a, const float b) nofail keeps
public float div_rm_f(const float a, const float b) nofail keeps
public float div_rm_ftz_f(const float a, const float b) nofail keeps
public float div_rn_f(const float a, const float b) nofail keeps
public float div_rn_ftz_f(const float a, const float b) nofail keeps
public float div_rp_f(const float a, const float b) nofail keeps
public float div_rp_ftz_f(const float a, const float b) nofail keeps
public float div_rz_f(const float a, const float b) nofail keeps
public float div_rz_ftz_f(const float a, const float b) nofail keeps
public float ex2_approx_f32(const float a) nofail keeps
public float ex2_approx_ftz_f32(const float a) nofail keeps
public float fabs_f32(const float a) nofail keeps
public float fabs_ftz_f32(const float a) nofail keeps
public float floor_f32(const float a) nofail keeps
public float floor_ftz_f(const float a) nofail keeps
public float fma_f32(const float a, const float b, const float c) nofail keeps
public float fma_rm_f(const float a, const float b, const float c) nofail keeps
public float fma_rm_ftz_f(const float a, const float b, const float c) nofail keeps
public float fma_rm_ftz_sat_f(const float a, const float b, const float c) nofail keeps
public float fma_rm_sat_f(const float a, const float b, const float c) nofail keeps
public float fma_rn_ftz_f(const float a, const float b, const float c) nofail keeps
public float fma_rn_ftz_sat_f(const float a, const float b, const float c) nofail keeps
public float fma_rn_sat_f(const float a, const float b, const float c) nofail keeps
public float fma_rp_f(const float a, const float b, const float c) nofail keeps
public float fma_rp_ftz_f(const float a, const float b, const float c) nofail keeps
public float fma_rp_ftz_sat_f(const float a, const float b, const float c) nofail keeps
public float fma_rp_sat_f(const float a, const float b, const float c) nofail keeps
public float fma_rz_f(const float a, const float b, const float c) nofail keeps
public float fma_rz_ftz_f(const float a, const float b, const float c) nofail keeps
public float fma_rz_ftz_sat_f(const float a, const float b, const float c) nofail keeps
public float fma_rz_sat_f(const float a, const float b, const float c) nofail keeps
public float fmax_ftz_f(const float a, const float b) nofail keeps
public float fmax_ftz_nan_f(const float a, const float b) nofail keeps
public float fmax_ftz_nan_xorsign_abs_f(const float a, const float b) nofail keeps
public float fmax_ftz_xorsign_abs_f(const float a, const float b) nofail keeps
public float fmax_nan_xorsign_abs_f(const float a, const float b) nofail keeps
public float fmax_xorsign_abs_f(const float a, const float b) nofail keeps
public float fmin_ftz_f(const float a, const float b) nofail keeps
public float fmin_ftz_nan_f(const float a, const float b) nofail keeps
public float fmin_ftz_nan_xorsign_abs_f(const float a, const float b) nofail keeps
public float fmin_ftz_xorsign_abs_f(const float a, const float b) nofail keeps
public float fmin_nan_xorsign_abs_f(const float a, const float b) nofail keeps
public float fmin_xorsign_abs_f(const float a, const float b) nofail keeps
public float i2f_rm(const int a) nofail keeps
public float i2f_rp(const int a) nofail keeps
public float i2f_rz(const int a) nofail keeps
public float ldu_global_f_f32(const pointer a, const int b) nofail keeps
public float lg2_approx_f(const float a) nofail keeps
public float lg2_approx_ftz_f(const float a) nofail keeps
public float ll2f_rm(const long a) nofail keeps
public float ll2f_rp(const long a) nofail keeps
public float ll2f_rz(const long a) nofail keeps
public float maximum_f32(const float a, const float b) nofail keeps
public float maxnum_f32(const float a, const float b) nofail keeps
public float minimum_f32(const float a, const float b) nofail keeps
public float minnum_f32(const float a, const float b) nofail keeps
public float mul_rm_f(const float a, const float b) nofail keeps
public float mul_rm_ftz_f(const float a, const float b) nofail keeps
public float mul_rn_f(const float a, const float b) nofail keeps
public float mul_rn_ftz_f(const float a, const float b) nofail keeps
public float mul_rp_f(const float a, const float b) nofail keeps
public float mul_rp_ftz_f(const float a, const float b) nofail keeps
public float mul_rz_f(const float a, const float b) nofail keeps
public float mul_rz_ftz_f(const float a, const float b) nofail keeps
public float rcp_approx_ftz_f(const float a) nofail keeps
public float rcp_rm_f(const float a) nofail keeps
public float rcp_rm_ftz_f(const float a) nofail keeps
public float rcp_rn_f(const float a) nofail keeps
public float rcp_rn_ftz_f(const float a) nofail keeps
public float rcp_rp_f(const float a) nofail keeps
public float rcp_rp_ftz_f(const float a) nofail keeps
public float rcp_rz_f(const float a) nofail keeps
public float rcp_rz_ftz_f(const float a) nofail keeps
public float redux_sync_fmax(const float a, const int b) nofail keeps
public float redux_sync_fmax_NaN(const float a, const int b) nofail keeps
public float redux_sync_fmax_abs(const float a, const int b) nofail keeps
public float redux_sync_fmin(const float a, const int b) nofail keeps
public float redux_sync_fmin_NaN(const float a, const int b) nofail keeps
public float redux_sync_fmin_abs(const float a, const int b) nofail keeps
public float redux_sync_fmin_abs_NaN(const float a, const int b) nofail keeps
public float round_f(const float a) nofail keeps
public float round_ftz_f(const float a) nofail keeps
public float rsqrt_approx_f(const float a) nofail keeps
public float rsqrt_approx_ftz_f(const float a) nofail keeps
public float saturate_f(const float a) nofail keeps
public float saturate_ftz_f(const float a) nofail keeps
public float shfl_bfly_f32(const float a, const int b, const int c) nofail keeps
public float shfl_down_f32(const float a, const int b, const int c) nofail keeps
public float shfl_idx_f32(const float a, const int b, const int c) nofail keeps
public float shfl_sync_bfly_f32(const uint a, const float b, const int c, const int d) nofail keeps
public float shfl_sync_down_f32(const uint a, const float b, const int c, const int d) nofail keeps
public float shfl_sync_idx_f32(const uint a, const float b, const int c, const int d) nofail keeps
public float shfl_sync_up_f32(const uint a, const float b, const int c, const int d) nofail keeps
public float shfl_up_f32(const float a, const int b, const int c) nofail keeps
public float sin_approx_f(const float a) nofail keeps
public float sin_approx_ftz_f(const float a) nofail keeps
public float sqrt_approx_f(const float a) nofail keeps
public float sqrt_approx_ftz_f(const float a) nofail keeps
public float sqrt_rm_f(const float a) nofail keeps
public float sqrt_rm_ftz_f(const float a) nofail keeps
public float sqrt_rn_f(const float a) nofail keeps
public float sqrt_rn_ftz_f(const float a) nofail keeps
public float sqrt_rp_f(const float a) nofail keeps
public float sqrt_rp_ftz_f(const float a) nofail keeps
public float sqrt_rz_f(const float a) nofail keeps
public float sqrt_rz_ftz_f(const float a) nofail keeps
public float trunc_f32(const float a) nofail keeps
public float trunc_ftz_f(const float a) nofail keeps
public float ui2f_rm(const uint a) nofail keeps
public float ui2f_rp(const uint a) nofail keeps
public float ui2f_rz(const uint a) nofail keeps
public float ull2f_rm(const ulong a) nofail keeps
public float ull2f_rp(const ulong a) nofail keeps
public float ull2f_rz(const ulong a) nofail keeps
public float, float, float, float, float, float, float, float wmma_m16n16k16_load_c_col_stride_f32(const pointer a, const uint b) nofail keeps
public float, float, float, float, float, float, float, float wmma_m16n16k16_load_c_row_stride_f32(const pointer a, const uint b) nofail keeps
public float, float, float, float, float, float, float, float wmma_m16n16k8_load_c_col_stride_f32(const pointer a, const uint b) nofail keeps
public float, float, float, float, float, float, float, float wmma_m16n16k8_load_c_row_stride_f32(const pointer a, const uint b) nofail keeps
public float, float, float, float, float, float, float, float wmma_m32n8k16_load_c_col_stride_f32(const pointer a, const uint b) nofail keeps
public float, float, float, float, float, float, float, float wmma_m32n8k16_load_c_row_stride_f32(const pointer a, const uint b) nofail keeps
public float, float, float, float, float, float, float, float wmma_m8n32k16_load_c_col_stride_f32(const pointer a, const uint b) nofail keeps
public float, float, float, float, float, float, float, float wmma_m8n32k16_load_c_row_stride_f32(const pointer a, const uint b) nofail keeps
public int activemask() nofail keeps
public int atomic_add_gen_i_cta_i32(const pointer a, const int b) nofail keeps
public int atomic_add_gen_i_sys_i32(const pointer a, const int b) nofail keeps
public int atomic_and_gen_i_cta_i32(const pointer a, const int b) nofail keeps
public int atomic_and_gen_i_sys_i32(const pointer a, const int b) nofail keeps
public int atomic_cas_gen_i_cta_i32(const pointer a, const int b, const int c) nofail keeps
public int atomic_cas_gen_i_sys_i32(const pointer a, const int b, const int c) nofail keeps
public int atomic_dec_gen_i_cta_i32(const pointer a, const uint b) nofail keeps
public int atomic_dec_gen_i_sys_i32(const pointer a, const uint b) nofail keeps
public int atomic_exch_gen_i_cta_i32(const pointer a, const int b) nofail keeps
public int atomic_exch_gen_i_sys_i32(const pointer a, const int b) nofail keeps
public int atomic_inc_gen_i_cta_i32(const pointer a, const uint b) nofail keeps
public int atomic_inc_gen_i_sys_i32(const pointer a, const uint b) nofail keeps
public int atomic_max_gen_i_cta_i32(const pointer a, const int b) nofail keeps
public int atomic_max_gen_i_cta_i32(const pointer a, const uint b) nofail keeps
public int atomic_max_gen_i_sys_i32(const pointer a, const int b) nofail keeps
public int atomic_max_gen_i_sys_i32(const pointer a, const uint b) nofail keeps
public int atomic_min_gen_i_cta_i32(const pointer a, const int b) nofail keeps
public int atomic_min_gen_i_cta_i32(const pointer a, const uint b) nofail keeps
public int atomic_min_gen_i_sys_i32(const pointer a, const int b) nofail keeps
public int atomic_min_gen_i_sys_i32(const pointer a, const uint b) nofail keeps
public int atomic_or_gen_i_cta_i32(const pointer a, const int b) nofail keeps
public int atomic_or_gen_i_sys_i32(const pointer a, const int b) nofail keeps
public int atomic_xor_gen_i_cta_i32(const pointer a, const int b) nofail keeps
public int atomic_xor_gen_i_sys_i32(const pointer a, const int b) nofail keeps
public int barrier_cta_red_popc_aligned_all(const int a, const bool b) nofail keeps
public int d2i_hi(const double a) nofail keeps
public int d2i_lo(const double a) nofail keeps
public int d2i_rm(const double a) nofail keeps
public int d2i_rn(const double a) nofail keeps
public int d2i_rp(const double a) nofail keeps
public int d2i_rz(const double a) nofail keeps
public int d2ui_rm(const double a) nofail keeps
public int d2ui_rn(const double a) nofail keeps
public int d2ui_rp(const double a) nofail keeps
public int d2ui_rz(const double a) nofail keeps
public int f2i_rm(const float a) nofail keeps
public int f2i_rm_ftz(const float a) nofail keeps
public int f2i_rn(const float a) nofail keeps
public int f2i_rn_ftz(const float a) nofail keeps
public int f2i_rp(const float a) nofail keeps
public int f2i_rp_ftz(const float a) nofail keeps
public int f2i_rz(const float a) nofail keeps
public int f2i_rz_ftz(const float a) nofail keeps
public int f2tf32_rn(const float a) nofail keeps
public int f2tf32_rn_relu(const float a) nofail keeps
public int f2tf32_rn_relu_satfinite(const float a) nofail keeps
public int f2tf32_rn_satfinite(const float a) nofail keeps
public int f2tf32_rna(const float a) nofail keeps
public int f2tf32_rna_satfinite(const float a) nofail keeps
public int f2tf32_rz(const float a) nofail keeps
public int f2tf32_rz_relu(const float a) nofail keeps
public int f2tf32_rz_relu_satfinite(const float a) nofail keeps
public int f2tf32_rz_satfinite(const float a) nofail keeps
public int f2ui_rm(const float a) nofail keeps
public int f2ui_rm_ftz(const float a) nofail keeps
public int f2ui_rn(const float a) nofail keeps
public int f2ui_rn_ftz(const float a) nofail keeps
public int f2ui_rp(const float a) nofail keeps
public int f2ui_rp_ftz(const float a) nofail keeps
public int f2ui_rz(const float a) nofail keeps
public int f2ui_rz_ftz(const float a) nofail keeps
public int fns(const uint a, const uint b, const int c) nofail keeps
public int getctarank(const pointer a) nofail keeps
public int getctarank_shared_cluster(const pointer a) nofail keeps
public int ldu_global_i_i32(const pointer a, const int b) nofail keeps
public int match_any_sync_i32(const uint a, const uint b) nofail keeps
public int match_any_sync_i64(const uint a, const long b) nofail keeps
public int mbarrier_pending_count(const long a) nofail keeps
public int mul24_i(const int a, const int b) nofail keeps
public int mul24_ui(const uint a, const uint b) nofail keeps
public int mulhi_i(const int a, const int b) nofail keeps
public int mulhi_ui(const uint a, const uint b) nofail keeps
public int prmt(const uint a, const uint b, const uint c) nofail keeps
public int read_ptx_sreg_clock() nofail keeps
public int read_ptx_sreg_cluster_ctaid_x() nofail keeps
public int read_ptx_sreg_cluster_ctaid_y() nofail keeps
public int read_ptx_sreg_cluster_ctaid_z() nofail keeps
public int read_ptx_sreg_cluster_ctarank() nofail keeps
public int read_ptx_sreg_cluster_nctaid_x() nofail keeps
public int read_ptx_sreg_cluster_nctaid_y() nofail keeps
public int read_ptx_sreg_cluster_nctaid_z() nofail keeps
public int read_ptx_sreg_cluster_nctarank() nofail keeps
public int read_ptx_sreg_clusterid_x() nofail keeps
public int read_ptx_sreg_clusterid_y() nofail keeps
public int read_ptx_sreg_clusterid_z() nofail keeps
public int read_ptx_sreg_ctaid_x() nofail keeps
public int read_ptx_sreg_ctaid_y() nofail keeps
public int read_ptx_sreg_ctaid_z() nofail keeps
public int read_ptx_sreg_gridid() nofail keeps
public int read_ptx_sreg_laneid() nofail keeps
public int read_ptx_sreg_lanemask_eq() nofail keeps
public int read_ptx_sreg_lanemask_ge() nofail keeps
public int read_ptx_sreg_lanemask_gt() nofail keeps
public int read_ptx_sreg_lanemask_le() nofail keeps
public int read_ptx_sreg_lanemask_lt() nofail keeps
public int read_ptx_sreg_nclusterid_x() nofail keeps
public int read_ptx_sreg_nclusterid_y() nofail keeps
public int read_ptx_sreg_nclusterid_z() nofail keeps
public int read_ptx_sreg_nctaid_x() nofail keeps
public int read_ptx_sreg_nctaid_y() nofail keeps
public int read_ptx_sreg_nctaid_z() nofail keeps
public int read_ptx_sreg_nsmid() nofail keeps
public int read_ptx_sreg_ntid_x() nofail keeps
public int read_ptx_sreg_ntid_y() nofail keeps
public int read_ptx_sreg_ntid_z() nofail keeps
public int read_ptx_sreg_nwarpid() nofail keeps
public int read_ptx_sreg_pm0() nofail keeps
public int read_ptx_sreg_pm1() nofail keeps
public int read_ptx_sreg_pm2() nofail keeps
public int read_ptx_sreg_pm3() nofail keeps
public int read_ptx_sreg_smid() nofail keeps
public int read_ptx_sreg_tid_x() nofail keeps
public int read_ptx_sreg_tid_y() nofail keeps
public int read_ptx_sreg_tid_z() nofail keeps
public int read_ptx_sreg_warpid() nofail keeps
public int redux_sync_add(const int a, const int b) nofail keeps
public int redux_sync_and(const int a, const int b) nofail keeps
public int redux_sync_max(const int a, const int b) nofail keeps
public int redux_sync_min(const int a, const int b) nofail keeps
public int redux_sync_or(const int a, const int b) nofail keeps
public int redux_sync_umax(const uint a, const int b) nofail keeps
public int redux_sync_umin(const uint a, const int b) nofail keeps
public int redux_sync_xor(const int a, const int b) nofail keeps
public int sad_i(const int a, const int b, const int c) nofail keeps
public int sad_ui(const uint a, const uint b, const uint c) nofail keeps
public int shfl_bfly_i32(const int a, const int b, const int c) nofail keeps
public int shfl_down_i32(const int a, const int b, const int c) nofail keeps
public int shfl_idx_i32(const int a, const int b, const int c) nofail keeps
public int shfl_sync_bfly_i32(const uint a, const int b, const int c, const int d) nofail keeps
public int shfl_sync_down_i32(const uint a, const int b, const int c, const int d) nofail keeps
public int shfl_sync_idx_i32(const uint a, const int b, const int c, const int d) nofail keeps
public int shfl_sync_up_i32(const uint a, const int b, const int c, const int d) nofail keeps
public int shfl_up_i32(const int a, const int b, const int c) nofail keeps
public int vote_ballot(const bool a) nofail keeps
public int vote_ballot_sync(const uint a, const bool b) nofail keeps
public int wmma_m32n8k16_load_b_col_stride_s8(const pointer a, const uint b) nofail keeps
public int wmma_m32n8k16_load_b_col_stride_u8(const pointer a, const uint b) nofail keeps
public int wmma_m32n8k16_load_b_row_stride_s8(const pointer a, const uint b) nofail keeps
public int wmma_m32n8k16_load_b_row_stride_u8(const pointer a, const uint b) nofail keeps
public int wmma_m8n32k16_load_a_col_stride_s8(const pointer a, const uint b) nofail keeps
public int wmma_m8n32k16_load_a_col_stride_u8(const pointer a, const uint b) nofail keeps
public int wmma_m8n32k16_load_a_row_stride_s8(const pointer a, const uint b) nofail keeps
public int wmma_m8n32k16_load_a_row_stride_u8(const pointer a, const uint b) nofail keeps
public int wmma_m8n8k128_load_a_row_stride_b1(const pointer a, const uint b) nofail keeps
public int wmma_m8n8k32_load_a_row_stride_s4(const pointer a, const uint b) nofail keeps
public int wmma_m8n8k32_load_a_row_stride_u4(const pointer a, const uint b) nofail keeps
public int, bool match_all_sync_i32p(const uint a, const uint b) nofail keeps
public int, bool match_all_sync_i64p(const uint a, const long b) nofail keeps
public int, int wmma_m16n16k16_load_a_col_stride_s8(const pointer a, const uint b) nofail keeps
public int, int wmma_m16n16k16_load_a_col_stride_u8(const pointer a, const uint b) nofail keeps
public int, int wmma_m16n16k16_load_a_row_stride_s8(const pointer a, const uint b) nofail keeps
public int, int wmma_m16n16k16_load_a_row_stride_u8(const pointer a, const uint b) nofail keeps
public int, int wmma_m16n16k16_load_b_col_stride_s8(const pointer a, const uint b) nofail keeps
public int, int wmma_m16n16k16_load_b_col_stride_u8(const pointer a, const uint b) nofail keeps
public int, int wmma_m16n16k16_load_b_row_stride_s8(const pointer a, const uint b) nofail keeps
public int, int wmma_m16n16k16_load_b_row_stride_u8(const pointer a, const uint b) nofail keeps
public int, int wmma_m32n8k16_load_b_col_stride_bf16(const pointer a, const uint b) nofail keeps
public int, int wmma_m32n8k16_load_b_row_stride_bf16(const pointer a, const uint b) nofail keeps
public int, int wmma_m8n32k16_load_a_col_stride_bf16(const pointer a, const uint b) nofail keeps
public int, int wmma_m8n32k16_load_a_row_stride_bf16(const pointer a, const uint b) nofail keeps
public int, int wmma_m8n8k128_load_c_col_stride_s32(const pointer a, const uint b) nofail keeps
public int, int wmma_m8n8k128_load_c_row_stride_s32(const pointer a, const uint b) nofail keeps
public int, int wmma_m8n8k32_load_c_col_stride_s32(const pointer a, const uint b) nofail keeps
public int, int wmma_m8n8k32_load_c_row_stride_s32(const pointer a, const uint b) nofail keeps
public int, int, int, int wmma_m16n16k16_load_a_col_stride_bf16(const pointer a, const uint b) nofail keeps
public int, int, int, int wmma_m16n16k16_load_a_row_stride_bf16(const pointer a, const uint b) nofail keeps
public int, int, int, int wmma_m16n16k16_load_b_col_stride_bf16(const pointer a, const uint b) nofail keeps
public int, int, int, int wmma_m16n16k16_load_b_row_stride_bf16(const pointer a, const uint b) nofail keeps
public int, int, int, int wmma_m16n16k8_load_a_col_stride_tf32(const pointer a, const uint b) nofail keeps
public int, int, int, int wmma_m16n16k8_load_a_row_stride_tf32(const pointer a, const uint b) nofail keeps
public int, int, int, int wmma_m16n16k8_load_b_col_stride_tf32(const pointer a, const uint b) nofail keeps
public int, int, int, int wmma_m16n16k8_load_b_row_stride_tf32(const pointer a, const uint b) nofail keeps
public int, int, int, int wmma_m32n8k16_load_a_col_stride_s8(const pointer a, const uint b) nofail keeps
public int, int, int, int wmma_m32n8k16_load_a_col_stride_u8(const pointer a, const uint b) nofail keeps
public int, int, int, int wmma_m32n8k16_load_a_row_stride_s8(const pointer a, const uint b) nofail keeps
public int, int, int, int wmma_m32n8k16_load_a_row_stride_u8(const pointer a, const uint b) nofail keeps
public int, int, int, int wmma_m8n32k16_load_b_col_stride_s8(const pointer a, const uint b) nofail keeps
public int, int, int, int wmma_m8n32k16_load_b_col_stride_u8(const pointer a, const uint b) nofail keeps
public int, int, int, int wmma_m8n32k16_load_b_row_stride_s8(const pointer a, const uint b) nofail keeps
public int, int, int, int wmma_m8n32k16_load_b_row_stride_u8(const pointer a, const uint b) nofail keeps
public int, int, int, int, int, int, int, int wmma_m16n16k16_load_c_col_stride_s32(const pointer a, const uint b) nofail keeps
public int, int, int, int, int, int, int, int wmma_m16n16k16_load_c_row_stride_s32(const pointer a, const uint b) nofail keeps
public int, int, int, int, int, int, int, int wmma_m32n8k16_load_a_col_stride_bf16(const pointer a, const uint b) nofail keeps
public int, int, int, int, int, int, int, int wmma_m32n8k16_load_a_row_stride_bf16(const pointer a, const uint b) nofail keeps
public int, int, int, int, int, int, int, int wmma_m32n8k16_load_c_col_stride_s32(const pointer a, const uint b) nofail keeps
public int, int, int, int, int, int, int, int wmma_m32n8k16_load_c_row_stride_s32(const pointer a, const uint b) nofail keeps
public int, int, int, int, int, int, int, int wmma_m8n32k16_load_b_col_stride_bf16(const pointer a, const uint b) nofail keeps
public int, int, int, int, int, int, int, int wmma_m8n32k16_load_b_row_stride_bf16(const pointer a, const uint b) nofail keeps
public int, int, int, int, int, int, int, int wmma_m8n32k16_load_c_col_stride_s32(const pointer a, const uint b) nofail keeps
public int, int, int, int, int, int, int, int wmma_m8n32k16_load_c_row_stride_s32(const pointer a, const uint b) nofail keeps
public long atomic_add_gen_i_cta_i64(const pointer a, const long b) nofail keeps
public long atomic_add_gen_i_sys_i64(const pointer a, const long b) nofail keeps
public long atomic_and_gen_i_cta_i64(const pointer a, const long b) nofail keeps
public long atomic_and_gen_i_sys_i64(const pointer a, const long b) nofail keeps
public long atomic_cas_gen_i_cta_i64(const pointer a, const long b, const long c) nofail keeps
public long atomic_cas_gen_i_sys_i64(const pointer a, const long b, const long c) nofail keeps
public long atomic_exch_gen_i_cta_i64(const pointer a, const long b) nofail keeps
public long atomic_exch_gen_i_sys_i64(const pointer a, const long b) nofail keeps
public long atomic_max_gen_i_cta_i64(const pointer a, const long b) nofail keeps
public long atomic_max_gen_i_cta_i64(const pointer a, const ulong b) nofail keeps
public long atomic_max_gen_i_sys_i64(const pointer a, const long b) nofail keeps
public long atomic_max_gen_i_sys_i64(const pointer a, const ulong b) nofail keeps
public long atomic_min_gen_i_cta_i64(const pointer a, const long b) nofail keeps
public long atomic_min_gen_i_cta_i64(const pointer a, const ulong b) nofail keeps
public long atomic_min_gen_i_sys_i64(const pointer a, const long b) nofail keeps
public long atomic_min_gen_i_sys_i64(const pointer a, const ulong b) nofail keeps
public long atomic_or_gen_i_cta_i64(const pointer a, const long b) nofail keeps
public long atomic_or_gen_i_sys_i64(const pointer a, const long b) nofail keeps
public long atomic_xor_gen_i_cta_i64(const pointer a, const long b) nofail keeps
public long atomic_xor_gen_i_sys_i64(const pointer a, const long b) nofail keeps
public long d2ll_rm(const double a) nofail keeps
public long d2ll_rn(const double a) nofail keeps
public long d2ll_rp(const double a) nofail keeps
public long d2ll_rz(const double a) nofail keeps
public long d2ull_rm(const double a) nofail keeps
public long d2ull_rn(const double a) nofail keeps
public long d2ull_rp(const double a) nofail keeps
public long d2ull_rz(const double a) nofail keeps
public long f2ll_rm(const float a) nofail keeps
public long f2ll_rm_ftz(const float a) nofail keeps
public long f2ll_rn(const float a) nofail keeps
public long f2ll_rn_ftz(const float a) nofail keeps
public long f2ll_rp(const float a) nofail keeps
public long f2ll_rp_ftz(const float a) nofail keeps
public long f2ll_rz(const float a) nofail keeps
public long f2ll_rz_ftz(const float a) nofail keeps
public long f2ull_rm(const float a) nofail keeps
public long f2ull_rm_ftz(const float a) nofail keeps
public long f2ull_rn(const float a) nofail keeps
public long f2ull_rn_ftz(const float a) nofail keeps
public long f2ull_rp(const float a) nofail keeps
public long f2ull_rp_ftz(const float a) nofail keeps
public long f2ull_rz(const float a) nofail keeps
public long f2ull_rz_ftz(const float a) nofail keeps
public long ldu_global_i_i64(const pointer a, const int b) nofail keeps
public long mbarrier_arrive(const pointer a) nofail keeps
public long mbarrier_arrive_drop(const pointer a) nofail keeps
public long mbarrier_arrive_drop_noComplete(const pointer a, const int b) nofail keeps
public long mbarrier_arrive_drop_noComplete_shared(const pointer a, const int b) nofail keeps
public long mbarrier_arrive_drop_shared(const pointer a) nofail keeps
public long mbarrier_arrive_noComplete(const pointer a, const int b) nofail keeps
public long mbarrier_arrive_noComplete_shared(const pointer a, const int b) nofail keeps
public long mbarrier_arrive_shared(const pointer a) nofail keeps
public long mulhi_ll(const long a, const long b) nofail keeps
public long mulhi_ull(const ulong a, const ulong b) nofail keeps
public long read_ptx_sreg_clock64() nofail keeps
public long read_ptx_sreg_globaltimer() nofail keeps
public nvptx.bfloat16_t f2bf16_rn(const float a) nofail keeps
public nvptx.bfloat16_t f2bf16_rn_relu(const float a) nofail keeps
public nvptx.bfloat16_t f2bf16_rn_relu_satfinite(const float a) nofail keeps
public nvptx.bfloat16_t f2bf16_rn_satfinite(const float a) nofail keeps
public nvptx.bfloat16_t f2bf16_rz(const float a) nofail keeps
public nvptx.bfloat16_t f2bf16_rz_relu(const float a) nofail keeps
public nvptx.bfloat16_t f2bf16_rz_relu_satfinite(const float a) nofail keeps
public nvptx.bfloat16_t f2bf16_rz_satfinite(const float a) nofail keeps
public nvptx.bfloat16_t fabs_bf16(const nvptx.bfloat16_t a) nofail keeps
public nvptx.bfloat16_t fma_bf16(const nvptx.bfloat16_t a, const nvptx.bfloat16_t b, const nvptx.bfloat16_t c) nofail keeps
public nvptx.bfloat16_t fma_rn_relu_bf16(const nvptx.bfloat16_t a, const nvptx.bfloat16_t b, const nvptx.bfloat16_t c) nofail keeps
public nvptx.bfloat16_t fmax_bf16(const nvptx.bfloat16_t a, const nvptx.bfloat16_t b) nofail keeps
public nvptx.bfloat16_t fmax_ftz_bf16(const nvptx.bfloat16_t a, const nvptx.bfloat16_t b) nofail keeps
public nvptx.bfloat16_t fmax_ftz_nan_bf16(const nvptx.bfloat16_t a, const nvptx.bfloat16_t b) nofail keeps
public nvptx.bfloat16_t fmax_nan_bf16(const nvptx.bfloat16_t a, const nvptx.bfloat16_t b) nofail keeps
public nvptx.bfloat16_t fmax_nan_xorsign_abs_bf16(const nvptx.bfloat16_t a, const nvptx.bfloat16_t b) nofail keeps
public nvptx.bfloat16_t fmax_xorsign_abs_bf16(const nvptx.bfloat16_t a, const nvptx.bfloat16_t b) nofail keeps
public nvptx.bfloat16_t fmin_bf16(const nvptx.bfloat16_t a, const nvptx.bfloat16_t b) nofail keeps
public nvptx.bfloat16_t fmin_ftz_bf16(const nvptx.bfloat16_t a, const nvptx.bfloat16_t b) nofail keeps
public nvptx.bfloat16_t fmin_ftz_nan_bf16(const nvptx.bfloat16_t a, const nvptx.bfloat16_t b) nofail keeps
public nvptx.bfloat16_t fmin_nan_bf16(const nvptx.bfloat16_t a, const nvptx.bfloat16_t b) nofail keeps
public nvptx.bfloat16_t fmin_nan_xorsign_abs_bf16(const nvptx.bfloat16_t a, const nvptx.bfloat16_t b) nofail keeps
public nvptx.bfloat16_t fmin_xorsign_abs_bf16(const nvptx.bfloat16_t a, const nvptx.bfloat16_t b) nofail keeps
public nvptx.bfloat16_t neg_bf16(const nvptx.bfloat16_t a) nofail keeps
public nvptx.bfloat2 fabs_v2bf16(const nvptx.bfloat2 a) nofail keeps
public nvptx.bfloat2 ff2bf16x2_rn(const float a, const float b) nofail keeps
public nvptx.bfloat2 ff2bf16x2_rn_relu(const float a, const float b) nofail keeps
public nvptx.bfloat2 ff2bf16x2_rn_relu_satfinite(const float a, const float b) nofail keeps
public nvptx.bfloat2 ff2bf16x2_rn_satfinite(const float a, const float b) nofail keeps
public nvptx.bfloat2 ff2bf16x2_rz(const float a, const float b) nofail keeps
public nvptx.bfloat2 ff2bf16x2_rz_relu(const float a, const float b) nofail keeps
public nvptx.bfloat2 ff2bf16x2_rz_relu_satfinite(const float a, const float b) nofail keeps
public nvptx.bfloat2 ff2bf16x2_rz_satfinite(const float a, const float b) nofail keeps
public nvptx.bfloat2 fma_rn_relu_bf16x2(const nvptx.bfloat2 a, const nvptx.bfloat2 b, const nvptx.bfloat2 c) nofail keeps
public nvptx.bfloat2 fma_v2bf16(const nvptx.bfloat2 a, const nvptx.bfloat2 b, const nvptx.bfloat2 c) nofail keeps
public nvptx.bfloat2 fmax_bf16x2(const nvptx.bfloat2 a, const nvptx.bfloat2 b) nofail keeps
public nvptx.bfloat2 fmax_ftz_bf16x2(const nvptx.bfloat2 a, const nvptx.bfloat2 b) nofail keeps
public nvptx.bfloat2 fmax_ftz_nan_bf16x2(const nvptx.bfloat2 a, const nvptx.bfloat2 b) nofail keeps
public nvptx.bfloat2 fmax_nan_bf16x2(const nvptx.bfloat2 a, const nvptx.bfloat2 b) nofail keeps
public nvptx.bfloat2 fmax_nan_xorsign_abs_bf16x2(const nvptx.bfloat2 a, const nvptx.bfloat2 b) nofail keeps
public nvptx.bfloat2 fmax_xorsign_abs_bf16x2(const nvptx.bfloat2 a, const nvptx.bfloat2 b) nofail keeps
public nvptx.bfloat2 fmin_bf16x2(const nvptx.bfloat2 a, const nvptx.bfloat2 b) nofail keeps
public nvptx.bfloat2 fmin_ftz_bf16x2(const nvptx.bfloat2 a, const nvptx.bfloat2 b) nofail keeps
public nvptx.bfloat2 fmin_ftz_nan_bf16x2(const nvptx.bfloat2 a, const nvptx.bfloat2 b) nofail keeps
public nvptx.bfloat2 fmin_nan_bf16x2(const nvptx.bfloat2 a, const nvptx.bfloat2 b) nofail keeps
public nvptx.bfloat2 fmin_nan_xorsign_abs_bf16x2(const nvptx.bfloat2 a, const nvptx.bfloat2 b) nofail keeps
public nvptx.bfloat2 fmin_xorsign_abs_bf16x2(const nvptx.bfloat2 a, const nvptx.bfloat2 b) nofail keeps
public nvptx.bfloat2 neg_bf16x2(const nvptx.bfloat2 a) nofail keeps
public nvptx.bfloat2 ue8m0x2_to_bf16x2(const short a) nofail keeps
public nvptx.char2 ldu_global_i_v2i8(const pointer a, const int b) nofail keeps
public nvptx.char4 ldu_global_i_v4i8(const pointer a, const int b) nofail keeps
public nvptx.double2 ldu_global_f_v2f64(const pointer a, const int b) nofail keeps
public nvptx.float16_t ex2_approx_f16(const nvptx.float16_t a) nofail keeps
public nvptx.float16_t f2f16_rn(const float a) nofail keeps
public nvptx.float16_t f2f16_rn_relu(const float a) nofail keeps
public nvptx.float16_t f2f16_rn_relu_satfinite(const float a) nofail keeps
public nvptx.float16_t f2f16_rn_satfinite(const float a) nofail keeps
public nvptx.float16_t f2f16_rz(const float a) nofail keeps
public nvptx.float16_t f2f16_rz_relu(const float a) nofail keeps
public nvptx.float16_t f2f16_rz_relu_satfinite(const float a) nofail keeps
public nvptx.float16_t f2f16_rz_satfinite(const float a) nofail keeps
public nvptx.float16_t fabs_f16(const nvptx.float16_t a) nofail keeps
public nvptx.float16_t fabs_ftz_f16(const nvptx.float16_t a) nofail keeps
public nvptx.float16_t fma_f16(const nvptx.float16_t a, const nvptx.float16_t b, const nvptx.float16_t c) nofail keeps
public nvptx.float16_t fma_rn_ftz_f16(const nvptx.float16_t a, const nvptx.float16_t b, const nvptx.float16_t c) nofail keeps
public nvptx.float16_t fma_rn_ftz_relu_f16(const nvptx.float16_t a, const nvptx.float16_t b, const nvptx.float16_t c) nofail keeps
public nvptx.float16_t fma_rn_ftz_sat_f16(const nvptx.float16_t a, const nvptx.float16_t b, const nvptx.float16_t c) nofail keeps
public nvptx.float16_t fma_rn_relu_f16(const nvptx.float16_t a, const nvptx.float16_t b, const nvptx.float16_t c) nofail keeps
public nvptx.float16_t fma_rn_sat_f16(const nvptx.float16_t a, const nvptx.float16_t b, const nvptx.float16_t c) nofail keeps
public nvptx.float16_t fmax_ftz_f16(const nvptx.float16_t a, const nvptx.float16_t b) nofail keeps
public nvptx.float16_t fmax_ftz_nan_f16(const nvptx.float16_t a, const nvptx.float16_t b) nofail keeps
public nvptx.float16_t fmax_ftz_nan_xorsign_abs_f16(const nvptx.float16_t a, const nvptx.float16_t b) nofail keeps
public nvptx.float16_t fmax_ftz_xorsign_abs_f16(const nvptx.float16_t a, const nvptx.float16_t b) nofail keeps
public nvptx.float16_t fmax_nan_xorsign_abs_f16(const nvptx.float16_t a, const nvptx.float16_t b) nofail keeps
public nvptx.float16_t fmax_xorsign_abs_f16(const nvptx.float16_t a, const nvptx.float16_t b) nofail keeps
public nvptx.float16_t fmin_ftz_f16(const nvptx.float16_t a, const nvptx.float16_t b) nofail keeps
public nvptx.float16_t fmin_ftz_nan_f16(const nvptx.float16_t a, const nvptx.float16_t b) nofail keeps
public nvptx.float16_t fmin_ftz_nan_xorsign_abs_f16(const nvptx.float16_t a, const nvptx.float16_t b) nofail keeps
public nvptx.float16_t fmin_ftz_xorsign_abs_f16(const nvptx.float16_t a, const nvptx.float16_t b) nofail keeps
public nvptx.float16_t fmin_nan_xorsign_abs_f16(const nvptx.float16_t a, const nvptx.float16_t b) nofail keeps
public nvptx.float16_t fmin_xorsign_abs_f16(const nvptx.float16_t a, const nvptx.float16_t b) nofail keeps
public nvptx.float16_t maximum_f16(const nvptx.float16_t a, const nvptx.float16_t b) nofail keeps
public nvptx.float16_t maxnum_f16(const nvptx.float16_t a, const nvptx.float16_t b) nofail keeps
public nvptx.float16_t minimum_f16(const nvptx.float16_t a, const nvptx.float16_t b) nofail keeps
public nvptx.float16_t minnum_f16(const nvptx.float16_t a, const nvptx.float16_t b) nofail keeps
public nvptx.float2 ldu_global_f_v2f32(const pointer a, const int b) nofail keeps
public nvptx.float4 ldu_global_f_v4f32(const pointer a, const int b) nofail keeps
public nvptx.half2 e2m1x2_to_f16x2_rn(const short a) nofail keeps
public nvptx.half2 e2m1x2_to_f16x2_rn_relu(const short a) nofail keeps
public nvptx.half2 e2m3x2_to_f16x2_rn(const short a) nofail keeps
public nvptx.half2 e2m3x2_to_f16x2_rn_relu(const short a) nofail keeps
public nvptx.half2 e3m2x2_to_f16x2_rn(const short a) nofail keeps
public nvptx.half2 e3m2x2_to_f16x2_rn_relu(const short a) nofail keeps
public nvptx.half2 e4m3x2_to_f16x2_rn(const short a) nofail keeps
public nvptx.half2 e4m3x2_to_f16x2_rn_relu(const short a) nofail keeps
public nvptx.half2 e5m2x2_to_f16x2_rn(const short a) nofail keeps
public nvptx.half2 e5m2x2_to_f16x2_rn_relu(const short a) nofail keeps
public nvptx.half2 ex2_approx_v2f16(const nvptx.half2 a) nofail keeps
public nvptx.half2 fabs_ftz_v2f16(const nvptx.half2 a) nofail keeps
public nvptx.half2 fabs_v2f16(const nvptx.half2 a) nofail keeps
public nvptx.half2 ff2f16x2_rn(const float a, const float b) nofail keeps
public nvptx.half2 ff2f16x2_rn_relu(const float a, const float b) nofail keeps
public nvptx.half2 ff2f16x2_rn_relu_satfinite(const float a, const float b) nofail keeps
public nvptx.half2 ff2f16x2_rn_satfinite(const float a, const float b) nofail keeps
public nvptx.half2 ff2f16x2_rz(const float a, const float b) nofail keeps
public nvptx.half2 ff2f16x2_rz_relu(const float a, const float b) nofail keeps
public nvptx.half2 ff2f16x2_rz_relu_satfinite(const float a, const float b) nofail keeps
public nvptx.half2 ff2f16x2_rz_satfinite(const float a, const float b) nofail keeps
public nvptx.half2 fma_rn_ftz_f16x2(const nvptx.half2 a, const nvptx.half2 b, const nvptx.half2 c) nofail keeps
public nvptx.half2 fma_rn_ftz_relu_f16x2(const nvptx.half2 a, const nvptx.half2 b, const nvptx.half2 c) nofail keeps
public nvptx.half2 fma_rn_ftz_sat_f16x2(const nvptx.half2 a, const nvptx.half2 b, const nvptx.half2 c) nofail keeps
public nvptx.half2 fma_rn_relu_f16x2(const nvptx.half2 a, const nvptx.half2 b, const nvptx.half2 c) nofail keeps
public nvptx.half2 fma_rn_sat_f16x2(const nvptx.half2 a, const nvptx.half2 b, const nvptx.half2 c) nofail keeps
public nvptx.half2 fma_v2f16(const nvptx.half2 a, const nvptx.half2 b, const nvptx.half2 c) nofail keeps
public nvptx.half2 fmax_ftz_f16x2(const nvptx.half2 a, const nvptx.half2 b) nofail keeps
public nvptx.half2 fmax_ftz_nan_f16x2(const nvptx.half2 a, const nvptx.half2 b) nofail keeps
public nvptx.half2 fmax_ftz_nan_xorsign_abs_f16x2(const nvptx.half2 a, const nvptx.half2 b) nofail keeps
public nvptx.half2 fmax_ftz_xorsign_abs_f16x2(const nvptx.half2 a, const nvptx.half2 b) nofail keeps
public nvptx.half2 fmax_nan_xorsign_abs_f16x2(const nvptx.half2 a, const nvptx.half2 b) nofail keeps
public nvptx.half2 fmax_xorsign_abs_f16x2(const nvptx.half2 a, const nvptx.half2 b) nofail keeps
public nvptx.half2 fmin_ftz_f16x2(const nvptx.half2 a, const nvptx.half2 b) nofail keeps
public nvptx.half2 fmin_ftz_nan_f16x2(const nvptx.half2 a, const nvptx.half2 b) nofail keeps
public nvptx.half2 fmin_ftz_nan_xorsign_abs_f16x2(const nvptx.half2 a, const nvptx.half2 b) nofail keeps
public nvptx.half2 fmin_ftz_xorsign_abs_f16x2(const nvptx.half2 a, const nvptx.half2 b) nofail keeps
public nvptx.half2 fmin_nan_xorsign_abs_f16x2(const nvptx.half2 a, const nvptx.half2 b) nofail keeps
public nvptx.half2 fmin_xorsign_abs_f16x2(const nvptx.half2 a, const nvptx.half2 b) nofail keeps
public nvptx.half2 maximum_v2f16(const nvptx.half2 a, const nvptx.half2 b) nofail keeps
public nvptx.half2 maxnum_v2f16(const nvptx.half2 a, const nvptx.half2 b) nofail keeps
public nvptx.half2 minimum_v2f16(const nvptx.half2 a, const nvptx.half2 b) nofail keeps
public nvptx.half2 minnum_v2f16(const nvptx.half2 a, const nvptx.half2 b) nofail keeps
public nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2 wmma_m16n16k16_load_c_col_stride_f16(const pointer a, const uint b) nofail keeps
public nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2 wmma_m16n16k16_load_c_row_stride_f16(const pointer a, const uint b) nofail keeps
public nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2 wmma_m32n8k16_load_c_col_stride_f16(const pointer a, const uint b) nofail keeps
public nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2 wmma_m32n8k16_load_c_row_stride_f16(const pointer a, const uint b) nofail keeps
public nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2 wmma_m8n32k16_load_c_col_stride_f16(const pointer a, const uint b) nofail keeps
public nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2 wmma_m8n32k16_load_c_row_stride_f16(const pointer a, const uint b) nofail keeps
public nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2 wmma_m16n16k16_load_a_col_stride_f16(const pointer a, const uint b) nofail keeps
public nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2 wmma_m16n16k16_load_a_row_stride_f16(const pointer a, const uint b) nofail keeps
public nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2 wmma_m16n16k16_load_b_col_stride_f16(const pointer a, const uint b) nofail keeps
public nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2 wmma_m16n16k16_load_b_row_stride_f16(const pointer a, const uint b) nofail keeps
public nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2 wmma_m32n8k16_load_a_col_stride_f16(const pointer a, const uint b) nofail keeps
public nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2 wmma_m32n8k16_load_a_row_stride_f16(const pointer a, const uint b) nofail keeps
public nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2 wmma_m32n8k16_load_b_col_stride_f16(const pointer a, const uint b) nofail keeps
public nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2 wmma_m32n8k16_load_b_row_stride_f16(const pointer a, const uint b) nofail keeps
public nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2 wmma_m8n32k16_load_a_col_stride_f16(const pointer a, const uint b) nofail keeps
public nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2 wmma_m8n32k16_load_a_row_stride_f16(const pointer a, const uint b) nofail keeps
public nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2 wmma_m8n32k16_load_b_col_stride_f16(const pointer a, const uint b) nofail keeps
public nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2, nvptx.half2 wmma_m8n32k16_load_b_row_stride_f16(const pointer a, const uint b) nofail keeps
public nvptx.int2 ldu_global_i_v2i32(const pointer a, const int b) nofail keeps
public nvptx.int4 ldu_global_i_v4i32(const pointer a, const int b) nofail keeps
public nvptx.long2 ldu_global_i_v2i64(const pointer a, const int b) nofail keeps
public nvptx.short2 ldu_global_i_v2i16(const pointer a, const int b) nofail keeps
public nvptx.short4 ldu_global_i_v4i16(const pointer a, const int b) nofail keeps
public pointer mapa(const pointer a, const int b) nofail keeps
public short atomic_cas_gen_i_cta_i16(const pointer a, const ushort b, const ushort c) nofail keeps
public short atomic_cas_gen_i_sys_i16(const pointer a, const ushort b, const ushort c) nofail keeps
public short bf16x2_to_ue8m0x2_rp(const nvptx.bfloat2 a) nofail keeps
public short bf16x2_to_ue8m0x2_rp_satfinite(const nvptx.bfloat2 a) nofail keeps
public short bf16x2_to_ue8m0x2_rz(const nvptx.bfloat2 a) nofail keeps
public short bf16x2_to_ue8m0x2_rz_satfinite(const nvptx.bfloat2 a) nofail keeps
public short f16x2_to_e4m3x2_rn(const nvptx.half2 a) nofail keeps
public short f16x2_to_e4m3x2_rn_relu(const nvptx.half2 a) nofail keeps
public short f16x2_to_e5m2x2_rn(const nvptx.half2 a) nofail keeps
public short f16x2_to_e5m2x2_rn_relu(const nvptx.half2 a) nofail keeps
public short f2h_rn(const float a) nofail keeps
public short f2h_rn_ftz(const float a) nofail keeps
public short ff_to_e2m1x2_rn_relu_satfinite(const float a, const float b) nofail keeps
public short ff_to_e2m1x2_rn_satfinite(const float a, const float b) nofail keeps
public short ff_to_e2m3x2_rn_relu_satfinite(const float a, const float b) nofail keeps
public short ff_to_e2m3x2_rn_satfinite(const float a, const float b) nofail keeps
public short ff_to_e3m2x2_rn_relu_satfinite(const float a, const float b) nofail keeps
public short ff_to_e3m2x2_rn_satfinite(const float a, const float b) nofail keeps
public short ff_to_e4m3x2_rn(const float a, const float b) nofail keeps
public short ff_to_e4m3x2_rn_relu(const float a, const float b) nofail keeps
public short ff_to_e5m2x2_rn(const float a, const float b) nofail keeps
public short ff_to_e5m2x2_rn_relu(const float a, const float b) nofail keeps
public short ff_to_ue8m0x2_rp(const float a, const float b) nofail keeps
public short ff_to_ue8m0x2_rp_satfinite(const float a, const float b) nofail keeps
public short ff_to_ue8m0x2_rz(const float a, const float b) nofail keeps
public short ff_to_ue8m0x2_rz_satfinite(const float a, const float b) nofail keeps
public short ldu_global_i_i16(const pointer a, const int b) nofail keeps
public void bar_warp_sync(const uint a) nofail keeps
public void barrier_cluster_arrive() nofail keeps
public void barrier_cluster_arrive_relaxed() nofail keeps
public void barrier_cluster_wait() nofail keeps
public void barrier_cta_sync_aligned_all(const int a) nofail keeps
public void barrier_cta_sync_all(const uint a) nofail keeps
public void barrier_cta_sync_count(const uint a, const uint b) nofail keeps
public void cp_async_commit_group() nofail keeps
public void cp_async_mbarrier_arrive(const pointer a) nofail keeps
public void cp_async_mbarrier_arrive_noinc(const pointer a) nofail keeps
public void cp_async_mbarrier_arrive_noinc_shared(const pointer a) nofail keeps
public void cp_async_mbarrier_arrive_shared(const pointer a) nofail keeps
public void cp_async_wait_all() nofail keeps
public void cp_async_wait_group(const int a) nofail keeps
public void exit() nofail keeps
public void fence_sc_cluster() nofail keeps
public void mbarrier_init(const pointer a, const int b) nofail keeps
public void mbarrier_init_shared(const pointer a, const int b) nofail keeps
public void mbarrier_inval(const pointer a) nofail keeps
public void mbarrier_inval_shared(const pointer a) nofail keeps
public void membar_cta() nofail keeps
public void membar_gl() nofail keeps
public void membar_sys() nofail keeps
public void nanosleep(const uint a) nofail keeps
public void pm_event_mask(const int a) nofail keeps
public void wmma_m16n16k16_store_d_col_stride_f16(const pointer a, const nvptx.half2 b, const nvptx.half2 c, const nvptx.half2 d, const nvptx.half2 e, const uint f) nofail keeps
public void wmma_m16n16k16_store_d_col_stride_f32(const pointer a, const float b, const float c, const float d, const float e, const float f, const float g, const float h, const float i, const uint j) nofail keeps
public void wmma_m16n16k16_store_d_col_stride_s32(const pointer a, const int b, const int c, const int d, const int e, const int f, const int g, const int h, const int i, const uint j) nofail keeps
public void wmma_m16n16k16_store_d_row_stride_f16(const pointer a, const nvptx.half2 b, const nvptx.half2 c, const nvptx.half2 d, const nvptx.half2 e, const uint f) nofail keeps
public void wmma_m16n16k16_store_d_row_stride_f32(const pointer a, const float b, const float c, const float d, const float e, const float f, const float g, const float h, const float i, const uint j) nofail keeps
public void wmma_m16n16k16_store_d_row_stride_s32(const pointer a, const int b, const int c, const int d, const int e, const int f, const int g, const int h, const int i, const uint j) nofail keeps
public void wmma_m16n16k8_store_d_col_stride_f32(const pointer a, const float b, const float c, const float d, const float e, const float f, const float g, const float h, const float i, const uint j) nofail keeps
public void wmma_m16n16k8_store_d_row_stride_f32(const pointer a, const float b, const float c, const float d, const float e, const float f, const float g, const float h, const float i, const uint j) nofail keeps
public void wmma_m32n8k16_store_d_col_stride_f16(const pointer a, const nvptx.half2 b, const nvptx.half2 c, const nvptx.half2 d, const nvptx.half2 e, const uint f) nofail keeps
public void wmma_m32n8k16_store_d_col_stride_f32(const pointer a, const float b, const float c, const float d, const float e, const float f, const float g, const float h, const float i, const uint j) nofail keeps
public void wmma_m32n8k16_store_d_col_stride_s32(const pointer a, const int b, const int c, const int d, const int e, const int f, const int g, const int h, const int i, const uint j) nofail keeps
public void wmma_m32n8k16_store_d_row_stride_f16(const pointer a, const nvptx.half2 b, const nvptx.half2 c, const nvptx.half2 d, const nvptx.half2 e, const uint f) nofail keeps
public void wmma_m32n8k16_store_d_row_stride_f32(const pointer a, const float b, const float c, const float d, const float e, const float f, const float g, const float h, const float i, const uint j) nofail keeps
public void wmma_m32n8k16_store_d_row_stride_s32(const pointer a, const int b, const int c, const int d, const int e, const int f, const int g, const int h, const int i, const uint j) nofail keeps
public void wmma_m8n32k16_store_d_col_stride_f16(const pointer a, const nvptx.half2 b, const nvptx.half2 c, const nvptx.half2 d, const nvptx.half2 e, const uint f) nofail keeps
public void wmma_m8n32k16_store_d_col_stride_f32(const pointer a, const float b, const float c, const float d, const float e, const float f, const float g, const float h, const float i, const uint j) nofail keeps
public void wmma_m8n32k16_store_d_col_stride_s32(const pointer a, const int b, const int c, const int d, const int e, const int f, const int g, const int h, const int i, const uint j) nofail keeps
public void wmma_m8n32k16_store_d_row_stride_f16(const pointer a, const nvptx.half2 b, const nvptx.half2 c, const nvptx.half2 d, const nvptx.half2 e, const uint f) nofail keeps
public void wmma_m8n32k16_store_d_row_stride_f32(const pointer a, const float b, const float c, const float d, const float e, const float f, const float g, const float h, const float i, const uint j) nofail keeps
public void wmma_m8n32k16_store_d_row_stride_s32(const pointer a, const int b, const int c, const int d, const int e, const int f, const int g, const int h, const int i, const uint j) nofail keeps
public void wmma_m8n8k128_store_d_col_stride_s32(const pointer a, const int b, const int c, const uint d) nofail keeps
public void wmma_m8n8k128_store_d_row_stride_s32(const pointer a, const int b, const int c, const uint d) nofail keeps
public void wmma_m8n8k32_store_d_col_stride_s32(const pointer a, const int b, const int c, const uint d) nofail keeps
public void wmma_m8n8k32_store_d_row_stride_s32(const pointer a, const int b, const int c, const uint d) nofail keeps
public void wmma_m8n8k4_store_d_col_stride_f64(const pointer a, const double b, const double c, const uint d) nofail keeps
public void wmma_m8n8k4_store_d_row_stride_f64(const pointer a, const double b, const double c, const uint d) nofail keeps
