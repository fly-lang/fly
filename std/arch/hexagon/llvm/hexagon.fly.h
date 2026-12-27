// fly-abi 6
namespace fly.llvm.hexagon

import fly.arch.hexagon

public void needs(const string a) nofail keeps
public double F2_conv_d2df(const long a) nofail keeps
public double F2_conv_sf2df(const float a) nofail keeps
public double F2_conv_ud2df(const long a) nofail keeps
public double F2_conv_uw2df(const int a) nofail keeps
public double F2_conv_w2df(const int a) nofail keeps
public double F2_dfadd(const double a, const double b) nofail keeps
public double F2_dfimm_n(const int a) nofail keeps
public double F2_dfimm_p(const int a) nofail keeps
public double F2_dfmax(const double a, const double b) nofail keeps
public double F2_dfmin(const double a, const double b) nofail keeps
public double F2_dfmpyfix(const double a, const double b) nofail keeps
public double F2_dfmpyhh(const double a, const double b, const double c) nofail keeps
public double F2_dfmpylh(const double a, const double b, const double c) nofail keeps
public double F2_dfmpyll(const double a, const double b) nofail keeps
public double F2_dfsub(const double a, const double b) nofail keeps
public float F2_conv_d2sf(const long a) nofail keeps
public float F2_conv_df2sf(const double a) nofail keeps
public float F2_conv_ud2sf(const long a) nofail keeps
public float F2_conv_uw2sf(const int a) nofail keeps
public float F2_conv_w2sf(const int a) nofail keeps
public float F2_sfadd(const float a, const float b) nofail keeps
public float F2_sffixupd(const float a, const float b) nofail keeps
public float F2_sffixupn(const float a, const float b) nofail keeps
public float F2_sffixupr(const float a) nofail keeps
public float F2_sffma(const float a, const float b, const float c) nofail keeps
public float F2_sffma_lib(const float a, const float b, const float c) nofail keeps
public float F2_sffma_sc(const float a, const float b, const float c, const int d) nofail keeps
public float F2_sffms(const float a, const float b, const float c) nofail keeps
public float F2_sffms_lib(const float a, const float b, const float c) nofail keeps
public float F2_sfimm_n(const int a) nofail keeps
public float F2_sfimm_p(const int a) nofail keeps
public float F2_sfmax(const float a, const float b) nofail keeps
public float F2_sfmin(const float a, const float b) nofail keeps
public float F2_sfmpy(const float a, const float b) nofail keeps
public float F2_sfsub(const float a, const float b) nofail keeps
public hexagon.HVX_Vector V6_get_qfext_128B(const hexagon.HVX_Vector a, const int b) nofail keeps
public hexagon.HVX_Vector V6_get_qfext_oracc_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b, const int c) nofail keeps
public hexagon.HVX_Vector V6_hi_128B(const hexagon.HVX_VectorPair a) nofail keeps
public hexagon.HVX_Vector V6_lo_128B(const hexagon.HVX_VectorPair a) nofail keeps
public hexagon.HVX_Vector V6_lvsplatb_128B(const int a) nofail keeps
public hexagon.HVX_Vector V6_lvsplath_128B(const int a) nofail keeps
public hexagon.HVX_Vector V6_lvsplatw_128B(const int a) nofail keeps
public hexagon.HVX_Vector V6_set_qfext_128B(const hexagon.HVX_Vector a, const int b) nofail keeps
public hexagon.HVX_Vector V6_vabs_f8_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_Vector V6_vabs_hf_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_Vector V6_vabs_qf16_hf_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_Vector V6_vabs_qf16_qf16_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_Vector V6_vabs_qf32_qf32_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_Vector V6_vabs_qf32_sf_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_Vector V6_vabs_sf_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_Vector V6_vabsb_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_Vector V6_vabsb_sat_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_Vector V6_vabsdiffh_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vabsdiffub_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vabsdiffuh_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vabsdiffw_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vabsh_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_Vector V6_vabsh_sat_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_Vector V6_vabsw_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_Vector V6_vabsw_sat_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_Vector V6_vadd_hf_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vadd_hf_hf_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vadd_qf16_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vadd_qf16_mix_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vadd_qf32_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vadd_qf32_mix_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vadd_sf_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vadd_sf_sf_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vaddb_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vaddbnq_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_Vector V6_vaddbq_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_Vector V6_vaddbsat_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vaddcarrysat_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b, const hexagon.HVX_VectorPred c) nofail keeps
public hexagon.HVX_Vector V6_vaddclbh_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vaddclbw_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vaddh_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vaddhnq_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_Vector V6_vaddhq_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_Vector V6_vaddhsat_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vaddubsat_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vaddububb_sat_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vadduhsat_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vadduwsat_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vaddw_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vaddwnq_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_Vector V6_vaddwq_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_Vector V6_vaddwsat_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_valign4_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b, const int c) nofail keeps
public hexagon.HVX_Vector V6_valignb_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b, const int c) nofail keeps
public hexagon.HVX_Vector V6_valignbi_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b, const int c) nofail keeps
public hexagon.HVX_Vector V6_vand_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vandnqrt_128B(const hexagon.HVX_VectorPred a, const int b) nofail keeps
public hexagon.HVX_Vector V6_vandnqrt_acc_128B(const hexagon.HVX_Vector a, const hexagon.HVX_VectorPred b, const int c) nofail keeps
public hexagon.HVX_Vector V6_vandqrt_128B(const hexagon.HVX_VectorPred a, const int b) nofail keeps
public hexagon.HVX_Vector V6_vandqrt_acc_128B(const hexagon.HVX_Vector a, const hexagon.HVX_VectorPred b, const int c) nofail keeps
public hexagon.HVX_Vector V6_vandvnqv_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vandvqv_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vaslh_128B(const hexagon.HVX_Vector a, const int b) nofail keeps
public hexagon.HVX_Vector V6_vaslh_acc_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b, const int c) nofail keeps
public hexagon.HVX_Vector V6_vaslhv_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vaslw_128B(const hexagon.HVX_Vector a, const int b) nofail keeps
public hexagon.HVX_Vector V6_vaslw_acc_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b, const int c) nofail keeps
public hexagon.HVX_Vector V6_vaslwv_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vasrh_128B(const hexagon.HVX_Vector a, const int b) nofail keeps
public hexagon.HVX_Vector V6_vasrh_acc_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b, const int c) nofail keeps
public hexagon.HVX_Vector V6_vasrhbrndsat_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b, const int c) nofail keeps
public hexagon.HVX_Vector V6_vasrhbsat_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b, const int c) nofail keeps
public hexagon.HVX_Vector V6_vasrhubrndsat_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b, const int c) nofail keeps
public hexagon.HVX_Vector V6_vasrhubsat_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b, const int c) nofail keeps
public hexagon.HVX_Vector V6_vasrhv_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vasruhubrndsat_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b, const int c) nofail keeps
public hexagon.HVX_Vector V6_vasruhubsat_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b, const int c) nofail keeps
public hexagon.HVX_Vector V6_vasruwuhrndsat_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b, const int c) nofail keeps
public hexagon.HVX_Vector V6_vasruwuhsat_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b, const int c) nofail keeps
public hexagon.HVX_Vector V6_vasrvuhubrndsat_128B(const hexagon.HVX_VectorPair a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vasrvuhubsat_128B(const hexagon.HVX_VectorPair a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vasrvwuhrndsat_128B(const hexagon.HVX_VectorPair a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vasrvwuhsat_128B(const hexagon.HVX_VectorPair a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vasrw_128B(const hexagon.HVX_Vector a, const int b) nofail keeps
public hexagon.HVX_Vector V6_vasrw_acc_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b, const int c) nofail keeps
public hexagon.HVX_Vector V6_vasrwh_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b, const int c) nofail keeps
public hexagon.HVX_Vector V6_vasrwhrndsat_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b, const int c) nofail keeps
public hexagon.HVX_Vector V6_vasrwhsat_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b, const int c) nofail keeps
public hexagon.HVX_Vector V6_vasrwuhrndsat_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b, const int c) nofail keeps
public hexagon.HVX_Vector V6_vasrwuhsat_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b, const int c) nofail keeps
public hexagon.HVX_Vector V6_vasrwv_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vassign_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_Vector V6_vassign_fp_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_Vector V6_vavgb_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vavgbrnd_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vavgh_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vavghrnd_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vavgub_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vavgubrnd_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vavguh_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vavguhrnd_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vavguw_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vavguwrnd_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vavgw_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vavgwrnd_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vcl0h_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_Vector V6_vcl0w_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_Vector V6_vconv_bf_qf32_128B(const hexagon.HVX_VectorPair a) nofail keeps
public hexagon.HVX_Vector V6_vconv_f8_qf16_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_Vector V6_vconv_h_hf_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_Vector V6_vconv_h_hf_rnd_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_Vector V6_vconv_hf_h_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_Vector V6_vconv_hf_qf16_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_Vector V6_vconv_hf_qf32_128B(const hexagon.HVX_VectorPair a) nofail keeps
public hexagon.HVX_Vector V6_vconv_qf16_hf_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_Vector V6_vconv_qf16_qf16_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_Vector V6_vconv_qf32_qf32_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_Vector V6_vconv_qf32_sf_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_Vector V6_vconv_sf_qf32_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_Vector V6_vconv_sf_w_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_Vector V6_vconv_w_sf_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_Vector V6_vcvt2_b_hf_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vcvt2_ub_hf_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vcvt_b_hf_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vcvt_bf_sf_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vcvt_f8_hf_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vcvt_h_hf_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_Vector V6_vcvt_hf_h_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_Vector V6_vcvt_hf_sf_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vcvt_hf_uh_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_Vector V6_vcvt_ub_hf_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vcvt_uh_hf_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_Vector V6_vd0_128B() nofail keeps
public hexagon.HVX_Vector V6_vdealb4w_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vdealb_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_Vector V6_vdealh_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_Vector V6_vdelta_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vdmpy_sf_hf_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vdmpy_sf_hf_acc_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_Vector V6_vdmpybus_128B(const hexagon.HVX_Vector a, const int b) nofail keeps
public hexagon.HVX_Vector V6_vdmpybus_acc_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b, const int c) nofail keeps
public hexagon.HVX_Vector V6_vdmpyhb_128B(const hexagon.HVX_Vector a, const int b) nofail keeps
public hexagon.HVX_Vector V6_vdmpyhb_acc_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b, const int c) nofail keeps
public hexagon.HVX_Vector V6_vdmpyhisat_128B(const hexagon.HVX_VectorPair a, const int b) nofail keeps
public hexagon.HVX_Vector V6_vdmpyhisat_acc_128B(const hexagon.HVX_Vector a, const hexagon.HVX_VectorPair b, const int c) nofail keeps
public hexagon.HVX_Vector V6_vdmpyhsat_128B(const hexagon.HVX_Vector a, const int b) nofail keeps
public hexagon.HVX_Vector V6_vdmpyhsat_acc_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b, const int c) nofail keeps
public hexagon.HVX_Vector V6_vdmpyhsuisat_128B(const hexagon.HVX_VectorPair a, const int b) nofail keeps
public hexagon.HVX_Vector V6_vdmpyhsuisat_acc_128B(const hexagon.HVX_Vector a, const hexagon.HVX_VectorPair b, const int c) nofail keeps
public hexagon.HVX_Vector V6_vdmpyhsusat_128B(const hexagon.HVX_Vector a, const int b) nofail keeps
public hexagon.HVX_Vector V6_vdmpyhsusat_acc_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b, const int c) nofail keeps
public hexagon.HVX_Vector V6_vdmpyhvsat_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vdmpyhvsat_acc_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_Vector V6_vfmax_f8_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vfmax_hf_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vfmax_sf_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vfmin_f8_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vfmin_hf_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vfmin_sf_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vfneg_f8_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_Vector V6_vfneg_hf_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_Vector V6_vfneg_sf_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_Vector V6_vilog2_hf_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_Vector V6_vilog2_qf16_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_Vector V6_vilog2_qf32_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_Vector V6_vilog2_sf_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_Vector V6_vinsertwr_128B(const hexagon.HVX_Vector a, const int b) nofail keeps
public hexagon.HVX_Vector V6_vlalignb_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b, const int c) nofail keeps
public hexagon.HVX_Vector V6_vlalignbi_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b, const int c) nofail keeps
public hexagon.HVX_Vector V6_vlsrb_128B(const hexagon.HVX_Vector a, const int b) nofail keeps
public hexagon.HVX_Vector V6_vlsrh_128B(const hexagon.HVX_Vector a, const int b) nofail keeps
public hexagon.HVX_Vector V6_vlsrhv_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vlsrw_128B(const hexagon.HVX_Vector a, const int b) nofail keeps
public hexagon.HVX_Vector V6_vlsrwv_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vlut4_128B(const hexagon.HVX_Vector a, const long b) nofail keeps
public hexagon.HVX_Vector V6_vlutvvb_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b, const int c) nofail keeps
public hexagon.HVX_Vector V6_vlutvvb_nm_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b, const int c) nofail keeps
public hexagon.HVX_Vector V6_vlutvvb_oracc_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c, const int d) nofail keeps
public hexagon.HVX_Vector V6_vlutvvb_oracci_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c, const int d) nofail keeps
public hexagon.HVX_Vector V6_vlutvvbi_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b, const int c) nofail keeps
public hexagon.HVX_Vector V6_vmax_bf_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vmax_hf_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vmax_sf_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vmaxb_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vmaxh_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vmaxub_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vmaxuh_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vmaxw_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vmerge_qf_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vmin_bf_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vmin_hf_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vmin_sf_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vminb_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vminh_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vminub_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vminuh_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vminw_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vmpahhsat_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b, const long c) nofail keeps
public hexagon.HVX_Vector V6_vmpauhuhsat_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b, const long c) nofail keeps
public hexagon.HVX_Vector V6_vmpsuhuhsat_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b, const long c) nofail keeps
public hexagon.HVX_Vector V6_vmpy_hf_hf_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vmpy_hf_hf_acc_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_Vector V6_vmpy_qf16_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vmpy_qf16_hf_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vmpy_qf16_mix_hf_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vmpy_qf32_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vmpy_qf32_sf_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vmpy_rt_hf_128B(const hexagon.HVX_Vector a, const int b) nofail keeps
public hexagon.HVX_Vector V6_vmpy_rt_qf16_128B(const hexagon.HVX_Vector a, const int b) nofail keeps
public hexagon.HVX_Vector V6_vmpy_rt_sf_128B(const hexagon.HVX_Vector a, const int b) nofail keeps
public hexagon.HVX_Vector V6_vmpy_sf_sf_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vmpyewuh_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vmpyhsrs_128B(const hexagon.HVX_Vector a, const int b) nofail keeps
public hexagon.HVX_Vector V6_vmpyhss_128B(const hexagon.HVX_Vector a, const int b) nofail keeps
public hexagon.HVX_Vector V6_vmpyhvsrs_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vmpyieoh_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vmpyiewh_acc_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_Vector V6_vmpyiewuh_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vmpyiewuh_acc_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_Vector V6_vmpyih_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vmpyih_acc_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_Vector V6_vmpyihb_128B(const hexagon.HVX_Vector a, const int b) nofail keeps
public hexagon.HVX_Vector V6_vmpyihb_acc_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b, const int c) nofail keeps
public hexagon.HVX_Vector V6_vmpyiowh_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vmpyiwb_128B(const hexagon.HVX_Vector a, const int b) nofail keeps
public hexagon.HVX_Vector V6_vmpyiwb_acc_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b, const int c) nofail keeps
public hexagon.HVX_Vector V6_vmpyiwh_128B(const hexagon.HVX_Vector a, const int b) nofail keeps
public hexagon.HVX_Vector V6_vmpyiwh_acc_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b, const int c) nofail keeps
public hexagon.HVX_Vector V6_vmpyiwub_128B(const hexagon.HVX_Vector a, const int b) nofail keeps
public hexagon.HVX_Vector V6_vmpyiwub_acc_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b, const int c) nofail keeps
public hexagon.HVX_Vector V6_vmpyowh_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vmpyowh_rnd_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vmpyowh_rnd_sacc_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_Vector V6_vmpyowh_sacc_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_Vector V6_vmpyuhe_128B(const hexagon.HVX_Vector a, const int b) nofail keeps
public hexagon.HVX_Vector V6_vmpyuhe_acc_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b, const int c) nofail keeps
public hexagon.HVX_Vector V6_vmpyuhvs_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vmux_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_Vector V6_vnavgb_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vnavgh_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vnavgub_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vnavgw_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vneg_qf16_hf_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_Vector V6_vneg_qf16_qf16_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_Vector V6_vneg_qf32_qf32_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_Vector V6_vneg_qf32_sf_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_Vector V6_vnormamth_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_Vector V6_vnormamtw_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_Vector V6_vnot_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_Vector V6_vor_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vpackeb_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vpackeh_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vpackhb_sat_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vpackhub_sat_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vpackob_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vpackoh_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vpackwh_sat_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vpackwuh_sat_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vpopcounth_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_Vector V6_vprefixqb_128B(const hexagon.HVX_VectorPred a) nofail keeps
public hexagon.HVX_Vector V6_vprefixqh_128B(const hexagon.HVX_VectorPred a) nofail keeps
public hexagon.HVX_Vector V6_vprefixqw_128B(const hexagon.HVX_VectorPred a) nofail keeps
public hexagon.HVX_Vector V6_vrdelta_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vrmpybus_128B(const hexagon.HVX_Vector a, const int b) nofail keeps
public hexagon.HVX_Vector V6_vrmpybus_acc_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b, const int c) nofail keeps
public hexagon.HVX_Vector V6_vrmpybusv_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vrmpybusv_acc_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_Vector V6_vrmpybv_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vrmpybv_acc_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_Vector V6_vrmpyub_128B(const hexagon.HVX_Vector a, const int b) nofail keeps
public hexagon.HVX_Vector V6_vrmpyub_acc_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b, const int c) nofail keeps
public hexagon.HVX_Vector V6_vrmpyubv_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vrmpyubv_acc_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_Vector V6_vror_128B(const hexagon.HVX_Vector a, const int b) nofail keeps
public hexagon.HVX_Vector V6_vrotr_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vroundhb_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vroundhub_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vrounduhub_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vrounduwuh_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vroundwh_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vroundwuh_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vsatdw_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vsathub_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vsatuwuh_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vsatwh_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vshufeh_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vshuffb_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_Vector V6_vshuffeb_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vshuffh_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_Vector V6_vshuffob_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vshufoh_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vsub_hf_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vsub_hf_hf_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vsub_hf_mix_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vsub_qf16_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vsub_qf16_mix_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vsub_qf32_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vsub_qf32_mix_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vsub_sf_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vsub_sf_mix_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vsub_sf_sf_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vsubb_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vsubbnq_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_Vector V6_vsubbq_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_Vector V6_vsubbsat_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vsubh_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vsubhnq_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_Vector V6_vsubhq_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_Vector V6_vsubhsat_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vsububsat_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vsubububb_sat_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vsubuhsat_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vsubuwsat_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vsubw_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vsubwnq_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_Vector V6_vsubwq_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_Vector V6_vsubwsat_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector V6_vxor_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_Vector, hexagon.HVX_VectorPred V6_vaddcarry_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b, const hexagon.HVX_VectorPred c) nofail keeps
public hexagon.HVX_Vector, hexagon.HVX_VectorPred V6_vsubcarry_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b, const hexagon.HVX_VectorPred c) nofail keeps
public hexagon.HVX_VectorPair V6_v6mpyhubs10_128B(const hexagon.HVX_VectorPair a, const hexagon.HVX_VectorPair b, const int c) nofail keeps
public hexagon.HVX_VectorPair V6_v6mpyhubs10_vxx_128B(const hexagon.HVX_VectorPair a, const hexagon.HVX_VectorPair b, const hexagon.HVX_VectorPair c, const int d) nofail keeps
public hexagon.HVX_VectorPair V6_v6mpyvubs10_128B(const hexagon.HVX_VectorPair a, const hexagon.HVX_VectorPair b, const int c) nofail keeps
public hexagon.HVX_VectorPair V6_v6mpyvubs10_vxx_128B(const hexagon.HVX_VectorPair a, const hexagon.HVX_VectorPair b, const hexagon.HVX_VectorPair c, const int d) nofail keeps
public hexagon.HVX_VectorPair V6_vadd_hf_f8_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_VectorPair V6_vadd_sf_bf_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_VectorPair V6_vadd_sf_hf_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_VectorPair V6_vaddb_dv_128B(const hexagon.HVX_VectorPair a, const hexagon.HVX_VectorPair b) nofail keeps
public hexagon.HVX_VectorPair V6_vaddbsat_dv_128B(const hexagon.HVX_VectorPair a, const hexagon.HVX_VectorPair b) nofail keeps
public hexagon.HVX_VectorPair V6_vaddh_dv_128B(const hexagon.HVX_VectorPair a, const hexagon.HVX_VectorPair b) nofail keeps
public hexagon.HVX_VectorPair V6_vaddhsat_dv_128B(const hexagon.HVX_VectorPair a, const hexagon.HVX_VectorPair b) nofail keeps
public hexagon.HVX_VectorPair V6_vaddhw_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_VectorPair V6_vaddhw_acc_128B(const hexagon.HVX_VectorPair a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_VectorPair V6_vaddubh_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_VectorPair V6_vaddubh_acc_128B(const hexagon.HVX_VectorPair a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_VectorPair V6_vaddubsat_dv_128B(const hexagon.HVX_VectorPair a, const hexagon.HVX_VectorPair b) nofail keeps
public hexagon.HVX_VectorPair V6_vadduhsat_dv_128B(const hexagon.HVX_VectorPair a, const hexagon.HVX_VectorPair b) nofail keeps
public hexagon.HVX_VectorPair V6_vadduhw_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_VectorPair V6_vadduhw_acc_128B(const hexagon.HVX_VectorPair a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_VectorPair V6_vadduwsat_dv_128B(const hexagon.HVX_VectorPair a, const hexagon.HVX_VectorPair b) nofail keeps
public hexagon.HVX_VectorPair V6_vaddw_dv_128B(const hexagon.HVX_VectorPair a, const hexagon.HVX_VectorPair b) nofail keeps
public hexagon.HVX_VectorPair V6_vaddwsat_dv_128B(const hexagon.HVX_VectorPair a, const hexagon.HVX_VectorPair b) nofail keeps
public hexagon.HVX_VectorPair V6_vasr_into_128B(const hexagon.HVX_VectorPair a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_VectorPair V6_vassignp_128B(const hexagon.HVX_VectorPair a) nofail keeps
public hexagon.HVX_VectorPair V6_vcombine_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_VectorPair V6_vconv_qf16_f8_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_VectorPair V6_vcvt2_hf_b_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_VectorPair V6_vcvt2_hf_ub_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_VectorPair V6_vcvt_hf_b_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_VectorPair V6_vcvt_hf_f8_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_VectorPair V6_vcvt_hf_ub_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_VectorPair V6_vcvt_sf_hf_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_VectorPair V6_vdd0_128B() nofail keeps
public hexagon.HVX_VectorPair V6_vdealvdd_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b, const int c) nofail keeps
public hexagon.HVX_VectorPair V6_vdmpybus_dv_128B(const hexagon.HVX_VectorPair a, const int b) nofail keeps
public hexagon.HVX_VectorPair V6_vdmpybus_dv_acc_128B(const hexagon.HVX_VectorPair a, const hexagon.HVX_VectorPair b, const int c) nofail keeps
public hexagon.HVX_VectorPair V6_vdmpyhb_dv_128B(const hexagon.HVX_VectorPair a, const int b) nofail keeps
public hexagon.HVX_VectorPair V6_vdmpyhb_dv_acc_128B(const hexagon.HVX_VectorPair a, const hexagon.HVX_VectorPair b, const int c) nofail keeps
public hexagon.HVX_VectorPair V6_vdsaduh_128B(const hexagon.HVX_VectorPair a, const int b) nofail keeps
public hexagon.HVX_VectorPair V6_vdsaduh_acc_128B(const hexagon.HVX_VectorPair a, const hexagon.HVX_VectorPair b, const int c) nofail keeps
public hexagon.HVX_VectorPair V6_vlutvwh_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b, const int c) nofail keeps
public hexagon.HVX_VectorPair V6_vlutvwh_nm_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b, const int c) nofail keeps
public hexagon.HVX_VectorPair V6_vlutvwh_oracc_128B(const hexagon.HVX_VectorPair a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c, const int d) nofail keeps
public hexagon.HVX_VectorPair V6_vlutvwh_oracci_128B(const hexagon.HVX_VectorPair a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c, const int d) nofail keeps
public hexagon.HVX_VectorPair V6_vlutvwhi_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b, const int c) nofail keeps
public hexagon.HVX_VectorPair V6_vmpabus_128B(const hexagon.HVX_VectorPair a, const int b) nofail keeps
public hexagon.HVX_VectorPair V6_vmpabus_acc_128B(const hexagon.HVX_VectorPair a, const hexagon.HVX_VectorPair b, const int c) nofail keeps
public hexagon.HVX_VectorPair V6_vmpabusv_128B(const hexagon.HVX_VectorPair a, const hexagon.HVX_VectorPair b) nofail keeps
public hexagon.HVX_VectorPair V6_vmpabuu_128B(const hexagon.HVX_VectorPair a, const int b) nofail keeps
public hexagon.HVX_VectorPair V6_vmpabuu_acc_128B(const hexagon.HVX_VectorPair a, const hexagon.HVX_VectorPair b, const int c) nofail keeps
public hexagon.HVX_VectorPair V6_vmpabuuv_128B(const hexagon.HVX_VectorPair a, const hexagon.HVX_VectorPair b) nofail keeps
public hexagon.HVX_VectorPair V6_vmpahb_128B(const hexagon.HVX_VectorPair a, const int b) nofail keeps
public hexagon.HVX_VectorPair V6_vmpahb_acc_128B(const hexagon.HVX_VectorPair a, const hexagon.HVX_VectorPair b, const int c) nofail keeps
public hexagon.HVX_VectorPair V6_vmpauhb_128B(const hexagon.HVX_VectorPair a, const int b) nofail keeps
public hexagon.HVX_VectorPair V6_vmpauhb_acc_128B(const hexagon.HVX_VectorPair a, const hexagon.HVX_VectorPair b, const int c) nofail keeps
public hexagon.HVX_VectorPair V6_vmpy_hf_f8_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_VectorPair V6_vmpy_hf_f8_acc_128B(const hexagon.HVX_VectorPair a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_VectorPair V6_vmpy_qf32_hf_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_VectorPair V6_vmpy_qf32_mix_hf_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_VectorPair V6_vmpy_qf32_qf16_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_VectorPair V6_vmpy_sf_bf_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_VectorPair V6_vmpy_sf_bf_acc_128B(const hexagon.HVX_VectorPair a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_VectorPair V6_vmpy_sf_hf_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_VectorPair V6_vmpy_sf_hf_acc_128B(const hexagon.HVX_VectorPair a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_VectorPair V6_vmpybus_128B(const hexagon.HVX_Vector a, const int b) nofail keeps
public hexagon.HVX_VectorPair V6_vmpybus_acc_128B(const hexagon.HVX_VectorPair a, const hexagon.HVX_Vector b, const int c) nofail keeps
public hexagon.HVX_VectorPair V6_vmpybusv_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_VectorPair V6_vmpybusv_acc_128B(const hexagon.HVX_VectorPair a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_VectorPair V6_vmpybv_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_VectorPair V6_vmpybv_acc_128B(const hexagon.HVX_VectorPair a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_VectorPair V6_vmpyewuh_64_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_VectorPair V6_vmpyh_128B(const hexagon.HVX_Vector a, const int b) nofail keeps
public hexagon.HVX_VectorPair V6_vmpyh_acc_128B(const hexagon.HVX_VectorPair a, const hexagon.HVX_Vector b, const int c) nofail keeps
public hexagon.HVX_VectorPair V6_vmpyhsat_acc_128B(const hexagon.HVX_VectorPair a, const hexagon.HVX_Vector b, const int c) nofail keeps
public hexagon.HVX_VectorPair V6_vmpyhus_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_VectorPair V6_vmpyhus_acc_128B(const hexagon.HVX_VectorPair a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_VectorPair V6_vmpyhv_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_VectorPair V6_vmpyhv_acc_128B(const hexagon.HVX_VectorPair a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_VectorPair V6_vmpyowh_64_acc_128B(const hexagon.HVX_VectorPair a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_VectorPair V6_vmpyub_128B(const hexagon.HVX_Vector a, const int b) nofail keeps
public hexagon.HVX_VectorPair V6_vmpyub_acc_128B(const hexagon.HVX_VectorPair a, const hexagon.HVX_Vector b, const int c) nofail keeps
public hexagon.HVX_VectorPair V6_vmpyubv_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_VectorPair V6_vmpyubv_acc_128B(const hexagon.HVX_VectorPair a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_VectorPair V6_vmpyuh_128B(const hexagon.HVX_Vector a, const int b) nofail keeps
public hexagon.HVX_VectorPair V6_vmpyuh_acc_128B(const hexagon.HVX_VectorPair a, const hexagon.HVX_Vector b, const int c) nofail keeps
public hexagon.HVX_VectorPair V6_vmpyuhv_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_VectorPair V6_vmpyuhv_acc_128B(const hexagon.HVX_VectorPair a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_VectorPair V6_vrmpybusi_128B(const hexagon.HVX_VectorPair a, const int b, const int c) nofail keeps
public hexagon.HVX_VectorPair V6_vrmpybusi_acc_128B(const hexagon.HVX_VectorPair a, const hexagon.HVX_VectorPair b, const int c, const int d) nofail keeps
public hexagon.HVX_VectorPair V6_vrmpyubi_128B(const hexagon.HVX_VectorPair a, const int b, const int c) nofail keeps
public hexagon.HVX_VectorPair V6_vrmpyubi_acc_128B(const hexagon.HVX_VectorPair a, const hexagon.HVX_VectorPair b, const int c, const int d) nofail keeps
public hexagon.HVX_VectorPair V6_vrsadubi_128B(const hexagon.HVX_VectorPair a, const int b, const int c) nofail keeps
public hexagon.HVX_VectorPair V6_vrsadubi_acc_128B(const hexagon.HVX_VectorPair a, const hexagon.HVX_VectorPair b, const int c, const int d) nofail keeps
public hexagon.HVX_VectorPair V6_vsb_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_VectorPair V6_vsh_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_VectorPair V6_vshuffvdd_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b, const int c) nofail keeps
public hexagon.HVX_VectorPair V6_vshufoeb_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_VectorPair V6_vshufoeh_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_VectorPair V6_vsub_hf_f8_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_VectorPair V6_vsub_sf_bf_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_VectorPair V6_vsub_sf_hf_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_VectorPair V6_vsubb_dv_128B(const hexagon.HVX_VectorPair a, const hexagon.HVX_VectorPair b) nofail keeps
public hexagon.HVX_VectorPair V6_vsubbsat_dv_128B(const hexagon.HVX_VectorPair a, const hexagon.HVX_VectorPair b) nofail keeps
public hexagon.HVX_VectorPair V6_vsubh_dv_128B(const hexagon.HVX_VectorPair a, const hexagon.HVX_VectorPair b) nofail keeps
public hexagon.HVX_VectorPair V6_vsubhsat_dv_128B(const hexagon.HVX_VectorPair a, const hexagon.HVX_VectorPair b) nofail keeps
public hexagon.HVX_VectorPair V6_vsubhw_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_VectorPair V6_vsububh_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_VectorPair V6_vsububsat_dv_128B(const hexagon.HVX_VectorPair a, const hexagon.HVX_VectorPair b) nofail keeps
public hexagon.HVX_VectorPair V6_vsubuhsat_dv_128B(const hexagon.HVX_VectorPair a, const hexagon.HVX_VectorPair b) nofail keeps
public hexagon.HVX_VectorPair V6_vsubuhw_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_VectorPair V6_vsubuwsat_dv_128B(const hexagon.HVX_VectorPair a, const hexagon.HVX_VectorPair b) nofail keeps
public hexagon.HVX_VectorPair V6_vsubw_dv_128B(const hexagon.HVX_VectorPair a, const hexagon.HVX_VectorPair b) nofail keeps
public hexagon.HVX_VectorPair V6_vsubwsat_dv_128B(const hexagon.HVX_VectorPair a, const hexagon.HVX_VectorPair b) nofail keeps
public hexagon.HVX_VectorPair V6_vswap_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_VectorPair V6_vtmpyb_128B(const hexagon.HVX_VectorPair a, const int b) nofail keeps
public hexagon.HVX_VectorPair V6_vtmpyb_acc_128B(const hexagon.HVX_VectorPair a, const hexagon.HVX_VectorPair b, const int c) nofail keeps
public hexagon.HVX_VectorPair V6_vtmpybus_128B(const hexagon.HVX_VectorPair a, const int b) nofail keeps
public hexagon.HVX_VectorPair V6_vtmpybus_acc_128B(const hexagon.HVX_VectorPair a, const hexagon.HVX_VectorPair b, const int c) nofail keeps
public hexagon.HVX_VectorPair V6_vtmpyhb_128B(const hexagon.HVX_VectorPair a, const int b) nofail keeps
public hexagon.HVX_VectorPair V6_vtmpyhb_acc_128B(const hexagon.HVX_VectorPair a, const hexagon.HVX_VectorPair b, const int c) nofail keeps
public hexagon.HVX_VectorPair V6_vunpackb_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_VectorPair V6_vunpackh_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_VectorPair V6_vunpackob_128B(const hexagon.HVX_VectorPair a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_VectorPair V6_vunpackoh_128B(const hexagon.HVX_VectorPair a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_VectorPair V6_vunpackub_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_VectorPair V6_vunpackuh_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_VectorPair V6_vzb_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_VectorPair V6_vzh_128B(const hexagon.HVX_Vector a) nofail keeps
public hexagon.HVX_VectorPred V6_pred_and_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_VectorPred b) nofail keeps
public hexagon.HVX_VectorPred V6_pred_and_n_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_VectorPred b) nofail keeps
public hexagon.HVX_VectorPred V6_pred_not_128B(const hexagon.HVX_VectorPred a) nofail keeps
public hexagon.HVX_VectorPred V6_pred_or_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_VectorPred b) nofail keeps
public hexagon.HVX_VectorPred V6_pred_or_n_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_VectorPred b) nofail keeps
public hexagon.HVX_VectorPred V6_pred_scalar2_128B(const int a) nofail keeps
public hexagon.HVX_VectorPred V6_pred_scalar2v2_128B(const int a) nofail keeps
public hexagon.HVX_VectorPred V6_pred_xor_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_VectorPred b) nofail keeps
public hexagon.HVX_VectorPred V6_shuffeqh_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_VectorPred b) nofail keeps
public hexagon.HVX_VectorPred V6_shuffeqw_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_VectorPred b) nofail keeps
public hexagon.HVX_VectorPred V6_vandvrt_128B(const hexagon.HVX_Vector a, const int b) nofail keeps
public hexagon.HVX_VectorPred V6_vandvrt_acc_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_Vector b, const int c) nofail keeps
public hexagon.HVX_VectorPred V6_veqb_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_VectorPred V6_veqb_and_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_VectorPred V6_veqb_or_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_VectorPred V6_veqb_xor_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_VectorPred V6_veqh_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_VectorPred V6_veqh_and_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_VectorPred V6_veqh_or_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_VectorPred V6_veqh_xor_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_VectorPred V6_veqhf_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_VectorPred V6_veqhf_and_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_VectorPred V6_veqhf_or_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_VectorPred V6_veqhf_xor_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_VectorPred V6_veqsf_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_VectorPred V6_veqsf_and_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_VectorPred V6_veqsf_or_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_VectorPred V6_veqsf_xor_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_VectorPred V6_veqw_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_VectorPred V6_veqw_and_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_VectorPred V6_veqw_or_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_VectorPred V6_veqw_xor_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_VectorPred V6_vgtb_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_VectorPred V6_vgtb_and_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_VectorPred V6_vgtb_or_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_VectorPred V6_vgtb_xor_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_VectorPred V6_vgtbf_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_VectorPred V6_vgtbf_and_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_VectorPred V6_vgtbf_or_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_VectorPred V6_vgtbf_xor_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_VectorPred V6_vgth_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_VectorPred V6_vgth_and_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_VectorPred V6_vgth_or_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_VectorPred V6_vgth_xor_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_VectorPred V6_vgthf_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_VectorPred V6_vgthf_and_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_VectorPred V6_vgthf_or_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_VectorPred V6_vgthf_xor_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_VectorPred V6_vgtsf_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_VectorPred V6_vgtsf_and_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_VectorPred V6_vgtsf_or_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_VectorPred V6_vgtsf_xor_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_VectorPred V6_vgtub_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_VectorPred V6_vgtub_and_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_VectorPred V6_vgtub_or_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_VectorPred V6_vgtub_xor_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_VectorPred V6_vgtuh_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_VectorPred V6_vgtuh_and_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_VectorPred V6_vgtuh_or_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_VectorPred V6_vgtuh_xor_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_VectorPred V6_vgtuw_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_VectorPred V6_vgtuw_and_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_VectorPred V6_vgtuw_or_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_VectorPred V6_vgtuw_xor_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_VectorPred V6_vgtw_128B(const hexagon.HVX_Vector a, const hexagon.HVX_Vector b) nofail keeps
public hexagon.HVX_VectorPred V6_vgtw_and_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_VectorPred V6_vgtw_or_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public hexagon.HVX_VectorPred V6_vgtw_xor_128B(const hexagon.HVX_VectorPred a, const hexagon.HVX_Vector b, const hexagon.HVX_Vector c) nofail keeps
public int A2_abs(const int a) nofail keeps
public int A2_abssat(const int a) nofail keeps
public int A2_add(const int a, const int b) nofail keeps
public int A2_addh_h16_hh(const int a, const int b) nofail keeps
public int A2_addh_h16_hl(const int a, const int b) nofail keeps
public int A2_addh_h16_lh(const int a, const int b) nofail keeps
public int A2_addh_h16_ll(const int a, const int b) nofail keeps
public int A2_addh_h16_sat_hh(const int a, const int b) nofail keeps
public int A2_addh_h16_sat_hl(const int a, const int b) nofail keeps
public int A2_addh_h16_sat_lh(const int a, const int b) nofail keeps
public int A2_addh_h16_sat_ll(const int a, const int b) nofail keeps
public int A2_addh_l16_hl(const int a, const int b) nofail keeps
public int A2_addh_l16_ll(const int a, const int b) nofail keeps
public int A2_addh_l16_sat_hl(const int a, const int b) nofail keeps
public int A2_addh_l16_sat_ll(const int a, const int b) nofail keeps
public int A2_addi(const int a, const int b) nofail keeps
public int A2_addsat(const int a, const int b) nofail keeps
public int A2_and(const int a, const int b) nofail keeps
public int A2_andir(const int a, const int b) nofail keeps
public int A2_aslh(const int a) nofail keeps
public int A2_asrh(const int a) nofail keeps
public int A2_combine_hh(const int a, const int b) nofail keeps
public int A2_combine_hl(const int a, const int b) nofail keeps
public int A2_combine_lh(const int a, const int b) nofail keeps
public int A2_combine_ll(const int a, const int b) nofail keeps
public int A2_max(const int a, const int b) nofail keeps
public int A2_maxu(const int a, const int b) nofail keeps
public int A2_min(const int a, const int b) nofail keeps
public int A2_minu(const int a, const int b) nofail keeps
public int A2_neg(const int a) nofail keeps
public int A2_negsat(const int a) nofail keeps
public int A2_not(const int a) nofail keeps
public int A2_or(const int a, const int b) nofail keeps
public int A2_orir(const int a, const int b) nofail keeps
public int A2_roundsat(const long a) nofail keeps
public int A2_sat(const long a) nofail keeps
public int A2_satb(const int a) nofail keeps
public int A2_sath(const int a) nofail keeps
public int A2_satub(const int a) nofail keeps
public int A2_satuh(const int a) nofail keeps
public int A2_sub(const int a, const int b) nofail keeps
public int A2_subh_h16_hh(const int a, const int b) nofail keeps
public int A2_subh_h16_hl(const int a, const int b) nofail keeps
public int A2_subh_h16_lh(const int a, const int b) nofail keeps
public int A2_subh_h16_ll(const int a, const int b) nofail keeps
public int A2_subh_h16_sat_hh(const int a, const int b) nofail keeps
public int A2_subh_h16_sat_hl(const int a, const int b) nofail keeps
public int A2_subh_h16_sat_lh(const int a, const int b) nofail keeps
public int A2_subh_h16_sat_ll(const int a, const int b) nofail keeps
public int A2_subh_l16_hl(const int a, const int b) nofail keeps
public int A2_subh_l16_ll(const int a, const int b) nofail keeps
public int A2_subh_l16_sat_hl(const int a, const int b) nofail keeps
public int A2_subh_l16_sat_ll(const int a, const int b) nofail keeps
public int A2_subri(const int a, const int b) nofail keeps
public int A2_subsat(const int a, const int b) nofail keeps
public int A2_svaddh(const int a, const int b) nofail keeps
public int A2_svaddhs(const int a, const int b) nofail keeps
public int A2_svadduhs(const int a, const int b) nofail keeps
public int A2_svavgh(const int a, const int b) nofail keeps
public int A2_svavghs(const int a, const int b) nofail keeps
public int A2_svnavgh(const int a, const int b) nofail keeps
public int A2_svsubh(const int a, const int b) nofail keeps
public int A2_svsubhs(const int a, const int b) nofail keeps
public int A2_svsubuhs(const int a, const int b) nofail keeps
public int A2_swiz(const int a) nofail keeps
public int A2_sxtb(const int a) nofail keeps
public int A2_sxth(const int a) nofail keeps
public int A2_tfr(const int a) nofail keeps
public int A2_tfrih(const int a, const int b) nofail keeps
public int A2_tfril(const int a, const int b) nofail keeps
public int A2_tfrsi(const int a) nofail keeps
public int A2_vcmpbeq(const long a, const long b) nofail keeps
public int A2_vcmpbgtu(const long a, const long b) nofail keeps
public int A2_vcmpheq(const long a, const long b) nofail keeps
public int A2_vcmphgt(const long a, const long b) nofail keeps
public int A2_vcmphgtu(const long a, const long b) nofail keeps
public int A2_vcmpweq(const long a, const long b) nofail keeps
public int A2_vcmpwgt(const long a, const long b) nofail keeps
public int A2_vcmpwgtu(const long a, const long b) nofail keeps
public int A2_xor(const int a, const int b) nofail keeps
public int A2_zxtb(const int a) nofail keeps
public int A2_zxth(const int a) nofail keeps
public int A4_andn(const int a, const int b) nofail keeps
public int A4_boundscheck(const int a, const long b) nofail keeps
public int A4_cmpbeq(const int a, const int b) nofail keeps
public int A4_cmpbeqi(const int a, const int b) nofail keeps
public int A4_cmpbgt(const int a, const int b) nofail keeps
public int A4_cmpbgti(const int a, const int b) nofail keeps
public int A4_cmpbgtu(const int a, const int b) nofail keeps
public int A4_cmpbgtui(const int a, const int b) nofail keeps
public int A4_cmpheq(const int a, const int b) nofail keeps
public int A4_cmpheqi(const int a, const int b) nofail keeps
public int A4_cmphgt(const int a, const int b) nofail keeps
public int A4_cmphgti(const int a, const int b) nofail keeps
public int A4_cmphgtu(const int a, const int b) nofail keeps
public int A4_cmphgtui(const int a, const int b) nofail keeps
public int A4_cround_ri(const int a, const int b) nofail keeps
public int A4_cround_rr(const int a, const int b) nofail keeps
public int A4_modwrapu(const int a, const int b) nofail keeps
public int A4_orn(const int a, const int b) nofail keeps
public int A4_rcmpeq(const int a, const int b) nofail keeps
public int A4_rcmpeqi(const int a, const int b) nofail keeps
public int A4_rcmpneq(const int a, const int b) nofail keeps
public int A4_rcmpneqi(const int a, const int b) nofail keeps
public int A4_round_ri(const int a, const int b) nofail keeps
public int A4_round_ri_sat(const int a, const int b) nofail keeps
public int A4_round_rr(const int a, const int b) nofail keeps
public int A4_round_rr_sat(const int a, const int b) nofail keeps
public int A4_tlbmatch(const long a, const int b) nofail keeps
public int A4_vcmpbeq_any(const long a, const long b) nofail keeps
public int A4_vcmpbeqi(const long a, const int b) nofail keeps
public int A4_vcmpbgt(const long a, const long b) nofail keeps
public int A4_vcmpbgti(const long a, const int b) nofail keeps
public int A4_vcmpbgtui(const long a, const int b) nofail keeps
public int A4_vcmpheqi(const long a, const int b) nofail keeps
public int A4_vcmphgti(const long a, const int b) nofail keeps
public int A4_vcmphgtui(const long a, const int b) nofail keeps
public int A4_vcmpweqi(const long a, const int b) nofail keeps
public int A4_vcmpwgti(const long a, const int b) nofail keeps
public int A4_vcmpwgtui(const long a, const int b) nofail keeps
public int A5_vaddhubs(const long a, const long b) nofail keeps
public int A6_vcmpbeq_notany(const long a, const long b) nofail keeps
public int A7_clip(const int a, const int b) nofail keeps
public int C2_all8(const int a) nofail keeps
public int C2_and(const int a, const int b) nofail keeps
public int C2_andn(const int a, const int b) nofail keeps
public int C2_any8(const int a) nofail keeps
public int C2_bitsclr(const int a, const int b) nofail keeps
public int C2_bitsclri(const int a, const int b) nofail keeps
public int C2_bitsset(const int a, const int b) nofail keeps
public int C2_cmpeq(const int a, const int b) nofail keeps
public int C2_cmpeqi(const int a, const int b) nofail keeps
public int C2_cmpeqp(const long a, const long b) nofail keeps
public int C2_cmpgei(const int a, const int b) nofail keeps
public int C2_cmpgeui(const int a, const int b) nofail keeps
public int C2_cmpgt(const int a, const int b) nofail keeps
public int C2_cmpgti(const int a, const int b) nofail keeps
public int C2_cmpgtp(const long a, const long b) nofail keeps
public int C2_cmpgtu(const int a, const int b) nofail keeps
public int C2_cmpgtui(const int a, const int b) nofail keeps
public int C2_cmpgtup(const long a, const long b) nofail keeps
public int C2_cmplt(const int a, const int b) nofail keeps
public int C2_cmpltu(const int a, const int b) nofail keeps
public int C2_mux(const int a, const int b, const int c) nofail keeps
public int C2_muxii(const int a, const int b, const int c) nofail keeps
public int C2_muxir(const int a, const int b, const int c) nofail keeps
public int C2_muxri(const int a, const int b, const int c) nofail keeps
public int C2_not(const int a) nofail keeps
public int C2_or(const int a, const int b) nofail keeps
public int C2_orn(const int a, const int b) nofail keeps
public int C2_pxfer_map(const int a) nofail keeps
public int C2_tfrpr(const int a) nofail keeps
public int C2_tfrrp(const int a) nofail keeps
public int C2_vitpack(const int a, const int b) nofail keeps
public int C2_xor(const int a, const int b) nofail keeps
public int C4_and_and(const int a, const int b, const int c) nofail keeps
public int C4_and_andn(const int a, const int b, const int c) nofail keeps
public int C4_and_or(const int a, const int b, const int c) nofail keeps
public int C4_and_orn(const int a, const int b, const int c) nofail keeps
public int C4_cmplte(const int a, const int b) nofail keeps
public int C4_cmpltei(const int a, const int b) nofail keeps
public int C4_cmplteu(const int a, const int b) nofail keeps
public int C4_cmplteui(const int a, const int b) nofail keeps
public int C4_cmpneq(const int a, const int b) nofail keeps
public int C4_cmpneqi(const int a, const int b) nofail keeps
public int C4_fastcorner9(const int a, const int b) nofail keeps
public int C4_fastcorner9_not(const int a, const int b) nofail keeps
public int C4_nbitsclr(const int a, const int b) nofail keeps
public int C4_nbitsclri(const int a, const int b) nofail keeps
public int C4_nbitsset(const int a, const int b) nofail keeps
public int C4_or_and(const int a, const int b, const int c) nofail keeps
public int C4_or_andn(const int a, const int b, const int c) nofail keeps
public int C4_or_or(const int a, const int b, const int c) nofail keeps
public int C4_or_orn(const int a, const int b, const int c) nofail keeps
public int F2_conv_df2uw(const double a) nofail keeps
public int F2_conv_df2uw_chop(const double a) nofail keeps
public int F2_conv_df2w(const double a) nofail keeps
public int F2_conv_df2w_chop(const double a) nofail keeps
public int F2_conv_sf2uw(const float a) nofail keeps
public int F2_conv_sf2uw_chop(const float a) nofail keeps
public int F2_conv_sf2w(const float a) nofail keeps
public int F2_conv_sf2w_chop(const float a) nofail keeps
public int F2_dfclass(const double a, const int b) nofail keeps
public int F2_dfcmpeq(const double a, const double b) nofail keeps
public int F2_dfcmpge(const double a, const double b) nofail keeps
public int F2_dfcmpgt(const double a, const double b) nofail keeps
public int F2_dfcmpuo(const double a, const double b) nofail keeps
public int F2_sfclass(const float a, const int b) nofail keeps
public int F2_sfcmpeq(const float a, const float b) nofail keeps
public int F2_sfcmpge(const float a, const float b) nofail keeps
public int F2_sfcmpgt(const float a, const float b) nofail keeps
public int F2_sfcmpuo(const float a, const float b) nofail keeps
public int M2_acci(const int a, const int b, const int c) nofail keeps
public int M2_accii(const int a, const int b, const int c) nofail keeps
public int M2_cmpyrs_s0(const int a, const int b) nofail keeps
public int M2_cmpyrs_s1(const int a, const int b) nofail keeps
public int M2_cmpyrsc_s0(const int a, const int b) nofail keeps
public int M2_cmpyrsc_s1(const int a, const int b) nofail keeps
public int M2_dpmpyss_rnd_s0(const int a, const int b) nofail keeps
public int M2_hmmpyh_rs1(const int a, const int b) nofail keeps
public int M2_hmmpyh_s1(const int a, const int b) nofail keeps
public int M2_hmmpyl_rs1(const int a, const int b) nofail keeps
public int M2_hmmpyl_s1(const int a, const int b) nofail keeps
public int M2_maci(const int a, const int b, const int c) nofail keeps
public int M2_macsin(const int a, const int b, const int c) nofail keeps
public int M2_macsip(const int a, const int b, const int c) nofail keeps
public int M2_mnaci(const int a, const int b, const int c) nofail keeps
public int M2_mpy_acc_hh_s0(const int a, const int b, const int c) nofail keeps
public int M2_mpy_acc_hh_s1(const int a, const int b, const int c) nofail keeps
public int M2_mpy_acc_hl_s0(const int a, const int b, const int c) nofail keeps
public int M2_mpy_acc_hl_s1(const int a, const int b, const int c) nofail keeps
public int M2_mpy_acc_lh_s0(const int a, const int b, const int c) nofail keeps
public int M2_mpy_acc_lh_s1(const int a, const int b, const int c) nofail keeps
public int M2_mpy_acc_ll_s0(const int a, const int b, const int c) nofail keeps
public int M2_mpy_acc_ll_s1(const int a, const int b, const int c) nofail keeps
public int M2_mpy_acc_sat_hh_s0(const int a, const int b, const int c) nofail keeps
public int M2_mpy_acc_sat_hh_s1(const int a, const int b, const int c) nofail keeps
public int M2_mpy_acc_sat_hl_s0(const int a, const int b, const int c) nofail keeps
public int M2_mpy_acc_sat_hl_s1(const int a, const int b, const int c) nofail keeps
public int M2_mpy_acc_sat_lh_s0(const int a, const int b, const int c) nofail keeps
public int M2_mpy_acc_sat_lh_s1(const int a, const int b, const int c) nofail keeps
public int M2_mpy_acc_sat_ll_s0(const int a, const int b, const int c) nofail keeps
public int M2_mpy_acc_sat_ll_s1(const int a, const int b, const int c) nofail keeps
public int M2_mpy_hh_s0(const int a, const int b) nofail keeps
public int M2_mpy_hh_s1(const int a, const int b) nofail keeps
public int M2_mpy_hl_s0(const int a, const int b) nofail keeps
public int M2_mpy_hl_s1(const int a, const int b) nofail keeps
public int M2_mpy_lh_s0(const int a, const int b) nofail keeps
public int M2_mpy_lh_s1(const int a, const int b) nofail keeps
public int M2_mpy_ll_s0(const int a, const int b) nofail keeps
public int M2_mpy_ll_s1(const int a, const int b) nofail keeps
public int M2_mpy_nac_hh_s0(const int a, const int b, const int c) nofail keeps
public int M2_mpy_nac_hh_s1(const int a, const int b, const int c) nofail keeps
public int M2_mpy_nac_hl_s0(const int a, const int b, const int c) nofail keeps
public int M2_mpy_nac_hl_s1(const int a, const int b, const int c) nofail keeps
public int M2_mpy_nac_lh_s0(const int a, const int b, const int c) nofail keeps
public int M2_mpy_nac_lh_s1(const int a, const int b, const int c) nofail keeps
public int M2_mpy_nac_ll_s0(const int a, const int b, const int c) nofail keeps
public int M2_mpy_nac_ll_s1(const int a, const int b, const int c) nofail keeps
public int M2_mpy_nac_sat_hh_s0(const int a, const int b, const int c) nofail keeps
public int M2_mpy_nac_sat_hh_s1(const int a, const int b, const int c) nofail keeps
public int M2_mpy_nac_sat_hl_s0(const int a, const int b, const int c) nofail keeps
public int M2_mpy_nac_sat_hl_s1(const int a, const int b, const int c) nofail keeps
public int M2_mpy_nac_sat_lh_s0(const int a, const int b, const int c) nofail keeps
public int M2_mpy_nac_sat_lh_s1(const int a, const int b, const int c) nofail keeps
public int M2_mpy_nac_sat_ll_s0(const int a, const int b, const int c) nofail keeps
public int M2_mpy_nac_sat_ll_s1(const int a, const int b, const int c) nofail keeps
public int M2_mpy_rnd_hh_s0(const int a, const int b) nofail keeps
public int M2_mpy_rnd_hh_s1(const int a, const int b) nofail keeps
public int M2_mpy_rnd_hl_s0(const int a, const int b) nofail keeps
public int M2_mpy_rnd_hl_s1(const int a, const int b) nofail keeps
public int M2_mpy_rnd_lh_s0(const int a, const int b) nofail keeps
public int M2_mpy_rnd_lh_s1(const int a, const int b) nofail keeps
public int M2_mpy_rnd_ll_s0(const int a, const int b) nofail keeps
public int M2_mpy_rnd_ll_s1(const int a, const int b) nofail keeps
public int M2_mpy_sat_hh_s0(const int a, const int b) nofail keeps
public int M2_mpy_sat_hh_s1(const int a, const int b) nofail keeps
public int M2_mpy_sat_hl_s0(const int a, const int b) nofail keeps
public int M2_mpy_sat_hl_s1(const int a, const int b) nofail keeps
public int M2_mpy_sat_lh_s0(const int a, const int b) nofail keeps
public int M2_mpy_sat_lh_s1(const int a, const int b) nofail keeps
public int M2_mpy_sat_ll_s0(const int a, const int b) nofail keeps
public int M2_mpy_sat_ll_s1(const int a, const int b) nofail keeps
public int M2_mpy_sat_rnd_hh_s0(const int a, const int b) nofail keeps
public int M2_mpy_sat_rnd_hh_s1(const int a, const int b) nofail keeps
public int M2_mpy_sat_rnd_hl_s0(const int a, const int b) nofail keeps
public int M2_mpy_sat_rnd_hl_s1(const int a, const int b) nofail keeps
public int M2_mpy_sat_rnd_lh_s0(const int a, const int b) nofail keeps
public int M2_mpy_sat_rnd_lh_s1(const int a, const int b) nofail keeps
public int M2_mpy_sat_rnd_ll_s0(const int a, const int b) nofail keeps
public int M2_mpy_sat_rnd_ll_s1(const int a, const int b) nofail keeps
public int M2_mpy_up(const int a, const int b) nofail keeps
public int M2_mpy_up_s1(const int a, const int b) nofail keeps
public int M2_mpy_up_s1_sat(const int a, const int b) nofail keeps
public int M2_mpyi(const int a, const int b) nofail keeps
public int M2_mpysmi(const int a, const int b) nofail keeps
public int M2_mpysu_up(const int a, const int b) nofail keeps
public int M2_mpyu_acc_hh_s0(const int a, const int b, const int c) nofail keeps
public int M2_mpyu_acc_hh_s1(const int a, const int b, const int c) nofail keeps
public int M2_mpyu_acc_hl_s0(const int a, const int b, const int c) nofail keeps
public int M2_mpyu_acc_hl_s1(const int a, const int b, const int c) nofail keeps
public int M2_mpyu_acc_lh_s0(const int a, const int b, const int c) nofail keeps
public int M2_mpyu_acc_lh_s1(const int a, const int b, const int c) nofail keeps
public int M2_mpyu_acc_ll_s0(const int a, const int b, const int c) nofail keeps
public int M2_mpyu_acc_ll_s1(const int a, const int b, const int c) nofail keeps
public int M2_mpyu_hh_s0(const int a, const int b) nofail keeps
public int M2_mpyu_hh_s1(const int a, const int b) nofail keeps
public int M2_mpyu_hl_s0(const int a, const int b) nofail keeps
public int M2_mpyu_hl_s1(const int a, const int b) nofail keeps
public int M2_mpyu_lh_s0(const int a, const int b) nofail keeps
public int M2_mpyu_lh_s1(const int a, const int b) nofail keeps
public int M2_mpyu_ll_s0(const int a, const int b) nofail keeps
public int M2_mpyu_ll_s1(const int a, const int b) nofail keeps
public int M2_mpyu_nac_hh_s0(const int a, const int b, const int c) nofail keeps
public int M2_mpyu_nac_hh_s1(const int a, const int b, const int c) nofail keeps
public int M2_mpyu_nac_hl_s0(const int a, const int b, const int c) nofail keeps
public int M2_mpyu_nac_hl_s1(const int a, const int b, const int c) nofail keeps
public int M2_mpyu_nac_lh_s0(const int a, const int b, const int c) nofail keeps
public int M2_mpyu_nac_lh_s1(const int a, const int b, const int c) nofail keeps
public int M2_mpyu_nac_ll_s0(const int a, const int b, const int c) nofail keeps
public int M2_mpyu_nac_ll_s1(const int a, const int b, const int c) nofail keeps
public int M2_mpyu_up(const int a, const int b) nofail keeps
public int M2_mpyui(const int a, const int b) nofail keeps
public int M2_nacci(const int a, const int b, const int c) nofail keeps
public int M2_naccii(const int a, const int b, const int c) nofail keeps
public int M2_subacc(const int a, const int b, const int c) nofail keeps
public int M2_vdmpyrs_s0(const long a, const long b) nofail keeps
public int M2_vdmpyrs_s1(const long a, const long b) nofail keeps
public int M2_vmpy2s_s0pack(const int a, const int b) nofail keeps
public int M2_vmpy2s_s1pack(const int a, const int b) nofail keeps
public int M2_vraddh(const long a, const long b) nofail keeps
public int M2_vradduh(const long a, const long b) nofail keeps
public int M2_vrcmpys_s1rp(const long a, const int b) nofail keeps
public int M2_xor_xacc(const int a, const int b, const int c) nofail keeps
public int M4_and_and(const int a, const int b, const int c) nofail keeps
public int M4_and_andn(const int a, const int b, const int c) nofail keeps
public int M4_and_or(const int a, const int b, const int c) nofail keeps
public int M4_and_xor(const int a, const int b, const int c) nofail keeps
public int M4_cmpyi_wh(const long a, const int b) nofail keeps
public int M4_cmpyi_whc(const long a, const int b) nofail keeps
public int M4_cmpyr_wh(const long a, const int b) nofail keeps
public int M4_cmpyr_whc(const long a, const int b) nofail keeps
public int M4_mac_up_s1_sat(const int a, const int b, const int c) nofail keeps
public int M4_mpyri_addi(const int a, const int b, const int c) nofail keeps
public int M4_mpyri_addr(const int a, const int b, const int c) nofail keeps
public int M4_mpyri_addr_u2(const int a, const int b, const int c) nofail keeps
public int M4_mpyrr_addi(const int a, const int b, const int c) nofail keeps
public int M4_mpyrr_addr(const int a, const int b, const int c) nofail keeps
public int M4_nac_up_s1_sat(const int a, const int b, const int c) nofail keeps
public int M4_or_and(const int a, const int b, const int c) nofail keeps
public int M4_or_andn(const int a, const int b, const int c) nofail keeps
public int M4_or_or(const int a, const int b, const int c) nofail keeps
public int M4_or_xor(const int a, const int b, const int c) nofail keeps
public int M4_xor_and(const int a, const int b, const int c) nofail keeps
public int M4_xor_andn(const int a, const int b, const int c) nofail keeps
public int M4_xor_or(const int a, const int b, const int c) nofail keeps
public int M7_wcmpyiw(const long a, const long b) nofail keeps
public int M7_wcmpyiw_rnd(const long a, const long b) nofail keeps
public int M7_wcmpyiwc(const long a, const long b) nofail keeps
public int M7_wcmpyiwc_rnd(const long a, const long b) nofail keeps
public int M7_wcmpyrw(const long a, const long b) nofail keeps
public int M7_wcmpyrw_rnd(const long a, const long b) nofail keeps
public int M7_wcmpyrwc(const long a, const long b) nofail keeps
public int M7_wcmpyrwc_rnd(const long a, const long b) nofail keeps
public int S2_addasl_rrri(const int a, const int b, const int c) nofail keeps
public int S2_asl_i_r(const int a, const int b) nofail keeps
public int S2_asl_i_r_acc(const int a, const int b, const int c) nofail keeps
public int S2_asl_i_r_and(const int a, const int b, const int c) nofail keeps
public int S2_asl_i_r_nac(const int a, const int b, const int c) nofail keeps
public int S2_asl_i_r_or(const int a, const int b, const int c) nofail keeps
public int S2_asl_i_r_sat(const int a, const int b) nofail keeps
public int S2_asl_i_r_xacc(const int a, const int b, const int c) nofail keeps
public int S2_asl_r_r(const int a, const int b) nofail keeps
public int S2_asl_r_r_acc(const int a, const int b, const int c) nofail keeps
public int S2_asl_r_r_and(const int a, const int b, const int c) nofail keeps
public int S2_asl_r_r_nac(const int a, const int b, const int c) nofail keeps
public int S2_asl_r_r_or(const int a, const int b, const int c) nofail keeps
public int S2_asl_r_r_sat(const int a, const int b) nofail keeps
public int S2_asr_i_r(const int a, const int b) nofail keeps
public int S2_asr_i_r_acc(const int a, const int b, const int c) nofail keeps
public int S2_asr_i_r_and(const int a, const int b, const int c) nofail keeps
public int S2_asr_i_r_nac(const int a, const int b, const int c) nofail keeps
public int S2_asr_i_r_or(const int a, const int b, const int c) nofail keeps
public int S2_asr_i_r_rnd(const int a, const int b) nofail keeps
public int S2_asr_i_r_rnd_goodsyntax(const int a, const int b) nofail keeps
public int S2_asr_i_svw_trun(const long a, const int b) nofail keeps
public int S2_asr_r_r(const int a, const int b) nofail keeps
public int S2_asr_r_r_acc(const int a, const int b, const int c) nofail keeps
public int S2_asr_r_r_and(const int a, const int b, const int c) nofail keeps
public int S2_asr_r_r_nac(const int a, const int b, const int c) nofail keeps
public int S2_asr_r_r_or(const int a, const int b, const int c) nofail keeps
public int S2_asr_r_r_sat(const int a, const int b) nofail keeps
public int S2_asr_r_svw_trun(const long a, const int b) nofail keeps
public int S2_brev(const int a) nofail keeps
public int S2_cl0(const int a) nofail keeps
public int S2_cl0p(const long a) nofail keeps
public int S2_cl1(const int a) nofail keeps
public int S2_cl1p(const long a) nofail keeps
public int S2_clb(const int a) nofail keeps
public int S2_clbnorm(const int a) nofail keeps
public int S2_clbp(const long a) nofail keeps
public int S2_clrbit_i(const int a, const int b) nofail keeps
public int S2_clrbit_r(const int a, const int b) nofail keeps
public int S2_ct0(const int a) nofail keeps
public int S2_ct0p(const long a) nofail keeps
public int S2_ct1(const int a) nofail keeps
public int S2_ct1p(const long a) nofail keeps
public int S2_extractu(const int a, const int b, const int c) nofail keeps
public int S2_extractu_rp(const int a, const long b) nofail keeps
public int S2_insert(const int a, const int b, const int c, const int d) nofail keeps
public int S2_insert_rp(const int a, const int b, const long c) nofail keeps
public int S2_lsl_r_r(const int a, const int b) nofail keeps
public int S2_lsl_r_r_acc(const int a, const int b, const int c) nofail keeps
public int S2_lsl_r_r_and(const int a, const int b, const int c) nofail keeps
public int S2_lsl_r_r_nac(const int a, const int b, const int c) nofail keeps
public int S2_lsl_r_r_or(const int a, const int b, const int c) nofail keeps
public int S2_lsr_i_r(const int a, const int b) nofail keeps
public int S2_lsr_i_r_acc(const int a, const int b, const int c) nofail keeps
public int S2_lsr_i_r_and(const int a, const int b, const int c) nofail keeps
public int S2_lsr_i_r_nac(const int a, const int b, const int c) nofail keeps
public int S2_lsr_i_r_or(const int a, const int b, const int c) nofail keeps
public int S2_lsr_i_r_xacc(const int a, const int b, const int c) nofail keeps
public int S2_lsr_r_r(const int a, const int b) nofail keeps
public int S2_lsr_r_r_acc(const int a, const int b, const int c) nofail keeps
public int S2_lsr_r_r_and(const int a, const int b, const int c) nofail keeps
public int S2_lsr_r_r_nac(const int a, const int b, const int c) nofail keeps
public int S2_lsr_r_r_or(const int a, const int b, const int c) nofail keeps
public int S2_mask(const int a, const int b) nofail keeps
public int S2_parityp(const long a, const long b) nofail keeps
public int S2_setbit_i(const int a, const int b) nofail keeps
public int S2_setbit_r(const int a, const int b) nofail keeps
public int S2_svsathb(const int a) nofail keeps
public int S2_svsathub(const int a) nofail keeps
public int S2_tableidxb_goodsyntax(const int a, const int b, const int c, const int d) nofail keeps
public int S2_tableidxd_goodsyntax(const int a, const int b, const int c, const int d) nofail keeps
public int S2_tableidxh_goodsyntax(const int a, const int b, const int c, const int d) nofail keeps
public int S2_tableidxw_goodsyntax(const int a, const int b, const int c, const int d) nofail keeps
public int S2_togglebit_i(const int a, const int b) nofail keeps
public int S2_togglebit_r(const int a, const int b) nofail keeps
public int S2_tstbit_i(const int a, const int b) nofail keeps
public int S2_tstbit_r(const int a, const int b) nofail keeps
public int S2_vrndpackwh(const long a) nofail keeps
public int S2_vrndpackwhs(const long a) nofail keeps
public int S2_vsathb(const long a) nofail keeps
public int S2_vsathub(const long a) nofail keeps
public int S2_vsatwh(const long a) nofail keeps
public int S2_vsatwuh(const long a) nofail keeps
public int S2_vsplatrb(const int a) nofail keeps
public int S2_vtrunehb(const long a) nofail keeps
public int S2_vtrunohb(const long a) nofail keeps
public int S4_addaddi(const int a, const int b, const int c) nofail keeps
public int S4_addi_asl_ri(const int a, const int b, const int c) nofail keeps
public int S4_addi_lsr_ri(const int a, const int b, const int c) nofail keeps
public int S4_andi_asl_ri(const int a, const int b, const int c) nofail keeps
public int S4_andi_lsr_ri(const int a, const int b, const int c) nofail keeps
public int S4_clbaddi(const int a, const int b) nofail keeps
public int S4_clbpaddi(const long a, const int b) nofail keeps
public int S4_clbpnorm(const long a) nofail keeps
public int S4_extract(const int a, const int b, const int c) nofail keeps
public int S4_extract_rp(const int a, const long b) nofail keeps
public int S4_lsli(const int a, const int b) nofail keeps
public int S4_ntstbit_i(const int a, const int b) nofail keeps
public int S4_ntstbit_r(const int a, const int b) nofail keeps
public int S4_or_andi(const int a, const int b, const int c) nofail keeps
public int S4_or_andix(const int a, const int b, const int c) nofail keeps
public int S4_or_ori(const int a, const int b, const int c) nofail keeps
public int S4_ori_asl_ri(const int a, const int b, const int c) nofail keeps
public int S4_ori_lsr_ri(const int a, const int b, const int c) nofail keeps
public int S4_parity(const int a, const int b) nofail keeps
public int S4_subaddi(const int a, const int b, const int c) nofail keeps
public int S4_subi_asl_ri(const int a, const int b, const int c) nofail keeps
public int S4_subi_lsr_ri(const int a, const int b, const int c) nofail keeps
public int S5_asrhub_rnd_sat_goodsyntax(const long a, const int b) nofail keeps
public int S5_asrhub_sat(const long a, const int b) nofail keeps
public int S5_popcountp(const long a) nofail keeps
public int S6_rol_i_r(const int a, const int b) nofail keeps
public int S6_rol_i_r_acc(const int a, const int b, const int c) nofail keeps
public int S6_rol_i_r_and(const int a, const int b, const int c) nofail keeps
public int S6_rol_i_r_nac(const int a, const int b, const int c) nofail keeps
public int S6_rol_i_r_or(const int a, const int b, const int c) nofail keeps
public int S6_rol_i_r_xacc(const int a, const int b, const int c) nofail keeps
public int V6_extractw_128B(const hexagon.HVX_Vector a, const int b) nofail keeps
public int Y6_dmpause() nofail keeps
public int Y6_dmpoll() nofail keeps
public int Y6_dmwait() nofail keeps
public int, pointer L2_loadrb_pbr(const pointer a, const int b) nofail keeps
public int, pointer L2_loadrb_pci(const pointer a, const int b, const int c, const pointer d) nofail keeps
public int, pointer L2_loadrb_pcr(const pointer a, const int b, const pointer c) nofail keeps
public int, pointer L2_loadrh_pbr(const pointer a, const int b) nofail keeps
public int, pointer L2_loadrh_pci(const pointer a, const int b, const int c, const pointer d) nofail keeps
public int, pointer L2_loadrh_pcr(const pointer a, const int b, const pointer c) nofail keeps
public int, pointer L2_loadri_pbr(const pointer a, const int b) nofail keeps
public int, pointer L2_loadri_pci(const pointer a, const int b, const int c, const pointer d) nofail keeps
public int, pointer L2_loadri_pcr(const pointer a, const int b, const pointer c) nofail keeps
public int, pointer L2_loadrub_pbr(const pointer a, const int b) nofail keeps
public int, pointer L2_loadrub_pci(const pointer a, const int b, const int c, const pointer d) nofail keeps
public int, pointer L2_loadrub_pcr(const pointer a, const int b, const pointer c) nofail keeps
public int, pointer L2_loadruh_pbr(const pointer a, const int b) nofail keeps
public int, pointer L2_loadruh_pci(const pointer a, const int b, const int c, const pointer d) nofail keeps
public int, pointer L2_loadruh_pcr(const pointer a, const int b, const pointer c) nofail keeps
public long A2_absp(const long a) nofail keeps
public long A2_addp(const long a, const long b) nofail keeps
public long A2_addpsat(const long a, const long b) nofail keeps
public long A2_addsp(const int a, const long b) nofail keeps
public long A2_andp(const long a, const long b) nofail keeps
public long A2_combineii(const int a, const int b) nofail keeps
public long A2_combinew(const int a, const int b) nofail keeps
public long A2_maxp(const long a, const long b) nofail keeps
public long A2_maxup(const long a, const long b) nofail keeps
public long A2_minp(const long a, const long b) nofail keeps
public long A2_minup(const long a, const long b) nofail keeps
public long A2_negp(const long a) nofail keeps
public long A2_notp(const long a) nofail keeps
public long A2_orp(const long a, const long b) nofail keeps
public long A2_subp(const long a, const long b) nofail keeps
public long A2_sxtw(const int a) nofail keeps
public long A2_tfrp(const long a) nofail keeps
public long A2_tfrpi(const int a) nofail keeps
public long A2_vabsh(const long a) nofail keeps
public long A2_vabshsat(const long a) nofail keeps
public long A2_vabsw(const long a) nofail keeps
public long A2_vabswsat(const long a) nofail keeps
public long A2_vaddb_map(const long a, const long b) nofail keeps
public long A2_vaddh(const long a, const long b) nofail keeps
public long A2_vaddhs(const long a, const long b) nofail keeps
public long A2_vaddub(const long a, const long b) nofail keeps
public long A2_vaddubs(const long a, const long b) nofail keeps
public long A2_vadduhs(const long a, const long b) nofail keeps
public long A2_vaddw(const long a, const long b) nofail keeps
public long A2_vaddws(const long a, const long b) nofail keeps
public long A2_vavgh(const long a, const long b) nofail keeps
public long A2_vavghcr(const long a, const long b) nofail keeps
public long A2_vavghr(const long a, const long b) nofail keeps
public long A2_vavgub(const long a, const long b) nofail keeps
public long A2_vavgubr(const long a, const long b) nofail keeps
public long A2_vavguh(const long a, const long b) nofail keeps
public long A2_vavguhr(const long a, const long b) nofail keeps
public long A2_vavguw(const long a, const long b) nofail keeps
public long A2_vavguwr(const long a, const long b) nofail keeps
public long A2_vavgw(const long a, const long b) nofail keeps
public long A2_vavgwcr(const long a, const long b) nofail keeps
public long A2_vavgwr(const long a, const long b) nofail keeps
public long A2_vconj(const long a) nofail keeps
public long A2_vmaxb(const long a, const long b) nofail keeps
public long A2_vmaxh(const long a, const long b) nofail keeps
public long A2_vmaxub(const long a, const long b) nofail keeps
public long A2_vmaxuh(const long a, const long b) nofail keeps
public long A2_vmaxuw(const long a, const long b) nofail keeps
public long A2_vmaxw(const long a, const long b) nofail keeps
public long A2_vminb(const long a, const long b) nofail keeps
public long A2_vminh(const long a, const long b) nofail keeps
public long A2_vminub(const long a, const long b) nofail keeps
public long A2_vminuh(const long a, const long b) nofail keeps
public long A2_vminuw(const long a, const long b) nofail keeps
public long A2_vminw(const long a, const long b) nofail keeps
public long A2_vnavgh(const long a, const long b) nofail keeps
public long A2_vnavghcr(const long a, const long b) nofail keeps
public long A2_vnavghr(const long a, const long b) nofail keeps
public long A2_vnavgw(const long a, const long b) nofail keeps
public long A2_vnavgwcr(const long a, const long b) nofail keeps
public long A2_vnavgwr(const long a, const long b) nofail keeps
public long A2_vraddub(const long a, const long b) nofail keeps
public long A2_vraddub_acc(const long a, const long b, const long c) nofail keeps
public long A2_vrsadub(const long a, const long b) nofail keeps
public long A2_vrsadub_acc(const long a, const long b, const long c) nofail keeps
public long A2_vsubb_map(const long a, const long b) nofail keeps
public long A2_vsubh(const long a, const long b) nofail keeps
public long A2_vsubhs(const long a, const long b) nofail keeps
public long A2_vsubub(const long a, const long b) nofail keeps
public long A2_vsububs(const long a, const long b) nofail keeps
public long A2_vsubuhs(const long a, const long b) nofail keeps
public long A2_vsubw(const long a, const long b) nofail keeps
public long A2_vsubws(const long a, const long b) nofail keeps
public long A2_xorp(const long a, const long b) nofail keeps
public long A4_andnp(const long a, const long b) nofail keeps
public long A4_bitsplit(const int a, const int b) nofail keeps
public long A4_bitspliti(const int a, const int b) nofail keeps
public long A4_combineir(const int a, const int b) nofail keeps
public long A4_combineri(const int a, const int b) nofail keeps
public long A4_ornp(const long a, const long b) nofail keeps
public long A4_vrmaxh(const long a, const long b, const int c) nofail keeps
public long A4_vrmaxuh(const long a, const long b, const int c) nofail keeps
public long A4_vrmaxuw(const long a, const long b, const int c) nofail keeps
public long A4_vrmaxw(const long a, const long b, const int c) nofail keeps
public long A4_vrminh(const long a, const long b, const int c) nofail keeps
public long A4_vrminuh(const long a, const long b, const int c) nofail keeps
public long A4_vrminuw(const long a, const long b, const int c) nofail keeps
public long A4_vrminw(const long a, const long b, const int c) nofail keeps
public long A7_croundd_ri(const long a, const int b) nofail keeps
public long A7_croundd_rr(const long a, const int b) nofail keeps
public long A7_vclip(const long a, const int b) nofail keeps
public long C2_mask(const int a) nofail keeps
public long C2_vmux(const int a, const long b, const long c) nofail keeps
public long F2_conv_df2d(const double a) nofail keeps
public long F2_conv_df2d_chop(const double a) nofail keeps
public long F2_conv_df2ud(const double a) nofail keeps
public long F2_conv_df2ud_chop(const double a) nofail keeps
public long F2_conv_sf2d(const float a) nofail keeps
public long F2_conv_sf2d_chop(const float a) nofail keeps
public long F2_conv_sf2ud(const float a) nofail keeps
public long F2_conv_sf2ud_chop(const float a) nofail keeps
public long M2_cmaci_s0(const long a, const int b, const int c) nofail keeps
public long M2_cmacr_s0(const long a, const int b, const int c) nofail keeps
public long M2_cmacs_s0(const long a, const int b, const int c) nofail keeps
public long M2_cmacs_s1(const long a, const int b, const int c) nofail keeps
public long M2_cmacsc_s0(const long a, const int b, const int c) nofail keeps
public long M2_cmacsc_s1(const long a, const int b, const int c) nofail keeps
public long M2_cmpyi_s0(const int a, const int b) nofail keeps
public long M2_cmpyr_s0(const int a, const int b) nofail keeps
public long M2_cmpys_s0(const int a, const int b) nofail keeps
public long M2_cmpys_s1(const int a, const int b) nofail keeps
public long M2_cmpysc_s0(const int a, const int b) nofail keeps
public long M2_cmpysc_s1(const int a, const int b) nofail keeps
public long M2_cnacs_s0(const long a, const int b, const int c) nofail keeps
public long M2_cnacs_s1(const long a, const int b, const int c) nofail keeps
public long M2_cnacsc_s0(const long a, const int b, const int c) nofail keeps
public long M2_cnacsc_s1(const long a, const int b, const int c) nofail keeps
public long M2_dpmpyss_acc_s0(const long a, const int b, const int c) nofail keeps
public long M2_dpmpyss_nac_s0(const long a, const int b, const int c) nofail keeps
public long M2_dpmpyss_s0(const int a, const int b) nofail keeps
public long M2_dpmpyuu_acc_s0(const long a, const int b, const int c) nofail keeps
public long M2_dpmpyuu_nac_s0(const long a, const int b, const int c) nofail keeps
public long M2_dpmpyuu_s0(const int a, const int b) nofail keeps
public long M2_mmachs_rs0(const long a, const long b, const long c) nofail keeps
public long M2_mmachs_rs1(const long a, const long b, const long c) nofail keeps
public long M2_mmachs_s0(const long a, const long b, const long c) nofail keeps
public long M2_mmachs_s1(const long a, const long b, const long c) nofail keeps
public long M2_mmacls_rs0(const long a, const long b, const long c) nofail keeps
public long M2_mmacls_rs1(const long a, const long b, const long c) nofail keeps
public long M2_mmacls_s0(const long a, const long b, const long c) nofail keeps
public long M2_mmacls_s1(const long a, const long b, const long c) nofail keeps
public long M2_mmacuhs_rs0(const long a, const long b, const long c) nofail keeps
public long M2_mmacuhs_rs1(const long a, const long b, const long c) nofail keeps
public long M2_mmacuhs_s0(const long a, const long b, const long c) nofail keeps
public long M2_mmacuhs_s1(const long a, const long b, const long c) nofail keeps
public long M2_mmaculs_rs0(const long a, const long b, const long c) nofail keeps
public long M2_mmaculs_rs1(const long a, const long b, const long c) nofail keeps
public long M2_mmaculs_s0(const long a, const long b, const long c) nofail keeps
public long M2_mmaculs_s1(const long a, const long b, const long c) nofail keeps
public long M2_mmpyh_rs0(const long a, const long b) nofail keeps
public long M2_mmpyh_rs1(const long a, const long b) nofail keeps
public long M2_mmpyh_s0(const long a, const long b) nofail keeps
public long M2_mmpyh_s1(const long a, const long b) nofail keeps
public long M2_mmpyl_rs0(const long a, const long b) nofail keeps
public long M2_mmpyl_rs1(const long a, const long b) nofail keeps
public long M2_mmpyl_s0(const long a, const long b) nofail keeps
public long M2_mmpyl_s1(const long a, const long b) nofail keeps
public long M2_mmpyuh_rs0(const long a, const long b) nofail keeps
public long M2_mmpyuh_rs1(const long a, const long b) nofail keeps
public long M2_mmpyuh_s0(const long a, const long b) nofail keeps
public long M2_mmpyuh_s1(const long a, const long b) nofail keeps
public long M2_mmpyul_rs0(const long a, const long b) nofail keeps
public long M2_mmpyul_rs1(const long a, const long b) nofail keeps
public long M2_mmpyul_s0(const long a, const long b) nofail keeps
public long M2_mmpyul_s1(const long a, const long b) nofail keeps
public long M2_mpyd_acc_hh_s0(const long a, const int b, const int c) nofail keeps
public long M2_mpyd_acc_hh_s1(const long a, const int b, const int c) nofail keeps
public long M2_mpyd_acc_hl_s0(const long a, const int b, const int c) nofail keeps
public long M2_mpyd_acc_hl_s1(const long a, const int b, const int c) nofail keeps
public long M2_mpyd_acc_lh_s0(const long a, const int b, const int c) nofail keeps
public long M2_mpyd_acc_lh_s1(const long a, const int b, const int c) nofail keeps
public long M2_mpyd_acc_ll_s0(const long a, const int b, const int c) nofail keeps
public long M2_mpyd_acc_ll_s1(const long a, const int b, const int c) nofail keeps
public long M2_mpyd_hh_s0(const int a, const int b) nofail keeps
public long M2_mpyd_hh_s1(const int a, const int b) nofail keeps
public long M2_mpyd_hl_s0(const int a, const int b) nofail keeps
public long M2_mpyd_hl_s1(const int a, const int b) nofail keeps
public long M2_mpyd_lh_s0(const int a, const int b) nofail keeps
public long M2_mpyd_lh_s1(const int a, const int b) nofail keeps
public long M2_mpyd_ll_s0(const int a, const int b) nofail keeps
public long M2_mpyd_ll_s1(const int a, const int b) nofail keeps
public long M2_mpyd_nac_hh_s0(const long a, const int b, const int c) nofail keeps
public long M2_mpyd_nac_hh_s1(const long a, const int b, const int c) nofail keeps
public long M2_mpyd_nac_hl_s0(const long a, const int b, const int c) nofail keeps
public long M2_mpyd_nac_hl_s1(const long a, const int b, const int c) nofail keeps
public long M2_mpyd_nac_lh_s0(const long a, const int b, const int c) nofail keeps
public long M2_mpyd_nac_lh_s1(const long a, const int b, const int c) nofail keeps
public long M2_mpyd_nac_ll_s0(const long a, const int b, const int c) nofail keeps
public long M2_mpyd_nac_ll_s1(const long a, const int b, const int c) nofail keeps
public long M2_mpyd_rnd_hh_s0(const int a, const int b) nofail keeps
public long M2_mpyd_rnd_hh_s1(const int a, const int b) nofail keeps
public long M2_mpyd_rnd_hl_s0(const int a, const int b) nofail keeps
public long M2_mpyd_rnd_hl_s1(const int a, const int b) nofail keeps
public long M2_mpyd_rnd_lh_s0(const int a, const int b) nofail keeps
public long M2_mpyd_rnd_lh_s1(const int a, const int b) nofail keeps
public long M2_mpyd_rnd_ll_s0(const int a, const int b) nofail keeps
public long M2_mpyd_rnd_ll_s1(const int a, const int b) nofail keeps
public long M2_mpyud_acc_hh_s0(const long a, const int b, const int c) nofail keeps
public long M2_mpyud_acc_hh_s1(const long a, const int b, const int c) nofail keeps
public long M2_mpyud_acc_hl_s0(const long a, const int b, const int c) nofail keeps
public long M2_mpyud_acc_hl_s1(const long a, const int b, const int c) nofail keeps
public long M2_mpyud_acc_lh_s0(const long a, const int b, const int c) nofail keeps
public long M2_mpyud_acc_lh_s1(const long a, const int b, const int c) nofail keeps
public long M2_mpyud_acc_ll_s0(const long a, const int b, const int c) nofail keeps
public long M2_mpyud_acc_ll_s1(const long a, const int b, const int c) nofail keeps
public long M2_mpyud_hh_s0(const int a, const int b) nofail keeps
public long M2_mpyud_hh_s1(const int a, const int b) nofail keeps
public long M2_mpyud_hl_s0(const int a, const int b) nofail keeps
public long M2_mpyud_hl_s1(const int a, const int b) nofail keeps
public long M2_mpyud_lh_s0(const int a, const int b) nofail keeps
public long M2_mpyud_lh_s1(const int a, const int b) nofail keeps
public long M2_mpyud_ll_s0(const int a, const int b) nofail keeps
public long M2_mpyud_ll_s1(const int a, const int b) nofail keeps
public long M2_mpyud_nac_hh_s0(const long a, const int b, const int c) nofail keeps
public long M2_mpyud_nac_hh_s1(const long a, const int b, const int c) nofail keeps
public long M2_mpyud_nac_hl_s0(const long a, const int b, const int c) nofail keeps
public long M2_mpyud_nac_hl_s1(const long a, const int b, const int c) nofail keeps
public long M2_mpyud_nac_lh_s0(const long a, const int b, const int c) nofail keeps
public long M2_mpyud_nac_lh_s1(const long a, const int b, const int c) nofail keeps
public long M2_mpyud_nac_ll_s0(const long a, const int b, const int c) nofail keeps
public long M2_mpyud_nac_ll_s1(const long a, const int b, const int c) nofail keeps
public long M2_vabsdiffh(const long a, const long b) nofail keeps
public long M2_vabsdiffw(const long a, const long b) nofail keeps
public long M2_vcmac_s0_sat_i(const long a, const long b, const long c) nofail keeps
public long M2_vcmac_s0_sat_r(const long a, const long b, const long c) nofail keeps
public long M2_vcmpy_s0_sat_i(const long a, const long b) nofail keeps
public long M2_vcmpy_s0_sat_r(const long a, const long b) nofail keeps
public long M2_vcmpy_s1_sat_i(const long a, const long b) nofail keeps
public long M2_vcmpy_s1_sat_r(const long a, const long b) nofail keeps
public long M2_vdmacs_s0(const long a, const long b, const long c) nofail keeps
public long M2_vdmacs_s1(const long a, const long b, const long c) nofail keeps
public long M2_vdmpys_s0(const long a, const long b) nofail keeps
public long M2_vdmpys_s1(const long a, const long b) nofail keeps
public long M2_vmac2(const long a, const int b, const int c) nofail keeps
public long M2_vmac2es(const long a, const long b, const long c) nofail keeps
public long M2_vmac2es_s0(const long a, const long b, const long c) nofail keeps
public long M2_vmac2es_s1(const long a, const long b, const long c) nofail keeps
public long M2_vmac2s_s0(const long a, const int b, const int c) nofail keeps
public long M2_vmac2s_s1(const long a, const int b, const int c) nofail keeps
public long M2_vmac2su_s0(const long a, const int b, const int c) nofail keeps
public long M2_vmac2su_s1(const long a, const int b, const int c) nofail keeps
public long M2_vmpy2es_s0(const long a, const long b) nofail keeps
public long M2_vmpy2es_s1(const long a, const long b) nofail keeps
public long M2_vmpy2s_s0(const int a, const int b) nofail keeps
public long M2_vmpy2s_s1(const int a, const int b) nofail keeps
public long M2_vmpy2su_s0(const int a, const int b) nofail keeps
public long M2_vmpy2su_s1(const int a, const int b) nofail keeps
public long M2_vrcmaci_s0(const long a, const long b, const long c) nofail keeps
public long M2_vrcmaci_s0c(const long a, const long b, const long c) nofail keeps
public long M2_vrcmacr_s0(const long a, const long b, const long c) nofail keeps
public long M2_vrcmacr_s0c(const long a, const long b, const long c) nofail keeps
public long M2_vrcmpyi_s0(const long a, const long b) nofail keeps
public long M2_vrcmpyi_s0c(const long a, const long b) nofail keeps
public long M2_vrcmpyr_s0(const long a, const long b) nofail keeps
public long M2_vrcmpyr_s0c(const long a, const long b) nofail keeps
public long M2_vrcmpys_acc_s1(const long a, const long b, const int c) nofail keeps
public long M2_vrcmpys_s1(const long a, const int b) nofail keeps
public long M2_vrmac_s0(const long a, const long b, const long c) nofail keeps
public long M2_vrmpy_s0(const long a, const long b) nofail keeps
public long M4_pmpyw(const int a, const int b) nofail keeps
public long M4_pmpyw_acc(const long a, const int b, const int c) nofail keeps
public long M4_vpmpyh(const int a, const int b) nofail keeps
public long M4_vpmpyh_acc(const long a, const int b, const int c) nofail keeps
public long M4_vrmpyeh_acc_s0(const long a, const long b, const long c) nofail keeps
public long M4_vrmpyeh_acc_s1(const long a, const long b, const long c) nofail keeps
public long M4_vrmpyeh_s0(const long a, const long b) nofail keeps
public long M4_vrmpyeh_s1(const long a, const long b) nofail keeps
public long M4_vrmpyoh_acc_s0(const long a, const long b, const long c) nofail keeps
public long M4_vrmpyoh_acc_s1(const long a, const long b, const long c) nofail keeps
public long M4_vrmpyoh_s0(const long a, const long b) nofail keeps
public long M4_vrmpyoh_s1(const long a, const long b) nofail keeps
public long M4_xor_xacc(const long a, const long b, const long c) nofail keeps
public long M5_vdmacbsu(const long a, const long b, const long c) nofail keeps
public long M5_vdmpybsu(const long a, const long b) nofail keeps
public long M5_vmacbsu(const long a, const int b, const int c) nofail keeps
public long M5_vmacbuu(const long a, const int b, const int c) nofail keeps
public long M5_vmpybsu(const int a, const int b) nofail keeps
public long M5_vmpybuu(const int a, const int b) nofail keeps
public long M5_vrmacbsu(const long a, const long b, const long c) nofail keeps
public long M5_vrmacbuu(const long a, const long b, const long c) nofail keeps
public long M5_vrmpybsu(const long a, const long b) nofail keeps
public long M5_vrmpybuu(const long a, const long b) nofail keeps
public long M6_vabsdiffb(const long a, const long b) nofail keeps
public long M6_vabsdiffub(const long a, const long b) nofail keeps
public long M7_dcmpyiw(const long a, const long b) nofail keeps
public long M7_dcmpyiw_acc(const long a, const long b, const long c) nofail keeps
public long M7_dcmpyiwc(const long a, const long b) nofail keeps
public long M7_dcmpyiwc_acc(const long a, const long b, const long c) nofail keeps
public long M7_dcmpyrw(const long a, const long b) nofail keeps
public long M7_dcmpyrw_acc(const long a, const long b, const long c) nofail keeps
public long M7_dcmpyrwc(const long a, const long b) nofail keeps
public long M7_dcmpyrwc_acc(const long a, const long b, const long c) nofail keeps
public long M7_vdmpy(const long a, const long b) nofail keeps
public long M7_vdmpy_acc(const long a, const long b, const long c) nofail keeps
public long S2_asl_i_p(const long a, const int b) nofail keeps
public long S2_asl_i_p_acc(const long a, const long b, const int c) nofail keeps
public long S2_asl_i_p_and(const long a, const long b, const int c) nofail keeps
public long S2_asl_i_p_nac(const long a, const long b, const int c) nofail keeps
public long S2_asl_i_p_or(const long a, const long b, const int c) nofail keeps
public long S2_asl_i_p_xacc(const long a, const long b, const int c) nofail keeps
public long S2_asl_i_vh(const long a, const int b) nofail keeps
public long S2_asl_i_vw(const long a, const int b) nofail keeps
public long S2_asl_r_p(const long a, const int b) nofail keeps
public long S2_asl_r_p_acc(const long a, const long b, const int c) nofail keeps
public long S2_asl_r_p_and(const long a, const long b, const int c) nofail keeps
public long S2_asl_r_p_nac(const long a, const long b, const int c) nofail keeps
public long S2_asl_r_p_or(const long a, const long b, const int c) nofail keeps
public long S2_asl_r_p_xor(const long a, const long b, const int c) nofail keeps
public long S2_asl_r_vh(const long a, const int b) nofail keeps
public long S2_asl_r_vw(const long a, const int b) nofail keeps
public long S2_asr_i_p(const long a, const int b) nofail keeps
public long S2_asr_i_p_acc(const long a, const long b, const int c) nofail keeps
public long S2_asr_i_p_and(const long a, const long b, const int c) nofail keeps
public long S2_asr_i_p_nac(const long a, const long b, const int c) nofail keeps
public long S2_asr_i_p_or(const long a, const long b, const int c) nofail keeps
public long S2_asr_i_p_rnd(const long a, const int b) nofail keeps
public long S2_asr_i_p_rnd_goodsyntax(const long a, const int b) nofail keeps
public long S2_asr_i_vh(const long a, const int b) nofail keeps
public long S2_asr_i_vw(const long a, const int b) nofail keeps
public long S2_asr_r_p(const long a, const int b) nofail keeps
public long S2_asr_r_p_acc(const long a, const long b, const int c) nofail keeps
public long S2_asr_r_p_and(const long a, const long b, const int c) nofail keeps
public long S2_asr_r_p_nac(const long a, const long b, const int c) nofail keeps
public long S2_asr_r_p_or(const long a, const long b, const int c) nofail keeps
public long S2_asr_r_p_xor(const long a, const long b, const int c) nofail keeps
public long S2_asr_r_vh(const long a, const int b) nofail keeps
public long S2_asr_r_vw(const long a, const int b) nofail keeps
public long S2_brevp(const long a) nofail keeps
public long S2_deinterleave(const long a) nofail keeps
public long S2_extractup(const long a, const int b, const int c) nofail keeps
public long S2_extractup_rp(const long a, const long b) nofail keeps
public long S2_insertp(const long a, const long b, const int c, const int d) nofail keeps
public long S2_insertp_rp(const long a, const long b, const long c) nofail keeps
public long S2_interleave(const long a) nofail keeps
public long S2_lfsp(const long a, const long b) nofail keeps
public long S2_lsl_r_p(const long a, const int b) nofail keeps
public long S2_lsl_r_p_acc(const long a, const long b, const int c) nofail keeps
public long S2_lsl_r_p_and(const long a, const long b, const int c) nofail keeps
public long S2_lsl_r_p_nac(const long a, const long b, const int c) nofail keeps
public long S2_lsl_r_p_or(const long a, const long b, const int c) nofail keeps
public long S2_lsl_r_p_xor(const long a, const long b, const int c) nofail keeps
public long S2_lsl_r_vh(const long a, const int b) nofail keeps
public long S2_lsl_r_vw(const long a, const int b) nofail keeps
public long S2_lsr_i_p(const long a, const int b) nofail keeps
public long S2_lsr_i_p_acc(const long a, const long b, const int c) nofail keeps
public long S2_lsr_i_p_and(const long a, const long b, const int c) nofail keeps
public long S2_lsr_i_p_nac(const long a, const long b, const int c) nofail keeps
public long S2_lsr_i_p_or(const long a, const long b, const int c) nofail keeps
public long S2_lsr_i_p_xacc(const long a, const long b, const int c) nofail keeps
public long S2_lsr_i_vh(const long a, const int b) nofail keeps
public long S2_lsr_i_vw(const long a, const int b) nofail keeps
public long S2_lsr_r_p(const long a, const int b) nofail keeps
public long S2_lsr_r_p_acc(const long a, const long b, const int c) nofail keeps
public long S2_lsr_r_p_and(const long a, const long b, const int c) nofail keeps
public long S2_lsr_r_p_nac(const long a, const long b, const int c) nofail keeps
public long S2_lsr_r_p_or(const long a, const long b, const int c) nofail keeps
public long S2_lsr_r_p_xor(const long a, const long b, const int c) nofail keeps
public long S2_lsr_r_vh(const long a, const int b) nofail keeps
public long S2_lsr_r_vw(const long a, const int b) nofail keeps
public long S2_packhl(const int a, const int b) nofail keeps
public long S2_shuffeb(const long a, const long b) nofail keeps
public long S2_shuffeh(const long a, const long b) nofail keeps
public long S2_shuffob(const long a, const long b) nofail keeps
public long S2_shuffoh(const long a, const long b) nofail keeps
public long S2_valignib(const long a, const long b, const int c) nofail keeps
public long S2_valignrb(const long a, const long b, const int c) nofail keeps
public long S2_vcnegh(const long a, const int b) nofail keeps
public long S2_vcrotate(const long a, const int b) nofail keeps
public long S2_vrcnegh(const long a, const long b, const int c) nofail keeps
public long S2_vsathb_nopack(const long a) nofail keeps
public long S2_vsathub_nopack(const long a) nofail keeps
public long S2_vsatwh_nopack(const long a) nofail keeps
public long S2_vsatwuh_nopack(const long a) nofail keeps
public long S2_vsplatrh(const int a) nofail keeps
public long S2_vspliceib(const long a, const long b, const int c) nofail keeps
public long S2_vsplicerb(const long a, const long b, const int c) nofail keeps
public long S2_vsxtbh(const int a) nofail keeps
public long S2_vsxthw(const int a) nofail keeps
public long S2_vtrunewh(const long a, const long b) nofail keeps
public long S2_vtrunowh(const long a, const long b) nofail keeps
public long S2_vzxtbh(const int a) nofail keeps
public long S2_vzxthw(const int a) nofail keeps
public long S4_extractp(const long a, const int b, const int c) nofail keeps
public long S4_extractp_rp(const long a, const long b) nofail keeps
public long S4_vrcrotate(const long a, const int b, const int c) nofail keeps
public long S4_vrcrotate_acc(const long a, const long b, const int c, const int d) nofail keeps
public long S4_vxaddsubh(const long a, const long b) nofail keeps
public long S4_vxaddsubhr(const long a, const long b) nofail keeps
public long S4_vxaddsubw(const long a, const long b) nofail keeps
public long S4_vxsubaddh(const long a, const long b) nofail keeps
public long S4_vxsubaddhr(const long a, const long b) nofail keeps
public long S4_vxsubaddw(const long a, const long b) nofail keeps
public long S5_vasrhrnd_goodsyntax(const long a, const int b) nofail keeps
public long S6_rol_i_p(const long a, const int b) nofail keeps
public long S6_rol_i_p_acc(const long a, const long b, const int c) nofail keeps
public long S6_rol_i_p_and(const long a, const long b, const int c) nofail keeps
public long S6_rol_i_p_nac(const long a, const long b, const int c) nofail keeps
public long S6_rol_i_p_or(const long a, const long b, const int c) nofail keeps
public long S6_rol_i_p_xacc(const long a, const long b, const int c) nofail keeps
public long S6_vsplatrbp(const int a) nofail keeps
public long S6_vtrunehb_ppp(const long a, const long b) nofail keeps
public long S6_vtrunohb_ppp(const long a, const long b) nofail keeps
public long, pointer L2_loadrd_pbr(const pointer a, const int b) nofail keeps
public long, pointer L2_loadrd_pci(const pointer a, const int b, const int c, const pointer d) nofail keeps
public long, pointer L2_loadrd_pcr(const pointer a, const int b, const pointer c) nofail keeps
public pointer S2_storerb_pbr(const pointer a, const int b, const int c) nofail keeps
public pointer S2_storerb_pci(const pointer a, const int b, const int c, const int d, const pointer e) nofail keeps
public pointer S2_storerb_pcr(const pointer a, const int b, const int c, const pointer d) nofail keeps
public pointer S2_storerd_pbr(const pointer a, const long b, const int c) nofail keeps
public pointer S2_storerd_pci(const pointer a, const int b, const int c, const long d, const pointer e) nofail keeps
public pointer S2_storerd_pcr(const pointer a, const int b, const long c, const pointer d) nofail keeps
public pointer S2_storerf_pbr(const pointer a, const int b, const int c) nofail keeps
public pointer S2_storerf_pci(const pointer a, const int b, const int c, const int d, const pointer e) nofail keeps
public pointer S2_storerf_pcr(const pointer a, const int b, const int c, const pointer d) nofail keeps
public pointer S2_storerh_pbr(const pointer a, const int b, const int c) nofail keeps
public pointer S2_storerh_pci(const pointer a, const int b, const int c, const int d, const pointer e) nofail keeps
public pointer S2_storerh_pcr(const pointer a, const int b, const int c, const pointer d) nofail keeps
public pointer S2_storeri_pbr(const pointer a, const int b, const int c) nofail keeps
public pointer S2_storeri_pci(const pointer a, const int b, const int c, const int d, const pointer e) nofail keeps
public pointer S2_storeri_pcr(const pointer a, const int b, const int c, const pointer d) nofail keeps
public pointer circ_ldb(const pointer a, const pointer b, const int c, const int d) nofail keeps
public pointer circ_ldd(const pointer a, const pointer b, const int c, const int d) nofail keeps
public pointer circ_ldh(const pointer a, const pointer b, const int c, const int d) nofail keeps
public pointer circ_ldub(const pointer a, const pointer b, const int c, const int d) nofail keeps
public pointer circ_lduh(const pointer a, const pointer b, const int c, const int d) nofail keeps
public pointer circ_ldw(const pointer a, const pointer b, const int c, const int d) nofail keeps
public pointer circ_stb(const pointer a, const int b, const int c, const int d) nofail keeps
public pointer circ_std(const pointer a, const long b, const int c, const int d) nofail keeps
public pointer circ_sth(const pointer a, const int b, const int c, const int d) nofail keeps
public pointer circ_sthhi(const pointer a, const int b, const int c, const int d) nofail keeps
public pointer circ_stw(const pointer a, const int b, const int c, const int d) nofail keeps
public void V6_vS32b_nqpred_ai_128B(const hexagon.HVX_VectorPred a, const pointer b, const hexagon.HVX_Vector c) nofail keeps
public void V6_vS32b_nt_nqpred_ai_128B(const hexagon.HVX_VectorPred a, const pointer b, const hexagon.HVX_Vector c) nofail keeps
public void V6_vS32b_nt_qpred_ai_128B(const hexagon.HVX_VectorPred a, const pointer b, const hexagon.HVX_Vector c) nofail keeps
public void V6_vS32b_qpred_ai_128B(const hexagon.HVX_VectorPred a, const pointer b, const hexagon.HVX_Vector c) nofail keeps
public void V6_vgathermh_128B(const pointer a, const int b, const int c, const hexagon.HVX_Vector d) nofail keeps
public void V6_vgathermhq_128B(const pointer a, const hexagon.HVX_VectorPred b, const int c, const int d, const hexagon.HVX_Vector e) nofail keeps
public void V6_vgathermhw_128B(const pointer a, const int b, const int c, const hexagon.HVX_VectorPair d) nofail keeps
public void V6_vgathermhwq_128B(const pointer a, const hexagon.HVX_VectorPred b, const int c, const int d, const hexagon.HVX_VectorPair e) nofail keeps
public void V6_vgathermw_128B(const pointer a, const int b, const int c, const hexagon.HVX_Vector d) nofail keeps
public void V6_vgathermwq_128B(const pointer a, const hexagon.HVX_VectorPred b, const int c, const int d, const hexagon.HVX_Vector e) nofail keeps
public void V6_vmaskedstorenq_128B(const hexagon.HVX_VectorPred a, const pointer b, const hexagon.HVX_Vector c) nofail keeps
public void V6_vmaskedstorentnq_128B(const hexagon.HVX_VectorPred a, const pointer b, const hexagon.HVX_Vector c) nofail keeps
public void V6_vmaskedstorentq_128B(const hexagon.HVX_VectorPred a, const pointer b, const hexagon.HVX_Vector c) nofail keeps
public void V6_vmaskedstoreq_128B(const hexagon.HVX_VectorPred a, const pointer b, const hexagon.HVX_Vector c) nofail keeps
public void V6_vscattermh_128B(const int a, const int b, const hexagon.HVX_Vector c, const hexagon.HVX_Vector d) nofail keeps
public void V6_vscattermh_add_128B(const int a, const int b, const hexagon.HVX_Vector c, const hexagon.HVX_Vector d) nofail keeps
public void V6_vscattermhq_128B(const hexagon.HVX_VectorPred a, const int b, const int c, const hexagon.HVX_Vector d, const hexagon.HVX_Vector e) nofail keeps
public void V6_vscattermhw_128B(const int a, const int b, const hexagon.HVX_VectorPair c, const hexagon.HVX_Vector d) nofail keeps
public void V6_vscattermhw_add_128B(const int a, const int b, const hexagon.HVX_VectorPair c, const hexagon.HVX_Vector d) nofail keeps
public void V6_vscattermhwq_128B(const hexagon.HVX_VectorPred a, const int b, const int c, const hexagon.HVX_VectorPair d, const hexagon.HVX_Vector e) nofail keeps
public void V6_vscattermw_128B(const int a, const int b, const hexagon.HVX_Vector c, const hexagon.HVX_Vector d) nofail keeps
public void V6_vscattermw_add_128B(const int a, const int b, const hexagon.HVX_Vector c, const hexagon.HVX_Vector d) nofail keeps
public void V6_vscattermwq_128B(const hexagon.HVX_VectorPred a, const int b, const int c, const hexagon.HVX_Vector d, const hexagon.HVX_Vector e) nofail keeps
public void Y2_dccleana(const pointer a) nofail keeps
public void Y2_dccleaninva(const pointer a) nofail keeps
public void Y2_dcfetch(const pointer a) nofail keeps
public void Y2_dcinva(const pointer a) nofail keeps
public void Y2_dczeroa(const pointer a) nofail keeps
public void Y4_l2fetch(const pointer a, const int b) nofail keeps
public void Y5_l2fetch(const pointer a, const long b) nofail keeps
public void Y6_dmlink(const pointer a, const pointer b) nofail keeps
public void Y6_dmresume(const pointer a) nofail keeps
public void Y6_dmstart(const pointer a) nofail keeps
