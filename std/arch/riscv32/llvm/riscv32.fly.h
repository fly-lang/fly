// fly-abi 6
namespace fly.llvm.riscv32

import fly.arch.riscv32

public void needs(const string a) nofail keeps
public int abs_i32(const int a, const bool b) nofail keeps
public int aes32dsi(const uint a, const uint b, const uint c) nofail keeps
public int aes32dsmi(const uint a, const uint b, const uint c) nofail keeps
public int aes32esi(const uint a, const uint b, const uint c) nofail keeps
public int aes32esmi(const uint a, const uint b, const uint c) nofail keeps
public int brev8_i32(const uint a) nofail keeps
public int bswap_i32(const uint a) nofail keeps
public int clmul_i32(const uint a, const uint b) nofail keeps
public int clmulh_i32(const uint a, const uint b) nofail keeps
public int clmulr_i32(const uint a, const uint b) nofail keeps
public int ctlz_i32(const uint a, const bool b) nofail keeps
public int ctpop_i32(const uint a) nofail keeps
public int cttz_i32(const uint a, const bool b) nofail keeps
public int cv_alu_addN(const int a, const int b, const uint c) nofail keeps
public int cv_alu_addRN(const int a, const int b, const uint c) nofail keeps
public int cv_alu_adduN(const uint a, const uint b, const uint c) nofail keeps
public int cv_alu_adduRN(const uint a, const uint b, const uint c) nofail keeps
public int cv_alu_clip(const int a, const uint b) nofail keeps
public int cv_alu_clipu(const uint a, const uint b) nofail keeps
public int cv_alu_subN(const int a, const int b, const uint c) nofail keeps
public int cv_alu_subRN(const int a, const int b, const uint c) nofail keeps
public int cv_alu_subuN(const uint a, const uint b, const uint c) nofail keeps
public int cv_alu_subuRN(const uint a, const uint b, const uint c) nofail keeps
public int fshl_i32(const uint a, const uint b, const uint c) nofail keeps
public int fshr_i32(const uint a, const uint b, const uint c) nofail keeps
public int nds_ffb_i32(const uint a, const uint b) nofail keeps
public int nds_ffmism_i32(const uint a, const uint b) nofail keeps
public int nds_ffzmism_i32(const uint a, const uint b) nofail keeps
public int nds_flmism_i32(const uint a, const uint b) nofail keeps
public int orc_b_i32(const uint a) nofail keeps
public int sha256sig0(const uint a) nofail keeps
public int sha256sig1(const uint a) nofail keeps
public int sha256sum0(const uint a) nofail keeps
public int sha256sum1(const uint a) nofail keeps
public int sha512sig0h(const uint a, const uint b) nofail keeps
public int sha512sig0l(const uint a, const uint b) nofail keeps
public int sha512sig1h(const uint a, const uint b) nofail keeps
public int sha512sig1l(const uint a, const uint b) nofail keeps
public int sha512sum0r(const uint a, const uint b) nofail keeps
public int sha512sum1r(const uint a, const uint b) nofail keeps
public int sm3p0(const uint a) nofail keeps
public int sm3p1(const uint a) nofail keeps
public int sm4ed(const uint a, const uint b, const uint c) nofail keeps
public int sm4ks(const uint a, const uint b, const uint c) nofail keeps
public int smax_i32(const int a, const int b) nofail keeps
public int smin_i32(const int a, const int b) nofail keeps
public int umax_i32(const uint a, const uint b) nofail keeps
public int umin_i32(const uint a, const uint b) nofail keeps
public int unzip_i32(const uint a) nofail keeps
public int xperm4_i32(const uint a, const uint b) nofail keeps
public int xperm8_i32(const uint a, const uint b) nofail keeps
public int zip_i32(const uint a) nofail keeps
public void pause() nofail keeps
