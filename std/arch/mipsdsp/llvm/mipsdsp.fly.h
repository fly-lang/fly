// fly-abi 6
namespace fly.llvm.mipsdsp

import fly.arch.mipsdsp

public void needs(const string a) nofail keeps
public int absq_s_w(const int a) nofail keeps
public int addq_s_w(const int a, const int b) nofail keeps
public int addqh_r_w(const int a, const int b) nofail keeps
public int addqh_w(const int a, const int b) nofail keeps
public int addsc(const int a, const int b) nofail keeps
public int addwc(const int a, const int b) nofail keeps
public int append(const int a, const int b, const int c) nofail keeps
public int balign(const int a, const int b, const int c) nofail keeps
public int bitrev(const int a) nofail keeps
public int bposge32() nofail keeps
public int cmpgdu_eq_qb(const mipsdsp.v4i8 a, const mipsdsp.v4i8 b) nofail keeps
public int cmpgdu_le_qb(const mipsdsp.v4i8 a, const mipsdsp.v4i8 b) nofail keeps
public int cmpgdu_lt_qb(const mipsdsp.v4i8 a, const mipsdsp.v4i8 b) nofail keeps
public int cmpgu_eq_qb(const mipsdsp.v4i8 a, const mipsdsp.v4i8 b) nofail keeps
public int cmpgu_le_qb(const mipsdsp.v4i8 a, const mipsdsp.v4i8 b) nofail keeps
public int cmpgu_lt_qb(const mipsdsp.v4i8 a, const mipsdsp.v4i8 b) nofail keeps
public int extp(const long a, const int b) nofail keeps
public int extpdp(const long a, const int b) nofail keeps
public int extr_r_w(const long a, const int b) nofail keeps
public int extr_rs_w(const long a, const int b) nofail keeps
public int extr_s_h(const long a, const int b) nofail keeps
public int extr_w(const long a, const int b) nofail keeps
public int insv(const int a, const int b) nofail keeps
public int lbux(const pointer a, const int b) nofail keeps
public int lhx(const pointer a, const int b) nofail keeps
public int lwx(const pointer a, const int b) nofail keeps
public int modsub(const int a, const int b) nofail keeps
public int muleq_s_w_phl(const mipsdsp.v2q15 a, const mipsdsp.v2q15 b) nofail keeps
public int muleq_s_w_phr(const mipsdsp.v2q15 a, const mipsdsp.v2q15 b) nofail keeps
public int mulq_rs_w(const int a, const int b) nofail keeps
public int mulq_s_w(const int a, const int b) nofail keeps
public int preceq_w_phl(const mipsdsp.v2q15 a) nofail keeps
public int preceq_w_phr(const mipsdsp.v2q15 a) nofail keeps
public int prepend(const int a, const int b, const int c) nofail keeps
public int raddu_w_qb(const mipsdsp.v4i8 a) nofail keeps
public int rddsp(const int a) nofail keeps
public int shll_s_w(const int a, const int b) nofail keeps
public int shra_r_w(const int a, const int b) nofail keeps
public int subq_s_w(const int a, const int b) nofail keeps
public int subqh_r_w(const int a, const int b) nofail keeps
public int subqh_w(const int a, const int b) nofail keeps
public long dpa_w_ph(const long a, const mipsdsp.v2q15 b, const mipsdsp.v2q15 c) nofail keeps
public long dpaq_s_w_ph(const long a, const mipsdsp.v2q15 b, const mipsdsp.v2q15 c) nofail keeps
public long dpaq_sa_l_w(const long a, const int b, const int c) nofail keeps
public long dpaqx_s_w_ph(const long a, const mipsdsp.v2q15 b, const mipsdsp.v2q15 c) nofail keeps
public long dpaqx_sa_w_ph(const long a, const mipsdsp.v2q15 b, const mipsdsp.v2q15 c) nofail keeps
public long dpau_h_qbl(const long a, const mipsdsp.v4i8 b, const mipsdsp.v4i8 c) nofail keeps
public long dpau_h_qbr(const long a, const mipsdsp.v4i8 b, const mipsdsp.v4i8 c) nofail keeps
public long dpax_w_ph(const long a, const mipsdsp.v2q15 b, const mipsdsp.v2q15 c) nofail keeps
public long dps_w_ph(const long a, const mipsdsp.v2q15 b, const mipsdsp.v2q15 c) nofail keeps
public long dpsq_s_w_ph(const long a, const mipsdsp.v2q15 b, const mipsdsp.v2q15 c) nofail keeps
public long dpsq_sa_l_w(const long a, const int b, const int c) nofail keeps
public long dpsqx_s_w_ph(const long a, const mipsdsp.v2q15 b, const mipsdsp.v2q15 c) nofail keeps
public long dpsqx_sa_w_ph(const long a, const mipsdsp.v2q15 b, const mipsdsp.v2q15 c) nofail keeps
public long dpsu_h_qbl(const long a, const mipsdsp.v4i8 b, const mipsdsp.v4i8 c) nofail keeps
public long dpsu_h_qbr(const long a, const mipsdsp.v4i8 b, const mipsdsp.v4i8 c) nofail keeps
public long dpsx_w_ph(const long a, const mipsdsp.v2q15 b, const mipsdsp.v2q15 c) nofail keeps
public long madd(const long a, const int b, const int c) nofail keeps
public long maddu(const long a, const uint b, const uint c) nofail keeps
public long maq_s_w_phl(const long a, const mipsdsp.v2q15 b, const mipsdsp.v2q15 c) nofail keeps
public long maq_s_w_phr(const long a, const mipsdsp.v2q15 b, const mipsdsp.v2q15 c) nofail keeps
public long maq_sa_w_phl(const long a, const mipsdsp.v2q15 b, const mipsdsp.v2q15 c) nofail keeps
public long maq_sa_w_phr(const long a, const mipsdsp.v2q15 b, const mipsdsp.v2q15 c) nofail keeps
public long msub(const long a, const int b, const int c) nofail keeps
public long msubu(const long a, const uint b, const uint c) nofail keeps
public long mthlip(const long a, const int b) nofail keeps
public long mulsa_w_ph(const long a, const mipsdsp.v2q15 b, const mipsdsp.v2q15 c) nofail keeps
public long mulsaq_s_w_ph(const long a, const mipsdsp.v2q15 b, const mipsdsp.v2q15 c) nofail keeps
public long mult(const int a, const int b) nofail keeps
public long multu(const uint a, const uint b) nofail keeps
public long shilo(const long a, const int b) nofail keeps
public mipsdsp.v2q15 absq_s_ph(const mipsdsp.v2q15 a) nofail keeps
public mipsdsp.v2q15 addq_ph(const mipsdsp.v2q15 a, const mipsdsp.v2q15 b) nofail keeps
public mipsdsp.v2q15 addq_s_ph(const mipsdsp.v2q15 a, const mipsdsp.v2q15 b) nofail keeps
public mipsdsp.v2q15 addqh_ph(const mipsdsp.v2q15 a, const mipsdsp.v2q15 b) nofail keeps
public mipsdsp.v2q15 addqh_r_ph(const mipsdsp.v2q15 a, const mipsdsp.v2q15 b) nofail keeps
public mipsdsp.v2q15 addu_ph(const mipsdsp.v2q15 a, const mipsdsp.v2q15 b) nofail keeps
public mipsdsp.v2q15 addu_s_ph(const mipsdsp.v2q15 a, const mipsdsp.v2q15 b) nofail keeps
public mipsdsp.v2q15 mul_ph(const mipsdsp.v2q15 a, const mipsdsp.v2q15 b) nofail keeps
public mipsdsp.v2q15 mul_s_ph(const mipsdsp.v2q15 a, const mipsdsp.v2q15 b) nofail keeps
public mipsdsp.v2q15 muleu_s_ph_qbl(const mipsdsp.v4i8 a, const mipsdsp.v2q15 b) nofail keeps
public mipsdsp.v2q15 muleu_s_ph_qbr(const mipsdsp.v4i8 a, const mipsdsp.v2q15 b) nofail keeps
public mipsdsp.v2q15 mulq_rs_ph(const mipsdsp.v2q15 a, const mipsdsp.v2q15 b) nofail keeps
public mipsdsp.v2q15 mulq_s_ph(const mipsdsp.v2q15 a, const mipsdsp.v2q15 b) nofail keeps
public mipsdsp.v2q15 packrl_ph(const mipsdsp.v2q15 a, const mipsdsp.v2q15 b) nofail keeps
public mipsdsp.v2q15 pick_ph(const mipsdsp.v2q15 a, const mipsdsp.v2q15 b) nofail keeps
public mipsdsp.v2q15 precequ_ph_qbl(const mipsdsp.v4i8 a) nofail keeps
public mipsdsp.v2q15 precequ_ph_qbla(const mipsdsp.v4i8 a) nofail keeps
public mipsdsp.v2q15 precequ_ph_qbr(const mipsdsp.v4i8 a) nofail keeps
public mipsdsp.v2q15 precequ_ph_qbra(const mipsdsp.v4i8 a) nofail keeps
public mipsdsp.v2q15 preceu_ph_qbl(const mipsdsp.v4i8 a) nofail keeps
public mipsdsp.v2q15 preceu_ph_qbla(const mipsdsp.v4i8 a) nofail keeps
public mipsdsp.v2q15 preceu_ph_qbr(const mipsdsp.v4i8 a) nofail keeps
public mipsdsp.v2q15 preceu_ph_qbra(const mipsdsp.v4i8 a) nofail keeps
public mipsdsp.v2q15 precr_sra_ph_w(const int a, const int b, const int c) nofail keeps
public mipsdsp.v2q15 precr_sra_r_ph_w(const int a, const int b, const int c) nofail keeps
public mipsdsp.v2q15 precrq_ph_w(const int a, const int b) nofail keeps
public mipsdsp.v2q15 precrq_rs_ph_w(const int a, const int b) nofail keeps
public mipsdsp.v2q15 repl_ph(const int a) nofail keeps
public mipsdsp.v2q15 shll_ph(const mipsdsp.v2q15 a, const int b) nofail keeps
public mipsdsp.v2q15 shll_s_ph(const mipsdsp.v2q15 a, const int b) nofail keeps
public mipsdsp.v2q15 shra_ph(const mipsdsp.v2q15 a, const int b) nofail keeps
public mipsdsp.v2q15 shra_r_ph(const mipsdsp.v2q15 a, const int b) nofail keeps
public mipsdsp.v2q15 shrl_ph(const mipsdsp.v2q15 a, const int b) nofail keeps
public mipsdsp.v2q15 subq_ph(const mipsdsp.v2q15 a, const mipsdsp.v2q15 b) nofail keeps
public mipsdsp.v2q15 subq_s_ph(const mipsdsp.v2q15 a, const mipsdsp.v2q15 b) nofail keeps
public mipsdsp.v2q15 subqh_ph(const mipsdsp.v2q15 a, const mipsdsp.v2q15 b) nofail keeps
public mipsdsp.v2q15 subqh_r_ph(const mipsdsp.v2q15 a, const mipsdsp.v2q15 b) nofail keeps
public mipsdsp.v2q15 subu_ph(const mipsdsp.v2q15 a, const mipsdsp.v2q15 b) nofail keeps
public mipsdsp.v2q15 subu_s_ph(const mipsdsp.v2q15 a, const mipsdsp.v2q15 b) nofail keeps
public mipsdsp.v4i8 absq_s_qb(const mipsdsp.v4i8 a) nofail keeps
public mipsdsp.v4i8 addu_qb(const mipsdsp.v4i8 a, const mipsdsp.v4i8 b) nofail keeps
public mipsdsp.v4i8 addu_s_qb(const mipsdsp.v4i8 a, const mipsdsp.v4i8 b) nofail keeps
public mipsdsp.v4i8 adduh_qb(const mipsdsp.v4i8 a, const mipsdsp.v4i8 b) nofail keeps
public mipsdsp.v4i8 adduh_r_qb(const mipsdsp.v4i8 a, const mipsdsp.v4i8 b) nofail keeps
public mipsdsp.v4i8 pick_qb(const mipsdsp.v4i8 a, const mipsdsp.v4i8 b) nofail keeps
public mipsdsp.v4i8 precr_qb_ph(const mipsdsp.v2q15 a, const mipsdsp.v2q15 b) nofail keeps
public mipsdsp.v4i8 precrq_qb_ph(const mipsdsp.v2q15 a, const mipsdsp.v2q15 b) nofail keeps
public mipsdsp.v4i8 precrqu_s_qb_ph(const mipsdsp.v2q15 a, const mipsdsp.v2q15 b) nofail keeps
public mipsdsp.v4i8 repl_qb(const int a) nofail keeps
public mipsdsp.v4i8 shll_qb(const mipsdsp.v4i8 a, const int b) nofail keeps
public mipsdsp.v4i8 shra_qb(const mipsdsp.v4i8 a, const int b) nofail keeps
public mipsdsp.v4i8 shra_r_qb(const mipsdsp.v4i8 a, const int b) nofail keeps
public mipsdsp.v4i8 shrl_qb(const mipsdsp.v4i8 a, const int b) nofail keeps
public mipsdsp.v4i8 subu_qb(const mipsdsp.v4i8 a, const mipsdsp.v4i8 b) nofail keeps
public mipsdsp.v4i8 subu_s_qb(const mipsdsp.v4i8 a, const mipsdsp.v4i8 b) nofail keeps
public mipsdsp.v4i8 subuh_qb(const mipsdsp.v4i8 a, const mipsdsp.v4i8 b) nofail keeps
public mipsdsp.v4i8 subuh_r_qb(const mipsdsp.v4i8 a, const mipsdsp.v4i8 b) nofail keeps
public void cmp_eq_ph(const mipsdsp.v2q15 a, const mipsdsp.v2q15 b) nofail keeps
public void cmp_le_ph(const mipsdsp.v2q15 a, const mipsdsp.v2q15 b) nofail keeps
public void cmp_lt_ph(const mipsdsp.v2q15 a, const mipsdsp.v2q15 b) nofail keeps
public void cmpu_eq_qb(const mipsdsp.v4i8 a, const mipsdsp.v4i8 b) nofail keeps
public void cmpu_le_qb(const mipsdsp.v4i8 a, const mipsdsp.v4i8 b) nofail keeps
public void cmpu_lt_qb(const mipsdsp.v4i8 a, const mipsdsp.v4i8 b) nofail keeps
public void wrdsp(const int a, const int b) nofail keeps
