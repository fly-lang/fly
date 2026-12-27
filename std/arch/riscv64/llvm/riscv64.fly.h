// fly-abi 6
namespace fly.llvm.riscv64

import fly.arch.riscv64

public void needs(const string a) nofail keeps
public int brev8_i32(const uint a) nofail keeps
public int bswap_i32(const uint a) nofail keeps
public int clmul_i32(const uint a, const uint b) nofail keeps
public int ctlz_i32(const uint a, const bool b) nofail keeps
public int ctpop_i32(const uint a) nofail keeps
public int cttz_i32(const uint a, const bool b) nofail keeps
public int fshl_i32(const uint a, const uint b, const uint c) nofail keeps
public int fshr_i32(const uint a, const uint b, const uint c) nofail keeps
public int orc_b_i32(const uint a) nofail keeps
public int sha256sig0(const uint a) nofail keeps
public int sha256sig1(const uint a) nofail keeps
public int sha256sum0(const uint a) nofail keeps
public int sha256sum1(const uint a) nofail keeps
public int sm3p0(const uint a) nofail keeps
public int sm3p1(const uint a) nofail keeps
public int sm4ed(const uint a, const uint b, const uint c) nofail keeps
public int sm4ks(const uint a, const uint b, const uint c) nofail keeps
public long aes64ds(const ulong a, const ulong b) nofail keeps
public long aes64dsm(const ulong a, const ulong b) nofail keeps
public long aes64es(const ulong a, const ulong b) nofail keeps
public long aes64esm(const ulong a, const ulong b) nofail keeps
public long aes64im(const ulong a) nofail keeps
public long aes64ks1i(const ulong a, const uint b) nofail keeps
public long aes64ks2(const ulong a, const ulong b) nofail keeps
public long brev8_i64(const ulong a) nofail keeps
public long bswap_i64(const ulong a) nofail keeps
public long clmul_i64(const ulong a, const ulong b) nofail keeps
public long clmulh_i64(const ulong a, const ulong b) nofail keeps
public long clmulr_i64(const ulong a, const ulong b) nofail keeps
public long ctlz_i64(const ulong a, const bool b) nofail keeps
public long ctpop_i64(const ulong a) nofail keeps
public long cttz_i64(const ulong a, const bool b) nofail keeps
public long fshl_i64(const ulong a, const ulong b, const ulong c) nofail keeps
public long fshr_i64(const ulong a, const ulong b, const ulong c) nofail keeps
public long nds_ffb_i64(const ulong a, const ulong b) nofail keeps
public long nds_ffmism_i64(const ulong a, const ulong b) nofail keeps
public long nds_ffzmism_i64(const ulong a, const ulong b) nofail keeps
public long nds_flmism_i64(const ulong a, const ulong b) nofail keeps
public long orc_b_i64(const ulong a) nofail keeps
public long sha512sig0(const ulong a) nofail keeps
public long sha512sig1(const ulong a) nofail keeps
public long sha512sum0(const ulong a) nofail keeps
public long sha512sum1(const ulong a) nofail keeps
public long xperm4_i64(const ulong a, const ulong b) nofail keeps
public long xperm8_i64(const ulong a, const ulong b) nofail keeps
public void mips_ehb() nofail keeps
public void mips_ihb() nofail keeps
public void mips_pause() nofail keeps
public void pause() nofail keeps
