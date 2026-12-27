// fly-abi 6
namespace fly.llvm.loongarch64

import fly.arch.loongarch64

public void needs(const string a) nofail keeps
public double frecipe_d(const double a) nofail keeps
public double frsqrte_d(const double a) nofail keeps
public float frecipe_s(const float a) nofail keeps
public float frsqrte_s(const float a) nofail keeps
public int cpucfg(const uint a) nofail keeps
public int crc_w_b_w(const int a, const int b) nofail keeps
public int crc_w_d_w(const long a, const int b) nofail keeps
public int crc_w_h_w(const int a, const int b) nofail keeps
public int crc_w_w_w(const int a, const int b) nofail keeps
public int crcc_w_b_w(const int a, const int b) nofail keeps
public int crcc_w_d_w(const long a, const int b) nofail keeps
public int crcc_w_h_w(const int a, const int b) nofail keeps
public int crcc_w_w_w(const int a, const int b) nofail keeps
public int csrrd_w(const uint a) nofail keeps
public int csrwr_w(const uint a, const uint b) nofail keeps
public int csrxchg_w(const uint a, const uint b, const uint c) nofail keeps
public int iocsrrd_b(const uint a) nofail keeps
public int iocsrrd_h(const uint a) nofail keeps
public int iocsrrd_w(const uint a) nofail keeps
public int lasx_xbnz_b(const loongarch64.__m256i a) nofail keeps
public int lasx_xbnz_d(const loongarch64.__m256i a) nofail keeps
public int lasx_xbnz_h(const loongarch64.__m256i a) nofail keeps
public int lasx_xbnz_v(const loongarch64.__m256i a) nofail keeps
public int lasx_xbnz_w(const loongarch64.__m256i a) nofail keeps
public int lasx_xbz_b(const loongarch64.__m256i a) nofail keeps
public int lasx_xbz_d(const loongarch64.__m256i a) nofail keeps
public int lasx_xbz_h(const loongarch64.__m256i a) nofail keeps
public int lasx_xbz_v(const loongarch64.__m256i a) nofail keeps
public int lasx_xbz_w(const loongarch64.__m256i a) nofail keeps
public int lasx_xvpickve2gr_w(const loongarch64.__m256i a, const uint b) nofail keeps
public int lasx_xvpickve2gr_wu(const loongarch64.__m256i a, const uint b) nofail keeps
public int lsx_bnz_b(const loongarch64.__m128i a) nofail keeps
public int lsx_bnz_d(const loongarch64.__m128i a) nofail keeps
public int lsx_bnz_h(const loongarch64.__m128i a) nofail keeps
public int lsx_bnz_v(const loongarch64.__m128i a) nofail keeps
public int lsx_bnz_w(const loongarch64.__m128i a) nofail keeps
public int lsx_bz_b(const loongarch64.__m128i a) nofail keeps
public int lsx_bz_d(const loongarch64.__m128i a) nofail keeps
public int lsx_bz_h(const loongarch64.__m128i a) nofail keeps
public int lsx_bz_v(const loongarch64.__m128i a) nofail keeps
public int lsx_bz_w(const loongarch64.__m128i a) nofail keeps
public int lsx_vpickve2gr_b(const loongarch64.__m128i a, const uint b) nofail keeps
public int lsx_vpickve2gr_bu(const loongarch64.__m128i a, const uint b) nofail keeps
public int lsx_vpickve2gr_h(const loongarch64.__m128i a, const uint b) nofail keeps
public int lsx_vpickve2gr_hu(const loongarch64.__m128i a, const uint b) nofail keeps
public int lsx_vpickve2gr_w(const loongarch64.__m128i a, const uint b) nofail keeps
public int lsx_vpickve2gr_wu(const loongarch64.__m128i a, const uint b) nofail keeps
public int movfcsr2gr(const uint a) nofail keeps
public long csrrd_d(const uint a) nofail keeps
public long csrwr_d(const ulong a, const uint b) nofail keeps
public long csrxchg_d(const ulong a, const ulong b, const uint c) nofail keeps
public long iocsrrd_d(const uint a) nofail keeps
public long lasx_xvpickve2gr_d(const loongarch64.__m256i a, const uint b) nofail keeps
public long lasx_xvpickve2gr_du(const loongarch64.__m256i a, const uint b) nofail keeps
public long lddir_d(const long a, const ulong b) nofail keeps
public long lsx_vpickve2gr_d(const loongarch64.__m128i a, const uint b) nofail keeps
public long lsx_vpickve2gr_du(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128 lasx_extract_128_hi_s(const loongarch64.__m256 a) nofail keeps
public loongarch64.__m128 lasx_extract_128_lo_s(const loongarch64.__m256 a) nofail keeps
public loongarch64.__m128 lsx_vfadd_s(const loongarch64.__m128 a, const loongarch64.__m128 b) nofail keeps
public loongarch64.__m128 lsx_vfcvt_s_d(const loongarch64.__m128d a, const loongarch64.__m128d b) nofail keeps
public loongarch64.__m128 lsx_vfcvth_s_h(const loongarch64.__m128i a) nofail keeps
public loongarch64.__m128 lsx_vfcvtl_s_h(const loongarch64.__m128i a) nofail keeps
public loongarch64.__m128 lsx_vfdiv_s(const loongarch64.__m128 a, const loongarch64.__m128 b) nofail keeps
public loongarch64.__m128 lsx_vffint_s_l(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128 lsx_vffint_s_w(const loongarch64.__m128i a) nofail keeps
public loongarch64.__m128 lsx_vffint_s_wu(const loongarch64.__m128i a) nofail keeps
public loongarch64.__m128 lsx_vflogb_s(const loongarch64.__m128 a) nofail keeps
public loongarch64.__m128 lsx_vfmadd_s(const loongarch64.__m128 a, const loongarch64.__m128 b, const loongarch64.__m128 c) nofail keeps
public loongarch64.__m128 lsx_vfmax_s(const loongarch64.__m128 a, const loongarch64.__m128 b) nofail keeps
public loongarch64.__m128 lsx_vfmaxa_s(const loongarch64.__m128 a, const loongarch64.__m128 b) nofail keeps
public loongarch64.__m128 lsx_vfmin_s(const loongarch64.__m128 a, const loongarch64.__m128 b) nofail keeps
public loongarch64.__m128 lsx_vfmina_s(const loongarch64.__m128 a, const loongarch64.__m128 b) nofail keeps
public loongarch64.__m128 lsx_vfmsub_s(const loongarch64.__m128 a, const loongarch64.__m128 b, const loongarch64.__m128 c) nofail keeps
public loongarch64.__m128 lsx_vfmul_s(const loongarch64.__m128 a, const loongarch64.__m128 b) nofail keeps
public loongarch64.__m128 lsx_vfnmadd_s(const loongarch64.__m128 a, const loongarch64.__m128 b, const loongarch64.__m128 c) nofail keeps
public loongarch64.__m128 lsx_vfnmsub_s(const loongarch64.__m128 a, const loongarch64.__m128 b, const loongarch64.__m128 c) nofail keeps
public loongarch64.__m128 lsx_vfrecip_s(const loongarch64.__m128 a) nofail keeps
public loongarch64.__m128 lsx_vfrecipe_s(const loongarch64.__m128 a) nofail keeps
public loongarch64.__m128 lsx_vfrint_s(const loongarch64.__m128 a) nofail keeps
public loongarch64.__m128 lsx_vfrintrm_s(const loongarch64.__m128 a) nofail keeps
public loongarch64.__m128 lsx_vfrintrne_s(const loongarch64.__m128 a) nofail keeps
public loongarch64.__m128 lsx_vfrintrp_s(const loongarch64.__m128 a) nofail keeps
public loongarch64.__m128 lsx_vfrintrz_s(const loongarch64.__m128 a) nofail keeps
public loongarch64.__m128 lsx_vfrsqrt_s(const loongarch64.__m128 a) nofail keeps
public loongarch64.__m128 lsx_vfrsqrte_s(const loongarch64.__m128 a) nofail keeps
public loongarch64.__m128 lsx_vfsqrt_s(const loongarch64.__m128 a) nofail keeps
public loongarch64.__m128 lsx_vfsub_s(const loongarch64.__m128 a, const loongarch64.__m128 b) nofail keeps
public loongarch64.__m128d lasx_extract_128_hi_d(const loongarch64.__m256d a) nofail keeps
public loongarch64.__m128d lasx_extract_128_lo_d(const loongarch64.__m256d a) nofail keeps
public loongarch64.__m128d lsx_vfadd_d(const loongarch64.__m128d a, const loongarch64.__m128d b) nofail keeps
public loongarch64.__m128d lsx_vfcvth_d_s(const loongarch64.__m128 a) nofail keeps
public loongarch64.__m128d lsx_vfcvtl_d_s(const loongarch64.__m128 a) nofail keeps
public loongarch64.__m128d lsx_vfdiv_d(const loongarch64.__m128d a, const loongarch64.__m128d b) nofail keeps
public loongarch64.__m128d lsx_vffint_d_l(const loongarch64.__m128i a) nofail keeps
public loongarch64.__m128d lsx_vffint_d_lu(const loongarch64.__m128i a) nofail keeps
public loongarch64.__m128d lsx_vffinth_d_w(const loongarch64.__m128i a) nofail keeps
public loongarch64.__m128d lsx_vffintl_d_w(const loongarch64.__m128i a) nofail keeps
public loongarch64.__m128d lsx_vflogb_d(const loongarch64.__m128d a) nofail keeps
public loongarch64.__m128d lsx_vfmadd_d(const loongarch64.__m128d a, const loongarch64.__m128d b, const loongarch64.__m128d c) nofail keeps
public loongarch64.__m128d lsx_vfmax_d(const loongarch64.__m128d a, const loongarch64.__m128d b) nofail keeps
public loongarch64.__m128d lsx_vfmaxa_d(const loongarch64.__m128d a, const loongarch64.__m128d b) nofail keeps
public loongarch64.__m128d lsx_vfmin_d(const loongarch64.__m128d a, const loongarch64.__m128d b) nofail keeps
public loongarch64.__m128d lsx_vfmina_d(const loongarch64.__m128d a, const loongarch64.__m128d b) nofail keeps
public loongarch64.__m128d lsx_vfmsub_d(const loongarch64.__m128d a, const loongarch64.__m128d b, const loongarch64.__m128d c) nofail keeps
public loongarch64.__m128d lsx_vfmul_d(const loongarch64.__m128d a, const loongarch64.__m128d b) nofail keeps
public loongarch64.__m128d lsx_vfnmadd_d(const loongarch64.__m128d a, const loongarch64.__m128d b, const loongarch64.__m128d c) nofail keeps
public loongarch64.__m128d lsx_vfnmsub_d(const loongarch64.__m128d a, const loongarch64.__m128d b, const loongarch64.__m128d c) nofail keeps
public loongarch64.__m128d lsx_vfrecip_d(const loongarch64.__m128d a) nofail keeps
public loongarch64.__m128d lsx_vfrecipe_d(const loongarch64.__m128d a) nofail keeps
public loongarch64.__m128d lsx_vfrint_d(const loongarch64.__m128d a) nofail keeps
public loongarch64.__m128d lsx_vfrintrm_d(const loongarch64.__m128d a) nofail keeps
public loongarch64.__m128d lsx_vfrintrne_d(const loongarch64.__m128d a) nofail keeps
public loongarch64.__m128d lsx_vfrintrp_d(const loongarch64.__m128d a) nofail keeps
public loongarch64.__m128d lsx_vfrintrz_d(const loongarch64.__m128d a) nofail keeps
public loongarch64.__m128d lsx_vfrsqrt_d(const loongarch64.__m128d a) nofail keeps
public loongarch64.__m128d lsx_vfrsqrte_d(const loongarch64.__m128d a) nofail keeps
public loongarch64.__m128d lsx_vfsqrt_d(const loongarch64.__m128d a) nofail keeps
public loongarch64.__m128d lsx_vfsub_d(const loongarch64.__m128d a, const loongarch64.__m128d b) nofail keeps
public loongarch64.__m128i lasx_extract_128_hi(const loongarch64.__m256i a) nofail keeps
public loongarch64.__m128i lasx_extract_128_lo(const loongarch64.__m256i a) nofail keeps
public loongarch64.__m128i lsx_vabsd_b(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vabsd_bu(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vabsd_d(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vabsd_du(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vabsd_h(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vabsd_hu(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vabsd_w(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vabsd_wu(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vadd_b(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vadd_d(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vadd_h(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vadd_q(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vadd_w(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vadda_b(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vadda_d(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vadda_h(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vadda_w(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vaddi_bu(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vaddi_du(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vaddi_hu(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vaddi_wu(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vaddwev_d_w(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vaddwev_d_wu(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vaddwev_d_wu_w(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vaddwev_h_b(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vaddwev_h_bu(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vaddwev_h_bu_b(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vaddwev_q_d(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vaddwev_q_du(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vaddwev_q_du_d(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vaddwev_w_h(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vaddwev_w_hu(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vaddwev_w_hu_h(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vaddwod_d_w(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vaddwod_d_wu(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vaddwod_d_wu_w(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vaddwod_h_b(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vaddwod_h_bu(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vaddwod_h_bu_b(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vaddwod_q_d(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vaddwod_q_du(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vaddwod_q_du_d(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vaddwod_w_h(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vaddwod_w_hu(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vaddwod_w_hu_h(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vand_v(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vandi_b(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vandn_v(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vavg_b(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vavg_bu(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vavg_d(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vavg_du(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vavg_h(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vavg_hu(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vavg_w(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vavg_wu(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vavgr_b(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vavgr_bu(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vavgr_d(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vavgr_du(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vavgr_h(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vavgr_hu(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vavgr_w(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vavgr_wu(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vbitclr_b(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vbitclr_d(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vbitclr_h(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vbitclr_w(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vbitclri_b(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vbitclri_d(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vbitclri_h(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vbitclri_w(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vbitrev_b(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vbitrev_d(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vbitrev_h(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vbitrev_w(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vbitrevi_b(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vbitrevi_d(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vbitrevi_h(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vbitrevi_w(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vbitsel_v(const loongarch64.__m128i a, const loongarch64.__m128i b, const loongarch64.__m128i c) nofail keeps
public loongarch64.__m128i lsx_vbitseli_b(const loongarch64.__m128i a, const loongarch64.__m128i b, const uint c) nofail keeps
public loongarch64.__m128i lsx_vbitset_b(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vbitset_d(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vbitset_h(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vbitset_w(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vbitseti_b(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vbitseti_d(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vbitseti_h(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vbitseti_w(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vbsll_v(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vbsrl_v(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vclo_b(const loongarch64.__m128i a) nofail keeps
public loongarch64.__m128i lsx_vclo_d(const loongarch64.__m128i a) nofail keeps
public loongarch64.__m128i lsx_vclo_h(const loongarch64.__m128i a) nofail keeps
public loongarch64.__m128i lsx_vclo_w(const loongarch64.__m128i a) nofail keeps
public loongarch64.__m128i lsx_vclz_b(const loongarch64.__m128i a) nofail keeps
public loongarch64.__m128i lsx_vclz_d(const loongarch64.__m128i a) nofail keeps
public loongarch64.__m128i lsx_vclz_h(const loongarch64.__m128i a) nofail keeps
public loongarch64.__m128i lsx_vclz_w(const loongarch64.__m128i a) nofail keeps
public loongarch64.__m128i lsx_vdiv_b(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vdiv_bu(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vdiv_d(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vdiv_du(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vdiv_h(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vdiv_hu(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vdiv_w(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vdiv_wu(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vexth_d_w(const loongarch64.__m128i a) nofail keeps
public loongarch64.__m128i lsx_vexth_du_wu(const loongarch64.__m128i a) nofail keeps
public loongarch64.__m128i lsx_vexth_h_b(const loongarch64.__m128i a) nofail keeps
public loongarch64.__m128i lsx_vexth_hu_bu(const loongarch64.__m128i a) nofail keeps
public loongarch64.__m128i lsx_vexth_q_d(const loongarch64.__m128i a) nofail keeps
public loongarch64.__m128i lsx_vexth_qu_du(const loongarch64.__m128i a) nofail keeps
public loongarch64.__m128i lsx_vexth_w_h(const loongarch64.__m128i a) nofail keeps
public loongarch64.__m128i lsx_vexth_wu_hu(const loongarch64.__m128i a) nofail keeps
public loongarch64.__m128i lsx_vextl_q_d(const loongarch64.__m128i a) nofail keeps
public loongarch64.__m128i lsx_vextl_qu_du(const loongarch64.__m128i a) nofail keeps
public loongarch64.__m128i lsx_vextrins_b(const loongarch64.__m128i a, const loongarch64.__m128i b, const uint c) nofail keeps
public loongarch64.__m128i lsx_vextrins_d(const loongarch64.__m128i a, const loongarch64.__m128i b, const uint c) nofail keeps
public loongarch64.__m128i lsx_vextrins_h(const loongarch64.__m128i a, const loongarch64.__m128i b, const uint c) nofail keeps
public loongarch64.__m128i lsx_vextrins_w(const loongarch64.__m128i a, const loongarch64.__m128i b, const uint c) nofail keeps
public loongarch64.__m128i lsx_vfclass_d(const loongarch64.__m128d a) nofail keeps
public loongarch64.__m128i lsx_vfclass_s(const loongarch64.__m128 a) nofail keeps
public loongarch64.__m128i lsx_vfcmp_caf_d(const loongarch64.__m128d a, const loongarch64.__m128d b) nofail keeps
public loongarch64.__m128i lsx_vfcmp_caf_s(const loongarch64.__m128 a, const loongarch64.__m128 b) nofail keeps
public loongarch64.__m128i lsx_vfcmp_ceq_d(const loongarch64.__m128d a, const loongarch64.__m128d b) nofail keeps
public loongarch64.__m128i lsx_vfcmp_ceq_s(const loongarch64.__m128 a, const loongarch64.__m128 b) nofail keeps
public loongarch64.__m128i lsx_vfcmp_cle_d(const loongarch64.__m128d a, const loongarch64.__m128d b) nofail keeps
public loongarch64.__m128i lsx_vfcmp_cle_s(const loongarch64.__m128 a, const loongarch64.__m128 b) nofail keeps
public loongarch64.__m128i lsx_vfcmp_clt_d(const loongarch64.__m128d a, const loongarch64.__m128d b) nofail keeps
public loongarch64.__m128i lsx_vfcmp_clt_s(const loongarch64.__m128 a, const loongarch64.__m128 b) nofail keeps
public loongarch64.__m128i lsx_vfcmp_cne_d(const loongarch64.__m128d a, const loongarch64.__m128d b) nofail keeps
public loongarch64.__m128i lsx_vfcmp_cne_s(const loongarch64.__m128 a, const loongarch64.__m128 b) nofail keeps
public loongarch64.__m128i lsx_vfcmp_cor_d(const loongarch64.__m128d a, const loongarch64.__m128d b) nofail keeps
public loongarch64.__m128i lsx_vfcmp_cor_s(const loongarch64.__m128 a, const loongarch64.__m128 b) nofail keeps
public loongarch64.__m128i lsx_vfcmp_cueq_d(const loongarch64.__m128d a, const loongarch64.__m128d b) nofail keeps
public loongarch64.__m128i lsx_vfcmp_cueq_s(const loongarch64.__m128 a, const loongarch64.__m128 b) nofail keeps
public loongarch64.__m128i lsx_vfcmp_cule_d(const loongarch64.__m128d a, const loongarch64.__m128d b) nofail keeps
public loongarch64.__m128i lsx_vfcmp_cule_s(const loongarch64.__m128 a, const loongarch64.__m128 b) nofail keeps
public loongarch64.__m128i lsx_vfcmp_cult_d(const loongarch64.__m128d a, const loongarch64.__m128d b) nofail keeps
public loongarch64.__m128i lsx_vfcmp_cult_s(const loongarch64.__m128 a, const loongarch64.__m128 b) nofail keeps
public loongarch64.__m128i lsx_vfcmp_cun_d(const loongarch64.__m128d a, const loongarch64.__m128d b) nofail keeps
public loongarch64.__m128i lsx_vfcmp_cun_s(const loongarch64.__m128 a, const loongarch64.__m128 b) nofail keeps
public loongarch64.__m128i lsx_vfcmp_cune_d(const loongarch64.__m128d a, const loongarch64.__m128d b) nofail keeps
public loongarch64.__m128i lsx_vfcmp_cune_s(const loongarch64.__m128 a, const loongarch64.__m128 b) nofail keeps
public loongarch64.__m128i lsx_vfcmp_saf_d(const loongarch64.__m128d a, const loongarch64.__m128d b) nofail keeps
public loongarch64.__m128i lsx_vfcmp_saf_s(const loongarch64.__m128 a, const loongarch64.__m128 b) nofail keeps
public loongarch64.__m128i lsx_vfcmp_seq_d(const loongarch64.__m128d a, const loongarch64.__m128d b) nofail keeps
public loongarch64.__m128i lsx_vfcmp_seq_s(const loongarch64.__m128 a, const loongarch64.__m128 b) nofail keeps
public loongarch64.__m128i lsx_vfcmp_sle_d(const loongarch64.__m128d a, const loongarch64.__m128d b) nofail keeps
public loongarch64.__m128i lsx_vfcmp_sle_s(const loongarch64.__m128 a, const loongarch64.__m128 b) nofail keeps
public loongarch64.__m128i lsx_vfcmp_slt_d(const loongarch64.__m128d a, const loongarch64.__m128d b) nofail keeps
public loongarch64.__m128i lsx_vfcmp_slt_s(const loongarch64.__m128 a, const loongarch64.__m128 b) nofail keeps
public loongarch64.__m128i lsx_vfcmp_sne_d(const loongarch64.__m128d a, const loongarch64.__m128d b) nofail keeps
public loongarch64.__m128i lsx_vfcmp_sne_s(const loongarch64.__m128 a, const loongarch64.__m128 b) nofail keeps
public loongarch64.__m128i lsx_vfcmp_sor_d(const loongarch64.__m128d a, const loongarch64.__m128d b) nofail keeps
public loongarch64.__m128i lsx_vfcmp_sor_s(const loongarch64.__m128 a, const loongarch64.__m128 b) nofail keeps
public loongarch64.__m128i lsx_vfcmp_sueq_d(const loongarch64.__m128d a, const loongarch64.__m128d b) nofail keeps
public loongarch64.__m128i lsx_vfcmp_sueq_s(const loongarch64.__m128 a, const loongarch64.__m128 b) nofail keeps
public loongarch64.__m128i lsx_vfcmp_sule_d(const loongarch64.__m128d a, const loongarch64.__m128d b) nofail keeps
public loongarch64.__m128i lsx_vfcmp_sule_s(const loongarch64.__m128 a, const loongarch64.__m128 b) nofail keeps
public loongarch64.__m128i lsx_vfcmp_sult_d(const loongarch64.__m128d a, const loongarch64.__m128d b) nofail keeps
public loongarch64.__m128i lsx_vfcmp_sult_s(const loongarch64.__m128 a, const loongarch64.__m128 b) nofail keeps
public loongarch64.__m128i lsx_vfcmp_sun_d(const loongarch64.__m128d a, const loongarch64.__m128d b) nofail keeps
public loongarch64.__m128i lsx_vfcmp_sun_s(const loongarch64.__m128 a, const loongarch64.__m128 b) nofail keeps
public loongarch64.__m128i lsx_vfcmp_sune_d(const loongarch64.__m128d a, const loongarch64.__m128d b) nofail keeps
public loongarch64.__m128i lsx_vfcmp_sune_s(const loongarch64.__m128 a, const loongarch64.__m128 b) nofail keeps
public loongarch64.__m128i lsx_vfcvt_h_s(const loongarch64.__m128 a, const loongarch64.__m128 b) nofail keeps
public loongarch64.__m128i lsx_vfrstp_b(const loongarch64.__m128i a, const loongarch64.__m128i b, const loongarch64.__m128i c) nofail keeps
public loongarch64.__m128i lsx_vfrstp_h(const loongarch64.__m128i a, const loongarch64.__m128i b, const loongarch64.__m128i c) nofail keeps
public loongarch64.__m128i lsx_vfrstpi_b(const loongarch64.__m128i a, const loongarch64.__m128i b, const uint c) nofail keeps
public loongarch64.__m128i lsx_vfrstpi_h(const loongarch64.__m128i a, const loongarch64.__m128i b, const uint c) nofail keeps
public loongarch64.__m128i lsx_vftint_l_d(const loongarch64.__m128d a) nofail keeps
public loongarch64.__m128i lsx_vftint_lu_d(const loongarch64.__m128d a) nofail keeps
public loongarch64.__m128i lsx_vftint_w_d(const loongarch64.__m128d a, const loongarch64.__m128d b) nofail keeps
public loongarch64.__m128i lsx_vftint_w_s(const loongarch64.__m128 a) nofail keeps
public loongarch64.__m128i lsx_vftint_wu_s(const loongarch64.__m128 a) nofail keeps
public loongarch64.__m128i lsx_vftinth_l_s(const loongarch64.__m128 a) nofail keeps
public loongarch64.__m128i lsx_vftintl_l_s(const loongarch64.__m128 a) nofail keeps
public loongarch64.__m128i lsx_vftintrm_l_d(const loongarch64.__m128d a) nofail keeps
public loongarch64.__m128i lsx_vftintrm_w_d(const loongarch64.__m128d a, const loongarch64.__m128d b) nofail keeps
public loongarch64.__m128i lsx_vftintrm_w_s(const loongarch64.__m128 a) nofail keeps
public loongarch64.__m128i lsx_vftintrmh_l_s(const loongarch64.__m128 a) nofail keeps
public loongarch64.__m128i lsx_vftintrml_l_s(const loongarch64.__m128 a) nofail keeps
public loongarch64.__m128i lsx_vftintrne_l_d(const loongarch64.__m128d a) nofail keeps
public loongarch64.__m128i lsx_vftintrne_w_d(const loongarch64.__m128d a, const loongarch64.__m128d b) nofail keeps
public loongarch64.__m128i lsx_vftintrne_w_s(const loongarch64.__m128 a) nofail keeps
public loongarch64.__m128i lsx_vftintrneh_l_s(const loongarch64.__m128 a) nofail keeps
public loongarch64.__m128i lsx_vftintrnel_l_s(const loongarch64.__m128 a) nofail keeps
public loongarch64.__m128i lsx_vftintrp_l_d(const loongarch64.__m128d a) nofail keeps
public loongarch64.__m128i lsx_vftintrp_w_d(const loongarch64.__m128d a, const loongarch64.__m128d b) nofail keeps
public loongarch64.__m128i lsx_vftintrp_w_s(const loongarch64.__m128 a) nofail keeps
public loongarch64.__m128i lsx_vftintrph_l_s(const loongarch64.__m128 a) nofail keeps
public loongarch64.__m128i lsx_vftintrpl_l_s(const loongarch64.__m128 a) nofail keeps
public loongarch64.__m128i lsx_vftintrz_l_d(const loongarch64.__m128d a) nofail keeps
public loongarch64.__m128i lsx_vftintrz_lu_d(const loongarch64.__m128d a) nofail keeps
public loongarch64.__m128i lsx_vftintrz_w_d(const loongarch64.__m128d a, const loongarch64.__m128d b) nofail keeps
public loongarch64.__m128i lsx_vftintrz_w_s(const loongarch64.__m128 a) nofail keeps
public loongarch64.__m128i lsx_vftintrz_wu_s(const loongarch64.__m128 a) nofail keeps
public loongarch64.__m128i lsx_vftintrzh_l_s(const loongarch64.__m128 a) nofail keeps
public loongarch64.__m128i lsx_vftintrzl_l_s(const loongarch64.__m128 a) nofail keeps
public loongarch64.__m128i lsx_vhaddw_d_w(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vhaddw_du_wu(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vhaddw_h_b(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vhaddw_hu_bu(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vhaddw_q_d(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vhaddw_qu_du(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vhaddw_w_h(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vhaddw_wu_hu(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vhsubw_d_w(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vhsubw_du_wu(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vhsubw_h_b(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vhsubw_hu_bu(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vhsubw_q_d(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vhsubw_qu_du(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vhsubw_w_h(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vhsubw_wu_hu(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vilvh_b(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vilvh_d(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vilvh_h(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vilvh_w(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vilvl_b(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vilvl_d(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vilvl_h(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vilvl_w(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vinsgr2vr_b(const loongarch64.__m128i a, const int b, const uint c) nofail keeps
public loongarch64.__m128i lsx_vinsgr2vr_d(const loongarch64.__m128i a, const long b, const uint c) nofail keeps
public loongarch64.__m128i lsx_vinsgr2vr_h(const loongarch64.__m128i a, const int b, const uint c) nofail keeps
public loongarch64.__m128i lsx_vinsgr2vr_w(const loongarch64.__m128i a, const int b, const uint c) nofail keeps
public loongarch64.__m128i lsx_vld(const pointer a, const int b) nofail keeps
public loongarch64.__m128i lsx_vldi(const int a) nofail keeps
public loongarch64.__m128i lsx_vldrepl_b(const pointer a, const int b) nofail keeps
public loongarch64.__m128i lsx_vldrepl_d(const pointer a, const int b) nofail keeps
public loongarch64.__m128i lsx_vldrepl_h(const pointer a, const int b) nofail keeps
public loongarch64.__m128i lsx_vldrepl_w(const pointer a, const int b) nofail keeps
public loongarch64.__m128i lsx_vldx(const pointer a, const long b) nofail keeps
public loongarch64.__m128i lsx_vmadd_b(const loongarch64.__m128i a, const loongarch64.__m128i b, const loongarch64.__m128i c) nofail keeps
public loongarch64.__m128i lsx_vmadd_d(const loongarch64.__m128i a, const loongarch64.__m128i b, const loongarch64.__m128i c) nofail keeps
public loongarch64.__m128i lsx_vmadd_h(const loongarch64.__m128i a, const loongarch64.__m128i b, const loongarch64.__m128i c) nofail keeps
public loongarch64.__m128i lsx_vmadd_w(const loongarch64.__m128i a, const loongarch64.__m128i b, const loongarch64.__m128i c) nofail keeps
public loongarch64.__m128i lsx_vmaddwev_d_w(const loongarch64.__m128i a, const loongarch64.__m128i b, const loongarch64.__m128i c) nofail keeps
public loongarch64.__m128i lsx_vmaddwev_d_wu(const loongarch64.__m128i a, const loongarch64.__m128i b, const loongarch64.__m128i c) nofail keeps
public loongarch64.__m128i lsx_vmaddwev_d_wu_w(const loongarch64.__m128i a, const loongarch64.__m128i b, const loongarch64.__m128i c) nofail keeps
public loongarch64.__m128i lsx_vmaddwev_h_b(const loongarch64.__m128i a, const loongarch64.__m128i b, const loongarch64.__m128i c) nofail keeps
public loongarch64.__m128i lsx_vmaddwev_h_bu(const loongarch64.__m128i a, const loongarch64.__m128i b, const loongarch64.__m128i c) nofail keeps
public loongarch64.__m128i lsx_vmaddwev_h_bu_b(const loongarch64.__m128i a, const loongarch64.__m128i b, const loongarch64.__m128i c) nofail keeps
public loongarch64.__m128i lsx_vmaddwev_q_d(const loongarch64.__m128i a, const loongarch64.__m128i b, const loongarch64.__m128i c) nofail keeps
public loongarch64.__m128i lsx_vmaddwev_q_du(const loongarch64.__m128i a, const loongarch64.__m128i b, const loongarch64.__m128i c) nofail keeps
public loongarch64.__m128i lsx_vmaddwev_q_du_d(const loongarch64.__m128i a, const loongarch64.__m128i b, const loongarch64.__m128i c) nofail keeps
public loongarch64.__m128i lsx_vmaddwev_w_h(const loongarch64.__m128i a, const loongarch64.__m128i b, const loongarch64.__m128i c) nofail keeps
public loongarch64.__m128i lsx_vmaddwev_w_hu(const loongarch64.__m128i a, const loongarch64.__m128i b, const loongarch64.__m128i c) nofail keeps
public loongarch64.__m128i lsx_vmaddwev_w_hu_h(const loongarch64.__m128i a, const loongarch64.__m128i b, const loongarch64.__m128i c) nofail keeps
public loongarch64.__m128i lsx_vmaddwod_d_w(const loongarch64.__m128i a, const loongarch64.__m128i b, const loongarch64.__m128i c) nofail keeps
public loongarch64.__m128i lsx_vmaddwod_d_wu(const loongarch64.__m128i a, const loongarch64.__m128i b, const loongarch64.__m128i c) nofail keeps
public loongarch64.__m128i lsx_vmaddwod_d_wu_w(const loongarch64.__m128i a, const loongarch64.__m128i b, const loongarch64.__m128i c) nofail keeps
public loongarch64.__m128i lsx_vmaddwod_h_b(const loongarch64.__m128i a, const loongarch64.__m128i b, const loongarch64.__m128i c) nofail keeps
public loongarch64.__m128i lsx_vmaddwod_h_bu(const loongarch64.__m128i a, const loongarch64.__m128i b, const loongarch64.__m128i c) nofail keeps
public loongarch64.__m128i lsx_vmaddwod_h_bu_b(const loongarch64.__m128i a, const loongarch64.__m128i b, const loongarch64.__m128i c) nofail keeps
public loongarch64.__m128i lsx_vmaddwod_q_d(const loongarch64.__m128i a, const loongarch64.__m128i b, const loongarch64.__m128i c) nofail keeps
public loongarch64.__m128i lsx_vmaddwod_q_du(const loongarch64.__m128i a, const loongarch64.__m128i b, const loongarch64.__m128i c) nofail keeps
public loongarch64.__m128i lsx_vmaddwod_q_du_d(const loongarch64.__m128i a, const loongarch64.__m128i b, const loongarch64.__m128i c) nofail keeps
public loongarch64.__m128i lsx_vmaddwod_w_h(const loongarch64.__m128i a, const loongarch64.__m128i b, const loongarch64.__m128i c) nofail keeps
public loongarch64.__m128i lsx_vmaddwod_w_hu(const loongarch64.__m128i a, const loongarch64.__m128i b, const loongarch64.__m128i c) nofail keeps
public loongarch64.__m128i lsx_vmaddwod_w_hu_h(const loongarch64.__m128i a, const loongarch64.__m128i b, const loongarch64.__m128i c) nofail keeps
public loongarch64.__m128i lsx_vmax_b(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vmax_bu(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vmax_d(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vmax_du(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vmax_h(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vmax_hu(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vmax_w(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vmax_wu(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vmaxi_b(const loongarch64.__m128i a, const int b) nofail keeps
public loongarch64.__m128i lsx_vmaxi_bu(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vmaxi_d(const loongarch64.__m128i a, const int b) nofail keeps
public loongarch64.__m128i lsx_vmaxi_du(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vmaxi_h(const loongarch64.__m128i a, const int b) nofail keeps
public loongarch64.__m128i lsx_vmaxi_hu(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vmaxi_w(const loongarch64.__m128i a, const int b) nofail keeps
public loongarch64.__m128i lsx_vmaxi_wu(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vmin_b(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vmin_bu(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vmin_d(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vmin_du(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vmin_h(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vmin_hu(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vmin_w(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vmin_wu(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vmini_b(const loongarch64.__m128i a, const int b) nofail keeps
public loongarch64.__m128i lsx_vmini_bu(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vmini_d(const loongarch64.__m128i a, const int b) nofail keeps
public loongarch64.__m128i lsx_vmini_du(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vmini_h(const loongarch64.__m128i a, const int b) nofail keeps
public loongarch64.__m128i lsx_vmini_hu(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vmini_w(const loongarch64.__m128i a, const int b) nofail keeps
public loongarch64.__m128i lsx_vmini_wu(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vmod_b(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vmod_bu(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vmod_d(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vmod_du(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vmod_h(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vmod_hu(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vmod_w(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vmod_wu(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vmskgez_b(const loongarch64.__m128i a) nofail keeps
public loongarch64.__m128i lsx_vmskltz_b(const loongarch64.__m128i a) nofail keeps
public loongarch64.__m128i lsx_vmskltz_d(const loongarch64.__m128i a) nofail keeps
public loongarch64.__m128i lsx_vmskltz_h(const loongarch64.__m128i a) nofail keeps
public loongarch64.__m128i lsx_vmskltz_w(const loongarch64.__m128i a) nofail keeps
public loongarch64.__m128i lsx_vmsknz_b(const loongarch64.__m128i a) nofail keeps
public loongarch64.__m128i lsx_vmsub_b(const loongarch64.__m128i a, const loongarch64.__m128i b, const loongarch64.__m128i c) nofail keeps
public loongarch64.__m128i lsx_vmsub_d(const loongarch64.__m128i a, const loongarch64.__m128i b, const loongarch64.__m128i c) nofail keeps
public loongarch64.__m128i lsx_vmsub_h(const loongarch64.__m128i a, const loongarch64.__m128i b, const loongarch64.__m128i c) nofail keeps
public loongarch64.__m128i lsx_vmsub_w(const loongarch64.__m128i a, const loongarch64.__m128i b, const loongarch64.__m128i c) nofail keeps
public loongarch64.__m128i lsx_vmuh_b(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vmuh_bu(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vmuh_d(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vmuh_du(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vmuh_h(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vmuh_hu(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vmuh_w(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vmuh_wu(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vmul_b(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vmul_d(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vmul_h(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vmul_w(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vmulwev_d_w(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vmulwev_d_wu(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vmulwev_d_wu_w(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vmulwev_h_b(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vmulwev_h_bu(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vmulwev_h_bu_b(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vmulwev_q_d(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vmulwev_q_du(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vmulwev_q_du_d(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vmulwev_w_h(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vmulwev_w_hu(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vmulwev_w_hu_h(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vmulwod_d_w(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vmulwod_d_wu(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vmulwod_d_wu_w(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vmulwod_h_b(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vmulwod_h_bu(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vmulwod_h_bu_b(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vmulwod_q_d(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vmulwod_q_du(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vmulwod_q_du_d(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vmulwod_w_h(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vmulwod_w_hu(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vmulwod_w_hu_h(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vneg_b(const loongarch64.__m128i a) nofail keeps
public loongarch64.__m128i lsx_vneg_d(const loongarch64.__m128i a) nofail keeps
public loongarch64.__m128i lsx_vneg_h(const loongarch64.__m128i a) nofail keeps
public loongarch64.__m128i lsx_vneg_w(const loongarch64.__m128i a) nofail keeps
public loongarch64.__m128i lsx_vnor_v(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vnori_b(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vor_v(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vori_b(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vorn_v(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vpackev_b(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vpackev_d(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vpackev_h(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vpackev_w(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vpackod_b(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vpackod_d(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vpackod_h(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vpackod_w(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vpcnt_b(const loongarch64.__m128i a) nofail keeps
public loongarch64.__m128i lsx_vpcnt_d(const loongarch64.__m128i a) nofail keeps
public loongarch64.__m128i lsx_vpcnt_h(const loongarch64.__m128i a) nofail keeps
public loongarch64.__m128i lsx_vpcnt_w(const loongarch64.__m128i a) nofail keeps
public loongarch64.__m128i lsx_vpermi_w(const loongarch64.__m128i a, const loongarch64.__m128i b, const uint c) nofail keeps
public loongarch64.__m128i lsx_vpickev_b(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vpickev_d(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vpickev_h(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vpickev_w(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vpickod_b(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vpickod_d(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vpickod_h(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vpickod_w(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vreplgr2vr_b(const int a) nofail keeps
public loongarch64.__m128i lsx_vreplgr2vr_d(const long a) nofail keeps
public loongarch64.__m128i lsx_vreplgr2vr_h(const int a) nofail keeps
public loongarch64.__m128i lsx_vreplgr2vr_w(const int a) nofail keeps
public loongarch64.__m128i lsx_vrepli_b(const int a) nofail keeps
public loongarch64.__m128i lsx_vrepli_d(const int a) nofail keeps
public loongarch64.__m128i lsx_vrepli_h(const int a) nofail keeps
public loongarch64.__m128i lsx_vrepli_w(const int a) nofail keeps
public loongarch64.__m128i lsx_vreplve_b(const loongarch64.__m128i a, const int b) nofail keeps
public loongarch64.__m128i lsx_vreplve_d(const loongarch64.__m128i a, const int b) nofail keeps
public loongarch64.__m128i lsx_vreplve_h(const loongarch64.__m128i a, const int b) nofail keeps
public loongarch64.__m128i lsx_vreplve_w(const loongarch64.__m128i a, const int b) nofail keeps
public loongarch64.__m128i lsx_vreplvei_b(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vreplvei_d(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vreplvei_h(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vreplvei_w(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vrotr_b(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vrotr_d(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vrotr_h(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vrotr_w(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vrotri_b(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vrotri_d(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vrotri_h(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vrotri_w(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vsadd_b(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsadd_bu(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsadd_d(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsadd_du(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsadd_h(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsadd_hu(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsadd_w(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsadd_wu(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsat_b(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vsat_bu(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vsat_d(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vsat_du(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vsat_h(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vsat_hu(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vsat_w(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vsat_wu(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vseq_b(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vseq_d(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vseq_h(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vseq_w(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vseqi_b(const loongarch64.__m128i a, const int b) nofail keeps
public loongarch64.__m128i lsx_vseqi_d(const loongarch64.__m128i a, const int b) nofail keeps
public loongarch64.__m128i lsx_vseqi_h(const loongarch64.__m128i a, const int b) nofail keeps
public loongarch64.__m128i lsx_vseqi_w(const loongarch64.__m128i a, const int b) nofail keeps
public loongarch64.__m128i lsx_vshuf4i_b(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vshuf4i_d(const loongarch64.__m128i a, const loongarch64.__m128i b, const uint c) nofail keeps
public loongarch64.__m128i lsx_vshuf4i_h(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vshuf4i_w(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vshuf_b(const loongarch64.__m128i a, const loongarch64.__m128i b, const loongarch64.__m128i c) nofail keeps
public loongarch64.__m128i lsx_vshuf_d(const loongarch64.__m128i a, const loongarch64.__m128i b, const loongarch64.__m128i c) nofail keeps
public loongarch64.__m128i lsx_vshuf_h(const loongarch64.__m128i a, const loongarch64.__m128i b, const loongarch64.__m128i c) nofail keeps
public loongarch64.__m128i lsx_vshuf_w(const loongarch64.__m128i a, const loongarch64.__m128i b, const loongarch64.__m128i c) nofail keeps
public loongarch64.__m128i lsx_vsigncov_b(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsigncov_d(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsigncov_h(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsigncov_w(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsle_b(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsle_bu(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsle_d(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsle_du(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsle_h(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsle_hu(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsle_w(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsle_wu(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vslei_b(const loongarch64.__m128i a, const int b) nofail keeps
public loongarch64.__m128i lsx_vslei_bu(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vslei_d(const loongarch64.__m128i a, const int b) nofail keeps
public loongarch64.__m128i lsx_vslei_du(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vslei_h(const loongarch64.__m128i a, const int b) nofail keeps
public loongarch64.__m128i lsx_vslei_hu(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vslei_w(const loongarch64.__m128i a, const int b) nofail keeps
public loongarch64.__m128i lsx_vslei_wu(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vsll_b(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsll_d(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsll_h(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsll_w(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vslli_b(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vslli_d(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vslli_h(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vslli_w(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vsllwil_d_w(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vsllwil_du_wu(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vsllwil_h_b(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vsllwil_hu_bu(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vsllwil_w_h(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vsllwil_wu_hu(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vslt_b(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vslt_bu(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vslt_d(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vslt_du(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vslt_h(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vslt_hu(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vslt_w(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vslt_wu(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vslti_b(const loongarch64.__m128i a, const int b) nofail keeps
public loongarch64.__m128i lsx_vslti_bu(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vslti_d(const loongarch64.__m128i a, const int b) nofail keeps
public loongarch64.__m128i lsx_vslti_du(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vslti_h(const loongarch64.__m128i a, const int b) nofail keeps
public loongarch64.__m128i lsx_vslti_hu(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vslti_w(const loongarch64.__m128i a, const int b) nofail keeps
public loongarch64.__m128i lsx_vslti_wu(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vsra_b(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsra_d(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsra_h(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsra_w(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsrai_b(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vsrai_d(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vsrai_h(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vsrai_w(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vsran_b_h(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsran_h_w(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsran_w_d(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsrani_b_h(const loongarch64.__m128i a, const loongarch64.__m128i b, const uint c) nofail keeps
public loongarch64.__m128i lsx_vsrani_d_q(const loongarch64.__m128i a, const loongarch64.__m128i b, const uint c) nofail keeps
public loongarch64.__m128i lsx_vsrani_h_w(const loongarch64.__m128i a, const loongarch64.__m128i b, const uint c) nofail keeps
public loongarch64.__m128i lsx_vsrani_w_d(const loongarch64.__m128i a, const loongarch64.__m128i b, const uint c) nofail keeps
public loongarch64.__m128i lsx_vsrar_b(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsrar_d(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsrar_h(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsrar_w(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsrari_b(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vsrari_d(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vsrari_h(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vsrari_w(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vsrarn_b_h(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsrarn_h_w(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsrarn_w_d(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsrarni_b_h(const loongarch64.__m128i a, const loongarch64.__m128i b, const uint c) nofail keeps
public loongarch64.__m128i lsx_vsrarni_d_q(const loongarch64.__m128i a, const loongarch64.__m128i b, const uint c) nofail keeps
public loongarch64.__m128i lsx_vsrarni_h_w(const loongarch64.__m128i a, const loongarch64.__m128i b, const uint c) nofail keeps
public loongarch64.__m128i lsx_vsrarni_w_d(const loongarch64.__m128i a, const loongarch64.__m128i b, const uint c) nofail keeps
public loongarch64.__m128i lsx_vsrl_b(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsrl_d(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsrl_h(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsrl_w(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsrli_b(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vsrli_d(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vsrli_h(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vsrli_w(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vsrln_b_h(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsrln_h_w(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsrln_w_d(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsrlni_b_h(const loongarch64.__m128i a, const loongarch64.__m128i b, const uint c) nofail keeps
public loongarch64.__m128i lsx_vsrlni_d_q(const loongarch64.__m128i a, const loongarch64.__m128i b, const uint c) nofail keeps
public loongarch64.__m128i lsx_vsrlni_h_w(const loongarch64.__m128i a, const loongarch64.__m128i b, const uint c) nofail keeps
public loongarch64.__m128i lsx_vsrlni_w_d(const loongarch64.__m128i a, const loongarch64.__m128i b, const uint c) nofail keeps
public loongarch64.__m128i lsx_vsrlr_b(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsrlr_d(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsrlr_h(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsrlr_w(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsrlri_b(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vsrlri_d(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vsrlri_h(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vsrlri_w(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vsrlrn_b_h(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsrlrn_h_w(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsrlrn_w_d(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsrlrni_b_h(const loongarch64.__m128i a, const loongarch64.__m128i b, const uint c) nofail keeps
public loongarch64.__m128i lsx_vsrlrni_d_q(const loongarch64.__m128i a, const loongarch64.__m128i b, const uint c) nofail keeps
public loongarch64.__m128i lsx_vsrlrni_h_w(const loongarch64.__m128i a, const loongarch64.__m128i b, const uint c) nofail keeps
public loongarch64.__m128i lsx_vsrlrni_w_d(const loongarch64.__m128i a, const loongarch64.__m128i b, const uint c) nofail keeps
public loongarch64.__m128i lsx_vssran_b_h(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vssran_bu_h(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vssran_h_w(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vssran_hu_w(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vssran_w_d(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vssran_wu_d(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vssrani_b_h(const loongarch64.__m128i a, const loongarch64.__m128i b, const uint c) nofail keeps
public loongarch64.__m128i lsx_vssrani_bu_h(const loongarch64.__m128i a, const loongarch64.__m128i b, const uint c) nofail keeps
public loongarch64.__m128i lsx_vssrani_d_q(const loongarch64.__m128i a, const loongarch64.__m128i b, const uint c) nofail keeps
public loongarch64.__m128i lsx_vssrani_du_q(const loongarch64.__m128i a, const loongarch64.__m128i b, const uint c) nofail keeps
public loongarch64.__m128i lsx_vssrani_h_w(const loongarch64.__m128i a, const loongarch64.__m128i b, const uint c) nofail keeps
public loongarch64.__m128i lsx_vssrani_hu_w(const loongarch64.__m128i a, const loongarch64.__m128i b, const uint c) nofail keeps
public loongarch64.__m128i lsx_vssrani_w_d(const loongarch64.__m128i a, const loongarch64.__m128i b, const uint c) nofail keeps
public loongarch64.__m128i lsx_vssrani_wu_d(const loongarch64.__m128i a, const loongarch64.__m128i b, const uint c) nofail keeps
public loongarch64.__m128i lsx_vssrarn_b_h(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vssrarn_bu_h(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vssrarn_h_w(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vssrarn_hu_w(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vssrarn_w_d(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vssrarn_wu_d(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vssrarni_b_h(const loongarch64.__m128i a, const loongarch64.__m128i b, const uint c) nofail keeps
public loongarch64.__m128i lsx_vssrarni_bu_h(const loongarch64.__m128i a, const loongarch64.__m128i b, const uint c) nofail keeps
public loongarch64.__m128i lsx_vssrarni_d_q(const loongarch64.__m128i a, const loongarch64.__m128i b, const uint c) nofail keeps
public loongarch64.__m128i lsx_vssrarni_du_q(const loongarch64.__m128i a, const loongarch64.__m128i b, const uint c) nofail keeps
public loongarch64.__m128i lsx_vssrarni_h_w(const loongarch64.__m128i a, const loongarch64.__m128i b, const uint c) nofail keeps
public loongarch64.__m128i lsx_vssrarni_hu_w(const loongarch64.__m128i a, const loongarch64.__m128i b, const uint c) nofail keeps
public loongarch64.__m128i lsx_vssrarni_w_d(const loongarch64.__m128i a, const loongarch64.__m128i b, const uint c) nofail keeps
public loongarch64.__m128i lsx_vssrarni_wu_d(const loongarch64.__m128i a, const loongarch64.__m128i b, const uint c) nofail keeps
public loongarch64.__m128i lsx_vssrln_b_h(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vssrln_bu_h(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vssrln_h_w(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vssrln_hu_w(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vssrln_w_d(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vssrln_wu_d(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vssrlni_b_h(const loongarch64.__m128i a, const loongarch64.__m128i b, const uint c) nofail keeps
public loongarch64.__m128i lsx_vssrlni_bu_h(const loongarch64.__m128i a, const loongarch64.__m128i b, const uint c) nofail keeps
public loongarch64.__m128i lsx_vssrlni_d_q(const loongarch64.__m128i a, const loongarch64.__m128i b, const uint c) nofail keeps
public loongarch64.__m128i lsx_vssrlni_du_q(const loongarch64.__m128i a, const loongarch64.__m128i b, const uint c) nofail keeps
public loongarch64.__m128i lsx_vssrlni_h_w(const loongarch64.__m128i a, const loongarch64.__m128i b, const uint c) nofail keeps
public loongarch64.__m128i lsx_vssrlni_hu_w(const loongarch64.__m128i a, const loongarch64.__m128i b, const uint c) nofail keeps
public loongarch64.__m128i lsx_vssrlni_w_d(const loongarch64.__m128i a, const loongarch64.__m128i b, const uint c) nofail keeps
public loongarch64.__m128i lsx_vssrlni_wu_d(const loongarch64.__m128i a, const loongarch64.__m128i b, const uint c) nofail keeps
public loongarch64.__m128i lsx_vssrlrn_b_h(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vssrlrn_bu_h(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vssrlrn_h_w(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vssrlrn_hu_w(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vssrlrn_w_d(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vssrlrn_wu_d(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vssrlrni_b_h(const loongarch64.__m128i a, const loongarch64.__m128i b, const uint c) nofail keeps
public loongarch64.__m128i lsx_vssrlrni_bu_h(const loongarch64.__m128i a, const loongarch64.__m128i b, const uint c) nofail keeps
public loongarch64.__m128i lsx_vssrlrni_d_q(const loongarch64.__m128i a, const loongarch64.__m128i b, const uint c) nofail keeps
public loongarch64.__m128i lsx_vssrlrni_du_q(const loongarch64.__m128i a, const loongarch64.__m128i b, const uint c) nofail keeps
public loongarch64.__m128i lsx_vssrlrni_h_w(const loongarch64.__m128i a, const loongarch64.__m128i b, const uint c) nofail keeps
public loongarch64.__m128i lsx_vssrlrni_hu_w(const loongarch64.__m128i a, const loongarch64.__m128i b, const uint c) nofail keeps
public loongarch64.__m128i lsx_vssrlrni_w_d(const loongarch64.__m128i a, const loongarch64.__m128i b, const uint c) nofail keeps
public loongarch64.__m128i lsx_vssrlrni_wu_d(const loongarch64.__m128i a, const loongarch64.__m128i b, const uint c) nofail keeps
public loongarch64.__m128i lsx_vssub_b(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vssub_bu(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vssub_d(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vssub_du(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vssub_h(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vssub_hu(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vssub_w(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vssub_wu(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsub_b(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsub_d(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsub_h(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsub_q(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsub_w(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsubi_bu(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vsubi_du(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vsubi_hu(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vsubi_wu(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m128i lsx_vsubwev_d_w(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsubwev_d_wu(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsubwev_h_b(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsubwev_h_bu(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsubwev_q_d(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsubwev_q_du(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsubwev_w_h(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsubwev_w_hu(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsubwod_d_w(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsubwod_d_wu(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsubwod_h_b(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsubwod_h_bu(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsubwod_q_d(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsubwod_q_du(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsubwod_w_h(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vsubwod_w_hu(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vxor_v(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m128i lsx_vxori_b(const loongarch64.__m128i a, const uint b) nofail keeps
public loongarch64.__m256 lasx_cast_128_s(const loongarch64.__m128 a) nofail keeps
public loongarch64.__m256 lasx_concat_128_s(const loongarch64.__m128 a, const loongarch64.__m128 b) nofail keeps
public loongarch64.__m256 lasx_insert_128_hi_s(const loongarch64.__m256 a, const loongarch64.__m128 b) nofail keeps
public loongarch64.__m256 lasx_insert_128_lo_s(const loongarch64.__m256 a, const loongarch64.__m128 b) nofail keeps
public loongarch64.__m256 lasx_xvfadd_s(const loongarch64.__m256 a, const loongarch64.__m256 b) nofail keeps
public loongarch64.__m256 lasx_xvfcvt_s_d(const loongarch64.__m256d a, const loongarch64.__m256d b) nofail keeps
public loongarch64.__m256 lasx_xvfcvth_s_h(const loongarch64.__m256i a) nofail keeps
public loongarch64.__m256 lasx_xvfcvtl_s_h(const loongarch64.__m256i a) nofail keeps
public loongarch64.__m256 lasx_xvfdiv_s(const loongarch64.__m256 a, const loongarch64.__m256 b) nofail keeps
public loongarch64.__m256 lasx_xvffint_s_l(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256 lasx_xvffint_s_w(const loongarch64.__m256i a) nofail keeps
public loongarch64.__m256 lasx_xvffint_s_wu(const loongarch64.__m256i a) nofail keeps
public loongarch64.__m256 lasx_xvflogb_s(const loongarch64.__m256 a) nofail keeps
public loongarch64.__m256 lasx_xvfmadd_s(const loongarch64.__m256 a, const loongarch64.__m256 b, const loongarch64.__m256 c) nofail keeps
public loongarch64.__m256 lasx_xvfmax_s(const loongarch64.__m256 a, const loongarch64.__m256 b) nofail keeps
public loongarch64.__m256 lasx_xvfmaxa_s(const loongarch64.__m256 a, const loongarch64.__m256 b) nofail keeps
public loongarch64.__m256 lasx_xvfmin_s(const loongarch64.__m256 a, const loongarch64.__m256 b) nofail keeps
public loongarch64.__m256 lasx_xvfmina_s(const loongarch64.__m256 a, const loongarch64.__m256 b) nofail keeps
public loongarch64.__m256 lasx_xvfmsub_s(const loongarch64.__m256 a, const loongarch64.__m256 b, const loongarch64.__m256 c) nofail keeps
public loongarch64.__m256 lasx_xvfmul_s(const loongarch64.__m256 a, const loongarch64.__m256 b) nofail keeps
public loongarch64.__m256 lasx_xvfnmadd_s(const loongarch64.__m256 a, const loongarch64.__m256 b, const loongarch64.__m256 c) nofail keeps
public loongarch64.__m256 lasx_xvfnmsub_s(const loongarch64.__m256 a, const loongarch64.__m256 b, const loongarch64.__m256 c) nofail keeps
public loongarch64.__m256 lasx_xvfrecip_s(const loongarch64.__m256 a) nofail keeps
public loongarch64.__m256 lasx_xvfrecipe_s(const loongarch64.__m256 a) nofail keeps
public loongarch64.__m256 lasx_xvfrint_s(const loongarch64.__m256 a) nofail keeps
public loongarch64.__m256 lasx_xvfrintrm_s(const loongarch64.__m256 a) nofail keeps
public loongarch64.__m256 lasx_xvfrintrne_s(const loongarch64.__m256 a) nofail keeps
public loongarch64.__m256 lasx_xvfrintrp_s(const loongarch64.__m256 a) nofail keeps
public loongarch64.__m256 lasx_xvfrintrz_s(const loongarch64.__m256 a) nofail keeps
public loongarch64.__m256 lasx_xvfrsqrt_s(const loongarch64.__m256 a) nofail keeps
public loongarch64.__m256 lasx_xvfrsqrte_s(const loongarch64.__m256 a) nofail keeps
public loongarch64.__m256 lasx_xvfsqrt_s(const loongarch64.__m256 a) nofail keeps
public loongarch64.__m256 lasx_xvfsub_s(const loongarch64.__m256 a, const loongarch64.__m256 b) nofail keeps
public loongarch64.__m256 lasx_xvpickve_w_f(const loongarch64.__m256 a, const uint b) nofail keeps
public loongarch64.__m256d lasx_cast_128_d(const loongarch64.__m128d a) nofail keeps
public loongarch64.__m256d lasx_concat_128_d(const loongarch64.__m128d a, const loongarch64.__m128d b) nofail keeps
public loongarch64.__m256d lasx_insert_128_hi_d(const loongarch64.__m256d a, const loongarch64.__m128d b) nofail keeps
public loongarch64.__m256d lasx_insert_128_lo_d(const loongarch64.__m256d a, const loongarch64.__m128d b) nofail keeps
public loongarch64.__m256d lasx_xvfadd_d(const loongarch64.__m256d a, const loongarch64.__m256d b) nofail keeps
public loongarch64.__m256d lasx_xvfcvth_d_s(const loongarch64.__m256 a) nofail keeps
public loongarch64.__m256d lasx_xvfcvtl_d_s(const loongarch64.__m256 a) nofail keeps
public loongarch64.__m256d lasx_xvfdiv_d(const loongarch64.__m256d a, const loongarch64.__m256d b) nofail keeps
public loongarch64.__m256d lasx_xvffint_d_l(const loongarch64.__m256i a) nofail keeps
public loongarch64.__m256d lasx_xvffint_d_lu(const loongarch64.__m256i a) nofail keeps
public loongarch64.__m256d lasx_xvffinth_d_w(const loongarch64.__m256i a) nofail keeps
public loongarch64.__m256d lasx_xvffintl_d_w(const loongarch64.__m256i a) nofail keeps
public loongarch64.__m256d lasx_xvflogb_d(const loongarch64.__m256d a) nofail keeps
public loongarch64.__m256d lasx_xvfmadd_d(const loongarch64.__m256d a, const loongarch64.__m256d b, const loongarch64.__m256d c) nofail keeps
public loongarch64.__m256d lasx_xvfmax_d(const loongarch64.__m256d a, const loongarch64.__m256d b) nofail keeps
public loongarch64.__m256d lasx_xvfmaxa_d(const loongarch64.__m256d a, const loongarch64.__m256d b) nofail keeps
public loongarch64.__m256d lasx_xvfmin_d(const loongarch64.__m256d a, const loongarch64.__m256d b) nofail keeps
public loongarch64.__m256d lasx_xvfmina_d(const loongarch64.__m256d a, const loongarch64.__m256d b) nofail keeps
public loongarch64.__m256d lasx_xvfmsub_d(const loongarch64.__m256d a, const loongarch64.__m256d b, const loongarch64.__m256d c) nofail keeps
public loongarch64.__m256d lasx_xvfmul_d(const loongarch64.__m256d a, const loongarch64.__m256d b) nofail keeps
public loongarch64.__m256d lasx_xvfnmadd_d(const loongarch64.__m256d a, const loongarch64.__m256d b, const loongarch64.__m256d c) nofail keeps
public loongarch64.__m256d lasx_xvfnmsub_d(const loongarch64.__m256d a, const loongarch64.__m256d b, const loongarch64.__m256d c) nofail keeps
public loongarch64.__m256d lasx_xvfrecip_d(const loongarch64.__m256d a) nofail keeps
public loongarch64.__m256d lasx_xvfrecipe_d(const loongarch64.__m256d a) nofail keeps
public loongarch64.__m256d lasx_xvfrint_d(const loongarch64.__m256d a) nofail keeps
public loongarch64.__m256d lasx_xvfrintrm_d(const loongarch64.__m256d a) nofail keeps
public loongarch64.__m256d lasx_xvfrintrne_d(const loongarch64.__m256d a) nofail keeps
public loongarch64.__m256d lasx_xvfrintrp_d(const loongarch64.__m256d a) nofail keeps
public loongarch64.__m256d lasx_xvfrintrz_d(const loongarch64.__m256d a) nofail keeps
public loongarch64.__m256d lasx_xvfrsqrt_d(const loongarch64.__m256d a) nofail keeps
public loongarch64.__m256d lasx_xvfrsqrte_d(const loongarch64.__m256d a) nofail keeps
public loongarch64.__m256d lasx_xvfsqrt_d(const loongarch64.__m256d a) nofail keeps
public loongarch64.__m256d lasx_xvfsub_d(const loongarch64.__m256d a, const loongarch64.__m256d b) nofail keeps
public loongarch64.__m256d lasx_xvpickve_d_f(const loongarch64.__m256d a, const uint b) nofail keeps
public loongarch64.__m256i lasx_cast_128(const loongarch64.__m128i a) nofail keeps
public loongarch64.__m256i lasx_concat_128(const loongarch64.__m128i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m256i lasx_insert_128_hi(const loongarch64.__m256i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m256i lasx_insert_128_lo(const loongarch64.__m256i a, const loongarch64.__m128i b) nofail keeps
public loongarch64.__m256i lasx_vext2xv_d_b(const loongarch64.__m256i a) nofail keeps
public loongarch64.__m256i lasx_vext2xv_d_h(const loongarch64.__m256i a) nofail keeps
public loongarch64.__m256i lasx_vext2xv_d_w(const loongarch64.__m256i a) nofail keeps
public loongarch64.__m256i lasx_vext2xv_du_bu(const loongarch64.__m256i a) nofail keeps
public loongarch64.__m256i lasx_vext2xv_du_hu(const loongarch64.__m256i a) nofail keeps
public loongarch64.__m256i lasx_vext2xv_du_wu(const loongarch64.__m256i a) nofail keeps
public loongarch64.__m256i lasx_vext2xv_h_b(const loongarch64.__m256i a) nofail keeps
public loongarch64.__m256i lasx_vext2xv_hu_bu(const loongarch64.__m256i a) nofail keeps
public loongarch64.__m256i lasx_vext2xv_w_b(const loongarch64.__m256i a) nofail keeps
public loongarch64.__m256i lasx_vext2xv_w_h(const loongarch64.__m256i a) nofail keeps
public loongarch64.__m256i lasx_vext2xv_wu_bu(const loongarch64.__m256i a) nofail keeps
public loongarch64.__m256i lasx_vext2xv_wu_hu(const loongarch64.__m256i a) nofail keeps
public loongarch64.__m256i lasx_xvabsd_b(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvabsd_bu(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvabsd_d(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvabsd_du(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvabsd_h(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvabsd_hu(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvabsd_w(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvabsd_wu(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvadd_b(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvadd_d(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvadd_h(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvadd_q(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvadd_w(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvadda_b(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvadda_d(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvadda_h(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvadda_w(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvaddi_bu(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvaddi_du(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvaddi_hu(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvaddi_wu(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvaddwev_d_w(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvaddwev_d_wu(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvaddwev_d_wu_w(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvaddwev_h_b(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvaddwev_h_bu(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvaddwev_h_bu_b(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvaddwev_q_d(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvaddwev_q_du(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvaddwev_q_du_d(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvaddwev_w_h(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvaddwev_w_hu(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvaddwev_w_hu_h(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvaddwod_d_w(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvaddwod_d_wu(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvaddwod_d_wu_w(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvaddwod_h_b(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvaddwod_h_bu(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvaddwod_h_bu_b(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvaddwod_q_d(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvaddwod_q_du(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvaddwod_q_du_d(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvaddwod_w_h(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvaddwod_w_hu(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvaddwod_w_hu_h(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvand_v(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvandi_b(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvandn_v(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvavg_b(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvavg_bu(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvavg_d(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvavg_du(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvavg_h(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvavg_hu(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvavg_w(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvavg_wu(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvavgr_b(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvavgr_bu(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvavgr_d(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvavgr_du(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvavgr_h(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvavgr_hu(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvavgr_w(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvavgr_wu(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvbitclr_b(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvbitclr_d(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvbitclr_h(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvbitclr_w(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvbitclri_b(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvbitclri_d(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvbitclri_h(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvbitclri_w(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvbitrev_b(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvbitrev_d(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvbitrev_h(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvbitrev_w(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvbitrevi_b(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvbitrevi_d(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvbitrevi_h(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvbitrevi_w(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvbitsel_v(const loongarch64.__m256i a, const loongarch64.__m256i b, const loongarch64.__m256i c) nofail keeps
public loongarch64.__m256i lasx_xvbitseli_b(const loongarch64.__m256i a, const loongarch64.__m256i b, const uint c) nofail keeps
public loongarch64.__m256i lasx_xvbitset_b(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvbitset_d(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvbitset_h(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvbitset_w(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvbitseti_b(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvbitseti_d(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvbitseti_h(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvbitseti_w(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvbsll_v(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvbsrl_v(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvclo_b(const loongarch64.__m256i a) nofail keeps
public loongarch64.__m256i lasx_xvclo_d(const loongarch64.__m256i a) nofail keeps
public loongarch64.__m256i lasx_xvclo_h(const loongarch64.__m256i a) nofail keeps
public loongarch64.__m256i lasx_xvclo_w(const loongarch64.__m256i a) nofail keeps
public loongarch64.__m256i lasx_xvclz_b(const loongarch64.__m256i a) nofail keeps
public loongarch64.__m256i lasx_xvclz_d(const loongarch64.__m256i a) nofail keeps
public loongarch64.__m256i lasx_xvclz_h(const loongarch64.__m256i a) nofail keeps
public loongarch64.__m256i lasx_xvclz_w(const loongarch64.__m256i a) nofail keeps
public loongarch64.__m256i lasx_xvdiv_b(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvdiv_bu(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvdiv_d(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvdiv_du(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvdiv_h(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvdiv_hu(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvdiv_w(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvdiv_wu(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvexth_d_w(const loongarch64.__m256i a) nofail keeps
public loongarch64.__m256i lasx_xvexth_du_wu(const loongarch64.__m256i a) nofail keeps
public loongarch64.__m256i lasx_xvexth_h_b(const loongarch64.__m256i a) nofail keeps
public loongarch64.__m256i lasx_xvexth_hu_bu(const loongarch64.__m256i a) nofail keeps
public loongarch64.__m256i lasx_xvexth_q_d(const loongarch64.__m256i a) nofail keeps
public loongarch64.__m256i lasx_xvexth_qu_du(const loongarch64.__m256i a) nofail keeps
public loongarch64.__m256i lasx_xvexth_w_h(const loongarch64.__m256i a) nofail keeps
public loongarch64.__m256i lasx_xvexth_wu_hu(const loongarch64.__m256i a) nofail keeps
public loongarch64.__m256i lasx_xvextl_q_d(const loongarch64.__m256i a) nofail keeps
public loongarch64.__m256i lasx_xvextl_qu_du(const loongarch64.__m256i a) nofail keeps
public loongarch64.__m256i lasx_xvextrins_b(const loongarch64.__m256i a, const loongarch64.__m256i b, const uint c) nofail keeps
public loongarch64.__m256i lasx_xvextrins_d(const loongarch64.__m256i a, const loongarch64.__m256i b, const uint c) nofail keeps
public loongarch64.__m256i lasx_xvextrins_h(const loongarch64.__m256i a, const loongarch64.__m256i b, const uint c) nofail keeps
public loongarch64.__m256i lasx_xvextrins_w(const loongarch64.__m256i a, const loongarch64.__m256i b, const uint c) nofail keeps
public loongarch64.__m256i lasx_xvfclass_d(const loongarch64.__m256d a) nofail keeps
public loongarch64.__m256i lasx_xvfclass_s(const loongarch64.__m256 a) nofail keeps
public loongarch64.__m256i lasx_xvfcmp_caf_d(const loongarch64.__m256d a, const loongarch64.__m256d b) nofail keeps
public loongarch64.__m256i lasx_xvfcmp_caf_s(const loongarch64.__m256 a, const loongarch64.__m256 b) nofail keeps
public loongarch64.__m256i lasx_xvfcmp_ceq_d(const loongarch64.__m256d a, const loongarch64.__m256d b) nofail keeps
public loongarch64.__m256i lasx_xvfcmp_ceq_s(const loongarch64.__m256 a, const loongarch64.__m256 b) nofail keeps
public loongarch64.__m256i lasx_xvfcmp_cle_d(const loongarch64.__m256d a, const loongarch64.__m256d b) nofail keeps
public loongarch64.__m256i lasx_xvfcmp_cle_s(const loongarch64.__m256 a, const loongarch64.__m256 b) nofail keeps
public loongarch64.__m256i lasx_xvfcmp_clt_d(const loongarch64.__m256d a, const loongarch64.__m256d b) nofail keeps
public loongarch64.__m256i lasx_xvfcmp_clt_s(const loongarch64.__m256 a, const loongarch64.__m256 b) nofail keeps
public loongarch64.__m256i lasx_xvfcmp_cne_d(const loongarch64.__m256d a, const loongarch64.__m256d b) nofail keeps
public loongarch64.__m256i lasx_xvfcmp_cne_s(const loongarch64.__m256 a, const loongarch64.__m256 b) nofail keeps
public loongarch64.__m256i lasx_xvfcmp_cor_d(const loongarch64.__m256d a, const loongarch64.__m256d b) nofail keeps
public loongarch64.__m256i lasx_xvfcmp_cor_s(const loongarch64.__m256 a, const loongarch64.__m256 b) nofail keeps
public loongarch64.__m256i lasx_xvfcmp_cueq_d(const loongarch64.__m256d a, const loongarch64.__m256d b) nofail keeps
public loongarch64.__m256i lasx_xvfcmp_cueq_s(const loongarch64.__m256 a, const loongarch64.__m256 b) nofail keeps
public loongarch64.__m256i lasx_xvfcmp_cule_d(const loongarch64.__m256d a, const loongarch64.__m256d b) nofail keeps
public loongarch64.__m256i lasx_xvfcmp_cule_s(const loongarch64.__m256 a, const loongarch64.__m256 b) nofail keeps
public loongarch64.__m256i lasx_xvfcmp_cult_d(const loongarch64.__m256d a, const loongarch64.__m256d b) nofail keeps
public loongarch64.__m256i lasx_xvfcmp_cult_s(const loongarch64.__m256 a, const loongarch64.__m256 b) nofail keeps
public loongarch64.__m256i lasx_xvfcmp_cun_d(const loongarch64.__m256d a, const loongarch64.__m256d b) nofail keeps
public loongarch64.__m256i lasx_xvfcmp_cun_s(const loongarch64.__m256 a, const loongarch64.__m256 b) nofail keeps
public loongarch64.__m256i lasx_xvfcmp_cune_d(const loongarch64.__m256d a, const loongarch64.__m256d b) nofail keeps
public loongarch64.__m256i lasx_xvfcmp_cune_s(const loongarch64.__m256 a, const loongarch64.__m256 b) nofail keeps
public loongarch64.__m256i lasx_xvfcmp_saf_d(const loongarch64.__m256d a, const loongarch64.__m256d b) nofail keeps
public loongarch64.__m256i lasx_xvfcmp_saf_s(const loongarch64.__m256 a, const loongarch64.__m256 b) nofail keeps
public loongarch64.__m256i lasx_xvfcmp_seq_d(const loongarch64.__m256d a, const loongarch64.__m256d b) nofail keeps
public loongarch64.__m256i lasx_xvfcmp_seq_s(const loongarch64.__m256 a, const loongarch64.__m256 b) nofail keeps
public loongarch64.__m256i lasx_xvfcmp_sle_d(const loongarch64.__m256d a, const loongarch64.__m256d b) nofail keeps
public loongarch64.__m256i lasx_xvfcmp_sle_s(const loongarch64.__m256 a, const loongarch64.__m256 b) nofail keeps
public loongarch64.__m256i lasx_xvfcmp_slt_d(const loongarch64.__m256d a, const loongarch64.__m256d b) nofail keeps
public loongarch64.__m256i lasx_xvfcmp_slt_s(const loongarch64.__m256 a, const loongarch64.__m256 b) nofail keeps
public loongarch64.__m256i lasx_xvfcmp_sne_d(const loongarch64.__m256d a, const loongarch64.__m256d b) nofail keeps
public loongarch64.__m256i lasx_xvfcmp_sne_s(const loongarch64.__m256 a, const loongarch64.__m256 b) nofail keeps
public loongarch64.__m256i lasx_xvfcmp_sor_d(const loongarch64.__m256d a, const loongarch64.__m256d b) nofail keeps
public loongarch64.__m256i lasx_xvfcmp_sor_s(const loongarch64.__m256 a, const loongarch64.__m256 b) nofail keeps
public loongarch64.__m256i lasx_xvfcmp_sueq_d(const loongarch64.__m256d a, const loongarch64.__m256d b) nofail keeps
public loongarch64.__m256i lasx_xvfcmp_sueq_s(const loongarch64.__m256 a, const loongarch64.__m256 b) nofail keeps
public loongarch64.__m256i lasx_xvfcmp_sule_d(const loongarch64.__m256d a, const loongarch64.__m256d b) nofail keeps
public loongarch64.__m256i lasx_xvfcmp_sule_s(const loongarch64.__m256 a, const loongarch64.__m256 b) nofail keeps
public loongarch64.__m256i lasx_xvfcmp_sult_d(const loongarch64.__m256d a, const loongarch64.__m256d b) nofail keeps
public loongarch64.__m256i lasx_xvfcmp_sult_s(const loongarch64.__m256 a, const loongarch64.__m256 b) nofail keeps
public loongarch64.__m256i lasx_xvfcmp_sun_d(const loongarch64.__m256d a, const loongarch64.__m256d b) nofail keeps
public loongarch64.__m256i lasx_xvfcmp_sun_s(const loongarch64.__m256 a, const loongarch64.__m256 b) nofail keeps
public loongarch64.__m256i lasx_xvfcmp_sune_d(const loongarch64.__m256d a, const loongarch64.__m256d b) nofail keeps
public loongarch64.__m256i lasx_xvfcmp_sune_s(const loongarch64.__m256 a, const loongarch64.__m256 b) nofail keeps
public loongarch64.__m256i lasx_xvfcvt_h_s(const loongarch64.__m256 a, const loongarch64.__m256 b) nofail keeps
public loongarch64.__m256i lasx_xvfrstp_b(const loongarch64.__m256i a, const loongarch64.__m256i b, const loongarch64.__m256i c) nofail keeps
public loongarch64.__m256i lasx_xvfrstp_h(const loongarch64.__m256i a, const loongarch64.__m256i b, const loongarch64.__m256i c) nofail keeps
public loongarch64.__m256i lasx_xvfrstpi_b(const loongarch64.__m256i a, const loongarch64.__m256i b, const uint c) nofail keeps
public loongarch64.__m256i lasx_xvfrstpi_h(const loongarch64.__m256i a, const loongarch64.__m256i b, const uint c) nofail keeps
public loongarch64.__m256i lasx_xvftint_l_d(const loongarch64.__m256d a) nofail keeps
public loongarch64.__m256i lasx_xvftint_lu_d(const loongarch64.__m256d a) nofail keeps
public loongarch64.__m256i lasx_xvftint_w_d(const loongarch64.__m256d a, const loongarch64.__m256d b) nofail keeps
public loongarch64.__m256i lasx_xvftint_w_s(const loongarch64.__m256 a) nofail keeps
public loongarch64.__m256i lasx_xvftint_wu_s(const loongarch64.__m256 a) nofail keeps
public loongarch64.__m256i lasx_xvftinth_l_s(const loongarch64.__m256 a) nofail keeps
public loongarch64.__m256i lasx_xvftintl_l_s(const loongarch64.__m256 a) nofail keeps
public loongarch64.__m256i lasx_xvftintrm_l_d(const loongarch64.__m256d a) nofail keeps
public loongarch64.__m256i lasx_xvftintrm_w_d(const loongarch64.__m256d a, const loongarch64.__m256d b) nofail keeps
public loongarch64.__m256i lasx_xvftintrm_w_s(const loongarch64.__m256 a) nofail keeps
public loongarch64.__m256i lasx_xvftintrmh_l_s(const loongarch64.__m256 a) nofail keeps
public loongarch64.__m256i lasx_xvftintrml_l_s(const loongarch64.__m256 a) nofail keeps
public loongarch64.__m256i lasx_xvftintrne_l_d(const loongarch64.__m256d a) nofail keeps
public loongarch64.__m256i lasx_xvftintrne_w_d(const loongarch64.__m256d a, const loongarch64.__m256d b) nofail keeps
public loongarch64.__m256i lasx_xvftintrne_w_s(const loongarch64.__m256 a) nofail keeps
public loongarch64.__m256i lasx_xvftintrneh_l_s(const loongarch64.__m256 a) nofail keeps
public loongarch64.__m256i lasx_xvftintrnel_l_s(const loongarch64.__m256 a) nofail keeps
public loongarch64.__m256i lasx_xvftintrp_l_d(const loongarch64.__m256d a) nofail keeps
public loongarch64.__m256i lasx_xvftintrp_w_d(const loongarch64.__m256d a, const loongarch64.__m256d b) nofail keeps
public loongarch64.__m256i lasx_xvftintrp_w_s(const loongarch64.__m256 a) nofail keeps
public loongarch64.__m256i lasx_xvftintrph_l_s(const loongarch64.__m256 a) nofail keeps
public loongarch64.__m256i lasx_xvftintrpl_l_s(const loongarch64.__m256 a) nofail keeps
public loongarch64.__m256i lasx_xvftintrz_l_d(const loongarch64.__m256d a) nofail keeps
public loongarch64.__m256i lasx_xvftintrz_lu_d(const loongarch64.__m256d a) nofail keeps
public loongarch64.__m256i lasx_xvftintrz_w_d(const loongarch64.__m256d a, const loongarch64.__m256d b) nofail keeps
public loongarch64.__m256i lasx_xvftintrz_w_s(const loongarch64.__m256 a) nofail keeps
public loongarch64.__m256i lasx_xvftintrz_wu_s(const loongarch64.__m256 a) nofail keeps
public loongarch64.__m256i lasx_xvftintrzh_l_s(const loongarch64.__m256 a) nofail keeps
public loongarch64.__m256i lasx_xvftintrzl_l_s(const loongarch64.__m256 a) nofail keeps
public loongarch64.__m256i lasx_xvhaddw_d_w(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvhaddw_du_wu(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvhaddw_h_b(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvhaddw_hu_bu(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvhaddw_q_d(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvhaddw_qu_du(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvhaddw_w_h(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvhaddw_wu_hu(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvhsubw_d_w(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvhsubw_du_wu(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvhsubw_h_b(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvhsubw_hu_bu(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvhsubw_q_d(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvhsubw_qu_du(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvhsubw_w_h(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvhsubw_wu_hu(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvilvh_b(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvilvh_d(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvilvh_h(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvilvh_w(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvilvl_b(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvilvl_d(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvilvl_h(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvilvl_w(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvinsgr2vr_d(const loongarch64.__m256i a, const long b, const uint c) nofail keeps
public loongarch64.__m256i lasx_xvinsgr2vr_w(const loongarch64.__m256i a, const int b, const uint c) nofail keeps
public loongarch64.__m256i lasx_xvinsve0_d(const loongarch64.__m256i a, const loongarch64.__m256i b, const uint c) nofail keeps
public loongarch64.__m256i lasx_xvinsve0_w(const loongarch64.__m256i a, const loongarch64.__m256i b, const uint c) nofail keeps
public loongarch64.__m256i lasx_xvld(const pointer a, const int b) nofail keeps
public loongarch64.__m256i lasx_xvldi(const int a) nofail keeps
public loongarch64.__m256i lasx_xvldrepl_b(const pointer a, const int b) nofail keeps
public loongarch64.__m256i lasx_xvldrepl_d(const pointer a, const int b) nofail keeps
public loongarch64.__m256i lasx_xvldrepl_h(const pointer a, const int b) nofail keeps
public loongarch64.__m256i lasx_xvldrepl_w(const pointer a, const int b) nofail keeps
public loongarch64.__m256i lasx_xvldx(const pointer a, const long b) nofail keeps
public loongarch64.__m256i lasx_xvmadd_b(const loongarch64.__m256i a, const loongarch64.__m256i b, const loongarch64.__m256i c) nofail keeps
public loongarch64.__m256i lasx_xvmadd_d(const loongarch64.__m256i a, const loongarch64.__m256i b, const loongarch64.__m256i c) nofail keeps
public loongarch64.__m256i lasx_xvmadd_h(const loongarch64.__m256i a, const loongarch64.__m256i b, const loongarch64.__m256i c) nofail keeps
public loongarch64.__m256i lasx_xvmadd_w(const loongarch64.__m256i a, const loongarch64.__m256i b, const loongarch64.__m256i c) nofail keeps
public loongarch64.__m256i lasx_xvmaddwev_d_w(const loongarch64.__m256i a, const loongarch64.__m256i b, const loongarch64.__m256i c) nofail keeps
public loongarch64.__m256i lasx_xvmaddwev_d_wu(const loongarch64.__m256i a, const loongarch64.__m256i b, const loongarch64.__m256i c) nofail keeps
public loongarch64.__m256i lasx_xvmaddwev_d_wu_w(const loongarch64.__m256i a, const loongarch64.__m256i b, const loongarch64.__m256i c) nofail keeps
public loongarch64.__m256i lasx_xvmaddwev_h_b(const loongarch64.__m256i a, const loongarch64.__m256i b, const loongarch64.__m256i c) nofail keeps
public loongarch64.__m256i lasx_xvmaddwev_h_bu(const loongarch64.__m256i a, const loongarch64.__m256i b, const loongarch64.__m256i c) nofail keeps
public loongarch64.__m256i lasx_xvmaddwev_h_bu_b(const loongarch64.__m256i a, const loongarch64.__m256i b, const loongarch64.__m256i c) nofail keeps
public loongarch64.__m256i lasx_xvmaddwev_q_d(const loongarch64.__m256i a, const loongarch64.__m256i b, const loongarch64.__m256i c) nofail keeps
public loongarch64.__m256i lasx_xvmaddwev_q_du(const loongarch64.__m256i a, const loongarch64.__m256i b, const loongarch64.__m256i c) nofail keeps
public loongarch64.__m256i lasx_xvmaddwev_q_du_d(const loongarch64.__m256i a, const loongarch64.__m256i b, const loongarch64.__m256i c) nofail keeps
public loongarch64.__m256i lasx_xvmaddwev_w_h(const loongarch64.__m256i a, const loongarch64.__m256i b, const loongarch64.__m256i c) nofail keeps
public loongarch64.__m256i lasx_xvmaddwev_w_hu(const loongarch64.__m256i a, const loongarch64.__m256i b, const loongarch64.__m256i c) nofail keeps
public loongarch64.__m256i lasx_xvmaddwev_w_hu_h(const loongarch64.__m256i a, const loongarch64.__m256i b, const loongarch64.__m256i c) nofail keeps
public loongarch64.__m256i lasx_xvmaddwod_d_w(const loongarch64.__m256i a, const loongarch64.__m256i b, const loongarch64.__m256i c) nofail keeps
public loongarch64.__m256i lasx_xvmaddwod_d_wu(const loongarch64.__m256i a, const loongarch64.__m256i b, const loongarch64.__m256i c) nofail keeps
public loongarch64.__m256i lasx_xvmaddwod_d_wu_w(const loongarch64.__m256i a, const loongarch64.__m256i b, const loongarch64.__m256i c) nofail keeps
public loongarch64.__m256i lasx_xvmaddwod_h_b(const loongarch64.__m256i a, const loongarch64.__m256i b, const loongarch64.__m256i c) nofail keeps
public loongarch64.__m256i lasx_xvmaddwod_h_bu(const loongarch64.__m256i a, const loongarch64.__m256i b, const loongarch64.__m256i c) nofail keeps
public loongarch64.__m256i lasx_xvmaddwod_h_bu_b(const loongarch64.__m256i a, const loongarch64.__m256i b, const loongarch64.__m256i c) nofail keeps
public loongarch64.__m256i lasx_xvmaddwod_q_d(const loongarch64.__m256i a, const loongarch64.__m256i b, const loongarch64.__m256i c) nofail keeps
public loongarch64.__m256i lasx_xvmaddwod_q_du(const loongarch64.__m256i a, const loongarch64.__m256i b, const loongarch64.__m256i c) nofail keeps
public loongarch64.__m256i lasx_xvmaddwod_q_du_d(const loongarch64.__m256i a, const loongarch64.__m256i b, const loongarch64.__m256i c) nofail keeps
public loongarch64.__m256i lasx_xvmaddwod_w_h(const loongarch64.__m256i a, const loongarch64.__m256i b, const loongarch64.__m256i c) nofail keeps
public loongarch64.__m256i lasx_xvmaddwod_w_hu(const loongarch64.__m256i a, const loongarch64.__m256i b, const loongarch64.__m256i c) nofail keeps
public loongarch64.__m256i lasx_xvmaddwod_w_hu_h(const loongarch64.__m256i a, const loongarch64.__m256i b, const loongarch64.__m256i c) nofail keeps
public loongarch64.__m256i lasx_xvmax_b(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvmax_bu(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvmax_d(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvmax_du(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvmax_h(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvmax_hu(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvmax_w(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvmax_wu(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvmaxi_b(const loongarch64.__m256i a, const int b) nofail keeps
public loongarch64.__m256i lasx_xvmaxi_bu(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvmaxi_d(const loongarch64.__m256i a, const int b) nofail keeps
public loongarch64.__m256i lasx_xvmaxi_du(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvmaxi_h(const loongarch64.__m256i a, const int b) nofail keeps
public loongarch64.__m256i lasx_xvmaxi_hu(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvmaxi_w(const loongarch64.__m256i a, const int b) nofail keeps
public loongarch64.__m256i lasx_xvmaxi_wu(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvmin_b(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvmin_bu(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvmin_d(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvmin_du(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvmin_h(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvmin_hu(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvmin_w(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvmin_wu(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvmini_b(const loongarch64.__m256i a, const int b) nofail keeps
public loongarch64.__m256i lasx_xvmini_bu(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvmini_d(const loongarch64.__m256i a, const int b) nofail keeps
public loongarch64.__m256i lasx_xvmini_du(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvmini_h(const loongarch64.__m256i a, const int b) nofail keeps
public loongarch64.__m256i lasx_xvmini_hu(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvmini_w(const loongarch64.__m256i a, const int b) nofail keeps
public loongarch64.__m256i lasx_xvmini_wu(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvmod_b(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvmod_bu(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvmod_d(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvmod_du(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvmod_h(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvmod_hu(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvmod_w(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvmod_wu(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvmskgez_b(const loongarch64.__m256i a) nofail keeps
public loongarch64.__m256i lasx_xvmskltz_b(const loongarch64.__m256i a) nofail keeps
public loongarch64.__m256i lasx_xvmskltz_d(const loongarch64.__m256i a) nofail keeps
public loongarch64.__m256i lasx_xvmskltz_h(const loongarch64.__m256i a) nofail keeps
public loongarch64.__m256i lasx_xvmskltz_w(const loongarch64.__m256i a) nofail keeps
public loongarch64.__m256i lasx_xvmsknz_b(const loongarch64.__m256i a) nofail keeps
public loongarch64.__m256i lasx_xvmsub_b(const loongarch64.__m256i a, const loongarch64.__m256i b, const loongarch64.__m256i c) nofail keeps
public loongarch64.__m256i lasx_xvmsub_d(const loongarch64.__m256i a, const loongarch64.__m256i b, const loongarch64.__m256i c) nofail keeps
public loongarch64.__m256i lasx_xvmsub_h(const loongarch64.__m256i a, const loongarch64.__m256i b, const loongarch64.__m256i c) nofail keeps
public loongarch64.__m256i lasx_xvmsub_w(const loongarch64.__m256i a, const loongarch64.__m256i b, const loongarch64.__m256i c) nofail keeps
public loongarch64.__m256i lasx_xvmuh_b(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvmuh_bu(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvmuh_d(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvmuh_du(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvmuh_h(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvmuh_hu(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvmuh_w(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvmuh_wu(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvmul_b(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvmul_d(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvmul_h(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvmul_w(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvmulwev_d_w(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvmulwev_d_wu(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvmulwev_d_wu_w(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvmulwev_h_b(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvmulwev_h_bu(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvmulwev_h_bu_b(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvmulwev_q_d(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvmulwev_q_du(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvmulwev_q_du_d(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvmulwev_w_h(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvmulwev_w_hu(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvmulwev_w_hu_h(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvmulwod_d_w(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvmulwod_d_wu(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvmulwod_d_wu_w(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvmulwod_h_b(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvmulwod_h_bu(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvmulwod_h_bu_b(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvmulwod_q_d(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvmulwod_q_du(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvmulwod_q_du_d(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvmulwod_w_h(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvmulwod_w_hu(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvmulwod_w_hu_h(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvneg_b(const loongarch64.__m256i a) nofail keeps
public loongarch64.__m256i lasx_xvneg_d(const loongarch64.__m256i a) nofail keeps
public loongarch64.__m256i lasx_xvneg_h(const loongarch64.__m256i a) nofail keeps
public loongarch64.__m256i lasx_xvneg_w(const loongarch64.__m256i a) nofail keeps
public loongarch64.__m256i lasx_xvnor_v(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvnori_b(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvor_v(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvori_b(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvorn_v(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvpackev_b(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvpackev_d(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvpackev_h(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvpackev_w(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvpackod_b(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvpackod_d(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvpackod_h(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvpackod_w(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvpcnt_b(const loongarch64.__m256i a) nofail keeps
public loongarch64.__m256i lasx_xvpcnt_d(const loongarch64.__m256i a) nofail keeps
public loongarch64.__m256i lasx_xvpcnt_h(const loongarch64.__m256i a) nofail keeps
public loongarch64.__m256i lasx_xvpcnt_w(const loongarch64.__m256i a) nofail keeps
public loongarch64.__m256i lasx_xvperm_w(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvpermi_d(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvpermi_q(const loongarch64.__m256i a, const loongarch64.__m256i b, const uint c) nofail keeps
public loongarch64.__m256i lasx_xvpermi_w(const loongarch64.__m256i a, const loongarch64.__m256i b, const uint c) nofail keeps
public loongarch64.__m256i lasx_xvpickev_b(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvpickev_d(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvpickev_h(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvpickev_w(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvpickod_b(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvpickod_d(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvpickod_h(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvpickod_w(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvpickve_d(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvpickve_w(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvrepl128vei_b(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvrepl128vei_d(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvrepl128vei_h(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvrepl128vei_w(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvreplgr2vr_b(const int a) nofail keeps
public loongarch64.__m256i lasx_xvreplgr2vr_d(const long a) nofail keeps
public loongarch64.__m256i lasx_xvreplgr2vr_h(const int a) nofail keeps
public loongarch64.__m256i lasx_xvreplgr2vr_w(const int a) nofail keeps
public loongarch64.__m256i lasx_xvrepli_b(const int a) nofail keeps
public loongarch64.__m256i lasx_xvrepli_d(const int a) nofail keeps
public loongarch64.__m256i lasx_xvrepli_h(const int a) nofail keeps
public loongarch64.__m256i lasx_xvrepli_w(const int a) nofail keeps
public loongarch64.__m256i lasx_xvreplve0_b(const loongarch64.__m256i a) nofail keeps
public loongarch64.__m256i lasx_xvreplve0_d(const loongarch64.__m256i a) nofail keeps
public loongarch64.__m256i lasx_xvreplve0_h(const loongarch64.__m256i a) nofail keeps
public loongarch64.__m256i lasx_xvreplve0_q(const loongarch64.__m256i a) nofail keeps
public loongarch64.__m256i lasx_xvreplve0_w(const loongarch64.__m256i a) nofail keeps
public loongarch64.__m256i lasx_xvreplve_b(const loongarch64.__m256i a, const int b) nofail keeps
public loongarch64.__m256i lasx_xvreplve_d(const loongarch64.__m256i a, const int b) nofail keeps
public loongarch64.__m256i lasx_xvreplve_h(const loongarch64.__m256i a, const int b) nofail keeps
public loongarch64.__m256i lasx_xvreplve_w(const loongarch64.__m256i a, const int b) nofail keeps
public loongarch64.__m256i lasx_xvrotr_b(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvrotr_d(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvrotr_h(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvrotr_w(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvrotri_b(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvrotri_d(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvrotri_h(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvrotri_w(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvsadd_b(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsadd_bu(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsadd_d(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsadd_du(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsadd_h(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsadd_hu(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsadd_w(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsadd_wu(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsat_b(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvsat_bu(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvsat_d(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvsat_du(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvsat_h(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvsat_hu(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvsat_w(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvsat_wu(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvseq_b(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvseq_d(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvseq_h(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvseq_w(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvseqi_b(const loongarch64.__m256i a, const int b) nofail keeps
public loongarch64.__m256i lasx_xvseqi_d(const loongarch64.__m256i a, const int b) nofail keeps
public loongarch64.__m256i lasx_xvseqi_h(const loongarch64.__m256i a, const int b) nofail keeps
public loongarch64.__m256i lasx_xvseqi_w(const loongarch64.__m256i a, const int b) nofail keeps
public loongarch64.__m256i lasx_xvshuf4i_b(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvshuf4i_d(const loongarch64.__m256i a, const loongarch64.__m256i b, const uint c) nofail keeps
public loongarch64.__m256i lasx_xvshuf4i_h(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvshuf4i_w(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvshuf_b(const loongarch64.__m256i a, const loongarch64.__m256i b, const loongarch64.__m256i c) nofail keeps
public loongarch64.__m256i lasx_xvshuf_d(const loongarch64.__m256i a, const loongarch64.__m256i b, const loongarch64.__m256i c) nofail keeps
public loongarch64.__m256i lasx_xvshuf_h(const loongarch64.__m256i a, const loongarch64.__m256i b, const loongarch64.__m256i c) nofail keeps
public loongarch64.__m256i lasx_xvshuf_w(const loongarch64.__m256i a, const loongarch64.__m256i b, const loongarch64.__m256i c) nofail keeps
public loongarch64.__m256i lasx_xvsigncov_b(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsigncov_d(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsigncov_h(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsigncov_w(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsle_b(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsle_bu(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsle_d(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsle_du(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsle_h(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsle_hu(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsle_w(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsle_wu(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvslei_b(const loongarch64.__m256i a, const int b) nofail keeps
public loongarch64.__m256i lasx_xvslei_bu(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvslei_d(const loongarch64.__m256i a, const int b) nofail keeps
public loongarch64.__m256i lasx_xvslei_du(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvslei_h(const loongarch64.__m256i a, const int b) nofail keeps
public loongarch64.__m256i lasx_xvslei_hu(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvslei_w(const loongarch64.__m256i a, const int b) nofail keeps
public loongarch64.__m256i lasx_xvslei_wu(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvsll_b(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsll_d(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsll_h(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsll_w(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvslli_b(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvslli_d(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvslli_h(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvslli_w(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvsllwil_d_w(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvsllwil_du_wu(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvsllwil_h_b(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvsllwil_hu_bu(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvsllwil_w_h(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvsllwil_wu_hu(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvslt_b(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvslt_bu(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvslt_d(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvslt_du(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvslt_h(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvslt_hu(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvslt_w(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvslt_wu(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvslti_b(const loongarch64.__m256i a, const int b) nofail keeps
public loongarch64.__m256i lasx_xvslti_bu(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvslti_d(const loongarch64.__m256i a, const int b) nofail keeps
public loongarch64.__m256i lasx_xvslti_du(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvslti_h(const loongarch64.__m256i a, const int b) nofail keeps
public loongarch64.__m256i lasx_xvslti_hu(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvslti_w(const loongarch64.__m256i a, const int b) nofail keeps
public loongarch64.__m256i lasx_xvslti_wu(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvsra_b(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsra_d(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsra_h(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsra_w(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsrai_b(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvsrai_d(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvsrai_h(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvsrai_w(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvsran_b_h(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsran_h_w(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsran_w_d(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsrani_b_h(const loongarch64.__m256i a, const loongarch64.__m256i b, const uint c) nofail keeps
public loongarch64.__m256i lasx_xvsrani_d_q(const loongarch64.__m256i a, const loongarch64.__m256i b, const uint c) nofail keeps
public loongarch64.__m256i lasx_xvsrani_h_w(const loongarch64.__m256i a, const loongarch64.__m256i b, const uint c) nofail keeps
public loongarch64.__m256i lasx_xvsrani_w_d(const loongarch64.__m256i a, const loongarch64.__m256i b, const uint c) nofail keeps
public loongarch64.__m256i lasx_xvsrar_b(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsrar_d(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsrar_h(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsrar_w(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsrari_b(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvsrari_d(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvsrari_h(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvsrari_w(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvsrarn_b_h(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsrarn_h_w(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsrarn_w_d(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsrarni_b_h(const loongarch64.__m256i a, const loongarch64.__m256i b, const uint c) nofail keeps
public loongarch64.__m256i lasx_xvsrarni_d_q(const loongarch64.__m256i a, const loongarch64.__m256i b, const uint c) nofail keeps
public loongarch64.__m256i lasx_xvsrarni_h_w(const loongarch64.__m256i a, const loongarch64.__m256i b, const uint c) nofail keeps
public loongarch64.__m256i lasx_xvsrarni_w_d(const loongarch64.__m256i a, const loongarch64.__m256i b, const uint c) nofail keeps
public loongarch64.__m256i lasx_xvsrl_b(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsrl_d(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsrl_h(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsrl_w(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsrli_b(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvsrli_d(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvsrli_h(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvsrli_w(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvsrln_b_h(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsrln_h_w(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsrln_w_d(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsrlni_b_h(const loongarch64.__m256i a, const loongarch64.__m256i b, const uint c) nofail keeps
public loongarch64.__m256i lasx_xvsrlni_d_q(const loongarch64.__m256i a, const loongarch64.__m256i b, const uint c) nofail keeps
public loongarch64.__m256i lasx_xvsrlni_h_w(const loongarch64.__m256i a, const loongarch64.__m256i b, const uint c) nofail keeps
public loongarch64.__m256i lasx_xvsrlni_w_d(const loongarch64.__m256i a, const loongarch64.__m256i b, const uint c) nofail keeps
public loongarch64.__m256i lasx_xvsrlr_b(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsrlr_d(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsrlr_h(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsrlr_w(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsrlri_b(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvsrlri_d(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvsrlri_h(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvsrlri_w(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvsrlrn_b_h(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsrlrn_h_w(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsrlrn_w_d(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsrlrni_b_h(const loongarch64.__m256i a, const loongarch64.__m256i b, const uint c) nofail keeps
public loongarch64.__m256i lasx_xvsrlrni_d_q(const loongarch64.__m256i a, const loongarch64.__m256i b, const uint c) nofail keeps
public loongarch64.__m256i lasx_xvsrlrni_h_w(const loongarch64.__m256i a, const loongarch64.__m256i b, const uint c) nofail keeps
public loongarch64.__m256i lasx_xvsrlrni_w_d(const loongarch64.__m256i a, const loongarch64.__m256i b, const uint c) nofail keeps
public loongarch64.__m256i lasx_xvssran_b_h(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvssran_bu_h(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvssran_h_w(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvssran_hu_w(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvssran_w_d(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvssran_wu_d(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvssrani_b_h(const loongarch64.__m256i a, const loongarch64.__m256i b, const uint c) nofail keeps
public loongarch64.__m256i lasx_xvssrani_bu_h(const loongarch64.__m256i a, const loongarch64.__m256i b, const uint c) nofail keeps
public loongarch64.__m256i lasx_xvssrani_d_q(const loongarch64.__m256i a, const loongarch64.__m256i b, const uint c) nofail keeps
public loongarch64.__m256i lasx_xvssrani_du_q(const loongarch64.__m256i a, const loongarch64.__m256i b, const uint c) nofail keeps
public loongarch64.__m256i lasx_xvssrani_h_w(const loongarch64.__m256i a, const loongarch64.__m256i b, const uint c) nofail keeps
public loongarch64.__m256i lasx_xvssrani_hu_w(const loongarch64.__m256i a, const loongarch64.__m256i b, const uint c) nofail keeps
public loongarch64.__m256i lasx_xvssrani_w_d(const loongarch64.__m256i a, const loongarch64.__m256i b, const uint c) nofail keeps
public loongarch64.__m256i lasx_xvssrani_wu_d(const loongarch64.__m256i a, const loongarch64.__m256i b, const uint c) nofail keeps
public loongarch64.__m256i lasx_xvssrarn_b_h(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvssrarn_bu_h(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvssrarn_h_w(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvssrarn_hu_w(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvssrarn_w_d(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvssrarn_wu_d(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvssrarni_b_h(const loongarch64.__m256i a, const loongarch64.__m256i b, const uint c) nofail keeps
public loongarch64.__m256i lasx_xvssrarni_bu_h(const loongarch64.__m256i a, const loongarch64.__m256i b, const uint c) nofail keeps
public loongarch64.__m256i lasx_xvssrarni_d_q(const loongarch64.__m256i a, const loongarch64.__m256i b, const uint c) nofail keeps
public loongarch64.__m256i lasx_xvssrarni_du_q(const loongarch64.__m256i a, const loongarch64.__m256i b, const uint c) nofail keeps
public loongarch64.__m256i lasx_xvssrarni_h_w(const loongarch64.__m256i a, const loongarch64.__m256i b, const uint c) nofail keeps
public loongarch64.__m256i lasx_xvssrarni_hu_w(const loongarch64.__m256i a, const loongarch64.__m256i b, const uint c) nofail keeps
public loongarch64.__m256i lasx_xvssrarni_w_d(const loongarch64.__m256i a, const loongarch64.__m256i b, const uint c) nofail keeps
public loongarch64.__m256i lasx_xvssrarni_wu_d(const loongarch64.__m256i a, const loongarch64.__m256i b, const uint c) nofail keeps
public loongarch64.__m256i lasx_xvssrln_b_h(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvssrln_bu_h(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvssrln_h_w(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvssrln_hu_w(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvssrln_w_d(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvssrln_wu_d(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvssrlni_b_h(const loongarch64.__m256i a, const loongarch64.__m256i b, const uint c) nofail keeps
public loongarch64.__m256i lasx_xvssrlni_bu_h(const loongarch64.__m256i a, const loongarch64.__m256i b, const uint c) nofail keeps
public loongarch64.__m256i lasx_xvssrlni_d_q(const loongarch64.__m256i a, const loongarch64.__m256i b, const uint c) nofail keeps
public loongarch64.__m256i lasx_xvssrlni_du_q(const loongarch64.__m256i a, const loongarch64.__m256i b, const uint c) nofail keeps
public loongarch64.__m256i lasx_xvssrlni_h_w(const loongarch64.__m256i a, const loongarch64.__m256i b, const uint c) nofail keeps
public loongarch64.__m256i lasx_xvssrlni_hu_w(const loongarch64.__m256i a, const loongarch64.__m256i b, const uint c) nofail keeps
public loongarch64.__m256i lasx_xvssrlni_w_d(const loongarch64.__m256i a, const loongarch64.__m256i b, const uint c) nofail keeps
public loongarch64.__m256i lasx_xvssrlni_wu_d(const loongarch64.__m256i a, const loongarch64.__m256i b, const uint c) nofail keeps
public loongarch64.__m256i lasx_xvssrlrn_b_h(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvssrlrn_bu_h(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvssrlrn_h_w(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvssrlrn_hu_w(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvssrlrn_w_d(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvssrlrn_wu_d(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvssrlrni_b_h(const loongarch64.__m256i a, const loongarch64.__m256i b, const uint c) nofail keeps
public loongarch64.__m256i lasx_xvssrlrni_bu_h(const loongarch64.__m256i a, const loongarch64.__m256i b, const uint c) nofail keeps
public loongarch64.__m256i lasx_xvssrlrni_d_q(const loongarch64.__m256i a, const loongarch64.__m256i b, const uint c) nofail keeps
public loongarch64.__m256i lasx_xvssrlrni_du_q(const loongarch64.__m256i a, const loongarch64.__m256i b, const uint c) nofail keeps
public loongarch64.__m256i lasx_xvssrlrni_h_w(const loongarch64.__m256i a, const loongarch64.__m256i b, const uint c) nofail keeps
public loongarch64.__m256i lasx_xvssrlrni_hu_w(const loongarch64.__m256i a, const loongarch64.__m256i b, const uint c) nofail keeps
public loongarch64.__m256i lasx_xvssrlrni_w_d(const loongarch64.__m256i a, const loongarch64.__m256i b, const uint c) nofail keeps
public loongarch64.__m256i lasx_xvssrlrni_wu_d(const loongarch64.__m256i a, const loongarch64.__m256i b, const uint c) nofail keeps
public loongarch64.__m256i lasx_xvssub_b(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvssub_bu(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvssub_d(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvssub_du(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvssub_h(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvssub_hu(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvssub_w(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvssub_wu(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsub_b(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsub_d(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsub_h(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsub_q(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsub_w(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsubi_bu(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvsubi_du(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvsubi_hu(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvsubi_wu(const loongarch64.__m256i a, const uint b) nofail keeps
public loongarch64.__m256i lasx_xvsubwev_d_w(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsubwev_d_wu(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsubwev_h_b(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsubwev_h_bu(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsubwev_q_d(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsubwev_q_du(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsubwev_w_h(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsubwev_w_hu(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsubwod_d_w(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsubwod_d_wu(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsubwod_h_b(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsubwod_h_bu(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsubwod_q_d(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsubwod_q_du(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsubwod_w_h(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvsubwod_w_hu(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvxor_v(const loongarch64.__m256i a, const loongarch64.__m256i b) nofail keeps
public loongarch64.__m256i lasx_xvxori_b(const loongarch64.__m256i a, const uint b) nofail keeps
public void asrtgt_d(const long a, const long b) nofail keeps
public void asrtle_d(const long a, const long b) nofail keeps
public void break_(const uint a) nofail keeps
public void cacop_d(const long a, const ulong b, const long c) nofail keeps
public void dbar(const uint a) nofail keeps
public void ibar(const uint a) nofail keeps
public void iocsrwr_b(const uint a, const uint b) nofail keeps
public void iocsrwr_d(const ulong a, const uint b) nofail keeps
public void iocsrwr_h(const uint a, const uint b) nofail keeps
public void iocsrwr_w(const uint a, const uint b) nofail keeps
public void lasx_xvst(const loongarch64.__m256i a, const pointer b, const int c) nofail keeps
public void lasx_xvstelm_b(const loongarch64.__m256i a, const pointer b, const int c, const uint d) nofail keeps
public void lasx_xvstelm_d(const loongarch64.__m256i a, const pointer b, const int c, const uint d) nofail keeps
public void lasx_xvstelm_h(const loongarch64.__m256i a, const pointer b, const int c, const uint d) nofail keeps
public void lasx_xvstelm_w(const loongarch64.__m256i a, const pointer b, const int c, const uint d) nofail keeps
public void lasx_xvstx(const loongarch64.__m256i a, const pointer b, const long c) nofail keeps
public void ldpte_d(const long a, const ulong b) nofail keeps
public void lsx_vst(const loongarch64.__m128i a, const pointer b, const int c) nofail keeps
public void lsx_vstelm_b(const loongarch64.__m128i a, const pointer b, const int c, const uint d) nofail keeps
public void lsx_vstelm_d(const loongarch64.__m128i a, const pointer b, const int c, const uint d) nofail keeps
public void lsx_vstelm_h(const loongarch64.__m128i a, const pointer b, const int c, const uint d) nofail keeps
public void lsx_vstelm_w(const loongarch64.__m128i a, const pointer b, const int c, const uint d) nofail keeps
public void lsx_vstx(const loongarch64.__m128i a, const pointer b, const long c) nofail keeps
public void movgr2fcsr(const uint a, const uint b) nofail keeps
public void syscall(const uint a) nofail keeps
