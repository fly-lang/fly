// fly-abi 6
namespace fly.llvm.powerpc

import fly.arch.powerpc

public void needs(const string a) nofail keeps
public int altivec_vclzlsbb(const powerpc.vector_signed_char a) nofail keeps
public int altivec_vclzlsbb(const powerpc.vector_unsigned_char a) nofail keeps
public int altivec_vctzlsbb(const powerpc.vector_signed_char a) nofail keeps
public int altivec_vctzlsbb(const powerpc.vector_unsigned_char a) nofail keeps
public int altivec_vextractbm(const powerpc.vector_unsigned_char a) nofail keeps
public int altivec_vextractdm(const powerpc.vector_unsigned_long_long a) nofail keeps
public int altivec_vextracthm(const powerpc.vector_unsigned_short a) nofail keeps
public int altivec_vextractqm(const powerpc.vector_unsigned_int128 a) nofail keeps
public int altivec_vextractwm(const powerpc.vector_unsigned_int a) nofail keeps
public int amo_lwat(const pointer a, const int b, const int c) nofail keeps
public int amo_lwat(const pointer a, const uint b, const int c) nofail keeps
public int bcdadd_p(const int a, const powerpc.vector_unsigned_char b, const powerpc.vector_unsigned_char c) nofail keeps
public int bcdsub_p(const int a, const powerpc.vector_unsigned_char b, const powerpc.vector_unsigned_char c) nofail keeps
public int vcmpbfp_p(const int a, const powerpc.vector_float b, const powerpc.vector_float c) nofail keeps
public int vcmpequb_p(const int a, const powerpc.vector_bool_char b, const powerpc.vector_bool_char c) nofail keeps
public int vcmpequb_p(const int a, const powerpc.vector_bool_char b, const powerpc.vector_signed_char c) nofail keeps
public int vcmpequb_p(const int a, const powerpc.vector_bool_char b, const powerpc.vector_unsigned_char c) nofail keeps
public int vcmpequb_p(const int a, const powerpc.vector_signed_char b, const powerpc.vector_bool_char c) nofail keeps
public int vcmpequb_p(const int a, const powerpc.vector_signed_char b, const powerpc.vector_signed_char c) nofail keeps
public int vcmpequb_p(const int a, const powerpc.vector_unsigned_char b, const powerpc.vector_bool_char c) nofail keeps
public int vcmpequb_p(const int a, const powerpc.vector_unsigned_char b, const powerpc.vector_unsigned_char c) nofail keeps
public int vcmpequd_p(const int a, const powerpc.vector_bool_long_long b, const powerpc.vector_bool_long_long c) nofail keeps
public int vcmpequd_p(const int a, const powerpc.vector_bool_long_long b, const powerpc.vector_signed_long_long c) nofail keeps
public int vcmpequd_p(const int a, const powerpc.vector_bool_long_long b, const powerpc.vector_unsigned_long_long c) nofail keeps
public int vcmpequd_p(const int a, const powerpc.vector_signed_long_long b, const powerpc.vector_bool_long_long c) nofail keeps
public int vcmpequd_p(const int a, const powerpc.vector_signed_long_long b, const powerpc.vector_signed_long_long c) nofail keeps
public int vcmpequd_p(const int a, const powerpc.vector_unsigned_long_long b, const powerpc.vector_bool_long_long c) nofail keeps
public int vcmpequd_p(const int a, const powerpc.vector_unsigned_long_long b, const powerpc.vector_unsigned_long_long c) nofail keeps
public int vcmpequh_p(const int a, const powerpc.vector_bool_short b, const powerpc.vector_bool_short c) nofail keeps
public int vcmpequh_p(const int a, const powerpc.vector_bool_short b, const powerpc.vector_signed_short c) nofail keeps
public int vcmpequh_p(const int a, const powerpc.vector_bool_short b, const powerpc.vector_unsigned_short c) nofail keeps
public int vcmpequh_p(const int a, const powerpc.vector_pixel b, const powerpc.vector_pixel c) nofail keeps
public int vcmpequh_p(const int a, const powerpc.vector_signed_short b, const powerpc.vector_bool_short c) nofail keeps
public int vcmpequh_p(const int a, const powerpc.vector_signed_short b, const powerpc.vector_signed_short c) nofail keeps
public int vcmpequh_p(const int a, const powerpc.vector_unsigned_short b, const powerpc.vector_bool_short c) nofail keeps
public int vcmpequh_p(const int a, const powerpc.vector_unsigned_short b, const powerpc.vector_unsigned_short c) nofail keeps
public int vcmpequq_p(const int a, const powerpc.vector_bool_int128 b, const powerpc.vector_bool_int128 c) nofail keeps
public int vcmpequq_p(const int a, const powerpc.vector_signed_int128 b, const powerpc.vector_signed_int128 c) nofail keeps
public int vcmpequq_p(const int a, const powerpc.vector_unsigned_int128 b, const powerpc.vector_unsigned_int128 c) nofail keeps
public int vcmpequw_p(const int a, const powerpc.vector_bool_int b, const powerpc.vector_bool_int c) nofail keeps
public int vcmpequw_p(const int a, const powerpc.vector_bool_int b, const powerpc.vector_signed_int c) nofail keeps
public int vcmpequw_p(const int a, const powerpc.vector_bool_int b, const powerpc.vector_unsigned_int c) nofail keeps
public int vcmpequw_p(const int a, const powerpc.vector_signed_int b, const powerpc.vector_bool_int c) nofail keeps
public int vcmpequw_p(const int a, const powerpc.vector_signed_int b, const powerpc.vector_signed_int c) nofail keeps
public int vcmpequw_p(const int a, const powerpc.vector_unsigned_int b, const powerpc.vector_bool_int c) nofail keeps
public int vcmpequw_p(const int a, const powerpc.vector_unsigned_int b, const powerpc.vector_unsigned_int c) nofail keeps
public int vcmpgtsb_p(const int a, const powerpc.vector_bool_char b, const powerpc.vector_signed_char c) nofail keeps
public int vcmpgtsb_p(const int a, const powerpc.vector_signed_char b, const powerpc.vector_bool_char c) nofail keeps
public int vcmpgtsb_p(const int a, const powerpc.vector_signed_char b, const powerpc.vector_signed_char c) nofail keeps
public int vcmpgtsd_p(const int a, const powerpc.vector_bool_long_long b, const powerpc.vector_signed_long_long c) nofail keeps
public int vcmpgtsd_p(const int a, const powerpc.vector_signed_long_long b, const powerpc.vector_bool_long_long c) nofail keeps
public int vcmpgtsd_p(const int a, const powerpc.vector_signed_long_long b, const powerpc.vector_signed_long_long c) nofail keeps
public int vcmpgtsh_p(const int a, const powerpc.vector_bool_short b, const powerpc.vector_signed_short c) nofail keeps
public int vcmpgtsh_p(const int a, const powerpc.vector_signed_short b, const powerpc.vector_bool_short c) nofail keeps
public int vcmpgtsh_p(const int a, const powerpc.vector_signed_short b, const powerpc.vector_signed_short c) nofail keeps
public int vcmpgtsq_p(const int a, const powerpc.vector_signed_int128 b, const powerpc.vector_signed_int128 c) nofail keeps
public int vcmpgtsw_p(const int a, const powerpc.vector_bool_int b, const powerpc.vector_signed_int c) nofail keeps
public int vcmpgtsw_p(const int a, const powerpc.vector_signed_int b, const powerpc.vector_bool_int c) nofail keeps
public int vcmpgtsw_p(const int a, const powerpc.vector_signed_int b, const powerpc.vector_signed_int c) nofail keeps
public int vcmpgtub_p(const int a, const powerpc.vector_bool_char b, const powerpc.vector_bool_char c) nofail keeps
public int vcmpgtub_p(const int a, const powerpc.vector_bool_char b, const powerpc.vector_unsigned_char c) nofail keeps
public int vcmpgtub_p(const int a, const powerpc.vector_unsigned_char b, const powerpc.vector_bool_char c) nofail keeps
public int vcmpgtub_p(const int a, const powerpc.vector_unsigned_char b, const powerpc.vector_unsigned_char c) nofail keeps
public int vcmpgtud_p(const int a, const powerpc.vector_bool_long_long b, const powerpc.vector_bool_long_long c) nofail keeps
public int vcmpgtud_p(const int a, const powerpc.vector_bool_long_long b, const powerpc.vector_unsigned_long_long c) nofail keeps
public int vcmpgtud_p(const int a, const powerpc.vector_unsigned_long_long b, const powerpc.vector_bool_long_long c) nofail keeps
public int vcmpgtud_p(const int a, const powerpc.vector_unsigned_long_long b, const powerpc.vector_unsigned_long_long c) nofail keeps
public int vcmpgtuh_p(const int a, const powerpc.vector_bool_short b, const powerpc.vector_bool_short c) nofail keeps
public int vcmpgtuh_p(const int a, const powerpc.vector_bool_short b, const powerpc.vector_unsigned_short c) nofail keeps
public int vcmpgtuh_p(const int a, const powerpc.vector_unsigned_short b, const powerpc.vector_bool_short c) nofail keeps
public int vcmpgtuh_p(const int a, const powerpc.vector_unsigned_short b, const powerpc.vector_unsigned_short c) nofail keeps
public int vcmpgtuq_p(const int a, const powerpc.vector_unsigned_int128 b, const powerpc.vector_unsigned_int128 c) nofail keeps
public int vcmpgtuw_p(const int a, const powerpc.vector_bool_int b, const powerpc.vector_bool_int c) nofail keeps
public int vcmpgtuw_p(const int a, const powerpc.vector_bool_int b, const powerpc.vector_unsigned_int c) nofail keeps
public int vcmpgtuw_p(const int a, const powerpc.vector_unsigned_int b, const powerpc.vector_bool_int c) nofail keeps
public int vcmpgtuw_p(const int a, const powerpc.vector_unsigned_int b, const powerpc.vector_unsigned_int c) nofail keeps
public int vstribl_p(const int a, const powerpc.vector_signed_char b) nofail keeps
public int vstribl_p(const int a, const powerpc.vector_unsigned_char b) nofail keeps
public int vstribr_p(const int a, const powerpc.vector_signed_char b) nofail keeps
public int vstribr_p(const int a, const powerpc.vector_unsigned_char b) nofail keeps
public int vstrihl_p(const int a, const powerpc.vector_signed_short b) nofail keeps
public int vstrihl_p(const int a, const powerpc.vector_unsigned_short b) nofail keeps
public int vstrihr_p(const int a, const powerpc.vector_signed_short b) nofail keeps
public int vstrihr_p(const int a, const powerpc.vector_unsigned_short b) nofail keeps
public int vsx_xvtdivdp(const powerpc.vector_double a, const powerpc.vector_double b) nofail keeps
public int vsx_xvtdivsp(const powerpc.vector_float a, const powerpc.vector_float b) nofail keeps
public int vsx_xvtlsbb(const powerpc.vector_unsigned_char a, const int b) nofail keeps
public int vsx_xvtsqrtdp(const powerpc.vector_double a) nofail keeps
public int vsx_xvtsqrtsp(const powerpc.vector_float a) nofail keeps
public int xvcmpeqdp_p(const int a, const powerpc.vector_double b, const powerpc.vector_double c) nofail keeps
public int xvcmpeqsp_p(const int a, const powerpc.vector_float b, const powerpc.vector_float c) nofail keeps
public int xvcmpgedp_p(const int a, const powerpc.vector_double b, const powerpc.vector_double c) nofail keeps
public int xvcmpgesp_p(const int a, const powerpc.vector_float b, const powerpc.vector_float c) nofail keeps
public int xvcmpgtdp_p(const int a, const powerpc.vector_double b, const powerpc.vector_double c) nofail keeps
public int xvcmpgtsp_p(const int a, const powerpc.vector_float b, const powerpc.vector_float c) nofail keeps
public long altivec_vcntmbb(const powerpc.vector_unsigned_char a, const int b) nofail keeps
public long altivec_vcntmbd(const powerpc.vector_unsigned_long_long a, const int b) nofail keeps
public long altivec_vcntmbh(const powerpc.vector_unsigned_short a, const int b) nofail keeps
public long altivec_vcntmbw(const powerpc.vector_unsigned_int a, const int b) nofail keeps
public long altivec_vgnb(const powerpc.vector_unsigned_int128 a, const int b) nofail keeps
public long amo_ldat(const pointer a, const long b, const int c) nofail keeps
public long amo_ldat(const pointer a, const ulong b, const int c) nofail keeps
public powerpc.vector_double ceil_v2f64(const powerpc.vector_double a) nofail keeps
public powerpc.vector_double copysign_v2f64(const powerpc.vector_double a, const powerpc.vector_double b) nofail keeps
public powerpc.vector_double fabs_v2f64(const powerpc.vector_double a) nofail keeps
public powerpc.vector_double floor_v2f64(const powerpc.vector_double a) nofail keeps
public powerpc.vector_double fma_v2f64(const powerpc.vector_double a, const powerpc.vector_double b, const powerpc.vector_double c) nofail keeps
public powerpc.vector_double fnmsub_v2f64(const powerpc.vector_double a, const powerpc.vector_double b, const powerpc.vector_double c) nofail keeps
public powerpc.vector_double lxvd2x_be(const pointer a) nofail keeps
public powerpc.vector_double rint_v2f64(const powerpc.vector_double a) nofail keeps
public powerpc.vector_double round_v2f64(const powerpc.vector_double a) nofail keeps
public powerpc.vector_double sqrt_v2f64(const powerpc.vector_double a) nofail keeps
public powerpc.vector_double trunc_v2f64(const powerpc.vector_double a) nofail keeps
public powerpc.vector_double vsx_lxvd2x(const pointer a) nofail keeps
public powerpc.vector_double vsx_xvcvspdp(const powerpc.vector_float a) nofail keeps
public powerpc.vector_double vsx_xvcvsxwdp(const powerpc.vector_signed_int a) nofail keeps
public powerpc.vector_double vsx_xvcvuxwdp(const powerpc.vector_signed_int a) nofail keeps
public powerpc.vector_double vsx_xvcvuxwdp(const powerpc.vector_unsigned_int a) nofail keeps
public powerpc.vector_double vsx_xviexpdp(const powerpc.vector_signed_long_long a, const powerpc.vector_unsigned_long_long b) nofail keeps
public powerpc.vector_double vsx_xviexpdp(const powerpc.vector_unsigned_long_long a, const powerpc.vector_unsigned_long_long b) nofail keeps
public powerpc.vector_double vsx_xvmaxdp(const powerpc.vector_double a, const powerpc.vector_double b) nofail keeps
public powerpc.vector_double vsx_xvmindp(const powerpc.vector_double a, const powerpc.vector_double b) nofail keeps
public powerpc.vector_double vsx_xvredp(const powerpc.vector_double a) nofail keeps
public powerpc.vector_double vsx_xvrsqrtedp(const powerpc.vector_double a) nofail keeps
public powerpc.vector_float altivec_vcfsx(const powerpc.vector_signed_int a, const int b) nofail keeps
public powerpc.vector_float altivec_vcfux(const powerpc.vector_unsigned_int a, const int b) nofail keeps
public powerpc.vector_float altivec_vexptefp(const powerpc.vector_float a) nofail keeps
public powerpc.vector_float altivec_vlogefp(const powerpc.vector_float a) nofail keeps
public powerpc.vector_float altivec_vmaddfp(const powerpc.vector_float a, const powerpc.vector_float b, const powerpc.vector_float c) nofail keeps
public powerpc.vector_float altivec_vnmsubfp(const powerpc.vector_float a, const powerpc.vector_float b, const powerpc.vector_float c) nofail keeps
public powerpc.vector_float altivec_vrefp(const powerpc.vector_float a) nofail keeps
public powerpc.vector_float altivec_vrfim(const powerpc.vector_float a) nofail keeps
public powerpc.vector_float altivec_vrfin(const powerpc.vector_float a) nofail keeps
public powerpc.vector_float altivec_vrfip(const powerpc.vector_float a) nofail keeps
public powerpc.vector_float altivec_vrfiz(const powerpc.vector_float a) nofail keeps
public powerpc.vector_float altivec_vrsqrtefp(const powerpc.vector_float a) nofail keeps
public powerpc.vector_float ceil_v4f32(const powerpc.vector_float a) nofail keeps
public powerpc.vector_float copysign_v4f32(const powerpc.vector_float a, const powerpc.vector_float b) nofail keeps
public powerpc.vector_float fabs_v4f32(const powerpc.vector_float a) nofail keeps
public powerpc.vector_float floor_v4f32(const powerpc.vector_float a) nofail keeps
public powerpc.vector_float fma_v4f32(const powerpc.vector_float a, const powerpc.vector_float b, const powerpc.vector_float c) nofail keeps
public powerpc.vector_float fnmsub_v4f32(const powerpc.vector_float a, const powerpc.vector_float b, const powerpc.vector_float c) nofail keeps
public powerpc.vector_float rint_v4f32(const powerpc.vector_float a) nofail keeps
public powerpc.vector_float round_v4f32(const powerpc.vector_float a) nofail keeps
public powerpc.vector_float sqrt_v4f32(const powerpc.vector_float a) nofail keeps
public powerpc.vector_float trunc_v4f32(const powerpc.vector_float a) nofail keeps
public powerpc.vector_float vsx_xvcvdpsp(const powerpc.vector_double a) nofail keeps
public powerpc.vector_float vsx_xvcvhpsp(const powerpc.vector_unsigned_short a) nofail keeps
public powerpc.vector_float vsx_xvcvsphp(const powerpc.vector_float a) nofail keeps
public powerpc.vector_float vsx_xvcvsxdsp(const powerpc.vector_signed_long_long a) nofail keeps
public powerpc.vector_float vsx_xvcvuxdsp(const powerpc.vector_unsigned_long_long a) nofail keeps
public powerpc.vector_float vsx_xviexpsp(const powerpc.vector_signed_int a, const powerpc.vector_unsigned_int b) nofail keeps
public powerpc.vector_float vsx_xviexpsp(const powerpc.vector_unsigned_int a, const powerpc.vector_unsigned_int b) nofail keeps
public powerpc.vector_float vsx_xvmaxsp(const powerpc.vector_float a, const powerpc.vector_float b) nofail keeps
public powerpc.vector_float vsx_xvminsp(const powerpc.vector_float a, const powerpc.vector_float b) nofail keeps
public powerpc.vector_float vsx_xvresp(const powerpc.vector_float a) nofail keeps
public powerpc.vector_float vsx_xvrsqrtesp(const powerpc.vector_float a) nofail keeps
public powerpc.vector_signed_char altivec_lvebx(const pointer a) nofail keeps
public powerpc.vector_signed_char altivec_lvsl(const pointer a) nofail keeps
public powerpc.vector_signed_char altivec_lvsr(const pointer a) nofail keeps
public powerpc.vector_signed_char altivec_mtvsrbm(const ulong a) nofail keeps
public powerpc.vector_signed_char altivec_vabsdub(const powerpc.vector_unsigned_char a, const powerpc.vector_unsigned_char b) nofail keeps
public powerpc.vector_signed_char altivec_vaddsbs(const powerpc.vector_bool_char a, const powerpc.vector_signed_char b) nofail keeps
public powerpc.vector_signed_char altivec_vaddsbs(const powerpc.vector_signed_char a, const powerpc.vector_bool_char b) nofail keeps
public powerpc.vector_signed_char altivec_vaddsbs(const powerpc.vector_signed_char a, const powerpc.vector_signed_char b) nofail keeps
public powerpc.vector_signed_char altivec_vaddubs(const powerpc.vector_bool_char a, const powerpc.vector_unsigned_char b) nofail keeps
public powerpc.vector_signed_char altivec_vaddubs(const powerpc.vector_unsigned_char a, const powerpc.vector_bool_char b) nofail keeps
public powerpc.vector_signed_char altivec_vaddubs(const powerpc.vector_unsigned_char a, const powerpc.vector_unsigned_char b) nofail keeps
public powerpc.vector_signed_char altivec_vavgsb(const powerpc.vector_signed_char a, const powerpc.vector_signed_char b) nofail keeps
public powerpc.vector_signed_char altivec_vavgub(const powerpc.vector_unsigned_char a, const powerpc.vector_unsigned_char b) nofail keeps
public powerpc.vector_signed_char altivec_vclrlb(const powerpc.vector_signed_char a, const uint b) nofail keeps
public powerpc.vector_signed_char altivec_vclrlb(const powerpc.vector_unsigned_char a, const uint b) nofail keeps
public powerpc.vector_signed_char altivec_vclrrb(const powerpc.vector_signed_char a, const uint b) nofail keeps
public powerpc.vector_signed_char altivec_vclrrb(const powerpc.vector_unsigned_char a, const uint b) nofail keeps
public powerpc.vector_signed_char altivec_vcmpequb(const powerpc.vector_bool_char a, const powerpc.vector_bool_char b) nofail keeps
public powerpc.vector_signed_char altivec_vcmpequb(const powerpc.vector_signed_char a, const powerpc.vector_signed_char b) nofail keeps
public powerpc.vector_signed_char altivec_vcmpequb(const powerpc.vector_signed_char a, const powerpc.vector_unsigned_char b) nofail keeps
public powerpc.vector_signed_char altivec_vcmpequb(const powerpc.vector_unsigned_char a, const powerpc.vector_unsigned_char b) nofail keeps
public powerpc.vector_signed_char altivec_vcmpgtsb(const powerpc.vector_signed_char a, const powerpc.vector_signed_char b) nofail keeps
public powerpc.vector_signed_char altivec_vcmpgtub(const powerpc.vector_unsigned_char a, const powerpc.vector_unsigned_char b) nofail keeps
public powerpc.vector_signed_char altivec_vcmpneb(const powerpc.vector_bool_char a, const powerpc.vector_bool_char b) nofail keeps
public powerpc.vector_signed_char altivec_vcmpneb(const powerpc.vector_signed_char a, const powerpc.vector_signed_char b) nofail keeps
public powerpc.vector_signed_char altivec_vcmpneb(const powerpc.vector_unsigned_char a, const powerpc.vector_unsigned_char b) nofail keeps
public powerpc.vector_signed_char altivec_vcmpnezb(const powerpc.vector_signed_char a, const powerpc.vector_signed_char b) nofail keeps
public powerpc.vector_signed_char altivec_vcmpnezb(const powerpc.vector_unsigned_char a, const powerpc.vector_unsigned_char b) nofail keeps
public powerpc.vector_signed_char altivec_vexpandbm(const powerpc.vector_unsigned_char a) nofail keeps
public powerpc.vector_signed_char altivec_vgbbd(const powerpc.vector_signed_char a) nofail keeps
public powerpc.vector_signed_char altivec_vgbbd(const powerpc.vector_unsigned_char a) nofail keeps
public powerpc.vector_signed_char altivec_vinsblx(const powerpc.vector_unsigned_char a, const uint b, const uint c) nofail keeps
public powerpc.vector_signed_char altivec_vinsbrx(const powerpc.vector_unsigned_char a, const uint b, const uint c) nofail keeps
public powerpc.vector_signed_char altivec_vinsbvlx(const powerpc.vector_unsigned_char a, const uint b, const powerpc.vector_unsigned_char c) nofail keeps
public powerpc.vector_signed_char altivec_vinsbvrx(const powerpc.vector_unsigned_char a, const uint b, const powerpc.vector_unsigned_char c) nofail keeps
public powerpc.vector_signed_char altivec_vmaxsb(const powerpc.vector_bool_char a, const powerpc.vector_signed_char b) nofail keeps
public powerpc.vector_signed_char altivec_vmaxsb(const powerpc.vector_signed_char a, const powerpc.vector_bool_char b) nofail keeps
public powerpc.vector_signed_char altivec_vmaxsb(const powerpc.vector_signed_char a, const powerpc.vector_signed_char b) nofail keeps
public powerpc.vector_signed_char altivec_vmaxub(const powerpc.vector_bool_char a, const powerpc.vector_unsigned_char b) nofail keeps
public powerpc.vector_signed_char altivec_vmaxub(const powerpc.vector_unsigned_char a, const powerpc.vector_bool_char b) nofail keeps
public powerpc.vector_signed_char altivec_vmaxub(const powerpc.vector_unsigned_char a, const powerpc.vector_unsigned_char b) nofail keeps
public powerpc.vector_signed_char altivec_vminsb(const powerpc.vector_bool_char a, const powerpc.vector_signed_char b) nofail keeps
public powerpc.vector_signed_char altivec_vminsb(const powerpc.vector_signed_char a, const powerpc.vector_bool_char b) nofail keeps
public powerpc.vector_signed_char altivec_vminsb(const powerpc.vector_signed_char a, const powerpc.vector_signed_char b) nofail keeps
public powerpc.vector_signed_char altivec_vminub(const powerpc.vector_bool_char a, const powerpc.vector_unsigned_char b) nofail keeps
public powerpc.vector_signed_char altivec_vminub(const powerpc.vector_unsigned_char a, const powerpc.vector_bool_char b) nofail keeps
public powerpc.vector_signed_char altivec_vminub(const powerpc.vector_unsigned_char a, const powerpc.vector_unsigned_char b) nofail keeps
public powerpc.vector_signed_char altivec_vpkshss(const powerpc.vector_signed_short a, const powerpc.vector_signed_short b) nofail keeps
public powerpc.vector_signed_char altivec_vpkshus(const powerpc.vector_signed_short a, const powerpc.vector_signed_short b) nofail keeps
public powerpc.vector_signed_char altivec_vpkuhus(const powerpc.vector_unsigned_short a, const powerpc.vector_unsigned_short b) nofail keeps
public powerpc.vector_signed_char altivec_vrlb(const powerpc.vector_signed_char a, const powerpc.vector_unsigned_char b) nofail keeps
public powerpc.vector_signed_char altivec_vrlb(const powerpc.vector_unsigned_char a, const powerpc.vector_unsigned_char b) nofail keeps
public powerpc.vector_signed_char altivec_vsldbi(const powerpc.vector_signed_char a, const powerpc.vector_signed_char b, const int c) nofail keeps
public powerpc.vector_signed_char altivec_vsldbi(const powerpc.vector_unsigned_char a, const powerpc.vector_unsigned_char b, const int c) nofail keeps
public powerpc.vector_signed_char altivec_vslv(const powerpc.vector_unsigned_char a, const powerpc.vector_unsigned_char b) nofail keeps
public powerpc.vector_signed_char altivec_vsrab(const powerpc.vector_signed_char a, const powerpc.vector_unsigned_char b) nofail keeps
public powerpc.vector_signed_char altivec_vsrab(const powerpc.vector_unsigned_char a, const powerpc.vector_unsigned_char b) nofail keeps
public powerpc.vector_signed_char altivec_vsrdbi(const powerpc.vector_signed_char a, const powerpc.vector_signed_char b, const int c) nofail keeps
public powerpc.vector_signed_char altivec_vsrdbi(const powerpc.vector_unsigned_char a, const powerpc.vector_unsigned_char b, const int c) nofail keeps
public powerpc.vector_signed_char altivec_vsrv(const powerpc.vector_unsigned_char a, const powerpc.vector_unsigned_char b) nofail keeps
public powerpc.vector_signed_char altivec_vstribl(const powerpc.vector_signed_char a) nofail keeps
public powerpc.vector_signed_char altivec_vstribl(const powerpc.vector_unsigned_char a) nofail keeps
public powerpc.vector_signed_char altivec_vstribr(const powerpc.vector_signed_char a) nofail keeps
public powerpc.vector_signed_char altivec_vstribr(const powerpc.vector_unsigned_char a) nofail keeps
public powerpc.vector_signed_char altivec_vsubsbs(const powerpc.vector_bool_char a, const powerpc.vector_signed_char b) nofail keeps
public powerpc.vector_signed_char altivec_vsubsbs(const powerpc.vector_signed_char a, const powerpc.vector_bool_char b) nofail keeps
public powerpc.vector_signed_char altivec_vsubsbs(const powerpc.vector_signed_char a, const powerpc.vector_signed_char b) nofail keeps
public powerpc.vector_signed_char altivec_vsububs(const powerpc.vector_bool_char a, const powerpc.vector_unsigned_char b) nofail keeps
public powerpc.vector_signed_char altivec_vsububs(const powerpc.vector_unsigned_char a, const powerpc.vector_bool_char b) nofail keeps
public powerpc.vector_signed_char altivec_vsububs(const powerpc.vector_unsigned_char a, const powerpc.vector_unsigned_char b) nofail keeps
public powerpc.vector_signed_char bcdadd(const powerpc.vector_unsigned_char a, const powerpc.vector_unsigned_char b, const int c) nofail keeps
public powerpc.vector_signed_char bcdsub(const powerpc.vector_unsigned_char a, const powerpc.vector_unsigned_char b, const int c) nofail keeps
public powerpc.vector_signed_char crypto_vpermxor(const powerpc.vector_bool_char a, const powerpc.vector_bool_char b, const powerpc.vector_bool_char c) nofail keeps
public powerpc.vector_signed_char crypto_vpermxor(const powerpc.vector_signed_char a, const powerpc.vector_signed_char b, const powerpc.vector_signed_char c) nofail keeps
public powerpc.vector_signed_char crypto_vpermxor(const powerpc.vector_unsigned_char a, const powerpc.vector_unsigned_char b, const powerpc.vector_unsigned_char c) nofail keeps
public powerpc.vector_signed_char crypto_vpmsumb(const powerpc.vector_unsigned_char a, const powerpc.vector_unsigned_char b) nofail keeps
public powerpc.vector_signed_char ctlz_v16i8(const powerpc.vector_signed_char a, const bool b) nofail keeps
public powerpc.vector_signed_char ctlz_v16i8(const powerpc.vector_unsigned_char a, const bool b) nofail keeps
public powerpc.vector_signed_char ctpop_v16i8(const powerpc.vector_signed_char a) nofail keeps
public powerpc.vector_signed_char ctpop_v16i8(const powerpc.vector_unsigned_char a) nofail keeps
public powerpc.vector_signed_char cttz_v16i8(const powerpc.vector_signed_char a, const bool b) nofail keeps
public powerpc.vector_signed_char cttz_v16i8(const powerpc.vector_unsigned_char a, const bool b) nofail keeps
public powerpc.vector_signed_char vsx_xxblendvb(const powerpc.vector_signed_char a, const powerpc.vector_signed_char b, const powerpc.vector_unsigned_char c) nofail keeps
public powerpc.vector_signed_char vsx_xxblendvb(const powerpc.vector_unsigned_char a, const powerpc.vector_unsigned_char b, const powerpc.vector_unsigned_char c) nofail keeps
public powerpc.vector_signed_char vsx_xxgenpcvbm(const powerpc.vector_unsigned_char a, const int b) nofail keeps
public powerpc.vector_signed_char vsx_xxpermx(const powerpc.vector_signed_char a, const powerpc.vector_signed_char b, const powerpc.vector_unsigned_char c, const int d) nofail keeps
public powerpc.vector_signed_char vsx_xxpermx(const powerpc.vector_unsigned_char a, const powerpc.vector_unsigned_char b, const powerpc.vector_unsigned_char c, const int d) nofail keeps
public powerpc.vector_signed_int altivec_lvewx(const pointer a) nofail keeps
public powerpc.vector_signed_int altivec_lvx(const pointer a) nofail keeps
public powerpc.vector_signed_int altivec_lvxl(const pointer a) nofail keeps
public powerpc.vector_signed_int altivec_mtvsrwm(const ulong a) nofail keeps
public powerpc.vector_signed_int altivec_vabsduw(const powerpc.vector_unsigned_int a, const powerpc.vector_unsigned_int b) nofail keeps
public powerpc.vector_signed_int altivec_vaddcuw(const powerpc.vector_signed_int a, const powerpc.vector_signed_int b) nofail keeps
public powerpc.vector_signed_int altivec_vaddcuw(const powerpc.vector_unsigned_int a, const powerpc.vector_unsigned_int b) nofail keeps
public powerpc.vector_signed_int altivec_vaddsws(const powerpc.vector_bool_int a, const powerpc.vector_signed_int b) nofail keeps
public powerpc.vector_signed_int altivec_vaddsws(const powerpc.vector_signed_int a, const powerpc.vector_bool_int b) nofail keeps
public powerpc.vector_signed_int altivec_vaddsws(const powerpc.vector_signed_int a, const powerpc.vector_signed_int b) nofail keeps
public powerpc.vector_signed_int altivec_vadduws(const powerpc.vector_bool_int a, const powerpc.vector_unsigned_int b) nofail keeps
public powerpc.vector_signed_int altivec_vadduws(const powerpc.vector_unsigned_int a, const powerpc.vector_bool_int b) nofail keeps
public powerpc.vector_signed_int altivec_vadduws(const powerpc.vector_unsigned_int a, const powerpc.vector_unsigned_int b) nofail keeps
public powerpc.vector_signed_int altivec_vavgsw(const powerpc.vector_signed_int a, const powerpc.vector_signed_int b) nofail keeps
public powerpc.vector_signed_int altivec_vavguw(const powerpc.vector_unsigned_int a, const powerpc.vector_unsigned_int b) nofail keeps
public powerpc.vector_signed_int altivec_vcmpbfp(const powerpc.vector_float a, const powerpc.vector_float b) nofail keeps
public powerpc.vector_signed_int altivec_vcmpequw(const powerpc.vector_bool_int a, const powerpc.vector_bool_int b) nofail keeps
public powerpc.vector_signed_int altivec_vcmpequw(const powerpc.vector_signed_int a, const powerpc.vector_signed_int b) nofail keeps
public powerpc.vector_signed_int altivec_vcmpequw(const powerpc.vector_signed_int a, const powerpc.vector_unsigned_int b) nofail keeps
public powerpc.vector_signed_int altivec_vcmpequw(const powerpc.vector_unsigned_int a, const powerpc.vector_unsigned_int b) nofail keeps
public powerpc.vector_signed_int altivec_vcmpgefp(const powerpc.vector_float a, const powerpc.vector_float b) nofail keeps
public powerpc.vector_signed_int altivec_vcmpgtfp(const powerpc.vector_float a, const powerpc.vector_float b) nofail keeps
public powerpc.vector_signed_int altivec_vcmpgtsw(const powerpc.vector_signed_int a, const powerpc.vector_signed_int b) nofail keeps
public powerpc.vector_signed_int altivec_vcmpgtuw(const powerpc.vector_unsigned_int a, const powerpc.vector_unsigned_int b) nofail keeps
public powerpc.vector_signed_int altivec_vcmpnew(const powerpc.vector_bool_int a, const powerpc.vector_bool_int b) nofail keeps
public powerpc.vector_signed_int altivec_vcmpnew(const powerpc.vector_signed_int a, const powerpc.vector_signed_int b) nofail keeps
public powerpc.vector_signed_int altivec_vcmpnew(const powerpc.vector_unsigned_int a, const powerpc.vector_unsigned_int b) nofail keeps
public powerpc.vector_signed_int altivec_vcmpnezw(const powerpc.vector_signed_int a, const powerpc.vector_signed_int b) nofail keeps
public powerpc.vector_signed_int altivec_vcmpnezw(const powerpc.vector_unsigned_int a, const powerpc.vector_unsigned_int b) nofail keeps
public powerpc.vector_signed_int altivec_vctsxs(const powerpc.vector_float a, const int b) nofail keeps
public powerpc.vector_signed_int altivec_vctuxs(const powerpc.vector_float a, const int b) nofail keeps
public powerpc.vector_signed_int altivec_vdivesw(const powerpc.vector_signed_int a, const powerpc.vector_signed_int b) nofail keeps
public powerpc.vector_signed_int altivec_vdiveuw(const powerpc.vector_unsigned_int a, const powerpc.vector_unsigned_int b) nofail keeps
public powerpc.vector_signed_int altivec_vexpandwm(const powerpc.vector_unsigned_int a) nofail keeps
public powerpc.vector_signed_int altivec_vextsb2w(const powerpc.vector_signed_char a) nofail keeps
public powerpc.vector_signed_int altivec_vextsh2w(const powerpc.vector_signed_short a) nofail keeps
public powerpc.vector_signed_int altivec_vinsw(const powerpc.vector_signed_int a, const int b, const int c) nofail keeps
public powerpc.vector_signed_int altivec_vinsw(const powerpc.vector_signed_int a, const uint b, const int c) nofail keeps
public powerpc.vector_signed_int altivec_vinsw(const powerpc.vector_unsigned_int a, const uint b, const int c) nofail keeps
public powerpc.vector_signed_int altivec_vinswlx(const powerpc.vector_unsigned_int a, const uint b, const uint c) nofail keeps
public powerpc.vector_signed_int altivec_vinswrx(const powerpc.vector_unsigned_int a, const uint b, const uint c) nofail keeps
public powerpc.vector_signed_int altivec_vinswvlx(const powerpc.vector_unsigned_int a, const uint b, const powerpc.vector_unsigned_int c) nofail keeps
public powerpc.vector_signed_int altivec_vinswvrx(const powerpc.vector_unsigned_int a, const uint b, const powerpc.vector_unsigned_int c) nofail keeps
public powerpc.vector_signed_int altivec_vmaxsw(const powerpc.vector_bool_int a, const powerpc.vector_signed_int b) nofail keeps
public powerpc.vector_signed_int altivec_vmaxsw(const powerpc.vector_signed_int a, const powerpc.vector_bool_int b) nofail keeps
public powerpc.vector_signed_int altivec_vmaxsw(const powerpc.vector_signed_int a, const powerpc.vector_signed_int b) nofail keeps
public powerpc.vector_signed_int altivec_vmaxuw(const powerpc.vector_bool_int a, const powerpc.vector_unsigned_int b) nofail keeps
public powerpc.vector_signed_int altivec_vmaxuw(const powerpc.vector_unsigned_int a, const powerpc.vector_bool_int b) nofail keeps
public powerpc.vector_signed_int altivec_vmaxuw(const powerpc.vector_unsigned_int a, const powerpc.vector_unsigned_int b) nofail keeps
public powerpc.vector_signed_int altivec_vminsw(const powerpc.vector_bool_int a, const powerpc.vector_signed_int b) nofail keeps
public powerpc.vector_signed_int altivec_vminsw(const powerpc.vector_signed_int a, const powerpc.vector_bool_int b) nofail keeps
public powerpc.vector_signed_int altivec_vminsw(const powerpc.vector_signed_int a, const powerpc.vector_signed_int b) nofail keeps
public powerpc.vector_signed_int altivec_vminuw(const powerpc.vector_bool_int a, const powerpc.vector_unsigned_int b) nofail keeps
public powerpc.vector_signed_int altivec_vminuw(const powerpc.vector_unsigned_int a, const powerpc.vector_bool_int b) nofail keeps
public powerpc.vector_signed_int altivec_vminuw(const powerpc.vector_unsigned_int a, const powerpc.vector_unsigned_int b) nofail keeps
public powerpc.vector_signed_int altivec_vmsummbm(const powerpc.vector_signed_char a, const powerpc.vector_unsigned_char b, const powerpc.vector_signed_int c) nofail keeps
public powerpc.vector_signed_int altivec_vmsumshm(const powerpc.vector_signed_short a, const powerpc.vector_signed_short b, const powerpc.vector_signed_int c) nofail keeps
public powerpc.vector_signed_int altivec_vmsumshs(const powerpc.vector_signed_short a, const powerpc.vector_signed_short b, const powerpc.vector_signed_int c) nofail keeps
public powerpc.vector_signed_int altivec_vmsumubm(const powerpc.vector_unsigned_char a, const powerpc.vector_unsigned_char b, const powerpc.vector_unsigned_int c) nofail keeps
public powerpc.vector_signed_int altivec_vmsumuhm(const powerpc.vector_unsigned_short a, const powerpc.vector_unsigned_short b, const powerpc.vector_unsigned_int c) nofail keeps
public powerpc.vector_signed_int altivec_vmsumuhs(const powerpc.vector_unsigned_short a, const powerpc.vector_unsigned_short b, const powerpc.vector_unsigned_int c) nofail keeps
public powerpc.vector_signed_int altivec_vmulesh(const powerpc.vector_signed_short a, const powerpc.vector_signed_short b) nofail keeps
public powerpc.vector_signed_int altivec_vmuleuh(const powerpc.vector_unsigned_short a, const powerpc.vector_unsigned_short b) nofail keeps
public powerpc.vector_signed_int altivec_vmulhsw(const powerpc.vector_signed_int a, const powerpc.vector_signed_int b) nofail keeps
public powerpc.vector_signed_int altivec_vmulhuw(const powerpc.vector_unsigned_int a, const powerpc.vector_unsigned_int b) nofail keeps
public powerpc.vector_signed_int altivec_vmulosh(const powerpc.vector_signed_short a, const powerpc.vector_signed_short b) nofail keeps
public powerpc.vector_signed_int altivec_vmulouh(const powerpc.vector_unsigned_short a, const powerpc.vector_unsigned_short b) nofail keeps
public powerpc.vector_signed_int altivec_vperm(const powerpc.vector_bool_int a, const powerpc.vector_bool_int b, const powerpc.vector_signed_char c) nofail keeps
public powerpc.vector_signed_int altivec_vperm(const powerpc.vector_bool_int a, const powerpc.vector_signed_int b, const powerpc.vector_signed_char c) nofail keeps
public powerpc.vector_signed_int altivec_vperm(const powerpc.vector_signed_int a, const powerpc.vector_bool_int b, const powerpc.vector_signed_char c) nofail keeps
public powerpc.vector_signed_int altivec_vperm(const powerpc.vector_signed_int a, const powerpc.vector_signed_int b, const powerpc.vector_signed_char c) nofail keeps
public powerpc.vector_signed_int altivec_vperm(const powerpc.vector_signed_int a, const powerpc.vector_unsigned_int b, const powerpc.vector_signed_char c) nofail keeps
public powerpc.vector_signed_int altivec_vperm(const powerpc.vector_unsigned_int a, const powerpc.vector_signed_int b, const powerpc.vector_signed_char c) nofail keeps
public powerpc.vector_signed_int altivec_vperm(const powerpc.vector_unsigned_int a, const powerpc.vector_unsigned_int b, const powerpc.vector_signed_char c) nofail keeps
public powerpc.vector_signed_int altivec_vpksdss(const powerpc.vector_signed_long_long a, const powerpc.vector_signed_long_long b) nofail keeps
public powerpc.vector_signed_int altivec_vpksdus(const powerpc.vector_signed_long_long a, const powerpc.vector_signed_long_long b) nofail keeps
public powerpc.vector_signed_int altivec_vpkudus(const powerpc.vector_unsigned_long_long a, const powerpc.vector_unsigned_long_long b) nofail keeps
public powerpc.vector_signed_int altivec_vprtybw(const powerpc.vector_signed_int a) nofail keeps
public powerpc.vector_signed_int altivec_vprtybw(const powerpc.vector_unsigned_int a) nofail keeps
public powerpc.vector_signed_int altivec_vrlw(const powerpc.vector_signed_int a, const powerpc.vector_unsigned_int b) nofail keeps
public powerpc.vector_signed_int altivec_vrlw(const powerpc.vector_unsigned_int a, const powerpc.vector_unsigned_int b) nofail keeps
public powerpc.vector_signed_int altivec_vrlwmi(const powerpc.vector_unsigned_int a, const powerpc.vector_unsigned_int b, const powerpc.vector_unsigned_int c) nofail keeps
public powerpc.vector_signed_int altivec_vrlwnm(const powerpc.vector_unsigned_int a, const powerpc.vector_signed_int b) nofail keeps
public powerpc.vector_signed_int altivec_vsl(const powerpc.vector_bool_int a, const powerpc.vector_signed_int b) nofail keeps
public powerpc.vector_signed_int altivec_vsl(const powerpc.vector_bool_int a, const powerpc.vector_unsigned_int b) nofail keeps
public powerpc.vector_signed_int altivec_vsl(const powerpc.vector_signed_int a, const powerpc.vector_signed_int b) nofail keeps
public powerpc.vector_signed_int altivec_vsl(const powerpc.vector_signed_int a, const powerpc.vector_unsigned_int b) nofail keeps
public powerpc.vector_signed_int altivec_vsl(const powerpc.vector_unsigned_int a, const powerpc.vector_signed_int b) nofail keeps
public powerpc.vector_signed_int altivec_vsl(const powerpc.vector_unsigned_int a, const powerpc.vector_unsigned_int b) nofail keeps
public powerpc.vector_signed_int altivec_vslo(const powerpc.vector_signed_int a, const powerpc.vector_signed_int b) nofail keeps
public powerpc.vector_signed_int altivec_vslo(const powerpc.vector_unsigned_int a, const powerpc.vector_signed_int b) nofail keeps
public powerpc.vector_signed_int altivec_vsr(const powerpc.vector_bool_int a, const powerpc.vector_signed_int b) nofail keeps
public powerpc.vector_signed_int altivec_vsr(const powerpc.vector_bool_int a, const powerpc.vector_unsigned_int b) nofail keeps
public powerpc.vector_signed_int altivec_vsr(const powerpc.vector_signed_int a, const powerpc.vector_signed_int b) nofail keeps
public powerpc.vector_signed_int altivec_vsr(const powerpc.vector_signed_int a, const powerpc.vector_unsigned_int b) nofail keeps
public powerpc.vector_signed_int altivec_vsr(const powerpc.vector_unsigned_int a, const powerpc.vector_signed_int b) nofail keeps
public powerpc.vector_signed_int altivec_vsr(const powerpc.vector_unsigned_int a, const powerpc.vector_unsigned_int b) nofail keeps
public powerpc.vector_signed_int altivec_vsraw(const powerpc.vector_signed_int a, const powerpc.vector_unsigned_int b) nofail keeps
public powerpc.vector_signed_int altivec_vsraw(const powerpc.vector_unsigned_int a, const powerpc.vector_unsigned_int b) nofail keeps
public powerpc.vector_signed_int altivec_vsro(const powerpc.vector_signed_int a, const powerpc.vector_signed_int b) nofail keeps
public powerpc.vector_signed_int altivec_vsro(const powerpc.vector_unsigned_int a, const powerpc.vector_signed_int b) nofail keeps
public powerpc.vector_signed_int altivec_vsubcuw(const powerpc.vector_signed_int a, const powerpc.vector_signed_int b) nofail keeps
public powerpc.vector_signed_int altivec_vsubcuw(const powerpc.vector_unsigned_int a, const powerpc.vector_unsigned_int b) nofail keeps
public powerpc.vector_signed_int altivec_vsubsws(const powerpc.vector_bool_int a, const powerpc.vector_signed_int b) nofail keeps
public powerpc.vector_signed_int altivec_vsubsws(const powerpc.vector_signed_int a, const powerpc.vector_bool_int b) nofail keeps
public powerpc.vector_signed_int altivec_vsubsws(const powerpc.vector_signed_int a, const powerpc.vector_signed_int b) nofail keeps
public powerpc.vector_signed_int altivec_vsubuws(const powerpc.vector_bool_int a, const powerpc.vector_unsigned_int b) nofail keeps
public powerpc.vector_signed_int altivec_vsubuws(const powerpc.vector_unsigned_int a, const powerpc.vector_bool_int b) nofail keeps
public powerpc.vector_signed_int altivec_vsubuws(const powerpc.vector_unsigned_int a, const powerpc.vector_unsigned_int b) nofail keeps
public powerpc.vector_signed_int altivec_vsum2sws(const powerpc.vector_signed_int a, const powerpc.vector_signed_int b) nofail keeps
public powerpc.vector_signed_int altivec_vsum4sbs(const powerpc.vector_signed_char a, const powerpc.vector_signed_int b) nofail keeps
public powerpc.vector_signed_int altivec_vsum4shs(const powerpc.vector_signed_short a, const powerpc.vector_signed_int b) nofail keeps
public powerpc.vector_signed_int altivec_vsum4ubs(const powerpc.vector_unsigned_char a, const powerpc.vector_unsigned_int b) nofail keeps
public powerpc.vector_signed_int altivec_vsumsws(const powerpc.vector_signed_int a, const powerpc.vector_signed_int b) nofail keeps
public powerpc.vector_signed_int altivec_vupkhpx(const powerpc.vector_pixel a) nofail keeps
public powerpc.vector_signed_int altivec_vupkhpx(const powerpc.vector_signed_short a) nofail keeps
public powerpc.vector_signed_int altivec_vupkhsh(const powerpc.vector_bool_short a) nofail keeps
public powerpc.vector_signed_int altivec_vupkhsh(const powerpc.vector_signed_short a) nofail keeps
public powerpc.vector_signed_int altivec_vupklpx(const powerpc.vector_pixel a) nofail keeps
public powerpc.vector_signed_int altivec_vupklpx(const powerpc.vector_signed_short a) nofail keeps
public powerpc.vector_signed_int altivec_vupklsh(const powerpc.vector_bool_short a) nofail keeps
public powerpc.vector_signed_int altivec_vupklsh(const powerpc.vector_signed_short a) nofail keeps
public powerpc.vector_signed_int crypto_vpmsumw(const powerpc.vector_unsigned_int a, const powerpc.vector_unsigned_int b) nofail keeps
public powerpc.vector_signed_int crypto_vshasigmaw(const powerpc.vector_unsigned_int a, const int b, const int c) nofail keeps
public powerpc.vector_signed_int ctlz_v4i32(const powerpc.vector_signed_int a, const bool b) nofail keeps
public powerpc.vector_signed_int ctlz_v4i32(const powerpc.vector_unsigned_int a, const bool b) nofail keeps
public powerpc.vector_signed_int ctpop_v4i32(const powerpc.vector_signed_int a) nofail keeps
public powerpc.vector_signed_int ctpop_v4i32(const powerpc.vector_unsigned_int a) nofail keeps
public powerpc.vector_signed_int cttz_v4i32(const powerpc.vector_signed_int a, const bool b) nofail keeps
public powerpc.vector_signed_int cttz_v4i32(const powerpc.vector_unsigned_int a, const bool b) nofail keeps
public powerpc.vector_signed_int lxvw4x_be(const pointer a) nofail keeps
public powerpc.vector_signed_int vsx_lxvl(const pointer a, const long b) nofail keeps
public powerpc.vector_signed_int vsx_lxvll(const pointer a, const long b) nofail keeps
public powerpc.vector_signed_int vsx_lxvw4x(const pointer a) nofail keeps
public powerpc.vector_signed_int vsx_xvcmpeqsp(const powerpc.vector_float a, const powerpc.vector_float b) nofail keeps
public powerpc.vector_signed_int vsx_xvcmpgesp(const powerpc.vector_float a, const powerpc.vector_float b) nofail keeps
public powerpc.vector_signed_int vsx_xvcmpgtsp(const powerpc.vector_float a, const powerpc.vector_float b) nofail keeps
public powerpc.vector_signed_int vsx_xvcvdpsxws(const powerpc.vector_double a) nofail keeps
public powerpc.vector_signed_int vsx_xvcvdpuxws(const powerpc.vector_double a) nofail keeps
public powerpc.vector_signed_int vsx_xvtstdcsp(const powerpc.vector_float a, const int b) nofail keeps
public powerpc.vector_signed_int vsx_xvxexpsp(const powerpc.vector_float a) nofail keeps
public powerpc.vector_signed_int vsx_xvxsigsp(const powerpc.vector_float a) nofail keeps
public powerpc.vector_signed_int vsx_xxblendvw(const powerpc.vector_signed_int a, const powerpc.vector_signed_int b, const powerpc.vector_unsigned_int c) nofail keeps
public powerpc.vector_signed_int vsx_xxblendvw(const powerpc.vector_unsigned_int a, const powerpc.vector_unsigned_int b, const powerpc.vector_unsigned_int c) nofail keeps
public powerpc.vector_signed_int vsx_xxgenpcvwm(const powerpc.vector_unsigned_int a, const int b) nofail keeps
public powerpc.vector_signed_int vsx_xxinsertw(const powerpc.vector_signed_int a, const powerpc.vector_signed_long_long b, const int c) nofail keeps
public powerpc.vector_signed_int vsx_xxleqv(const powerpc.vector_bool_int a, const powerpc.vector_bool_int b) nofail keeps
public powerpc.vector_signed_int vsx_xxleqv(const powerpc.vector_signed_int a, const powerpc.vector_signed_int b) nofail keeps
public powerpc.vector_signed_int vsx_xxleqv(const powerpc.vector_unsigned_int a, const powerpc.vector_unsigned_int b) nofail keeps
public powerpc.vector_signed_int128 altivec_mtvsrqm(const ulong a) nofail keeps
public powerpc.vector_signed_int128 altivec_vaddcuq(const powerpc.vector_signed_int128 a, const powerpc.vector_signed_int128 b) nofail keeps
public powerpc.vector_signed_int128 altivec_vaddcuq(const powerpc.vector_unsigned_int128 a, const powerpc.vector_unsigned_int128 b) nofail keeps
public powerpc.vector_signed_int128 altivec_vaddecuq(const powerpc.vector_signed_int128 a, const powerpc.vector_signed_int128 b, const powerpc.vector_signed_int128 c) nofail keeps
public powerpc.vector_signed_int128 altivec_vaddecuq(const powerpc.vector_unsigned_int128 a, const powerpc.vector_unsigned_int128 b, const powerpc.vector_unsigned_int128 c) nofail keeps
public powerpc.vector_signed_int128 altivec_vaddeuqm(const powerpc.vector_signed_int128 a, const powerpc.vector_signed_int128 b, const powerpc.vector_signed_int128 c) nofail keeps
public powerpc.vector_signed_int128 altivec_vaddeuqm(const powerpc.vector_unsigned_int128 a, const powerpc.vector_unsigned_int128 b, const powerpc.vector_unsigned_int128 c) nofail keeps
public powerpc.vector_signed_int128 altivec_vcmpequq(const powerpc.vector_bool_int128 a, const powerpc.vector_bool_int128 b) nofail keeps
public powerpc.vector_signed_int128 altivec_vcmpequq(const powerpc.vector_signed_int128 a, const powerpc.vector_signed_int128 b) nofail keeps
public powerpc.vector_signed_int128 altivec_vcmpequq(const powerpc.vector_unsigned_int128 a, const powerpc.vector_unsigned_int128 b) nofail keeps
public powerpc.vector_signed_int128 altivec_vcmpgtsq(const powerpc.vector_signed_int128 a, const powerpc.vector_signed_int128 b) nofail keeps
public powerpc.vector_signed_int128 altivec_vcmpgtuq(const powerpc.vector_unsigned_int128 a, const powerpc.vector_unsigned_int128 b) nofail keeps
public powerpc.vector_signed_int128 altivec_vdivesq(const powerpc.vector_signed_int128 a, const powerpc.vector_signed_int128 b) nofail keeps
public powerpc.vector_signed_int128 altivec_vdiveuq(const powerpc.vector_unsigned_int128 a, const powerpc.vector_unsigned_int128 b) nofail keeps
public powerpc.vector_signed_int128 altivec_vexpandqm(const powerpc.vector_unsigned_int128 a) nofail keeps
public powerpc.vector_signed_int128 altivec_vextsd2q(const powerpc.vector_signed_long_long a) nofail keeps
public powerpc.vector_signed_int128 altivec_vmsumcud(const powerpc.vector_unsigned_long_long a, const powerpc.vector_unsigned_long_long b, const powerpc.vector_unsigned_int128 c) nofail keeps
public powerpc.vector_signed_int128 altivec_vmulesd(const powerpc.vector_signed_long_long a, const powerpc.vector_signed_long_long b) nofail keeps
public powerpc.vector_signed_int128 altivec_vmuleud(const powerpc.vector_unsigned_long_long a, const powerpc.vector_unsigned_long_long b) nofail keeps
public powerpc.vector_signed_int128 altivec_vmulosd(const powerpc.vector_signed_long_long a, const powerpc.vector_signed_long_long b) nofail keeps
public powerpc.vector_signed_int128 altivec_vmuloud(const powerpc.vector_unsigned_long_long a, const powerpc.vector_unsigned_long_long b) nofail keeps
public powerpc.vector_signed_int128 altivec_vprtybq(const powerpc.vector_signed_int128 a) nofail keeps
public powerpc.vector_signed_int128 altivec_vprtybq(const powerpc.vector_unsigned_int128 a) nofail keeps
public powerpc.vector_signed_int128 altivec_vrlqmi(const powerpc.vector_signed_int128 a, const powerpc.vector_signed_int128 b, const powerpc.vector_signed_int128 c) nofail keeps
public powerpc.vector_signed_int128 altivec_vrlqmi(const powerpc.vector_unsigned_int128 a, const powerpc.vector_unsigned_int128 b, const powerpc.vector_unsigned_int128 c) nofail keeps
public powerpc.vector_signed_int128 altivec_vrlqnm(const powerpc.vector_signed_int128 a, const powerpc.vector_signed_int128 b) nofail keeps
public powerpc.vector_signed_int128 altivec_vrlqnm(const powerpc.vector_unsigned_int128 a, const powerpc.vector_signed_int128 b) nofail keeps
public powerpc.vector_signed_int128 altivec_vsubcuq(const powerpc.vector_signed_int128 a, const powerpc.vector_signed_int128 b) nofail keeps
public powerpc.vector_signed_int128 altivec_vsubcuq(const powerpc.vector_unsigned_int128 a, const powerpc.vector_unsigned_int128 b) nofail keeps
public powerpc.vector_signed_int128 altivec_vsubecuq(const powerpc.vector_signed_int128 a, const powerpc.vector_signed_int128 b, const powerpc.vector_signed_int128 c) nofail keeps
public powerpc.vector_signed_int128 altivec_vsubecuq(const powerpc.vector_unsigned_int128 a, const powerpc.vector_unsigned_int128 b, const powerpc.vector_unsigned_int128 c) nofail keeps
public powerpc.vector_signed_int128 altivec_vsubeuqm(const powerpc.vector_signed_int128 a, const powerpc.vector_signed_int128 b, const powerpc.vector_signed_int128 c) nofail keeps
public powerpc.vector_signed_int128 altivec_vsubeuqm(const powerpc.vector_unsigned_int128 a, const powerpc.vector_unsigned_int128 b, const powerpc.vector_unsigned_int128 c) nofail keeps
public powerpc.vector_signed_long_long altivec_mtvsrdm(const ulong a) nofail keeps
public powerpc.vector_signed_long_long altivec_vbpermd(const powerpc.vector_unsigned_long_long a, const powerpc.vector_unsigned_char b) nofail keeps
public powerpc.vector_signed_long_long altivec_vbpermq(const powerpc.vector_signed_char a, const powerpc.vector_signed_char b) nofail keeps
public powerpc.vector_signed_long_long altivec_vbpermq(const powerpc.vector_signed_char a, const powerpc.vector_unsigned_char b) nofail keeps
public powerpc.vector_signed_long_long altivec_vbpermq(const powerpc.vector_unsigned_char a, const powerpc.vector_unsigned_char b) nofail keeps
public powerpc.vector_signed_long_long altivec_vcfuged(const powerpc.vector_unsigned_long_long a, const powerpc.vector_unsigned_long_long b) nofail keeps
public powerpc.vector_signed_long_long altivec_vclzdm(const powerpc.vector_unsigned_long_long a, const powerpc.vector_unsigned_long_long b) nofail keeps
public powerpc.vector_signed_long_long altivec_vcmpequd(const powerpc.vector_bool_long_long a, const powerpc.vector_bool_long_long b) nofail keeps
public powerpc.vector_signed_long_long altivec_vcmpequd(const powerpc.vector_signed_long_long a, const powerpc.vector_signed_long_long b) nofail keeps
public powerpc.vector_signed_long_long altivec_vcmpequd(const powerpc.vector_unsigned_long_long a, const powerpc.vector_unsigned_long_long b) nofail keeps
public powerpc.vector_signed_long_long altivec_vcmpgtsd(const powerpc.vector_signed_long_long a, const powerpc.vector_signed_long_long b) nofail keeps
public powerpc.vector_signed_long_long altivec_vcmpgtud(const powerpc.vector_unsigned_long_long a, const powerpc.vector_unsigned_long_long b) nofail keeps
public powerpc.vector_signed_long_long altivec_vctzdm(const powerpc.vector_unsigned_long_long a, const powerpc.vector_unsigned_long_long b) nofail keeps
public powerpc.vector_signed_long_long altivec_vdivesd(const powerpc.vector_signed_long_long a, const powerpc.vector_signed_long_long b) nofail keeps
public powerpc.vector_signed_long_long altivec_vdiveud(const powerpc.vector_unsigned_long_long a, const powerpc.vector_unsigned_long_long b) nofail keeps
public powerpc.vector_signed_long_long altivec_vexpanddm(const powerpc.vector_unsigned_long_long a) nofail keeps
public powerpc.vector_signed_long_long altivec_vextddvlx(const powerpc.vector_unsigned_long_long a, const powerpc.vector_unsigned_long_long b, const uint c) nofail keeps
public powerpc.vector_signed_long_long altivec_vextddvrx(const powerpc.vector_unsigned_long_long a, const powerpc.vector_unsigned_long_long b, const uint c) nofail keeps
public powerpc.vector_signed_long_long altivec_vextdubvlx(const powerpc.vector_unsigned_char a, const powerpc.vector_unsigned_char b, const uint c) nofail keeps
public powerpc.vector_signed_long_long altivec_vextdubvrx(const powerpc.vector_unsigned_char a, const powerpc.vector_unsigned_char b, const uint c) nofail keeps
public powerpc.vector_signed_long_long altivec_vextduhvlx(const powerpc.vector_unsigned_short a, const powerpc.vector_unsigned_short b, const uint c) nofail keeps
public powerpc.vector_signed_long_long altivec_vextduhvrx(const powerpc.vector_unsigned_short a, const powerpc.vector_unsigned_short b, const uint c) nofail keeps
public powerpc.vector_signed_long_long altivec_vextduwvlx(const powerpc.vector_unsigned_int a, const powerpc.vector_unsigned_int b, const uint c) nofail keeps
public powerpc.vector_signed_long_long altivec_vextduwvrx(const powerpc.vector_unsigned_int a, const powerpc.vector_unsigned_int b, const uint c) nofail keeps
public powerpc.vector_signed_long_long altivec_vextsb2d(const powerpc.vector_signed_char a) nofail keeps
public powerpc.vector_signed_long_long altivec_vextsh2d(const powerpc.vector_signed_short a) nofail keeps
public powerpc.vector_signed_long_long altivec_vextsw2d(const powerpc.vector_signed_int a) nofail keeps
public powerpc.vector_signed_long_long altivec_vinsd(const powerpc.vector_signed_long_long a, const long b, const int c) nofail keeps
public powerpc.vector_signed_long_long altivec_vinsd(const powerpc.vector_signed_long_long a, const ulong b, const int c) nofail keeps
public powerpc.vector_signed_long_long altivec_vinsd(const powerpc.vector_unsigned_long_long a, const ulong b, const int c) nofail keeps
public powerpc.vector_signed_long_long altivec_vinsdlx(const powerpc.vector_unsigned_long_long a, const ulong b, const ulong c) nofail keeps
public powerpc.vector_signed_long_long altivec_vinsdrx(const powerpc.vector_unsigned_long_long a, const ulong b, const ulong c) nofail keeps
public powerpc.vector_signed_long_long altivec_vmaxsd(const powerpc.vector_bool_long_long a, const powerpc.vector_signed_long_long b) nofail keeps
public powerpc.vector_signed_long_long altivec_vmaxsd(const powerpc.vector_signed_long_long a, const powerpc.vector_bool_long_long b) nofail keeps
public powerpc.vector_signed_long_long altivec_vmaxsd(const powerpc.vector_signed_long_long a, const powerpc.vector_signed_long_long b) nofail keeps
public powerpc.vector_signed_long_long altivec_vmaxud(const powerpc.vector_bool_long_long a, const powerpc.vector_unsigned_long_long b) nofail keeps
public powerpc.vector_signed_long_long altivec_vmaxud(const powerpc.vector_unsigned_long_long a, const powerpc.vector_bool_long_long b) nofail keeps
public powerpc.vector_signed_long_long altivec_vmaxud(const powerpc.vector_unsigned_long_long a, const powerpc.vector_unsigned_long_long b) nofail keeps
public powerpc.vector_signed_long_long altivec_vminsd(const powerpc.vector_bool_long_long a, const powerpc.vector_signed_long_long b) nofail keeps
public powerpc.vector_signed_long_long altivec_vminsd(const powerpc.vector_signed_long_long a, const powerpc.vector_bool_long_long b) nofail keeps
public powerpc.vector_signed_long_long altivec_vminsd(const powerpc.vector_signed_long_long a, const powerpc.vector_signed_long_long b) nofail keeps
public powerpc.vector_signed_long_long altivec_vminud(const powerpc.vector_bool_long_long a, const powerpc.vector_unsigned_long_long b) nofail keeps
public powerpc.vector_signed_long_long altivec_vminud(const powerpc.vector_unsigned_long_long a, const powerpc.vector_bool_long_long b) nofail keeps
public powerpc.vector_signed_long_long altivec_vminud(const powerpc.vector_unsigned_long_long a, const powerpc.vector_unsigned_long_long b) nofail keeps
public powerpc.vector_signed_long_long altivec_vmulesw(const powerpc.vector_signed_int a, const powerpc.vector_signed_int b) nofail keeps
public powerpc.vector_signed_long_long altivec_vmuleuw(const powerpc.vector_unsigned_int a, const powerpc.vector_unsigned_int b) nofail keeps
public powerpc.vector_signed_long_long altivec_vmulhsd(const powerpc.vector_signed_long_long a, const powerpc.vector_signed_long_long b) nofail keeps
public powerpc.vector_signed_long_long altivec_vmulhud(const powerpc.vector_unsigned_long_long a, const powerpc.vector_unsigned_long_long b) nofail keeps
public powerpc.vector_signed_long_long altivec_vmulosw(const powerpc.vector_signed_int a, const powerpc.vector_signed_int b) nofail keeps
public powerpc.vector_signed_long_long altivec_vmulouw(const powerpc.vector_unsigned_int a, const powerpc.vector_unsigned_int b) nofail keeps
public powerpc.vector_signed_long_long altivec_vpdepd(const powerpc.vector_unsigned_long_long a, const powerpc.vector_unsigned_long_long b) nofail keeps
public powerpc.vector_signed_long_long altivec_vpextd(const powerpc.vector_unsigned_long_long a, const powerpc.vector_unsigned_long_long b) nofail keeps
public powerpc.vector_signed_long_long altivec_vprtybd(const powerpc.vector_signed_long_long a) nofail keeps
public powerpc.vector_signed_long_long altivec_vprtybd(const powerpc.vector_unsigned_long_long a) nofail keeps
public powerpc.vector_signed_long_long altivec_vrld(const powerpc.vector_signed_long_long a, const powerpc.vector_unsigned_long_long b) nofail keeps
public powerpc.vector_signed_long_long altivec_vrld(const powerpc.vector_unsigned_long_long a, const powerpc.vector_unsigned_long_long b) nofail keeps
public powerpc.vector_signed_long_long altivec_vrldmi(const powerpc.vector_unsigned_long_long a, const powerpc.vector_unsigned_long_long b, const powerpc.vector_unsigned_long_long c) nofail keeps
public powerpc.vector_signed_long_long altivec_vrldnm(const powerpc.vector_unsigned_long_long a, const powerpc.vector_signed_long_long b) nofail keeps
public powerpc.vector_signed_long_long altivec_vupkhsw(const powerpc.vector_bool_int a) nofail keeps
public powerpc.vector_signed_long_long altivec_vupkhsw(const powerpc.vector_signed_int a) nofail keeps
public powerpc.vector_signed_long_long altivec_vupklsw(const powerpc.vector_bool_int a) nofail keeps
public powerpc.vector_signed_long_long altivec_vupklsw(const powerpc.vector_signed_int a) nofail keeps
public powerpc.vector_signed_long_long crypto_vcipher(const powerpc.vector_signed_long_long a, const powerpc.vector_signed_long_long b) nofail keeps
public powerpc.vector_signed_long_long crypto_vcipherlast(const powerpc.vector_signed_long_long a, const powerpc.vector_signed_long_long b) nofail keeps
public powerpc.vector_signed_long_long crypto_vncipher(const powerpc.vector_signed_long_long a, const powerpc.vector_signed_long_long b) nofail keeps
public powerpc.vector_signed_long_long crypto_vncipherlast(const powerpc.vector_signed_long_long a, const powerpc.vector_signed_long_long b) nofail keeps
public powerpc.vector_signed_long_long crypto_vpmsumd(const powerpc.vector_unsigned_long_long a, const powerpc.vector_unsigned_long_long b) nofail keeps
public powerpc.vector_signed_long_long crypto_vsbox(const powerpc.vector_signed_long_long a) nofail keeps
public powerpc.vector_signed_long_long crypto_vshasigmad(const powerpc.vector_unsigned_long_long a, const int b, const int c) nofail keeps
public powerpc.vector_signed_long_long ctlz_v2i64(const powerpc.vector_signed_long_long a, const bool b) nofail keeps
public powerpc.vector_signed_long_long ctlz_v2i64(const powerpc.vector_unsigned_long_long a, const bool b) nofail keeps
public powerpc.vector_signed_long_long ctpop_v2i64(const powerpc.vector_signed_long_long a) nofail keeps
public powerpc.vector_signed_long_long ctpop_v2i64(const powerpc.vector_unsigned_long_long a) nofail keeps
public powerpc.vector_signed_long_long cttz_v2i64(const powerpc.vector_signed_long_long a, const bool b) nofail keeps
public powerpc.vector_signed_long_long cttz_v2i64(const powerpc.vector_unsigned_long_long a, const bool b) nofail keeps
public powerpc.vector_signed_long_long vsx_xvcmpeqdp(const powerpc.vector_double a, const powerpc.vector_double b) nofail keeps
public powerpc.vector_signed_long_long vsx_xvcmpgedp(const powerpc.vector_double a, const powerpc.vector_double b) nofail keeps
public powerpc.vector_signed_long_long vsx_xvcmpgtdp(const powerpc.vector_double a, const powerpc.vector_double b) nofail keeps
public powerpc.vector_signed_long_long vsx_xvcvspsxds(const powerpc.vector_float a) nofail keeps
public powerpc.vector_signed_long_long vsx_xvcvspuxds(const powerpc.vector_float a) nofail keeps
public powerpc.vector_signed_long_long vsx_xvtstdcdp(const powerpc.vector_double a, const int b) nofail keeps
public powerpc.vector_signed_long_long vsx_xvxexpdp(const powerpc.vector_double a) nofail keeps
public powerpc.vector_signed_long_long vsx_xvxsigdp(const powerpc.vector_double a) nofail keeps
public powerpc.vector_signed_long_long vsx_xxblendvd(const powerpc.vector_signed_long_long a, const powerpc.vector_signed_long_long b, const powerpc.vector_unsigned_long_long c) nofail keeps
public powerpc.vector_signed_long_long vsx_xxblendvd(const powerpc.vector_unsigned_long_long a, const powerpc.vector_unsigned_long_long b, const powerpc.vector_unsigned_long_long c) nofail keeps
public powerpc.vector_signed_long_long vsx_xxeval(const powerpc.vector_signed_long_long a, const powerpc.vector_signed_long_long b, const powerpc.vector_signed_long_long c, const int d) nofail keeps
public powerpc.vector_signed_long_long vsx_xxeval(const powerpc.vector_unsigned_long_long a, const powerpc.vector_unsigned_long_long b, const powerpc.vector_unsigned_long_long c, const int d) nofail keeps
public powerpc.vector_signed_long_long vsx_xxextractuw(const powerpc.vector_signed_long_long a, const int b) nofail keeps
public powerpc.vector_signed_long_long vsx_xxgenpcvdm(const powerpc.vector_unsigned_long_long a, const int b) nofail keeps
public powerpc.vector_signed_short altivec_lvehx(const pointer a) nofail keeps
public powerpc.vector_signed_short altivec_mfvscr() nofail keeps
public powerpc.vector_signed_short altivec_mtvsrhm(const ulong a) nofail keeps
public powerpc.vector_signed_short altivec_vabsduh(const powerpc.vector_unsigned_short a, const powerpc.vector_unsigned_short b) nofail keeps
public powerpc.vector_signed_short altivec_vaddshs(const powerpc.vector_bool_short a, const powerpc.vector_signed_short b) nofail keeps
public powerpc.vector_signed_short altivec_vaddshs(const powerpc.vector_signed_short a, const powerpc.vector_bool_short b) nofail keeps
public powerpc.vector_signed_short altivec_vaddshs(const powerpc.vector_signed_short a, const powerpc.vector_signed_short b) nofail keeps
public powerpc.vector_signed_short altivec_vadduhs(const powerpc.vector_bool_short a, const powerpc.vector_unsigned_short b) nofail keeps
public powerpc.vector_signed_short altivec_vadduhs(const powerpc.vector_unsigned_short a, const powerpc.vector_bool_short b) nofail keeps
public powerpc.vector_signed_short altivec_vadduhs(const powerpc.vector_unsigned_short a, const powerpc.vector_unsigned_short b) nofail keeps
public powerpc.vector_signed_short altivec_vavgsh(const powerpc.vector_signed_short a, const powerpc.vector_signed_short b) nofail keeps
public powerpc.vector_signed_short altivec_vavguh(const powerpc.vector_unsigned_short a, const powerpc.vector_unsigned_short b) nofail keeps
public powerpc.vector_signed_short altivec_vcmpequh(const powerpc.vector_bool_short a, const powerpc.vector_bool_short b) nofail keeps
public powerpc.vector_signed_short altivec_vcmpequh(const powerpc.vector_signed_short a, const powerpc.vector_signed_short b) nofail keeps
public powerpc.vector_signed_short altivec_vcmpequh(const powerpc.vector_signed_short a, const powerpc.vector_unsigned_short b) nofail keeps
public powerpc.vector_signed_short altivec_vcmpequh(const powerpc.vector_unsigned_short a, const powerpc.vector_unsigned_short b) nofail keeps
public powerpc.vector_signed_short altivec_vcmpgtsh(const powerpc.vector_signed_short a, const powerpc.vector_signed_short b) nofail keeps
public powerpc.vector_signed_short altivec_vcmpgtuh(const powerpc.vector_unsigned_short a, const powerpc.vector_unsigned_short b) nofail keeps
public powerpc.vector_signed_short altivec_vcmpneh(const powerpc.vector_bool_short a, const powerpc.vector_bool_short b) nofail keeps
public powerpc.vector_signed_short altivec_vcmpneh(const powerpc.vector_signed_short a, const powerpc.vector_signed_short b) nofail keeps
public powerpc.vector_signed_short altivec_vcmpneh(const powerpc.vector_unsigned_short a, const powerpc.vector_unsigned_short b) nofail keeps
public powerpc.vector_signed_short altivec_vcmpnezh(const powerpc.vector_signed_short a, const powerpc.vector_signed_short b) nofail keeps
public powerpc.vector_signed_short altivec_vcmpnezh(const powerpc.vector_unsigned_short a, const powerpc.vector_unsigned_short b) nofail keeps
public powerpc.vector_signed_short altivec_vexpandhm(const powerpc.vector_unsigned_short a) nofail keeps
public powerpc.vector_signed_short altivec_vinshlx(const powerpc.vector_unsigned_short a, const uint b, const uint c) nofail keeps
public powerpc.vector_signed_short altivec_vinshrx(const powerpc.vector_unsigned_short a, const uint b, const uint c) nofail keeps
public powerpc.vector_signed_short altivec_vinshvlx(const powerpc.vector_unsigned_short a, const uint b, const powerpc.vector_unsigned_short c) nofail keeps
public powerpc.vector_signed_short altivec_vinshvrx(const powerpc.vector_unsigned_short a, const uint b, const powerpc.vector_unsigned_short c) nofail keeps
public powerpc.vector_signed_short altivec_vmaxsh(const powerpc.vector_bool_short a, const powerpc.vector_signed_short b) nofail keeps
public powerpc.vector_signed_short altivec_vmaxsh(const powerpc.vector_signed_short a, const powerpc.vector_bool_short b) nofail keeps
public powerpc.vector_signed_short altivec_vmaxsh(const powerpc.vector_signed_short a, const powerpc.vector_signed_short b) nofail keeps
public powerpc.vector_signed_short altivec_vmaxuh(const powerpc.vector_bool_short a, const powerpc.vector_unsigned_short b) nofail keeps
public powerpc.vector_signed_short altivec_vmaxuh(const powerpc.vector_unsigned_short a, const powerpc.vector_bool_short b) nofail keeps
public powerpc.vector_signed_short altivec_vmaxuh(const powerpc.vector_unsigned_short a, const powerpc.vector_unsigned_short b) nofail keeps
public powerpc.vector_signed_short altivec_vmhaddshs(const powerpc.vector_signed_short a, const powerpc.vector_signed_short b, const powerpc.vector_signed_short c) nofail keeps
public powerpc.vector_signed_short altivec_vmhraddshs(const powerpc.vector_signed_short a, const powerpc.vector_signed_short b, const powerpc.vector_signed_short c) nofail keeps
public powerpc.vector_signed_short altivec_vminsh(const powerpc.vector_bool_short a, const powerpc.vector_signed_short b) nofail keeps
public powerpc.vector_signed_short altivec_vminsh(const powerpc.vector_signed_short a, const powerpc.vector_bool_short b) nofail keeps
public powerpc.vector_signed_short altivec_vminsh(const powerpc.vector_signed_short a, const powerpc.vector_signed_short b) nofail keeps
public powerpc.vector_signed_short altivec_vminuh(const powerpc.vector_bool_short a, const powerpc.vector_unsigned_short b) nofail keeps
public powerpc.vector_signed_short altivec_vminuh(const powerpc.vector_unsigned_short a, const powerpc.vector_bool_short b) nofail keeps
public powerpc.vector_signed_short altivec_vminuh(const powerpc.vector_unsigned_short a, const powerpc.vector_unsigned_short b) nofail keeps
public powerpc.vector_signed_short altivec_vmulesb(const powerpc.vector_signed_char a, const powerpc.vector_signed_char b) nofail keeps
public powerpc.vector_signed_short altivec_vmuleub(const powerpc.vector_unsigned_char a, const powerpc.vector_unsigned_char b) nofail keeps
public powerpc.vector_signed_short altivec_vmulosb(const powerpc.vector_signed_char a, const powerpc.vector_signed_char b) nofail keeps
public powerpc.vector_signed_short altivec_vmuloub(const powerpc.vector_unsigned_char a, const powerpc.vector_unsigned_char b) nofail keeps
public powerpc.vector_signed_short altivec_vpkpx(const powerpc.vector_unsigned_int a, const powerpc.vector_unsigned_int b) nofail keeps
public powerpc.vector_signed_short altivec_vpkswss(const powerpc.vector_signed_int a, const powerpc.vector_signed_int b) nofail keeps
public powerpc.vector_signed_short altivec_vpkswus(const powerpc.vector_signed_int a, const powerpc.vector_signed_int b) nofail keeps
public powerpc.vector_signed_short altivec_vpkuwus(const powerpc.vector_unsigned_int a, const powerpc.vector_unsigned_int b) nofail keeps
public powerpc.vector_signed_short altivec_vrlh(const powerpc.vector_signed_short a, const powerpc.vector_unsigned_short b) nofail keeps
public powerpc.vector_signed_short altivec_vrlh(const powerpc.vector_unsigned_short a, const powerpc.vector_unsigned_short b) nofail keeps
public powerpc.vector_signed_short altivec_vsrah(const powerpc.vector_signed_short a, const powerpc.vector_unsigned_short b) nofail keeps
public powerpc.vector_signed_short altivec_vsrah(const powerpc.vector_unsigned_short a, const powerpc.vector_unsigned_short b) nofail keeps
public powerpc.vector_signed_short altivec_vstrihl(const powerpc.vector_signed_short a) nofail keeps
public powerpc.vector_signed_short altivec_vstrihl(const powerpc.vector_unsigned_short a) nofail keeps
public powerpc.vector_signed_short altivec_vstrihr(const powerpc.vector_signed_short a) nofail keeps
public powerpc.vector_signed_short altivec_vstrihr(const powerpc.vector_unsigned_short a) nofail keeps
public powerpc.vector_signed_short altivec_vsubshs(const powerpc.vector_bool_short a, const powerpc.vector_signed_short b) nofail keeps
public powerpc.vector_signed_short altivec_vsubshs(const powerpc.vector_signed_short a, const powerpc.vector_bool_short b) nofail keeps
public powerpc.vector_signed_short altivec_vsubshs(const powerpc.vector_signed_short a, const powerpc.vector_signed_short b) nofail keeps
public powerpc.vector_signed_short altivec_vsubuhs(const powerpc.vector_bool_short a, const powerpc.vector_unsigned_short b) nofail keeps
public powerpc.vector_signed_short altivec_vsubuhs(const powerpc.vector_unsigned_short a, const powerpc.vector_bool_short b) nofail keeps
public powerpc.vector_signed_short altivec_vsubuhs(const powerpc.vector_unsigned_short a, const powerpc.vector_unsigned_short b) nofail keeps
public powerpc.vector_signed_short altivec_vupkhsb(const powerpc.vector_bool_char a) nofail keeps
public powerpc.vector_signed_short altivec_vupkhsb(const powerpc.vector_signed_char a) nofail keeps
public powerpc.vector_signed_short altivec_vupklsb(const powerpc.vector_bool_char a) nofail keeps
public powerpc.vector_signed_short altivec_vupklsb(const powerpc.vector_signed_char a) nofail keeps
public powerpc.vector_signed_short crypto_vpmsumh(const powerpc.vector_unsigned_short a, const powerpc.vector_unsigned_short b) nofail keeps
public powerpc.vector_signed_short ctlz_v8i16(const powerpc.vector_signed_short a, const bool b) nofail keeps
public powerpc.vector_signed_short ctlz_v8i16(const powerpc.vector_unsigned_short a, const bool b) nofail keeps
public powerpc.vector_signed_short ctpop_v8i16(const powerpc.vector_signed_short a) nofail keeps
public powerpc.vector_signed_short ctpop_v8i16(const powerpc.vector_unsigned_short a) nofail keeps
public powerpc.vector_signed_short cttz_v8i16(const powerpc.vector_signed_short a, const bool b) nofail keeps
public powerpc.vector_signed_short cttz_v8i16(const powerpc.vector_unsigned_short a, const bool b) nofail keeps
public powerpc.vector_signed_short vsx_xxblendvh(const powerpc.vector_signed_short a, const powerpc.vector_signed_short b, const powerpc.vector_unsigned_short c) nofail keeps
public powerpc.vector_signed_short vsx_xxblendvh(const powerpc.vector_unsigned_short a, const powerpc.vector_unsigned_short b, const powerpc.vector_unsigned_short c) nofail keeps
public powerpc.vector_signed_short vsx_xxgenpcvhm(const powerpc.vector_unsigned_short a, const int b) nofail keeps
public void altivec_dss(const int a) nofail keeps
public void altivec_dssall() nofail keeps
public void altivec_dst(const pointer a, const int b, const int c) nofail keeps
public void altivec_dstst(const pointer a, const int b, const int c) nofail keeps
public void altivec_dststt(const pointer a, const int b, const int c) nofail keeps
public void altivec_dstt(const pointer a, const int b, const int c) nofail keeps
public void altivec_mtvscr(const powerpc.vector_bool_int a) nofail keeps
public void altivec_mtvscr(const powerpc.vector_signed_int a) nofail keeps
public void altivec_mtvscr(const powerpc.vector_unsigned_int a) nofail keeps
public void altivec_stvebx(const powerpc.vector_bool_char a, const pointer b) nofail keeps
public void altivec_stvebx(const powerpc.vector_signed_char a, const pointer b) nofail keeps
public void altivec_stvebx(const powerpc.vector_unsigned_char a, const pointer b) nofail keeps
public void altivec_stvehx(const powerpc.vector_bool_short a, const pointer b) nofail keeps
public void altivec_stvehx(const powerpc.vector_pixel a, const pointer b) nofail keeps
public void altivec_stvehx(const powerpc.vector_signed_short a, const pointer b) nofail keeps
public void altivec_stvehx(const powerpc.vector_unsigned_short a, const pointer b) nofail keeps
public void altivec_stvewx(const powerpc.vector_bool_int a, const pointer b) nofail keeps
public void altivec_stvewx(const powerpc.vector_signed_int a, const pointer b) nofail keeps
public void altivec_stvewx(const powerpc.vector_unsigned_int a, const pointer b) nofail keeps
public void altivec_stvx(const powerpc.vector_bool_int a, const pointer b) nofail keeps
public void altivec_stvx(const powerpc.vector_signed_int a, const pointer b) nofail keeps
public void altivec_stvx(const powerpc.vector_unsigned_int a, const pointer b) nofail keeps
public void altivec_stvxl(const powerpc.vector_bool_int a, const pointer b) nofail keeps
public void altivec_stvxl(const powerpc.vector_signed_int a, const pointer b) nofail keeps
public void altivec_stvxl(const powerpc.vector_unsigned_int a, const pointer b) nofail keeps
public void stxvd2x_be(const powerpc.vector_double a, const pointer b) nofail keeps
public void stxvw4x_be(const powerpc.vector_signed_int a, const pointer b) nofail keeps
public void stxvw4x_be(const powerpc.vector_unsigned_int a, const pointer b) nofail keeps
public void vsx_stxvd2x(const powerpc.vector_double a, const pointer b) nofail keeps
public void vsx_stxvl(const powerpc.vector_signed_int a, const pointer b, const long c) nofail keeps
public void vsx_stxvl(const powerpc.vector_unsigned_int a, const pointer b, const long c) nofail keeps
public void vsx_stxvll(const powerpc.vector_signed_int a, const pointer b, const long c) nofail keeps
public void vsx_stxvw4x(const powerpc.vector_bool_int a, const pointer b) nofail keeps
public void vsx_stxvw4x(const powerpc.vector_signed_int a, const pointer b) nofail keeps
public void vsx_stxvw4x(const powerpc.vector_unsigned_int a, const pointer b) nofail keeps
