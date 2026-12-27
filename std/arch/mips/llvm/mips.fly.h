// fly-abi 6
namespace fly.llvm.mips

import fly.arch.mips

public void needs(const string a) nofail keeps
public int bnz_b(const mips.v16u8 a) nofail keeps
public int bnz_d(const mips.v2u64 a) nofail keeps
public int bnz_h(const mips.v8u16 a) nofail keeps
public int bnz_v(const mips.v16u8 a) nofail keeps
public int bnz_w(const mips.v4u32 a) nofail keeps
public int bz_b(const mips.v16u8 a) nofail keeps
public int bz_d(const mips.v2u64 a) nofail keeps
public int bz_h(const mips.v8u16 a) nofail keeps
public int bz_v(const mips.v16u8 a) nofail keeps
public int bz_w(const mips.v4u32 a) nofail keeps
public int cfcmsa(const int a) nofail keeps
public int copy_s_b(const mips.v16i8 a, const uint b) nofail keeps
public int copy_s_h(const mips.v8i16 a, const uint b) nofail keeps
public int copy_s_w(const mips.v4i32 a, const uint b) nofail keeps
public int copy_u_b(const mips.v16u8 a, const uint b) nofail keeps
public int copy_u_h(const mips.v8u16 a, const uint b) nofail keeps
public int copy_u_w(const mips.v4u32 a, const uint b) nofail keeps
public long copy_s_d(const mips.v2i64 a, const uint b) nofail keeps
public long copy_u_d(const mips.v2u64 a, const uint b) nofail keeps
public mips.v16i8 add_a_b(const mips.v16i8 a, const mips.v16i8 b) nofail keeps
public mips.v16i8 adds_a_b(const mips.v16i8 a, const mips.v16i8 b) nofail keeps
public mips.v16i8 adds_s_b(const mips.v16i8 a, const mips.v16i8 b) nofail keeps
public mips.v16i8 adds_u_b(const mips.v16u8 a, const mips.v16u8 b) nofail keeps
public mips.v16i8 addv_b(const mips.v16i8 a, const mips.v16i8 b) nofail keeps
public mips.v16i8 addvi_b(const mips.v16i8 a, const uint b) nofail keeps
public mips.v16i8 and_v(const mips.v16u8 a, const mips.v16u8 b) nofail keeps
public mips.v16i8 andi_b(const mips.v16u8 a, const uint b) nofail keeps
public mips.v16i8 asub_s_b(const mips.v16i8 a, const mips.v16i8 b) nofail keeps
public mips.v16i8 asub_u_b(const mips.v16u8 a, const mips.v16u8 b) nofail keeps
public mips.v16i8 ave_s_b(const mips.v16i8 a, const mips.v16i8 b) nofail keeps
public mips.v16i8 ave_u_b(const mips.v16u8 a, const mips.v16u8 b) nofail keeps
public mips.v16i8 aver_s_b(const mips.v16i8 a, const mips.v16i8 b) nofail keeps
public mips.v16i8 aver_u_b(const mips.v16u8 a, const mips.v16u8 b) nofail keeps
public mips.v16i8 bclr_b(const mips.v16u8 a, const mips.v16u8 b) nofail keeps
public mips.v16i8 bclri_b(const mips.v16u8 a, const uint b) nofail keeps
public mips.v16i8 binsl_b(const mips.v16u8 a, const mips.v16u8 b, const mips.v16u8 c) nofail keeps
public mips.v16i8 binsli_b(const mips.v16u8 a, const mips.v16u8 b, const uint c) nofail keeps
public mips.v16i8 binsr_b(const mips.v16u8 a, const mips.v16u8 b, const mips.v16u8 c) nofail keeps
public mips.v16i8 binsri_b(const mips.v16u8 a, const mips.v16u8 b, const uint c) nofail keeps
public mips.v16i8 bmnz_v(const mips.v16u8 a, const mips.v16u8 b, const mips.v16u8 c) nofail keeps
public mips.v16i8 bmnzi_b(const mips.v16u8 a, const mips.v16u8 b, const uint c) nofail keeps
public mips.v16i8 bmz_v(const mips.v16u8 a, const mips.v16u8 b, const mips.v16u8 c) nofail keeps
public mips.v16i8 bmzi_b(const mips.v16u8 a, const mips.v16u8 b, const uint c) nofail keeps
public mips.v16i8 bneg_b(const mips.v16u8 a, const mips.v16u8 b) nofail keeps
public mips.v16i8 bnegi_b(const mips.v16u8 a, const uint b) nofail keeps
public mips.v16i8 bsel_v(const mips.v16u8 a, const mips.v16u8 b, const mips.v16u8 c) nofail keeps
public mips.v16i8 bseli_b(const mips.v16u8 a, const mips.v16u8 b, const uint c) nofail keeps
public mips.v16i8 bset_b(const mips.v16u8 a, const mips.v16u8 b) nofail keeps
public mips.v16i8 bseti_b(const mips.v16u8 a, const uint b) nofail keeps
public mips.v16i8 ceq_b(const mips.v16i8 a, const mips.v16i8 b) nofail keeps
public mips.v16i8 ceqi_b(const mips.v16i8 a, const int b) nofail keeps
public mips.v16i8 cle_s_b(const mips.v16i8 a, const mips.v16i8 b) nofail keeps
public mips.v16i8 cle_u_b(const mips.v16u8 a, const mips.v16u8 b) nofail keeps
public mips.v16i8 clei_s_b(const mips.v16i8 a, const int b) nofail keeps
public mips.v16i8 clei_u_b(const mips.v16u8 a, const uint b) nofail keeps
public mips.v16i8 clt_s_b(const mips.v16i8 a, const mips.v16i8 b) nofail keeps
public mips.v16i8 clt_u_b(const mips.v16u8 a, const mips.v16u8 b) nofail keeps
public mips.v16i8 clti_s_b(const mips.v16i8 a, const int b) nofail keeps
public mips.v16i8 clti_u_b(const mips.v16u8 a, const uint b) nofail keeps
public mips.v16i8 div_s_b(const mips.v16i8 a, const mips.v16i8 b) nofail keeps
public mips.v16i8 div_u_b(const mips.v16u8 a, const mips.v16u8 b) nofail keeps
public mips.v16i8 fill_b(const int a) nofail keeps
public mips.v16i8 ilvev_b(const mips.v16i8 a, const mips.v16i8 b) nofail keeps
public mips.v16i8 ilvl_b(const mips.v16i8 a, const mips.v16i8 b) nofail keeps
public mips.v16i8 ilvod_b(const mips.v16i8 a, const mips.v16i8 b) nofail keeps
public mips.v16i8 ilvr_b(const mips.v16i8 a, const mips.v16i8 b) nofail keeps
public mips.v16i8 insert_b(const mips.v16i8 a, const uint b, const int c) nofail keeps
public mips.v16i8 insve_b(const mips.v16i8 a, const uint b, const mips.v16i8 c) nofail keeps
public mips.v16i8 ld_b(const pointer a, const int b) nofail keeps
public mips.v16i8 ldi_b(const int a) nofail keeps
public mips.v16i8 maddv_b(const mips.v16i8 a, const mips.v16i8 b, const mips.v16i8 c) nofail keeps
public mips.v16i8 max_a_b(const mips.v16i8 a, const mips.v16i8 b) nofail keeps
public mips.v16i8 max_s_b(const mips.v16i8 a, const mips.v16i8 b) nofail keeps
public mips.v16i8 max_u_b(const mips.v16u8 a, const mips.v16u8 b) nofail keeps
public mips.v16i8 maxi_s_b(const mips.v16i8 a, const int b) nofail keeps
public mips.v16i8 maxi_u_b(const mips.v16u8 a, const int b) nofail keeps
public mips.v16i8 min_a_b(const mips.v16i8 a, const mips.v16i8 b) nofail keeps
public mips.v16i8 min_s_b(const mips.v16i8 a, const mips.v16i8 b) nofail keeps
public mips.v16i8 min_u_b(const mips.v16u8 a, const mips.v16u8 b) nofail keeps
public mips.v16i8 mini_s_b(const mips.v16i8 a, const int b) nofail keeps
public mips.v16i8 mini_u_b(const mips.v16u8 a, const int b) nofail keeps
public mips.v16i8 mod_s_b(const mips.v16i8 a, const mips.v16i8 b) nofail keeps
public mips.v16i8 mod_u_b(const mips.v16u8 a, const mips.v16u8 b) nofail keeps
public mips.v16i8 move_v(const mips.v16i8 a) nofail keeps
public mips.v16i8 msubv_b(const mips.v16i8 a, const mips.v16i8 b, const mips.v16i8 c) nofail keeps
public mips.v16i8 mulv_b(const mips.v16i8 a, const mips.v16i8 b) nofail keeps
public mips.v16i8 nloc_b(const mips.v16i8 a) nofail keeps
public mips.v16i8 nlzc_b(const mips.v16i8 a) nofail keeps
public mips.v16i8 nor_v(const mips.v16u8 a, const mips.v16u8 b) nofail keeps
public mips.v16i8 nori_b(const mips.v16i8 a, const uint b) nofail keeps
public mips.v16i8 or_v(const mips.v16u8 a, const mips.v16u8 b) nofail keeps
public mips.v16i8 ori_b(const mips.v16u8 a, const uint b) nofail keeps
public mips.v16i8 pckev_b(const mips.v16i8 a, const mips.v16i8 b) nofail keeps
public mips.v16i8 pckod_b(const mips.v16i8 a, const mips.v16i8 b) nofail keeps
public mips.v16i8 pcnt_b(const mips.v16i8 a) nofail keeps
public mips.v16i8 sat_s_b(const mips.v16i8 a, const uint b) nofail keeps
public mips.v16i8 sat_u_b(const mips.v16u8 a, const uint b) nofail keeps
public mips.v16i8 shf_b(const mips.v16i8 a, const uint b) nofail keeps
public mips.v16i8 sld_b(const mips.v16i8 a, const mips.v16i8 b, const uint c) nofail keeps
public mips.v16i8 sldi_b(const mips.v16i8 a, const mips.v16i8 b, const uint c) nofail keeps
public mips.v16i8 sll_b(const mips.v16i8 a, const mips.v16i8 b) nofail keeps
public mips.v16i8 slli_b(const mips.v16i8 a, const uint b) nofail keeps
public mips.v16i8 splat_b(const mips.v16i8 a, const uint b) nofail keeps
public mips.v16i8 splati_b(const mips.v16i8 a, const uint b) nofail keeps
public mips.v16i8 sra_b(const mips.v16i8 a, const mips.v16i8 b) nofail keeps
public mips.v16i8 srai_b(const mips.v16i8 a, const uint b) nofail keeps
public mips.v16i8 srar_b(const mips.v16i8 a, const mips.v16i8 b) nofail keeps
public mips.v16i8 srari_b(const mips.v16i8 a, const uint b) nofail keeps
public mips.v16i8 srl_b(const mips.v16i8 a, const mips.v16i8 b) nofail keeps
public mips.v16i8 srli_b(const mips.v16i8 a, const uint b) nofail keeps
public mips.v16i8 srlr_b(const mips.v16i8 a, const mips.v16i8 b) nofail keeps
public mips.v16i8 srlri_b(const mips.v16i8 a, const uint b) nofail keeps
public mips.v16i8 subs_s_b(const mips.v16i8 a, const mips.v16i8 b) nofail keeps
public mips.v16i8 subs_u_b(const mips.v16u8 a, const mips.v16u8 b) nofail keeps
public mips.v16i8 subsus_u_b(const mips.v16u8 a, const mips.v16i8 b) nofail keeps
public mips.v16i8 subsuu_s_b(const mips.v16u8 a, const mips.v16u8 b) nofail keeps
public mips.v16i8 subv_b(const mips.v16i8 a, const mips.v16i8 b) nofail keeps
public mips.v16i8 subvi_b(const mips.v16i8 a, const uint b) nofail keeps
public mips.v16i8 vshf_b(const mips.v16i8 a, const mips.v16i8 b, const mips.v16i8 c) nofail keeps
public mips.v16i8 xor_v(const mips.v16i8 a, const mips.v16i8 b) nofail keeps
public mips.v16i8 xori_b(const mips.v16i8 a, const uint b) nofail keeps
public mips.v2f64 fadd_d(const mips.v2f64 a, const mips.v2f64 b) nofail keeps
public mips.v2f64 fdiv_d(const mips.v2f64 a, const mips.v2f64 b) nofail keeps
public mips.v2f64 fexp2_d(const mips.v2f64 a, const mips.v2i64 b) nofail keeps
public mips.v2f64 fexupl_d(const mips.v4f32 a) nofail keeps
public mips.v2f64 fexupr_d(const mips.v4f32 a) nofail keeps
public mips.v2f64 ffint_s_d(const mips.v2i64 a) nofail keeps
public mips.v2f64 ffint_u_d(const mips.v2u64 a) nofail keeps
public mips.v2f64 ffql_d(const mips.v4i32 a) nofail keeps
public mips.v2f64 ffqr_d(const mips.v4i32 a) nofail keeps
public mips.v2f64 flog2_d(const mips.v2f64 a) nofail keeps
public mips.v2f64 fmadd_d(const mips.v2f64 a, const mips.v2f64 b, const mips.v2f64 c) nofail keeps
public mips.v2f64 fmax_a_d(const mips.v2f64 a, const mips.v2f64 b) nofail keeps
public mips.v2f64 fmax_d(const mips.v2f64 a, const mips.v2f64 b) nofail keeps
public mips.v2f64 fmin_a_d(const mips.v2f64 a, const mips.v2f64 b) nofail keeps
public mips.v2f64 fmin_d(const mips.v2f64 a, const mips.v2f64 b) nofail keeps
public mips.v2f64 fmsub_d(const mips.v2f64 a, const mips.v2f64 b, const mips.v2f64 c) nofail keeps
public mips.v2f64 fmul_d(const mips.v2f64 a, const mips.v2f64 b) nofail keeps
public mips.v2f64 frcp_d(const mips.v2f64 a) nofail keeps
public mips.v2f64 frint_d(const mips.v2f64 a) nofail keeps
public mips.v2f64 frsqrt_d(const mips.v2f64 a) nofail keeps
public mips.v2f64 fsqrt_d(const mips.v2f64 a) nofail keeps
public mips.v2f64 fsub_d(const mips.v2f64 a, const mips.v2f64 b) nofail keeps
public mips.v2i64 add_a_d(const mips.v2i64 a, const mips.v2i64 b) nofail keeps
public mips.v2i64 adds_a_d(const mips.v2i64 a, const mips.v2i64 b) nofail keeps
public mips.v2i64 adds_s_d(const mips.v2i64 a, const mips.v2i64 b) nofail keeps
public mips.v2i64 adds_u_d(const mips.v2u64 a, const mips.v2u64 b) nofail keeps
public mips.v2i64 addv_d(const mips.v2i64 a, const mips.v2i64 b) nofail keeps
public mips.v2i64 addvi_d(const mips.v2i64 a, const uint b) nofail keeps
public mips.v2i64 asub_s_d(const mips.v2i64 a, const mips.v2i64 b) nofail keeps
public mips.v2i64 asub_u_d(const mips.v2u64 a, const mips.v2u64 b) nofail keeps
public mips.v2i64 ave_s_d(const mips.v2i64 a, const mips.v2i64 b) nofail keeps
public mips.v2i64 ave_u_d(const mips.v2u64 a, const mips.v2u64 b) nofail keeps
public mips.v2i64 aver_s_d(const mips.v2i64 a, const mips.v2i64 b) nofail keeps
public mips.v2i64 aver_u_d(const mips.v2u64 a, const mips.v2u64 b) nofail keeps
public mips.v2i64 bclr_d(const mips.v2u64 a, const mips.v2u64 b) nofail keeps
public mips.v2i64 bclri_d(const mips.v2u64 a, const uint b) nofail keeps
public mips.v2i64 binsl_d(const mips.v2u64 a, const mips.v2u64 b, const mips.v2u64 c) nofail keeps
public mips.v2i64 binsli_d(const mips.v2u64 a, const mips.v2u64 b, const uint c) nofail keeps
public mips.v2i64 binsr_d(const mips.v2u64 a, const mips.v2u64 b, const mips.v2u64 c) nofail keeps
public mips.v2i64 binsri_d(const mips.v2u64 a, const mips.v2u64 b, const uint c) nofail keeps
public mips.v2i64 bneg_d(const mips.v2u64 a, const mips.v2u64 b) nofail keeps
public mips.v2i64 bnegi_d(const mips.v2u64 a, const uint b) nofail keeps
public mips.v2i64 bset_d(const mips.v2u64 a, const mips.v2u64 b) nofail keeps
public mips.v2i64 bseti_d(const mips.v2u64 a, const uint b) nofail keeps
public mips.v2i64 ceq_d(const mips.v2i64 a, const mips.v2i64 b) nofail keeps
public mips.v2i64 ceqi_d(const mips.v2i64 a, const int b) nofail keeps
public mips.v2i64 cle_s_d(const mips.v2i64 a, const mips.v2i64 b) nofail keeps
public mips.v2i64 cle_u_d(const mips.v2u64 a, const mips.v2u64 b) nofail keeps
public mips.v2i64 clei_s_d(const mips.v2i64 a, const int b) nofail keeps
public mips.v2i64 clei_u_d(const mips.v2u64 a, const uint b) nofail keeps
public mips.v2i64 clt_s_d(const mips.v2i64 a, const mips.v2i64 b) nofail keeps
public mips.v2i64 clt_u_d(const mips.v2u64 a, const mips.v2u64 b) nofail keeps
public mips.v2i64 clti_s_d(const mips.v2i64 a, const int b) nofail keeps
public mips.v2i64 clti_u_d(const mips.v2u64 a, const uint b) nofail keeps
public mips.v2i64 div_s_d(const mips.v2i64 a, const mips.v2i64 b) nofail keeps
public mips.v2i64 div_u_d(const mips.v2u64 a, const mips.v2u64 b) nofail keeps
public mips.v2i64 dotp_s_d(const mips.v4i32 a, const mips.v4i32 b) nofail keeps
public mips.v2i64 dotp_u_d(const mips.v4u32 a, const mips.v4u32 b) nofail keeps
public mips.v2i64 dpadd_s_d(const mips.v2i64 a, const mips.v4i32 b, const mips.v4i32 c) nofail keeps
public mips.v2i64 dpadd_u_d(const mips.v2u64 a, const mips.v4u32 b, const mips.v4u32 c) nofail keeps
public mips.v2i64 dpsub_s_d(const mips.v2i64 a, const mips.v4i32 b, const mips.v4i32 c) nofail keeps
public mips.v2i64 dpsub_u_d(const mips.v2u64 a, const mips.v4u32 b, const mips.v4u32 c) nofail keeps
public mips.v2i64 fcaf_d(const mips.v2f64 a, const mips.v2f64 b) nofail keeps
public mips.v2i64 fceq_d(const mips.v2f64 a, const mips.v2f64 b) nofail keeps
public mips.v2i64 fclass_d(const mips.v2f64 a) nofail keeps
public mips.v2i64 fcle_d(const mips.v2f64 a, const mips.v2f64 b) nofail keeps
public mips.v2i64 fclt_d(const mips.v2f64 a, const mips.v2f64 b) nofail keeps
public mips.v2i64 fcne_d(const mips.v2f64 a, const mips.v2f64 b) nofail keeps
public mips.v2i64 fcor_d(const mips.v2f64 a, const mips.v2f64 b) nofail keeps
public mips.v2i64 fcueq_d(const mips.v2f64 a, const mips.v2f64 b) nofail keeps
public mips.v2i64 fcule_d(const mips.v2f64 a, const mips.v2f64 b) nofail keeps
public mips.v2i64 fcult_d(const mips.v2f64 a, const mips.v2f64 b) nofail keeps
public mips.v2i64 fcun_d(const mips.v2f64 a, const mips.v2f64 b) nofail keeps
public mips.v2i64 fcune_d(const mips.v2f64 a, const mips.v2f64 b) nofail keeps
public mips.v2i64 fill_d(const long a) nofail keeps
public mips.v2i64 fsaf_d(const mips.v2f64 a, const mips.v2f64 b) nofail keeps
public mips.v2i64 fseq_d(const mips.v2f64 a, const mips.v2f64 b) nofail keeps
public mips.v2i64 fsle_d(const mips.v2f64 a, const mips.v2f64 b) nofail keeps
public mips.v2i64 fslt_d(const mips.v2f64 a, const mips.v2f64 b) nofail keeps
public mips.v2i64 fsne_d(const mips.v2f64 a, const mips.v2f64 b) nofail keeps
public mips.v2i64 fsor_d(const mips.v2f64 a, const mips.v2f64 b) nofail keeps
public mips.v2i64 fsueq_d(const mips.v2f64 a, const mips.v2f64 b) nofail keeps
public mips.v2i64 fsule_d(const mips.v2f64 a, const mips.v2f64 b) nofail keeps
public mips.v2i64 fsult_d(const mips.v2f64 a, const mips.v2f64 b) nofail keeps
public mips.v2i64 fsun_d(const mips.v2f64 a, const mips.v2f64 b) nofail keeps
public mips.v2i64 fsune_d(const mips.v2f64 a, const mips.v2f64 b) nofail keeps
public mips.v2i64 ftint_s_d(const mips.v2f64 a) nofail keeps
public mips.v2i64 ftint_u_d(const mips.v2f64 a) nofail keeps
public mips.v2i64 ftrunc_s_d(const mips.v2f64 a) nofail keeps
public mips.v2i64 ftrunc_u_d(const mips.v2f64 a) nofail keeps
public mips.v2i64 hadd_s_d(const mips.v4i32 a, const mips.v4i32 b) nofail keeps
public mips.v2i64 hadd_u_d(const mips.v4u32 a, const mips.v4u32 b) nofail keeps
public mips.v2i64 hsub_s_d(const mips.v4i32 a, const mips.v4i32 b) nofail keeps
public mips.v2i64 hsub_u_d(const mips.v4u32 a, const mips.v4u32 b) nofail keeps
public mips.v2i64 ilvev_d(const mips.v2i64 a, const mips.v2i64 b) nofail keeps
public mips.v2i64 ilvl_d(const mips.v2i64 a, const mips.v2i64 b) nofail keeps
public mips.v2i64 ilvod_d(const mips.v2i64 a, const mips.v2i64 b) nofail keeps
public mips.v2i64 ilvr_d(const mips.v2i64 a, const mips.v2i64 b) nofail keeps
public mips.v2i64 insert_d(const mips.v2i64 a, const uint b, const long c) nofail keeps
public mips.v2i64 insve_d(const mips.v2i64 a, const uint b, const mips.v2i64 c) nofail keeps
public mips.v2i64 ld_d(const pointer a, const int b) nofail keeps
public mips.v2i64 ldi_d(const int a) nofail keeps
public mips.v2i64 ldr_d(const pointer a, const int b) nofail keeps
public mips.v2i64 maddv_d(const mips.v2i64 a, const mips.v2i64 b, const mips.v2i64 c) nofail keeps
public mips.v2i64 max_a_d(const mips.v2i64 a, const mips.v2i64 b) nofail keeps
public mips.v2i64 max_s_d(const mips.v2i64 a, const mips.v2i64 b) nofail keeps
public mips.v2i64 max_u_d(const mips.v2u64 a, const mips.v2u64 b) nofail keeps
public mips.v2i64 maxi_s_d(const mips.v2i64 a, const int b) nofail keeps
public mips.v2i64 maxi_u_d(const mips.v2u64 a, const int b) nofail keeps
public mips.v2i64 min_a_d(const mips.v2i64 a, const mips.v2i64 b) nofail keeps
public mips.v2i64 min_s_d(const mips.v2i64 a, const mips.v2i64 b) nofail keeps
public mips.v2i64 min_u_d(const mips.v2u64 a, const mips.v2u64 b) nofail keeps
public mips.v2i64 mini_s_d(const mips.v2i64 a, const int b) nofail keeps
public mips.v2i64 mini_u_d(const mips.v2u64 a, const int b) nofail keeps
public mips.v2i64 mod_s_d(const mips.v2i64 a, const mips.v2i64 b) nofail keeps
public mips.v2i64 mod_u_d(const mips.v2u64 a, const mips.v2u64 b) nofail keeps
public mips.v2i64 msubv_d(const mips.v2i64 a, const mips.v2i64 b, const mips.v2i64 c) nofail keeps
public mips.v2i64 mulv_d(const mips.v2i64 a, const mips.v2i64 b) nofail keeps
public mips.v2i64 nloc_d(const mips.v2i64 a) nofail keeps
public mips.v2i64 nlzc_d(const mips.v2i64 a) nofail keeps
public mips.v2i64 pckev_d(const mips.v2i64 a, const mips.v2i64 b) nofail keeps
public mips.v2i64 pckod_d(const mips.v2i64 a, const mips.v2i64 b) nofail keeps
public mips.v2i64 pcnt_d(const mips.v2i64 a) nofail keeps
public mips.v2i64 sat_s_d(const mips.v2i64 a, const uint b) nofail keeps
public mips.v2i64 sat_u_d(const mips.v2u64 a, const uint b) nofail keeps
public mips.v2i64 sld_d(const mips.v2i64 a, const mips.v2i64 b, const uint c) nofail keeps
public mips.v2i64 sldi_d(const mips.v2i64 a, const mips.v2i64 b, const uint c) nofail keeps
public mips.v2i64 sll_d(const mips.v2i64 a, const mips.v2i64 b) nofail keeps
public mips.v2i64 slli_d(const mips.v2i64 a, const uint b) nofail keeps
public mips.v2i64 splat_d(const mips.v2i64 a, const uint b) nofail keeps
public mips.v2i64 splati_d(const mips.v2i64 a, const uint b) nofail keeps
public mips.v2i64 sra_d(const mips.v2i64 a, const mips.v2i64 b) nofail keeps
public mips.v2i64 srai_d(const mips.v2i64 a, const uint b) nofail keeps
public mips.v2i64 srar_d(const mips.v2i64 a, const mips.v2i64 b) nofail keeps
public mips.v2i64 srari_d(const mips.v2i64 a, const uint b) nofail keeps
public mips.v2i64 srl_d(const mips.v2i64 a, const mips.v2i64 b) nofail keeps
public mips.v2i64 srli_d(const mips.v2i64 a, const uint b) nofail keeps
public mips.v2i64 srlr_d(const mips.v2i64 a, const mips.v2i64 b) nofail keeps
public mips.v2i64 srlri_d(const mips.v2i64 a, const uint b) nofail keeps
public mips.v2i64 subs_s_d(const mips.v2i64 a, const mips.v2i64 b) nofail keeps
public mips.v2i64 subs_u_d(const mips.v2u64 a, const mips.v2u64 b) nofail keeps
public mips.v2i64 subsus_u_d(const mips.v2u64 a, const mips.v2i64 b) nofail keeps
public mips.v2i64 subsuu_s_d(const mips.v2u64 a, const mips.v2u64 b) nofail keeps
public mips.v2i64 subv_d(const mips.v2i64 a, const mips.v2i64 b) nofail keeps
public mips.v2i64 subvi_d(const mips.v2i64 a, const uint b) nofail keeps
public mips.v2i64 vshf_d(const mips.v2i64 a, const mips.v2i64 b, const mips.v2i64 c) nofail keeps
public mips.v4f32 fadd_w(const mips.v4f32 a, const mips.v4f32 b) nofail keeps
public mips.v4f32 fdiv_w(const mips.v4f32 a, const mips.v4f32 b) nofail keeps
public mips.v4f32 fexdo_w(const mips.v2f64 a, const mips.v2f64 b) nofail keeps
public mips.v4f32 fexp2_w(const mips.v4f32 a, const mips.v4i32 b) nofail keeps
public mips.v4f32 fexupl_w(const mips.v8i16 a) nofail keeps
public mips.v4f32 fexupr_w(const mips.v8i16 a) nofail keeps
public mips.v4f32 ffint_s_w(const mips.v4i32 a) nofail keeps
public mips.v4f32 ffint_u_w(const mips.v4u32 a) nofail keeps
public mips.v4f32 ffql_w(const mips.v8i16 a) nofail keeps
public mips.v4f32 ffqr_w(const mips.v8i16 a) nofail keeps
public mips.v4f32 flog2_w(const mips.v4f32 a) nofail keeps
public mips.v4f32 fmadd_w(const mips.v4f32 a, const mips.v4f32 b, const mips.v4f32 c) nofail keeps
public mips.v4f32 fmax_a_w(const mips.v4f32 a, const mips.v4f32 b) nofail keeps
public mips.v4f32 fmax_w(const mips.v4f32 a, const mips.v4f32 b) nofail keeps
public mips.v4f32 fmin_a_w(const mips.v4f32 a, const mips.v4f32 b) nofail keeps
public mips.v4f32 fmin_w(const mips.v4f32 a, const mips.v4f32 b) nofail keeps
public mips.v4f32 fmsub_w(const mips.v4f32 a, const mips.v4f32 b, const mips.v4f32 c) nofail keeps
public mips.v4f32 fmul_w(const mips.v4f32 a, const mips.v4f32 b) nofail keeps
public mips.v4f32 frcp_w(const mips.v4f32 a) nofail keeps
public mips.v4f32 frint_w(const mips.v4f32 a) nofail keeps
public mips.v4f32 frsqrt_w(const mips.v4f32 a) nofail keeps
public mips.v4f32 fsqrt_w(const mips.v4f32 a) nofail keeps
public mips.v4f32 fsub_w(const mips.v4f32 a, const mips.v4f32 b) nofail keeps
public mips.v4i32 add_a_w(const mips.v4i32 a, const mips.v4i32 b) nofail keeps
public mips.v4i32 adds_a_w(const mips.v4i32 a, const mips.v4i32 b) nofail keeps
public mips.v4i32 adds_s_w(const mips.v4i32 a, const mips.v4i32 b) nofail keeps
public mips.v4i32 adds_u_w(const mips.v4u32 a, const mips.v4u32 b) nofail keeps
public mips.v4i32 addv_w(const mips.v4i32 a, const mips.v4i32 b) nofail keeps
public mips.v4i32 addvi_w(const mips.v4i32 a, const uint b) nofail keeps
public mips.v4i32 asub_s_w(const mips.v4i32 a, const mips.v4i32 b) nofail keeps
public mips.v4i32 asub_u_w(const mips.v4u32 a, const mips.v4u32 b) nofail keeps
public mips.v4i32 ave_s_w(const mips.v4i32 a, const mips.v4i32 b) nofail keeps
public mips.v4i32 ave_u_w(const mips.v4u32 a, const mips.v4u32 b) nofail keeps
public mips.v4i32 aver_s_w(const mips.v4i32 a, const mips.v4i32 b) nofail keeps
public mips.v4i32 aver_u_w(const mips.v4u32 a, const mips.v4u32 b) nofail keeps
public mips.v4i32 bclr_w(const mips.v4u32 a, const mips.v4u32 b) nofail keeps
public mips.v4i32 bclri_w(const mips.v4u32 a, const uint b) nofail keeps
public mips.v4i32 binsl_w(const mips.v4u32 a, const mips.v4u32 b, const mips.v4u32 c) nofail keeps
public mips.v4i32 binsli_w(const mips.v4u32 a, const mips.v4u32 b, const uint c) nofail keeps
public mips.v4i32 binsr_w(const mips.v4u32 a, const mips.v4u32 b, const mips.v4u32 c) nofail keeps
public mips.v4i32 binsri_w(const mips.v4u32 a, const mips.v4u32 b, const uint c) nofail keeps
public mips.v4i32 bneg_w(const mips.v4u32 a, const mips.v4u32 b) nofail keeps
public mips.v4i32 bnegi_w(const mips.v4u32 a, const uint b) nofail keeps
public mips.v4i32 bset_w(const mips.v4u32 a, const mips.v4u32 b) nofail keeps
public mips.v4i32 bseti_w(const mips.v4u32 a, const uint b) nofail keeps
public mips.v4i32 ceq_w(const mips.v4i32 a, const mips.v4i32 b) nofail keeps
public mips.v4i32 ceqi_w(const mips.v4i32 a, const int b) nofail keeps
public mips.v4i32 cle_s_w(const mips.v4i32 a, const mips.v4i32 b) nofail keeps
public mips.v4i32 cle_u_w(const mips.v4u32 a, const mips.v4u32 b) nofail keeps
public mips.v4i32 clei_s_w(const mips.v4i32 a, const int b) nofail keeps
public mips.v4i32 clei_u_w(const mips.v4u32 a, const uint b) nofail keeps
public mips.v4i32 clt_s_w(const mips.v4i32 a, const mips.v4i32 b) nofail keeps
public mips.v4i32 clt_u_w(const mips.v4u32 a, const mips.v4u32 b) nofail keeps
public mips.v4i32 clti_s_w(const mips.v4i32 a, const int b) nofail keeps
public mips.v4i32 clti_u_w(const mips.v4u32 a, const uint b) nofail keeps
public mips.v4i32 div_s_w(const mips.v4i32 a, const mips.v4i32 b) nofail keeps
public mips.v4i32 div_u_w(const mips.v4u32 a, const mips.v4u32 b) nofail keeps
public mips.v4i32 dotp_s_w(const mips.v8i16 a, const mips.v8i16 b) nofail keeps
public mips.v4i32 dotp_u_w(const mips.v8u16 a, const mips.v8u16 b) nofail keeps
public mips.v4i32 dpadd_s_w(const mips.v4i32 a, const mips.v8i16 b, const mips.v8i16 c) nofail keeps
public mips.v4i32 dpadd_u_w(const mips.v4u32 a, const mips.v8u16 b, const mips.v8u16 c) nofail keeps
public mips.v4i32 dpsub_s_w(const mips.v4i32 a, const mips.v8i16 b, const mips.v8i16 c) nofail keeps
public mips.v4i32 dpsub_u_w(const mips.v4u32 a, const mips.v8u16 b, const mips.v8u16 c) nofail keeps
public mips.v4i32 fcaf_w(const mips.v4f32 a, const mips.v4f32 b) nofail keeps
public mips.v4i32 fceq_w(const mips.v4f32 a, const mips.v4f32 b) nofail keeps
public mips.v4i32 fclass_w(const mips.v4f32 a) nofail keeps
public mips.v4i32 fcle_w(const mips.v4f32 a, const mips.v4f32 b) nofail keeps
public mips.v4i32 fclt_w(const mips.v4f32 a, const mips.v4f32 b) nofail keeps
public mips.v4i32 fcne_w(const mips.v4f32 a, const mips.v4f32 b) nofail keeps
public mips.v4i32 fcor_w(const mips.v4f32 a, const mips.v4f32 b) nofail keeps
public mips.v4i32 fcueq_w(const mips.v4f32 a, const mips.v4f32 b) nofail keeps
public mips.v4i32 fcule_w(const mips.v4f32 a, const mips.v4f32 b) nofail keeps
public mips.v4i32 fcult_w(const mips.v4f32 a, const mips.v4f32 b) nofail keeps
public mips.v4i32 fcun_w(const mips.v4f32 a, const mips.v4f32 b) nofail keeps
public mips.v4i32 fcune_w(const mips.v4f32 a, const mips.v4f32 b) nofail keeps
public mips.v4i32 fill_w(const int a) nofail keeps
public mips.v4i32 fsaf_w(const mips.v4f32 a, const mips.v4f32 b) nofail keeps
public mips.v4i32 fseq_w(const mips.v4f32 a, const mips.v4f32 b) nofail keeps
public mips.v4i32 fsle_w(const mips.v4f32 a, const mips.v4f32 b) nofail keeps
public mips.v4i32 fslt_w(const mips.v4f32 a, const mips.v4f32 b) nofail keeps
public mips.v4i32 fsne_w(const mips.v4f32 a, const mips.v4f32 b) nofail keeps
public mips.v4i32 fsor_w(const mips.v4f32 a, const mips.v4f32 b) nofail keeps
public mips.v4i32 fsueq_w(const mips.v4f32 a, const mips.v4f32 b) nofail keeps
public mips.v4i32 fsule_w(const mips.v4f32 a, const mips.v4f32 b) nofail keeps
public mips.v4i32 fsult_w(const mips.v4f32 a, const mips.v4f32 b) nofail keeps
public mips.v4i32 fsun_w(const mips.v4f32 a, const mips.v4f32 b) nofail keeps
public mips.v4i32 fsune_w(const mips.v4f32 a, const mips.v4f32 b) nofail keeps
public mips.v4i32 ftint_s_w(const mips.v4f32 a) nofail keeps
public mips.v4i32 ftint_u_w(const mips.v4f32 a) nofail keeps
public mips.v4i32 ftq_w(const mips.v2f64 a, const mips.v2f64 b) nofail keeps
public mips.v4i32 ftrunc_s_w(const mips.v4f32 a) nofail keeps
public mips.v4i32 ftrunc_u_w(const mips.v4f32 a) nofail keeps
public mips.v4i32 hadd_s_w(const mips.v8i16 a, const mips.v8i16 b) nofail keeps
public mips.v4i32 hadd_u_w(const mips.v8u16 a, const mips.v8u16 b) nofail keeps
public mips.v4i32 hsub_s_w(const mips.v8i16 a, const mips.v8i16 b) nofail keeps
public mips.v4i32 hsub_u_w(const mips.v8u16 a, const mips.v8u16 b) nofail keeps
public mips.v4i32 ilvev_w(const mips.v4i32 a, const mips.v4i32 b) nofail keeps
public mips.v4i32 ilvl_w(const mips.v4i32 a, const mips.v4i32 b) nofail keeps
public mips.v4i32 ilvod_w(const mips.v4i32 a, const mips.v4i32 b) nofail keeps
public mips.v4i32 ilvr_w(const mips.v4i32 a, const mips.v4i32 b) nofail keeps
public mips.v4i32 insert_w(const mips.v4i32 a, const uint b, const int c) nofail keeps
public mips.v4i32 insve_w(const mips.v4i32 a, const uint b, const mips.v4i32 c) nofail keeps
public mips.v4i32 ld_w(const pointer a, const int b) nofail keeps
public mips.v4i32 ldi_w(const int a) nofail keeps
public mips.v4i32 ldr_w(const pointer a, const int b) nofail keeps
public mips.v4i32 madd_q_w(const mips.v4i32 a, const mips.v4i32 b, const mips.v4i32 c) nofail keeps
public mips.v4i32 maddr_q_w(const mips.v4i32 a, const mips.v4i32 b, const mips.v4i32 c) nofail keeps
public mips.v4i32 maddv_w(const mips.v4i32 a, const mips.v4i32 b, const mips.v4i32 c) nofail keeps
public mips.v4i32 max_a_w(const mips.v4i32 a, const mips.v4i32 b) nofail keeps
public mips.v4i32 max_s_w(const mips.v4i32 a, const mips.v4i32 b) nofail keeps
public mips.v4i32 max_u_w(const mips.v4u32 a, const mips.v4u32 b) nofail keeps
public mips.v4i32 maxi_s_w(const mips.v4i32 a, const int b) nofail keeps
public mips.v4i32 maxi_u_w(const mips.v4u32 a, const int b) nofail keeps
public mips.v4i32 min_a_w(const mips.v4i32 a, const mips.v4i32 b) nofail keeps
public mips.v4i32 min_s_w(const mips.v4i32 a, const mips.v4i32 b) nofail keeps
public mips.v4i32 min_u_w(const mips.v4u32 a, const mips.v4u32 b) nofail keeps
public mips.v4i32 mini_s_w(const mips.v4i32 a, const int b) nofail keeps
public mips.v4i32 mini_u_w(const mips.v4u32 a, const int b) nofail keeps
public mips.v4i32 mod_s_w(const mips.v4i32 a, const mips.v4i32 b) nofail keeps
public mips.v4i32 mod_u_w(const mips.v4u32 a, const mips.v4u32 b) nofail keeps
public mips.v4i32 msub_q_w(const mips.v4i32 a, const mips.v4i32 b, const mips.v4i32 c) nofail keeps
public mips.v4i32 msubr_q_w(const mips.v4i32 a, const mips.v4i32 b, const mips.v4i32 c) nofail keeps
public mips.v4i32 msubv_w(const mips.v4i32 a, const mips.v4i32 b, const mips.v4i32 c) nofail keeps
public mips.v4i32 mul_q_w(const mips.v4i32 a, const mips.v4i32 b) nofail keeps
public mips.v4i32 mulr_q_w(const mips.v4i32 a, const mips.v4i32 b) nofail keeps
public mips.v4i32 mulv_w(const mips.v4i32 a, const mips.v4i32 b) nofail keeps
public mips.v4i32 nloc_w(const mips.v4i32 a) nofail keeps
public mips.v4i32 nlzc_w(const mips.v4i32 a) nofail keeps
public mips.v4i32 pckev_w(const mips.v4i32 a, const mips.v4i32 b) nofail keeps
public mips.v4i32 pckod_w(const mips.v4i32 a, const mips.v4i32 b) nofail keeps
public mips.v4i32 pcnt_w(const mips.v4i32 a) nofail keeps
public mips.v4i32 sat_s_w(const mips.v4i32 a, const uint b) nofail keeps
public mips.v4i32 sat_u_w(const mips.v4u32 a, const uint b) nofail keeps
public mips.v4i32 shf_w(const mips.v4i32 a, const uint b) nofail keeps
public mips.v4i32 sld_w(const mips.v4i32 a, const mips.v4i32 b, const uint c) nofail keeps
public mips.v4i32 sldi_w(const mips.v4i32 a, const mips.v4i32 b, const uint c) nofail keeps
public mips.v4i32 sll_w(const mips.v4i32 a, const mips.v4i32 b) nofail keeps
public mips.v4i32 slli_w(const mips.v4i32 a, const uint b) nofail keeps
public mips.v4i32 splat_w(const mips.v4i32 a, const uint b) nofail keeps
public mips.v4i32 splati_w(const mips.v4i32 a, const uint b) nofail keeps
public mips.v4i32 sra_w(const mips.v4i32 a, const mips.v4i32 b) nofail keeps
public mips.v4i32 srai_w(const mips.v4i32 a, const uint b) nofail keeps
public mips.v4i32 srar_w(const mips.v4i32 a, const mips.v4i32 b) nofail keeps
public mips.v4i32 srari_w(const mips.v4i32 a, const uint b) nofail keeps
public mips.v4i32 srl_w(const mips.v4i32 a, const mips.v4i32 b) nofail keeps
public mips.v4i32 srli_w(const mips.v4i32 a, const uint b) nofail keeps
public mips.v4i32 srlr_w(const mips.v4i32 a, const mips.v4i32 b) nofail keeps
public mips.v4i32 srlri_w(const mips.v4i32 a, const uint b) nofail keeps
public mips.v4i32 subs_s_w(const mips.v4i32 a, const mips.v4i32 b) nofail keeps
public mips.v4i32 subs_u_w(const mips.v4u32 a, const mips.v4u32 b) nofail keeps
public mips.v4i32 subsus_u_w(const mips.v4u32 a, const mips.v4i32 b) nofail keeps
public mips.v4i32 subsuu_s_w(const mips.v4u32 a, const mips.v4u32 b) nofail keeps
public mips.v4i32 subv_w(const mips.v4i32 a, const mips.v4i32 b) nofail keeps
public mips.v4i32 subvi_w(const mips.v4i32 a, const uint b) nofail keeps
public mips.v4i32 vshf_w(const mips.v4i32 a, const mips.v4i32 b, const mips.v4i32 c) nofail keeps
public mips.v8i16 add_a_h(const mips.v8i16 a, const mips.v8i16 b) nofail keeps
public mips.v8i16 adds_a_h(const mips.v8i16 a, const mips.v8i16 b) nofail keeps
public mips.v8i16 adds_s_h(const mips.v8i16 a, const mips.v8i16 b) nofail keeps
public mips.v8i16 adds_u_h(const mips.v8u16 a, const mips.v8u16 b) nofail keeps
public mips.v8i16 addv_h(const mips.v8i16 a, const mips.v8i16 b) nofail keeps
public mips.v8i16 addvi_h(const mips.v8i16 a, const uint b) nofail keeps
public mips.v8i16 asub_s_h(const mips.v8i16 a, const mips.v8i16 b) nofail keeps
public mips.v8i16 asub_u_h(const mips.v8u16 a, const mips.v8u16 b) nofail keeps
public mips.v8i16 ave_s_h(const mips.v8i16 a, const mips.v8i16 b) nofail keeps
public mips.v8i16 ave_u_h(const mips.v8u16 a, const mips.v8u16 b) nofail keeps
public mips.v8i16 aver_s_h(const mips.v8i16 a, const mips.v8i16 b) nofail keeps
public mips.v8i16 aver_u_h(const mips.v8u16 a, const mips.v8u16 b) nofail keeps
public mips.v8i16 bclr_h(const mips.v8u16 a, const mips.v8u16 b) nofail keeps
public mips.v8i16 bclri_h(const mips.v8u16 a, const uint b) nofail keeps
public mips.v8i16 binsl_h(const mips.v8u16 a, const mips.v8u16 b, const mips.v8u16 c) nofail keeps
public mips.v8i16 binsli_h(const mips.v8u16 a, const mips.v8u16 b, const uint c) nofail keeps
public mips.v8i16 binsr_h(const mips.v8u16 a, const mips.v8u16 b, const mips.v8u16 c) nofail keeps
public mips.v8i16 binsri_h(const mips.v8u16 a, const mips.v8u16 b, const uint c) nofail keeps
public mips.v8i16 bneg_h(const mips.v8u16 a, const mips.v8u16 b) nofail keeps
public mips.v8i16 bnegi_h(const mips.v8u16 a, const uint b) nofail keeps
public mips.v8i16 bset_h(const mips.v8u16 a, const mips.v8u16 b) nofail keeps
public mips.v8i16 bseti_h(const mips.v8u16 a, const uint b) nofail keeps
public mips.v8i16 ceq_h(const mips.v8i16 a, const mips.v8i16 b) nofail keeps
public mips.v8i16 ceqi_h(const mips.v8i16 a, const int b) nofail keeps
public mips.v8i16 cle_s_h(const mips.v8i16 a, const mips.v8i16 b) nofail keeps
public mips.v8i16 cle_u_h(const mips.v8u16 a, const mips.v8u16 b) nofail keeps
public mips.v8i16 clei_s_h(const mips.v8i16 a, const int b) nofail keeps
public mips.v8i16 clei_u_h(const mips.v8u16 a, const uint b) nofail keeps
public mips.v8i16 clt_s_h(const mips.v8i16 a, const mips.v8i16 b) nofail keeps
public mips.v8i16 clt_u_h(const mips.v8u16 a, const mips.v8u16 b) nofail keeps
public mips.v8i16 clti_s_h(const mips.v8i16 a, const int b) nofail keeps
public mips.v8i16 clti_u_h(const mips.v8u16 a, const uint b) nofail keeps
public mips.v8i16 div_s_h(const mips.v8i16 a, const mips.v8i16 b) nofail keeps
public mips.v8i16 div_u_h(const mips.v8u16 a, const mips.v8u16 b) nofail keeps
public mips.v8i16 dotp_s_h(const mips.v16i8 a, const mips.v16i8 b) nofail keeps
public mips.v8i16 dotp_u_h(const mips.v16u8 a, const mips.v16u8 b) nofail keeps
public mips.v8i16 dpadd_s_h(const mips.v8i16 a, const mips.v16i8 b, const mips.v16i8 c) nofail keeps
public mips.v8i16 dpadd_u_h(const mips.v8u16 a, const mips.v16u8 b, const mips.v16u8 c) nofail keeps
public mips.v8i16 dpsub_s_h(const mips.v8i16 a, const mips.v16i8 b, const mips.v16i8 c) nofail keeps
public mips.v8i16 dpsub_u_h(const mips.v8u16 a, const mips.v16u8 b, const mips.v16u8 c) nofail keeps
public mips.v8i16 fexdo_h(const mips.v4f32 a, const mips.v4f32 b) nofail keeps
public mips.v8i16 fill_h(const int a) nofail keeps
public mips.v8i16 ftq_h(const mips.v4f32 a, const mips.v4f32 b) nofail keeps
public mips.v8i16 hadd_s_h(const mips.v16i8 a, const mips.v16i8 b) nofail keeps
public mips.v8i16 hadd_u_h(const mips.v16u8 a, const mips.v16u8 b) nofail keeps
public mips.v8i16 hsub_s_h(const mips.v16i8 a, const mips.v16i8 b) nofail keeps
public mips.v8i16 hsub_u_h(const mips.v16u8 a, const mips.v16u8 b) nofail keeps
public mips.v8i16 ilvev_h(const mips.v8i16 a, const mips.v8i16 b) nofail keeps
public mips.v8i16 ilvl_h(const mips.v8i16 a, const mips.v8i16 b) nofail keeps
public mips.v8i16 ilvod_h(const mips.v8i16 a, const mips.v8i16 b) nofail keeps
public mips.v8i16 ilvr_h(const mips.v8i16 a, const mips.v8i16 b) nofail keeps
public mips.v8i16 insert_h(const mips.v8i16 a, const uint b, const int c) nofail keeps
public mips.v8i16 insve_h(const mips.v8i16 a, const uint b, const mips.v8i16 c) nofail keeps
public mips.v8i16 ld_h(const pointer a, const int b) nofail keeps
public mips.v8i16 ldi_h(const int a) nofail keeps
public mips.v8i16 madd_q_h(const mips.v8i16 a, const mips.v8i16 b, const mips.v8i16 c) nofail keeps
public mips.v8i16 maddr_q_h(const mips.v8i16 a, const mips.v8i16 b, const mips.v8i16 c) nofail keeps
public mips.v8i16 maddv_h(const mips.v8i16 a, const mips.v8i16 b, const mips.v8i16 c) nofail keeps
public mips.v8i16 max_a_h(const mips.v8i16 a, const mips.v8i16 b) nofail keeps
public mips.v8i16 max_s_h(const mips.v8i16 a, const mips.v8i16 b) nofail keeps
public mips.v8i16 max_u_h(const mips.v8u16 a, const mips.v8u16 b) nofail keeps
public mips.v8i16 maxi_s_h(const mips.v8i16 a, const int b) nofail keeps
public mips.v8i16 maxi_u_h(const mips.v8u16 a, const int b) nofail keeps
public mips.v8i16 min_a_h(const mips.v8i16 a, const mips.v8i16 b) nofail keeps
public mips.v8i16 min_s_h(const mips.v8i16 a, const mips.v8i16 b) nofail keeps
public mips.v8i16 min_u_h(const mips.v8u16 a, const mips.v8u16 b) nofail keeps
public mips.v8i16 mini_s_h(const mips.v8i16 a, const int b) nofail keeps
public mips.v8i16 mini_u_h(const mips.v8u16 a, const int b) nofail keeps
public mips.v8i16 mod_s_h(const mips.v8i16 a, const mips.v8i16 b) nofail keeps
public mips.v8i16 mod_u_h(const mips.v8u16 a, const mips.v8u16 b) nofail keeps
public mips.v8i16 msub_q_h(const mips.v8i16 a, const mips.v8i16 b, const mips.v8i16 c) nofail keeps
public mips.v8i16 msubr_q_h(const mips.v8i16 a, const mips.v8i16 b, const mips.v8i16 c) nofail keeps
public mips.v8i16 msubv_h(const mips.v8i16 a, const mips.v8i16 b, const mips.v8i16 c) nofail keeps
public mips.v8i16 mul_q_h(const mips.v8i16 a, const mips.v8i16 b) nofail keeps
public mips.v8i16 mulr_q_h(const mips.v8i16 a, const mips.v8i16 b) nofail keeps
public mips.v8i16 mulv_h(const mips.v8i16 a, const mips.v8i16 b) nofail keeps
public mips.v8i16 nloc_h(const mips.v8i16 a) nofail keeps
public mips.v8i16 nlzc_h(const mips.v8i16 a) nofail keeps
public mips.v8i16 pckev_h(const mips.v8i16 a, const mips.v8i16 b) nofail keeps
public mips.v8i16 pckod_h(const mips.v8i16 a, const mips.v8i16 b) nofail keeps
public mips.v8i16 pcnt_h(const mips.v8i16 a) nofail keeps
public mips.v8i16 sat_s_h(const mips.v8i16 a, const uint b) nofail keeps
public mips.v8i16 sat_u_h(const mips.v8u16 a, const uint b) nofail keeps
public mips.v8i16 shf_h(const mips.v8i16 a, const uint b) nofail keeps
public mips.v8i16 sld_h(const mips.v8i16 a, const mips.v8i16 b, const uint c) nofail keeps
public mips.v8i16 sldi_h(const mips.v8i16 a, const mips.v8i16 b, const uint c) nofail keeps
public mips.v8i16 sll_h(const mips.v8i16 a, const mips.v8i16 b) nofail keeps
public mips.v8i16 slli_h(const mips.v8i16 a, const uint b) nofail keeps
public mips.v8i16 splat_h(const mips.v8i16 a, const uint b) nofail keeps
public mips.v8i16 splati_h(const mips.v8i16 a, const uint b) nofail keeps
public mips.v8i16 sra_h(const mips.v8i16 a, const mips.v8i16 b) nofail keeps
public mips.v8i16 srai_h(const mips.v8i16 a, const uint b) nofail keeps
public mips.v8i16 srar_h(const mips.v8i16 a, const mips.v8i16 b) nofail keeps
public mips.v8i16 srari_h(const mips.v8i16 a, const uint b) nofail keeps
public mips.v8i16 srl_h(const mips.v8i16 a, const mips.v8i16 b) nofail keeps
public mips.v8i16 srli_h(const mips.v8i16 a, const uint b) nofail keeps
public mips.v8i16 srlr_h(const mips.v8i16 a, const mips.v8i16 b) nofail keeps
public mips.v8i16 srlri_h(const mips.v8i16 a, const uint b) nofail keeps
public mips.v8i16 subs_s_h(const mips.v8i16 a, const mips.v8i16 b) nofail keeps
public mips.v8i16 subs_u_h(const mips.v8u16 a, const mips.v8u16 b) nofail keeps
public mips.v8i16 subsus_u_h(const mips.v8u16 a, const mips.v8i16 b) nofail keeps
public mips.v8i16 subsuu_s_h(const mips.v8u16 a, const mips.v8u16 b) nofail keeps
public mips.v8i16 subv_h(const mips.v8i16 a, const mips.v8i16 b) nofail keeps
public mips.v8i16 subvi_h(const mips.v8i16 a, const uint b) nofail keeps
public mips.v8i16 vshf_h(const mips.v8i16 a, const mips.v8i16 b, const mips.v8i16 c) nofail keeps
public void st_b(const mips.v16i8 a, const pointer b, const int c) nofail keeps
public void st_d(const mips.v2i64 a, const pointer b, const int c) nofail keeps
public void st_h(const mips.v8i16 a, const pointer b, const int c) nofail keeps
public void st_w(const mips.v4i32 a, const pointer b, const int c) nofail keeps
public void str_d(const mips.v2i64 a, const pointer b, const int c) nofail keeps
public void str_w(const mips.v4i32 a, const pointer b, const int c) nofail keeps
