// fly-abi 6
namespace fly.llvm.x86

import fly.arch.x86

public void needs(const string features) nofail keeps
public void aadd32(const pointer a, const int b) nofail keeps
public void aadd64(const pointer a, const long b) nofail keeps
public void aand32(const pointer a, const int b) nofail keeps
public void aand64(const pointer a, const long b) nofail keeps
public x86.__m512d addpd512(const x86.__m512d a, const x86.__m512d b, const int c) nofail keeps
public x86.__m512h addph512(const x86.__m512h a, const x86.__m512h b, const int c) nofail keeps
public x86.__m512 addps512(const x86.__m512 a, const x86.__m512 b, const int c) nofail keeps
public x86.__m128d addsd_round_mask(const x86.__m128d a, const x86.__m128d b, const x86.__m128d c, const byte d, const int e) nofail keeps
public x86.__m128h addsh_round_mask(const x86.__m128h a, const x86.__m128h b, const x86.__m128h c, const byte d, const int e) nofail keeps
public x86.__m128 addss_round_mask(const x86.__m128 a, const x86.__m128 b, const x86.__m128 c, const byte d, const int e) nofail keeps
public x86.__m128d addsubpd(const x86.__m128d a, const x86.__m128d b) nofail keeps
public x86.__m256d addsubpd256(const x86.__m256d a, const x86.__m256d b) nofail keeps
public x86.__m128 addsubps(const x86.__m128 a, const x86.__m128 b) nofail keeps
public x86.__m256 addsubps256(const x86.__m256 a, const x86.__m256 b) nofail keeps
public x86.__m128i aesdec128(const x86.__m128i a, const x86.__m128i b) nofail keeps
public byte aesdec128kl_u8(const pointer a, const x86.__m128i b, const pointer c) nofail keeps
public x86.__m256i aesdec256(const x86.__m256i a, const x86.__m256i b) nofail keeps
public byte aesdec256kl_u8(const pointer a, const x86.__m128i b, const pointer c) nofail keeps
public x86.__m512i aesdec512(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m128i aesdeclast128(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i aesdeclast256(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m512i aesdeclast512(const x86.__m512i a, const x86.__m512i b) nofail keeps
public byte aesdecwide128kl_u8(const pointer a, const pointer b, const pointer c) nofail keeps
public byte aesdecwide256kl_u8(const pointer a, const pointer b, const pointer c) nofail keeps
public x86.__m128i aesenc128(const x86.__m128i a, const x86.__m128i b) nofail keeps
public byte aesenc128kl_u8(const pointer a, const x86.__m128i b, const pointer c) nofail keeps
public x86.__m256i aesenc256(const x86.__m256i a, const x86.__m256i b) nofail keeps
public byte aesenc256kl_u8(const pointer a, const x86.__m128i b, const pointer c) nofail keeps
public x86.__m512i aesenc512(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m128i aesenclast128(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i aesenclast256(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m512i aesenclast512(const x86.__m512i a, const x86.__m512i b) nofail keeps
public byte aesencwide128kl_u8(const pointer a, const pointer b, const pointer c) nofail keeps
public byte aesencwide256kl_u8(const pointer a, const pointer b, const pointer c) nofail keeps
public x86.__m128i aesimc128(const x86.__m128i a) nofail keeps
public x86.__m128i aeskeygenassist128(const x86.__m128i a, const int b) nofail keeps
public x86.__m128i alignd128(const x86.__m128i a, const x86.__m128i b, const int c) nofail keeps
public x86.__m256i alignd256(const x86.__m256i a, const x86.__m256i b, const int c) nofail keeps
public x86.__m512i alignd512(const x86.__m512i a, const x86.__m512i b, const int c) nofail keeps
public x86.__m128i alignq128(const x86.__m128i a, const x86.__m128i b, const int c) nofail keeps
public x86.__m256i alignq256(const x86.__m256i a, const x86.__m256i b, const int c) nofail keeps
public x86.__m512i alignq512(const x86.__m512i a, const x86.__m512i b, const int c) nofail keeps
public void aor32(const pointer a, const int b) nofail keeps
public void aor64(const pointer a, const long b) nofail keeps
public void axor32(const pointer a, const int b) nofail keeps
public void axor64(const pointer a, const long b) nofail keeps
public int bextr_u32(const int a, const int b) nofail keeps
public long bextr_u64(const long a, const long b) nofail keeps
public int bextri_u32(const int a, const uint b) nofail keeps
public long bextri_u64(const long a, const ulong b) nofail keeps
public x86.__m128d blendpd(const x86.__m128d a, const x86.__m128d b, const int c) nofail keeps
public x86.__m256d blendpd256(const x86.__m256d a, const x86.__m256d b, const int c) nofail keeps
public x86.__m128 blendps(const x86.__m128 a, const x86.__m128 b, const int c) nofail keeps
public x86.__m256 blendps256(const x86.__m256 a, const x86.__m256 b, const int c) nofail keeps
public x86.__m128d blendvpd(const x86.__m128d a, const x86.__m128d b, const x86.__m128d c) nofail keeps
public x86.__m256d blendvpd256(const x86.__m256d a, const x86.__m256d b, const x86.__m256d c) nofail keeps
public x86.__m128 blendvps(const x86.__m128 a, const x86.__m128 b, const x86.__m128 c) nofail keeps
public x86.__m256 blendvps256(const x86.__m256 a, const x86.__m256 b, const x86.__m256 c) nofail keeps
public long bzhi_di(const long a, const long b) nofail keeps
public int bzhi_si(const int a, const int b) nofail keeps
public void cldemote(const pointer a) nofail keeps
public void clflush(const pointer a) nofail keeps
public void clflushopt(const pointer a) nofail keeps
public void clrssbsy(const pointer a) nofail keeps
public void clui() nofail keeps
public void clwb(const pointer a) nofail keeps
public void clzero(const pointer a) nofail keeps
public short cmpb128_mask(const x86.__m128i a, const x86.__m128i b, const int c, const short d) nofail keeps
public int cmpb256_mask(const x86.__m256i a, const x86.__m256i b, const int c, const int d) nofail keeps
public long cmpb512_mask(const x86.__m512i a, const x86.__m512i b, const int c, const long d) nofail keeps
public int cmpccxadd32(const pointer a, const int b, const int c, const int d) nofail keeps
public long cmpccxadd64(const pointer a, const long b, const long c, const int d) nofail keeps
public byte cmpd128_mask(const x86.__m128i a, const x86.__m128i b, const int c, const byte d) nofail keeps
public byte cmpd256_mask(const x86.__m256i a, const x86.__m256i b, const int c, const byte d) nofail keeps
public short cmpd512_mask(const x86.__m512i a, const x86.__m512i b, const int c, const short d) nofail keeps
public x86.__m128d cmpeqpd(const x86.__m128d a, const x86.__m128d b) nofail keeps
public x86.__m128 cmpeqps(const x86.__m128 a, const x86.__m128 b) nofail keeps
public x86.__m128d cmpeqsd(const x86.__m128d a, const x86.__m128d b) nofail keeps
public x86.__m128 cmpeqss(const x86.__m128 a, const x86.__m128 b) nofail keeps
public x86.__m128d cmplepd(const x86.__m128d a, const x86.__m128d b) nofail keeps
public x86.__m128 cmpleps(const x86.__m128 a, const x86.__m128 b) nofail keeps
public x86.__m128d cmplesd(const x86.__m128d a, const x86.__m128d b) nofail keeps
public x86.__m128 cmpless(const x86.__m128 a, const x86.__m128 b) nofail keeps
public x86.__m128d cmpltpd(const x86.__m128d a, const x86.__m128d b) nofail keeps
public x86.__m128 cmpltps(const x86.__m128 a, const x86.__m128 b) nofail keeps
public x86.__m128d cmpltsd(const x86.__m128d a, const x86.__m128d b) nofail keeps
public x86.__m128 cmpltss(const x86.__m128 a, const x86.__m128 b) nofail keeps
public x86.__m128d cmpneqpd(const x86.__m128d a, const x86.__m128d b) nofail keeps
public x86.__m128 cmpneqps(const x86.__m128 a, const x86.__m128 b) nofail keeps
public x86.__m128d cmpneqsd(const x86.__m128d a, const x86.__m128d b) nofail keeps
public x86.__m128 cmpneqss(const x86.__m128 a, const x86.__m128 b) nofail keeps
public x86.__m128d cmpnlepd(const x86.__m128d a, const x86.__m128d b) nofail keeps
public x86.__m128 cmpnleps(const x86.__m128 a, const x86.__m128 b) nofail keeps
public x86.__m128d cmpnlesd(const x86.__m128d a, const x86.__m128d b) nofail keeps
public x86.__m128 cmpnless(const x86.__m128 a, const x86.__m128 b) nofail keeps
public x86.__m128d cmpnltpd(const x86.__m128d a, const x86.__m128d b) nofail keeps
public x86.__m128 cmpnltps(const x86.__m128 a, const x86.__m128 b) nofail keeps
public x86.__m128d cmpnltsd(const x86.__m128d a, const x86.__m128d b) nofail keeps
public x86.__m128 cmpnltss(const x86.__m128 a, const x86.__m128 b) nofail keeps
public x86.__m128d cmpordpd(const x86.__m128d a, const x86.__m128d b) nofail keeps
public x86.__m128 cmpordps(const x86.__m128 a, const x86.__m128 b) nofail keeps
public x86.__m128d cmpordsd(const x86.__m128d a, const x86.__m128d b) nofail keeps
public x86.__m128 cmpordss(const x86.__m128 a, const x86.__m128 b) nofail keeps
public x86.__m128d cmppd(const x86.__m128d a, const x86.__m128d b, const int c) nofail keeps
public byte cmppd128_mask(const x86.__m128d a, const x86.__m128d b, const int c, const byte d) nofail keeps
public x86.__m256d cmppd256(const x86.__m256d a, const x86.__m256d b, const int c) nofail keeps
public byte cmppd256_mask(const x86.__m256d a, const x86.__m256d b, const int c, const byte d) nofail keeps
public byte cmppd512_mask(const x86.__m512d a, const x86.__m512d b, const int c, const byte d, const int e) nofail keeps
public byte cmpph128_mask(const x86.__m128h a, const x86.__m128h b, const int c, const byte d) nofail keeps
public short cmpph256_mask(const x86.__m256h a, const x86.__m256h b, const int c, const short d) nofail keeps
public int cmpph512_mask(const x86.__m512h a, const x86.__m512h b, const int c, const int d, const int e) nofail keeps
public x86.__m128 cmpps(const x86.__m128 a, const x86.__m128 b, const int c) nofail keeps
public byte cmpps128_mask(const x86.__m128 a, const x86.__m128 b, const int c, const byte d) nofail keeps
public x86.__m256 cmpps256(const x86.__m256 a, const x86.__m256 b, const int c) nofail keeps
public byte cmpps256_mask(const x86.__m256 a, const x86.__m256 b, const int c, const byte d) nofail keeps
public short cmpps512_mask(const x86.__m512 a, const x86.__m512 b, const int c, const short d, const int e) nofail keeps
public byte cmpq128_mask(const x86.__m128i a, const x86.__m128i b, const int c, const byte d) nofail keeps
public byte cmpq256_mask(const x86.__m256i a, const x86.__m256i b, const int c, const byte d) nofail keeps
public byte cmpq512_mask(const x86.__m512i a, const x86.__m512i b, const int c, const byte d) nofail keeps
public x86.__m128d cmpsd(const x86.__m128d a, const x86.__m128d b, const int c) nofail keeps
public byte cmpsd_mask(const x86.__m128d a, const x86.__m128d b, const int c, const byte d, const int e) nofail keeps
public byte cmpsh_mask(const x86.__m128h a, const x86.__m128h b, const int c, const byte d, const int e) nofail keeps
public x86.__m128 cmpss(const x86.__m128 a, const x86.__m128 b, const int c) nofail keeps
public byte cmpss_mask(const x86.__m128 a, const x86.__m128 b, const int c, const byte d, const int e) nofail keeps
public x86.__m128d cmpunordpd(const x86.__m128d a, const x86.__m128d b) nofail keeps
public x86.__m128 cmpunordps(const x86.__m128 a, const x86.__m128 b) nofail keeps
public x86.__m128d cmpunordsd(const x86.__m128d a, const x86.__m128d b) nofail keeps
public x86.__m128 cmpunordss(const x86.__m128 a, const x86.__m128 b) nofail keeps
public byte cmpw128_mask(const x86.__m128i a, const x86.__m128i b, const int c, const byte d) nofail keeps
public short cmpw256_mask(const x86.__m256i a, const x86.__m256i b, const int c, const short d) nofail keeps
public int cmpw512_mask(const x86.__m512i a, const x86.__m512i b, const int c, const int d) nofail keeps
public int comieq(const x86.__m128 a, const x86.__m128 b) nofail keeps
public int comige(const x86.__m128 a, const x86.__m128 b) nofail keeps
public int comigt(const x86.__m128 a, const x86.__m128 b) nofail keeps
public int comile(const x86.__m128 a, const x86.__m128 b) nofail keeps
public int comilt(const x86.__m128 a, const x86.__m128 b) nofail keeps
public int comineq(const x86.__m128 a, const x86.__m128 b) nofail keeps
public int comisdeq(const x86.__m128d a, const x86.__m128d b) nofail keeps
public int comisdge(const x86.__m128d a, const x86.__m128d b) nofail keeps
public int comisdgt(const x86.__m128d a, const x86.__m128d b) nofail keeps
public int comisdle(const x86.__m128d a, const x86.__m128d b) nofail keeps
public int comisdlt(const x86.__m128d a, const x86.__m128d b) nofail keeps
public int comisdneq(const x86.__m128d a, const x86.__m128d b) nofail keeps
public x86.__m128d compressdf128_mask(const x86.__m128d a, const x86.__m128d b, const byte c) nofail keeps
public x86.__m256d compressdf256_mask(const x86.__m256d a, const x86.__m256d b, const byte c) nofail keeps
public x86.__m512d compressdf512_mask(const x86.__m512d a, const x86.__m512d b, const byte c) nofail keeps
public x86.__m128i compressdi128_mask(const x86.__m128i a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m256i compressdi256_mask(const x86.__m256i a, const x86.__m256i b, const byte c) nofail keeps
public x86.__m512i compressdi512_mask(const x86.__m512i a, const x86.__m512i b, const byte c) nofail keeps
public x86.__m128i compresshi128_mask(const x86.__m128i a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m256i compresshi256_mask(const x86.__m256i a, const x86.__m256i b, const short c) nofail keeps
public x86.__m512i compresshi512_mask(const x86.__m512i a, const x86.__m512i b, const int c) nofail keeps
public x86.__m128i compressqi128_mask(const x86.__m128i a, const x86.__m128i b, const short c) nofail keeps
public x86.__m256i compressqi256_mask(const x86.__m256i a, const x86.__m256i b, const int c) nofail keeps
public x86.__m512i compressqi512_mask(const x86.__m512i a, const x86.__m512i b, const long c) nofail keeps
public x86.__m128 compresssf128_mask(const x86.__m128 a, const x86.__m128 b, const byte c) nofail keeps
public x86.__m256 compresssf256_mask(const x86.__m256 a, const x86.__m256 b, const byte c) nofail keeps
public x86.__m512 compresssf512_mask(const x86.__m512 a, const x86.__m512 b, const short c) nofail keeps
public x86.__m128i compresssi128_mask(const x86.__m128i a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m256i compresssi256_mask(const x86.__m256i a, const x86.__m256i b, const byte c) nofail keeps
public x86.__m512i compresssi512_mask(const x86.__m512i a, const x86.__m512i b, const short c) nofail keeps
public void compressstoredf128_mask(const pointer a, const x86.__m128d b, const byte c) nofail keeps
public void compressstoredf256_mask(const pointer a, const x86.__m256d b, const byte c) nofail keeps
public void compressstoredf512_mask(const pointer a, const x86.__m512d b, const byte c) nofail keeps
public void compressstoredi128_mask(const pointer a, const x86.__m128i b, const byte c) nofail keeps
public void compressstoredi256_mask(const pointer a, const x86.__m256i b, const byte c) nofail keeps
public void compressstoredi512_mask(const pointer a, const x86.__m512i b, const byte c) nofail keeps
public void compressstorehi128_mask(const pointer a, const x86.__m128i b, const byte c) nofail keeps
public void compressstorehi256_mask(const pointer a, const x86.__m256i b, const short c) nofail keeps
public void compressstorehi512_mask(const pointer a, const x86.__m512i b, const int c) nofail keeps
public void compressstoreqi128_mask(const pointer a, const x86.__m128i b, const short c) nofail keeps
public void compressstoreqi256_mask(const pointer a, const x86.__m256i b, const int c) nofail keeps
public void compressstoreqi512_mask(const pointer a, const x86.__m512i b, const long c) nofail keeps
public void compressstoresf128_mask(const pointer a, const x86.__m128 b, const byte c) nofail keeps
public void compressstoresf256_mask(const pointer a, const x86.__m256 b, const byte c) nofail keeps
public void compressstoresf512_mask(const pointer a, const x86.__m512 b, const short c) nofail keeps
public void compressstoresi128_mask(const pointer a, const x86.__m128i b, const byte c) nofail keeps
public void compressstoresi256_mask(const pointer a, const x86.__m256i b, const byte c) nofail keeps
public void compressstoresi512_mask(const pointer a, const x86.__m512i b, const short c) nofail keeps
public long crc32di(const long a, const long b) nofail keeps
public int crc32hi(const int a, const short b) nofail keeps
public int crc32qi(const int a, const byte b) nofail keeps
public int crc32si(const int a, const int b) nofail keeps
public short cvtb2mask128(const x86.__m128i a) nofail keeps
public int cvtb2mask256(const x86.__m256i a) nofail keeps
public long cvtb2mask512(const x86.__m512i a) nofail keeps
public byte cvtd2mask128(const x86.__m128i a) nofail keeps
public byte cvtd2mask256(const x86.__m256i a) nofail keeps
public short cvtd2mask512(const x86.__m512i a) nofail keeps
public x86.__m512 cvtdq2ps512_mask(const x86.__m512i a, const x86.__m512 b, const short c, const int d) nofail keeps
public x86.__m128i cvtmask2b128(const short a) nofail keeps
public x86.__m256i cvtmask2b256(const int a) nofail keeps
public x86.__m512i cvtmask2b512(const long a) nofail keeps
public x86.__m128i cvtmask2d128(const byte a) nofail keeps
public x86.__m256i cvtmask2d256(const byte a) nofail keeps
public x86.__m512i cvtmask2d512(const short a) nofail keeps
public x86.__m128i cvtmask2q128(const byte a) nofail keeps
public x86.__m256i cvtmask2q256(const byte a) nofail keeps
public x86.__m512i cvtmask2q512(const byte a) nofail keeps
public x86.__m128i cvtmask2w128(const byte a) nofail keeps
public x86.__m256i cvtmask2w256(const short a) nofail keeps
public x86.__m512i cvtmask2w512(const int a) nofail keeps
public x86.__m128bh cvtne2ps2bf16_128(const x86.__m128 a, const x86.__m128 b) nofail keeps
public x86.__m256bh cvtne2ps2bf16_256(const x86.__m256 a, const x86.__m256 b) nofail keeps
public x86.__m512bh cvtne2ps2bf16_512(const x86.__m512 a, const x86.__m512 b) nofail keeps
public x86.__m128bh cvtneps2bf16_128_mask(const x86.__m128 a, const x86.__m128bh b, const byte c) nofail keeps
public x86.__m128bh cvtneps2bf16_256_mask(const x86.__m256 a, const x86.__m128bh b, const byte c) nofail keeps
public x86.__m256bh cvtneps2bf16_512_mask(const x86.__m512 a, const x86.__m256bh b, const short c) nofail keeps
public x86.__m128i cvtpd2dq(const x86.__m128d a) nofail keeps
public x86.__m128i cvtpd2dq128_mask(const x86.__m128d a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m128i cvtpd2dq256(const x86.__m256d a) nofail keeps
public x86.__m256i cvtpd2dq512_mask(const x86.__m512d a, const x86.__m256i b, const byte c, const int d) nofail keeps
public x86.__m128 cvtpd2ps(const x86.__m128d a) nofail keeps
public x86.__m128 cvtpd2ps256(const x86.__m256d a) nofail keeps
public x86.__m256 cvtpd2ps512_mask(const x86.__m512d a, const x86.__m256 b, const byte c, const int d) nofail keeps
public x86.__m128 cvtpd2ps_mask(const x86.__m128d a, const x86.__m128 b, const byte c) nofail keeps
public x86.__m128i cvtpd2qq128_mask(const x86.__m128d a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m256i cvtpd2qq256_mask(const x86.__m256d a, const x86.__m256i b, const byte c) nofail keeps
public x86.__m512i cvtpd2qq512_mask(const x86.__m512d a, const x86.__m512i b, const byte c, const int d) nofail keeps
public x86.__m128i cvtpd2udq128_mask(const x86.__m128d a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m128i cvtpd2udq256_mask(const x86.__m256d a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m256i cvtpd2udq512_mask(const x86.__m512d a, const x86.__m256i b, const byte c, const int d) nofail keeps
public x86.__m128i cvtpd2uqq128_mask(const x86.__m128d a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m256i cvtpd2uqq256_mask(const x86.__m256d a, const x86.__m256i b, const byte c) nofail keeps
public x86.__m512i cvtpd2uqq512_mask(const x86.__m512d a, const x86.__m512i b, const byte c, const int d) nofail keeps
public x86.__m128i cvtps2dq(const x86.__m128 a) nofail keeps
public x86.__m256i cvtps2dq256(const x86.__m256 a) nofail keeps
public x86.__m512i cvtps2dq512_mask(const x86.__m512 a, const x86.__m512i b, const short c, const int d) nofail keeps
public x86.__m512d cvtps2pd512_mask(const x86.__m256 a, const x86.__m512d b, const byte c, const int d) nofail keeps
public x86.__m128i cvtps2qq128_mask(const x86.__m128 a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m256i cvtps2qq256_mask(const x86.__m128 a, const x86.__m256i b, const byte c) nofail keeps
public x86.__m512i cvtps2qq512_mask(const x86.__m256 a, const x86.__m512i b, const byte c, const int d) nofail keeps
public x86.__m128i cvtps2udq128_mask(const x86.__m128 a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m256i cvtps2udq256_mask(const x86.__m256 a, const x86.__m256i b, const byte c) nofail keeps
public x86.__m512i cvtps2udq512_mask(const x86.__m512 a, const x86.__m512i b, const short c, const int d) nofail keeps
public x86.__m128i cvtps2uqq128_mask(const x86.__m128 a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m256i cvtps2uqq256_mask(const x86.__m128 a, const x86.__m256i b, const byte c) nofail keeps
public x86.__m512i cvtps2uqq512_mask(const x86.__m256 a, const x86.__m512i b, const byte c, const int d) nofail keeps
public byte cvtq2mask128(const x86.__m128i a) nofail keeps
public byte cvtq2mask256(const x86.__m256i a) nofail keeps
public byte cvtq2mask512(const x86.__m512i a) nofail keeps
public x86.__m512d cvtqq2pd512_mask(const x86.__m512i a, const x86.__m512d b, const byte c, const int d) nofail keeps
public x86.__m128 cvtqq2ps128_mask(const x86.__m128i a, const x86.__m128 b, const byte c) nofail keeps
public x86.__m256 cvtqq2ps512_mask(const x86.__m512i a, const x86.__m256 b, const byte c, const int d) nofail keeps
public int cvtsd2si(const x86.__m128d a) nofail keeps
public long cvtsd2si64(const x86.__m128d a) nofail keeps
public x86.__m128 cvtsd2ss(const x86.__m128 a, const x86.__m128d b) nofail keeps
public x86.__m128 cvtsd2ss_round_mask(const x86.__m128 a, const x86.__m128d b, const x86.__m128 c, const byte d, const int e) nofail keeps
public x86.__m128d cvtsi2sd64(const x86.__m128d a, const long b, const int c) nofail keeps
public x86.__m128 cvtsi2ss32(const x86.__m128 a, const int b, const int c) nofail keeps
public x86.__m128 cvtsi2ss64(const x86.__m128 a, const long b, const int c) nofail keeps
public x86.__m128d cvtss2sd_round_mask(const x86.__m128d a, const x86.__m128 b, const x86.__m128d c, const byte d, const int e) nofail keeps
public int cvtss2si(const x86.__m128 a) nofail keeps
public long cvtss2si64(const x86.__m128 a) nofail keeps
public x86.__m128i cvttpd2dq(const x86.__m128d a) nofail keeps
public x86.__m128i cvttpd2dq128_mask(const x86.__m128d a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m128i cvttpd2dq256(const x86.__m256d a) nofail keeps
public x86.__m256i cvttpd2dq512_mask(const x86.__m512d a, const x86.__m256i b, const byte c, const int d) nofail keeps
public x86.__m128i cvttpd2qq128_mask(const x86.__m128d a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m256i cvttpd2qq256_mask(const x86.__m256d a, const x86.__m256i b, const byte c) nofail keeps
public x86.__m512i cvttpd2qq512_mask(const x86.__m512d a, const x86.__m512i b, const byte c, const int d) nofail keeps
public x86.__m128i cvttpd2udq128_mask(const x86.__m128d a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m128i cvttpd2udq256_mask(const x86.__m256d a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m256i cvttpd2udq512_mask(const x86.__m512d a, const x86.__m256i b, const byte c, const int d) nofail keeps
public x86.__m128i cvttpd2uqq128_mask(const x86.__m128d a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m256i cvttpd2uqq256_mask(const x86.__m256d a, const x86.__m256i b, const byte c) nofail keeps
public x86.__m512i cvttpd2uqq512_mask(const x86.__m512d a, const x86.__m512i b, const byte c, const int d) nofail keeps
public x86.__m128i cvttps2dq(const x86.__m128 a) nofail keeps
public x86.__m256i cvttps2dq256(const x86.__m256 a) nofail keeps
public x86.__m512i cvttps2dq512_mask(const x86.__m512 a, const x86.__m512i b, const short c, const int d) nofail keeps
public x86.__m128i cvttps2qq128_mask(const x86.__m128 a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m256i cvttps2qq256_mask(const x86.__m128 a, const x86.__m256i b, const byte c) nofail keeps
public x86.__m512i cvttps2qq512_mask(const x86.__m256 a, const x86.__m512i b, const byte c, const int d) nofail keeps
public x86.__m128i cvttps2udq128_mask(const x86.__m128 a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m256i cvttps2udq256_mask(const x86.__m256 a, const x86.__m256i b, const byte c) nofail keeps
public x86.__m512i cvttps2udq512_mask(const x86.__m512 a, const x86.__m512i b, const short c, const int d) nofail keeps
public x86.__m128i cvttps2uqq128_mask(const x86.__m128 a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m256i cvttps2uqq256_mask(const x86.__m128 a, const x86.__m256i b, const byte c) nofail keeps
public x86.__m512i cvttps2uqq512_mask(const x86.__m256 a, const x86.__m512i b, const byte c, const int d) nofail keeps
public int cvttsd2si(const x86.__m128d a) nofail keeps
public long cvttsd2si64(const x86.__m128d a) nofail keeps
public int cvttss2si(const x86.__m128 a) nofail keeps
public long cvttss2si64(const x86.__m128 a) nofail keeps
public x86.__m512 cvtudq2ps512_mask(const x86.__m512i a, const x86.__m512 b, const short c, const int d) nofail keeps
public x86.__m512d cvtuqq2pd512_mask(const x86.__m512i a, const x86.__m512d b, const byte c, const int d) nofail keeps
public x86.__m128 cvtuqq2ps128_mask(const x86.__m128i a, const x86.__m128 b, const byte c) nofail keeps
public x86.__m256 cvtuqq2ps512_mask(const x86.__m512i a, const x86.__m256 b, const byte c, const int d) nofail keeps
public x86.__m128d cvtusi2sd64(const x86.__m128d a, const long b, const int c) nofail keeps
public x86.__m128 cvtusi2ss32(const x86.__m128 a, const int b, const int c) nofail keeps
public x86.__m128 cvtusi2ss64(const x86.__m128 a, const long b, const int c) nofail keeps
public byte cvtw2mask128(const x86.__m128i a) nofail keeps
public short cvtw2mask256(const x86.__m256i a) nofail keeps
public int cvtw2mask512(const x86.__m512i a) nofail keeps
public x86.__m128i dbpsadbw128(const x86.__m128i a, const x86.__m128i b, const int c) nofail keeps
public x86.__m256i dbpsadbw256(const x86.__m256i a, const x86.__m256i b, const int c) nofail keeps
public x86.__m512i dbpsadbw512(const x86.__m512i a, const x86.__m512i b, const int c) nofail keeps
public x86.__m512d divpd512(const x86.__m512d a, const x86.__m512d b, const int c) nofail keeps
public x86.__m512h divph512(const x86.__m512h a, const x86.__m512h b, const int c) nofail keeps
public x86.__m512 divps512(const x86.__m512 a, const x86.__m512 b, const int c) nofail keeps
public x86.__m128d divsd_round_mask(const x86.__m128d a, const x86.__m128d b, const x86.__m128d c, const byte d, const int e) nofail keeps
public x86.__m128h divsh_round_mask(const x86.__m128h a, const x86.__m128h b, const x86.__m128h c, const byte d, const int e) nofail keeps
public x86.__m128 divss_round_mask(const x86.__m128 a, const x86.__m128 b, const x86.__m128 c, const byte d, const int e) nofail keeps
public x86.__m128 dpbf16ps_128(const x86.__m128 a, const x86.__m128bh b, const x86.__m128bh c) nofail keeps
public x86.__m256 dpbf16ps_256(const x86.__m256 a, const x86.__m256bh b, const x86.__m256bh c) nofail keeps
public x86.__m512 dpbf16ps_512(const x86.__m512 a, const x86.__m512bh b, const x86.__m512bh c) nofail keeps
public x86.__m128d dppd(const x86.__m128d a, const x86.__m128d b, const int c) nofail keeps
public x86.__m128 dpps(const x86.__m128 a, const x86.__m128 b, const int c) nofail keeps
public x86.__m256 dpps256(const x86.__m256 a, const x86.__m256 b, const int c) nofail keeps
public int encodekey128_u32(const int a, const x86.__m128i b, const pointer c) nofail keeps
public int encodekey256_u32(const int a, const x86.__m128i b, const x86.__m128i c, const pointer d) nofail keeps
public byte enqcmd(const pointer a, const pointer b) nofail keeps
public byte enqcmds(const pointer a, const pointer b) nofail keeps
public x86.__m128d expanddf128_mask(const x86.__m128d a, const x86.__m128d b, const byte c) nofail keeps
public x86.__m256d expanddf256_mask(const x86.__m256d a, const x86.__m256d b, const byte c) nofail keeps
public x86.__m512d expanddf512_mask(const x86.__m512d a, const x86.__m512d b, const byte c) nofail keeps
public x86.__m128i expanddi128_mask(const x86.__m128i a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m256i expanddi256_mask(const x86.__m256i a, const x86.__m256i b, const byte c) nofail keeps
public x86.__m512i expanddi512_mask(const x86.__m512i a, const x86.__m512i b, const byte c) nofail keeps
public x86.__m128i expandhi128_mask(const x86.__m128i a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m256i expandhi256_mask(const x86.__m256i a, const x86.__m256i b, const short c) nofail keeps
public x86.__m512i expandhi512_mask(const x86.__m512i a, const x86.__m512i b, const int c) nofail keeps
public x86.__m128d expandloaddf128_mask(const pointer a, const x86.__m128d b, const byte c) nofail keeps
public x86.__m256d expandloaddf256_mask(const pointer a, const x86.__m256d b, const byte c) nofail keeps
public x86.__m512d expandloaddf512_mask(const pointer a, const x86.__m512d b, const byte c) nofail keeps
public x86.__m128i expandloaddi128_mask(const pointer a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m256i expandloaddi256_mask(const pointer a, const x86.__m256i b, const byte c) nofail keeps
public x86.__m512i expandloaddi512_mask(const pointer a, const x86.__m512i b, const byte c) nofail keeps
public x86.__m128i expandloadhi128_mask(const pointer a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m256i expandloadhi256_mask(const pointer a, const x86.__m256i b, const short c) nofail keeps
public x86.__m512i expandloadhi512_mask(const pointer a, const x86.__m512i b, const int c) nofail keeps
public x86.__m128i expandloadqi128_mask(const pointer a, const x86.__m128i b, const short c) nofail keeps
public x86.__m256i expandloadqi256_mask(const pointer a, const x86.__m256i b, const int c) nofail keeps
public x86.__m512i expandloadqi512_mask(const pointer a, const x86.__m512i b, const long c) nofail keeps
public x86.__m128 expandloadsf128_mask(const pointer a, const x86.__m128 b, const byte c) nofail keeps
public x86.__m256 expandloadsf256_mask(const pointer a, const x86.__m256 b, const byte c) nofail keeps
public x86.__m512 expandloadsf512_mask(const pointer a, const x86.__m512 b, const short c) nofail keeps
public x86.__m128i expandloadsi128_mask(const pointer a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m256i expandloadsi256_mask(const pointer a, const x86.__m256i b, const byte c) nofail keeps
public x86.__m512i expandloadsi512_mask(const pointer a, const x86.__m512i b, const short c) nofail keeps
public x86.__m128i expandqi128_mask(const x86.__m128i a, const x86.__m128i b, const short c) nofail keeps
public x86.__m256i expandqi256_mask(const x86.__m256i a, const x86.__m256i b, const int c) nofail keeps
public x86.__m512i expandqi512_mask(const x86.__m512i a, const x86.__m512i b, const long c) nofail keeps
public x86.__m128 expandsf128_mask(const x86.__m128 a, const x86.__m128 b, const byte c) nofail keeps
public x86.__m256 expandsf256_mask(const x86.__m256 a, const x86.__m256 b, const byte c) nofail keeps
public x86.__m512 expandsf512_mask(const x86.__m512 a, const x86.__m512 b, const short c) nofail keeps
public x86.__m128i expandsi128_mask(const x86.__m128i a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m256i expandsi256_mask(const x86.__m256i a, const x86.__m256i b, const byte c) nofail keeps
public x86.__m512i expandsi512_mask(const x86.__m512i a, const x86.__m512i b, const short c) nofail keeps
public x86.__m128i extract128i256(const x86.__m256i a, const int b) nofail keeps
public x86.__m128 extractf32x4_256_mask(const x86.__m256 a, const int b, const x86.__m128 c, const byte d) nofail keeps
public x86.__m128 extractf32x4_mask(const x86.__m512 a, const int b, const x86.__m128 c, const byte d) nofail keeps
public x86.__m256 extractf32x8_mask(const x86.__m512 a, const int b, const x86.__m256 c, const byte d) nofail keeps
public x86.__m128d extractf64x2_256_mask(const x86.__m256d a, const int b, const x86.__m128d c, const byte d) nofail keeps
public x86.__m128d extractf64x2_512_mask(const x86.__m512d a, const int b, const x86.__m128d c, const byte d) nofail keeps
public x86.__m256d extractf64x4_mask(const x86.__m512d a, const int b, const x86.__m256d c, const byte d) nofail keeps
public x86.__m128i extracti32x4_256_mask(const x86.__m256i a, const int b, const x86.__m128i c, const byte d) nofail keeps
public x86.__m128i extracti32x4_mask(const x86.__m512i a, const int b, const x86.__m128i c, const byte d) nofail keeps
public x86.__m256i extracti32x8_mask(const x86.__m512i a, const int b, const x86.__m256i c, const byte d) nofail keeps
public x86.__m128i extracti64x2_256_mask(const x86.__m256i a, const int b, const x86.__m128i c, const byte d) nofail keeps
public x86.__m128i extracti64x2_512_mask(const x86.__m512i a, const int b, const x86.__m128i c, const byte d) nofail keeps
public x86.__m256i extracti64x4_mask(const x86.__m512i a, const int b, const x86.__m256i c, const byte d) nofail keeps
public x86.__m128i extrq(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m128i extrqi(const x86.__m128i a, const int b, const int c) nofail keeps
public x86.__m128d fixupimmpd128_mask(const x86.__m128d a, const x86.__m128d b, const x86.__m128i c, const int d, const byte e) nofail keeps
public x86.__m128d fixupimmpd128_maskz(const x86.__m128d a, const x86.__m128d b, const x86.__m128i c, const int d, const byte e) nofail keeps
public x86.__m256d fixupimmpd256_mask(const x86.__m256d a, const x86.__m256d b, const x86.__m256i c, const int d, const byte e) nofail keeps
public x86.__m256d fixupimmpd256_maskz(const x86.__m256d a, const x86.__m256d b, const x86.__m256i c, const int d, const byte e) nofail keeps
public x86.__m512d fixupimmpd512_mask(const x86.__m512d a, const x86.__m512d b, const x86.__m512i c, const int d, const byte e, const int f) nofail keeps
public x86.__m512d fixupimmpd512_maskz(const x86.__m512d a, const x86.__m512d b, const x86.__m512i c, const int d, const byte e, const int f) nofail keeps
public x86.__m128 fixupimmps128_mask(const x86.__m128 a, const x86.__m128 b, const x86.__m128i c, const int d, const byte e) nofail keeps
public x86.__m128 fixupimmps128_maskz(const x86.__m128 a, const x86.__m128 b, const x86.__m128i c, const int d, const byte e) nofail keeps
public x86.__m256 fixupimmps256_mask(const x86.__m256 a, const x86.__m256 b, const x86.__m256i c, const int d, const byte e) nofail keeps
public x86.__m256 fixupimmps256_maskz(const x86.__m256 a, const x86.__m256 b, const x86.__m256i c, const int d, const byte e) nofail keeps
public x86.__m512 fixupimmps512_mask(const x86.__m512 a, const x86.__m512 b, const x86.__m512i c, const int d, const short e, const int f) nofail keeps
public x86.__m512 fixupimmps512_maskz(const x86.__m512 a, const x86.__m512 b, const x86.__m512i c, const int d, const short e, const int f) nofail keeps
public x86.__m128d fixupimmsd_mask(const x86.__m128d a, const x86.__m128d b, const x86.__m128i c, const int d, const byte e, const int f) nofail keeps
public x86.__m128d fixupimmsd_maskz(const x86.__m128d a, const x86.__m128d b, const x86.__m128i c, const int d, const byte e, const int f) nofail keeps
public x86.__m128 fixupimmss_mask(const x86.__m128 a, const x86.__m128 b, const x86.__m128i c, const int d, const byte e, const int f) nofail keeps
public x86.__m128 fixupimmss_maskz(const x86.__m128 a, const x86.__m128 b, const x86.__m128i c, const int d, const byte e, const int f) nofail keeps
public byte fpclasspd128_mask(const x86.__m128d a, const int b, const byte c) nofail keeps
public byte fpclasspd256_mask(const x86.__m256d a, const int b, const byte c) nofail keeps
public byte fpclasspd512_mask(const x86.__m512d a, const int b, const byte c) nofail keeps
public byte fpclassph128_mask(const x86.__m128h a, const int b, const byte c) nofail keeps
public short fpclassph256_mask(const x86.__m256h a, const int b, const short c) nofail keeps
public int fpclassph512_mask(const x86.__m512h a, const int b, const int c) nofail keeps
public byte fpclassps128_mask(const x86.__m128 a, const int b, const byte c) nofail keeps
public byte fpclassps256_mask(const x86.__m256 a, const int b, const byte c) nofail keeps
public short fpclassps512_mask(const x86.__m512 a, const int b, const short c) nofail keeps
public byte fpclasssd_mask(const x86.__m128d a, const int b, const byte c) nofail keeps
public byte fpclasssh_mask(const x86.__m128h a, const int b, const byte c) nofail keeps
public byte fpclassss_mask(const x86.__m128 a, const int b, const byte c) nofail keeps
public void fxrstor(const pointer a) nofail keeps
public void fxrstor64(const pointer a) nofail keeps
public void fxsave(const pointer a) nofail keeps
public void fxsave64(const pointer a) nofail keeps
public x86.__m128d gather3div2df(const x86.__m128d a, const pointer b, const x86.__m128i c, const byte d, const int e) nofail keeps
public x86.__m128i gather3div2di(const x86.__m128i a, const pointer b, const x86.__m128i c, const byte d, const int e) nofail keeps
public x86.__m256d gather3div4df(const x86.__m256d a, const pointer b, const x86.__m256i c, const byte d, const int e) nofail keeps
public x86.__m256i gather3div4di(const x86.__m256i a, const pointer b, const x86.__m256i c, const byte d, const int e) nofail keeps
public x86.__m128 gather3div4sf(const x86.__m128 a, const pointer b, const x86.__m128i c, const byte d, const int e) nofail keeps
public x86.__m128i gather3div4si(const x86.__m128i a, const pointer b, const x86.__m128i c, const byte d, const int e) nofail keeps
public x86.__m128 gather3div8sf(const x86.__m128 a, const pointer b, const x86.__m256i c, const byte d, const int e) nofail keeps
public x86.__m128i gather3div8si(const x86.__m128i a, const pointer b, const x86.__m256i c, const byte d, const int e) nofail keeps
public x86.__m128d gather3siv2df(const x86.__m128d a, const pointer b, const x86.__m128i c, const byte d, const int e) nofail keeps
public x86.__m128i gather3siv2di(const x86.__m128i a, const pointer b, const x86.__m128i c, const byte d, const int e) nofail keeps
public x86.__m256d gather3siv4df(const x86.__m256d a, const pointer b, const x86.__m128i c, const byte d, const int e) nofail keeps
public x86.__m256i gather3siv4di(const x86.__m256i a, const pointer b, const x86.__m128i c, const byte d, const int e) nofail keeps
public x86.__m128 gather3siv4sf(const x86.__m128 a, const pointer b, const x86.__m128i c, const byte d, const int e) nofail keeps
public x86.__m128i gather3siv4si(const x86.__m128i a, const pointer b, const x86.__m128i c, const byte d, const int e) nofail keeps
public x86.__m256 gather3siv8sf(const x86.__m256 a, const pointer b, const x86.__m256i c, const byte d, const int e) nofail keeps
public x86.__m256i gather3siv8si(const x86.__m256i a, const pointer b, const x86.__m256i c, const byte d, const int e) nofail keeps
public x86.__m128i gatherd_d(const x86.__m128i a, const pointer b, const x86.__m128i c, const x86.__m128i d, const int e) nofail keeps
public x86.__m256i gatherd_d256(const x86.__m256i a, const pointer b, const x86.__m256i c, const x86.__m256i d, const int e) nofail keeps
public x86.__m128d gatherd_pd(const x86.__m128d a, const pointer b, const x86.__m128i c, const x86.__m128d d, const int e) nofail keeps
public x86.__m256d gatherd_pd256(const x86.__m256d a, const pointer b, const x86.__m128i c, const x86.__m256d d, const int e) nofail keeps
public x86.__m128 gatherd_ps(const x86.__m128 a, const pointer b, const x86.__m128i c, const x86.__m128 d, const int e) nofail keeps
public x86.__m256 gatherd_ps256(const x86.__m256 a, const pointer b, const x86.__m256i c, const x86.__m256 d, const int e) nofail keeps
public x86.__m128i gatherd_q(const x86.__m128i a, const pointer b, const x86.__m128i c, const x86.__m128i d, const int e) nofail keeps
public x86.__m256i gatherd_q256(const x86.__m256i a, const pointer b, const x86.__m128i c, const x86.__m256i d, const int e) nofail keeps
public x86.__m256 gatherdiv16sf(const x86.__m256 a, const pointer b, const x86.__m512i c, const byte d, const int e) nofail keeps
public x86.__m256i gatherdiv16si(const x86.__m256i a, const pointer b, const x86.__m512i c, const byte d, const int e) nofail keeps
public x86.__m512d gatherdiv8df(const x86.__m512d a, const pointer b, const x86.__m512i c, const byte d, const int e) nofail keeps
public x86.__m512i gatherdiv8di(const x86.__m512i a, const pointer b, const x86.__m512i c, const byte d, const int e) nofail keeps
public x86.__m128i gatherq_d(const x86.__m128i a, const pointer b, const x86.__m128i c, const x86.__m128i d, const int e) nofail keeps
public x86.__m128i gatherq_d256(const x86.__m128i a, const pointer b, const x86.__m256i c, const x86.__m128i d, const int e) nofail keeps
public x86.__m128d gatherq_pd(const x86.__m128d a, const pointer b, const x86.__m128i c, const x86.__m128d d, const int e) nofail keeps
public x86.__m256d gatherq_pd256(const x86.__m256d a, const pointer b, const x86.__m256i c, const x86.__m256d d, const int e) nofail keeps
public x86.__m128 gatherq_ps(const x86.__m128 a, const pointer b, const x86.__m128i c, const x86.__m128 d, const int e) nofail keeps
public x86.__m128 gatherq_ps256(const x86.__m128 a, const pointer b, const x86.__m256i c, const x86.__m128 d, const int e) nofail keeps
public x86.__m128i gatherq_q(const x86.__m128i a, const pointer b, const x86.__m128i c, const x86.__m128i d, const int e) nofail keeps
public x86.__m256i gatherq_q256(const x86.__m256i a, const pointer b, const x86.__m256i c, const x86.__m256i d, const int e) nofail keeps
public x86.__m512 gathersiv16sf(const x86.__m512 a, const pointer b, const x86.__m512i c, const short d, const int e) nofail keeps
public x86.__m512i gathersiv16si(const x86.__m512i a, const pointer b, const x86.__m512i c, const short d, const int e) nofail keeps
public x86.__m512d gathersiv8df(const x86.__m512d a, const pointer b, const x86.__m256i c, const byte d, const int e) nofail keeps
public x86.__m512i gathersiv8di(const x86.__m512i a, const pointer b, const x86.__m256i c, const byte d, const int e) nofail keeps
public x86.__m128d getexppd128_mask(const x86.__m128d a, const x86.__m128d b, const byte c) nofail keeps
public x86.__m256d getexppd256_mask(const x86.__m256d a, const x86.__m256d b, const byte c) nofail keeps
public x86.__m512d getexppd512_mask(const x86.__m512d a, const x86.__m512d b, const byte c, const int d) nofail keeps
public x86.__m128h getexpph128_mask(const x86.__m128h a, const x86.__m128h b, const byte c) nofail keeps
public x86.__m256h getexpph256_mask(const x86.__m256h a, const x86.__m256h b, const short c) nofail keeps
public x86.__m512h getexpph512_mask(const x86.__m512h a, const x86.__m512h b, const int c, const int d) nofail keeps
public x86.__m128 getexpps128_mask(const x86.__m128 a, const x86.__m128 b, const byte c) nofail keeps
public x86.__m256 getexpps256_mask(const x86.__m256 a, const x86.__m256 b, const byte c) nofail keeps
public x86.__m512 getexpps512_mask(const x86.__m512 a, const x86.__m512 b, const short c, const int d) nofail keeps
public x86.__m128d getexpsd128_round_mask(const x86.__m128d a, const x86.__m128d b, const x86.__m128d c, const byte d, const int e) nofail keeps
public x86.__m128h getexpsh128_round_mask(const x86.__m128h a, const x86.__m128h b, const x86.__m128h c, const byte d, const int e) nofail keeps
public x86.__m128 getexpss128_round_mask(const x86.__m128 a, const x86.__m128 b, const x86.__m128 c, const byte d, const int e) nofail keeps
public x86.__m128d getmantpd128_mask(const x86.__m128d a, const int b, const x86.__m128d c, const byte d) nofail keeps
public x86.__m256d getmantpd256_mask(const x86.__m256d a, const int b, const x86.__m256d c, const byte d) nofail keeps
public x86.__m512d getmantpd512_mask(const x86.__m512d a, const int b, const x86.__m512d c, const byte d, const int e) nofail keeps
public x86.__m128h getmantph128_mask(const x86.__m128h a, const int b, const x86.__m128h c, const byte d) nofail keeps
public x86.__m256h getmantph256_mask(const x86.__m256h a, const int b, const x86.__m256h c, const short d) nofail keeps
public x86.__m512h getmantph512_mask(const x86.__m512h a, const int b, const x86.__m512h c, const int d, const int e) nofail keeps
public x86.__m128 getmantps128_mask(const x86.__m128 a, const int b, const x86.__m128 c, const byte d) nofail keeps
public x86.__m256 getmantps256_mask(const x86.__m256 a, const int b, const x86.__m256 c, const byte d) nofail keeps
public x86.__m512 getmantps512_mask(const x86.__m512 a, const int b, const x86.__m512 c, const short d, const int e) nofail keeps
public x86.__m128d getmantsd_round_mask(const x86.__m128d a, const x86.__m128d b, const int c, const x86.__m128d d, const byte e, const int f) nofail keeps
public x86.__m128h getmantsh_round_mask(const x86.__m128h a, const x86.__m128h b, const int c, const x86.__m128h d, const byte e, const int f) nofail keeps
public x86.__m128 getmantss_round_mask(const x86.__m128 a, const x86.__m128 b, const int c, const x86.__m128 d, const byte e, const int f) nofail keeps
public x86.__m128d haddpd(const x86.__m128d a, const x86.__m128d b) nofail keeps
public x86.__m256d haddpd256(const x86.__m256d a, const x86.__m256d b) nofail keeps
public x86.__m128 haddps(const x86.__m128 a, const x86.__m128 b) nofail keeps
public x86.__m256 haddps256(const x86.__m256 a, const x86.__m256 b) nofail keeps
public x86.__m128d hsubpd(const x86.__m128d a, const x86.__m128d b) nofail keeps
public x86.__m256d hsubpd256(const x86.__m256d a, const x86.__m256d b) nofail keeps
public x86.__m128 hsubps(const x86.__m128 a, const x86.__m128 b) nofail keeps
public x86.__m256 hsubps256(const x86.__m256 a, const x86.__m256 b) nofail keeps
public void incsspd(const int a) nofail keeps
public void incsspq(const long a) nofail keeps
public x86.__m256i insert128i256(const x86.__m256i a, const x86.__m128i b, const int c) nofail keeps
public x86.__m512 insertf32x4(const x86.__m512 a, const x86.__m128 b, const int c) nofail keeps
public x86.__m256 insertf32x4_256(const x86.__m256 a, const x86.__m128 b, const int c) nofail keeps
public x86.__m512 insertf32x8(const x86.__m512 a, const x86.__m256 b, const int c) nofail keeps
public x86.__m256d insertf64x2_256(const x86.__m256d a, const x86.__m128d b, const int c) nofail keeps
public x86.__m512d insertf64x2_512(const x86.__m512d a, const x86.__m128d b, const int c) nofail keeps
public x86.__m512d insertf64x4(const x86.__m512d a, const x86.__m256d b, const int c) nofail keeps
public x86.__m512i inserti32x4(const x86.__m512i a, const x86.__m128i b, const int c) nofail keeps
public x86.__m256i inserti32x4_256(const x86.__m256i a, const x86.__m128i b, const int c) nofail keeps
public x86.__m512i inserti32x8(const x86.__m512i a, const x86.__m256i b, const int c) nofail keeps
public x86.__m256i inserti64x2_256(const x86.__m256i a, const x86.__m128i b, const int c) nofail keeps
public x86.__m512i inserti64x2_512(const x86.__m512i a, const x86.__m128i b, const int c) nofail keeps
public x86.__m512i inserti64x4(const x86.__m512i a, const x86.__m256i b, const int c) nofail keeps
public x86.__m128 insertps128(const x86.__m128 a, const x86.__m128 b, const int c) nofail keeps
public x86.__m128i insertq(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m128i insertqi(const x86.__m128i a, const x86.__m128i b, const int c, const int d) nofail keeps
public long kadddi(const long a, const long b) nofail keeps
public ushort kaddhi(const short a, const short b) nofail keeps
public byte kaddqi(const byte a, const byte b) nofail keeps
public int kaddsi(const int a, const int b) nofail keeps
public long kanddi(const long a, const long b) nofail keeps
public ushort kandhi(const short a, const short b) nofail keeps
public long kandndi(const long a, const long b) nofail keeps
public ushort kandnhi(const short a, const short b) nofail keeps
public byte kandnqi(const byte a, const byte b) nofail keeps
public int kandnsi(const int a, const int b) nofail keeps
public byte kandqi(const byte a, const byte b) nofail keeps
public int kandsi(const int a, const int b) nofail keeps
public byte kmovb(const byte a) nofail keeps
public int kmovd(const int a) nofail keeps
public long kmovq(const long a) nofail keeps
public ushort kmovw(const short a) nofail keeps
public long knotdi(const long a) nofail keeps
public ushort knothi(const short a) nofail keeps
public byte knotqi(const byte a) nofail keeps
public int knotsi(const int a) nofail keeps
public long kordi(const long a, const long b) nofail keeps
public ushort korhi(const short a, const short b) nofail keeps
public byte korqi(const byte a, const byte b) nofail keeps
public int korsi(const int a, const int b) nofail keeps
public int kortestcdi(const long a, const long b) nofail keeps
public int kortestchi(const short a, const short b) nofail keeps
public int kortestcqi(const byte a, const byte b) nofail keeps
public int kortestcsi(const int a, const int b) nofail keeps
public int kortestzdi(const long a, const long b) nofail keeps
public int kortestzhi(const short a, const short b) nofail keeps
public int kortestzqi(const byte a, const byte b) nofail keeps
public int kortestzsi(const int a, const int b) nofail keeps
public long kshiftlidi(const long a, const uint b) nofail keeps
public ushort kshiftlihi(const short a, const uint b) nofail keeps
public byte kshiftliqi(const byte a, const uint b) nofail keeps
public int kshiftlisi(const int a, const uint b) nofail keeps
public long kshiftridi(const long a, const uint b) nofail keeps
public ushort kshiftrihi(const short a, const uint b) nofail keeps
public byte kshiftriqi(const byte a, const uint b) nofail keeps
public int kshiftrisi(const int a, const uint b) nofail keeps
public int ktestcdi(const long a, const long b) nofail keeps
public int ktestchi(const short a, const short b) nofail keeps
public int ktestcqi(const byte a, const byte b) nofail keeps
public int ktestcsi(const int a, const int b) nofail keeps
public int ktestzdi(const long a, const long b) nofail keeps
public int ktestzhi(const short a, const short b) nofail keeps
public int ktestzqi(const byte a, const byte b) nofail keeps
public int ktestzsi(const int a, const int b) nofail keeps
public long kunpckdi(const long a, const long b) nofail keeps
public ushort kunpckhi(const short a, const short b) nofail keeps
public int kunpcksi(const int a, const int b) nofail keeps
public long kxnordi(const long a, const long b) nofail keeps
public ushort kxnorhi(const short a, const short b) nofail keeps
public byte kxnorqi(const byte a, const byte b) nofail keeps
public int kxnorsi(const int a, const int b) nofail keeps
public long kxordi(const long a, const long b) nofail keeps
public ushort kxorhi(const short a, const short b) nofail keeps
public byte kxorqi(const byte a, const byte b) nofail keeps
public int kxorsi(const int a, const int b) nofail keeps
public x86.__m128i lddqu(const pointer a) nofail keeps
public x86.__m256i lddqu256(const pointer a) nofail keeps
public void ldmxcsr(const int a) nofail keeps
public void lfence() nofail keeps
public void llwpcb(const pointer a) nofail keeps
public x86.__m128d loadapd128_mask(const pointer a, const x86.__m128d b, const byte c) nofail keeps
public x86.__m256d loadapd256_mask(const pointer a, const x86.__m256d b, const byte c) nofail keeps
public x86.__m512d loadapd512_mask(const pointer a, const x86.__m512d b, const byte c) nofail keeps
public x86.__m128 loadaps128_mask(const pointer a, const x86.__m128 b, const byte c) nofail keeps
public x86.__m256 loadaps256_mask(const pointer a, const x86.__m256 b, const byte c) nofail keeps
public x86.__m512 loadaps512_mask(const pointer a, const x86.__m512 b, const short c) nofail keeps
public x86.__m128i loaddqudi128_mask(const pointer a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m256i loaddqudi256_mask(const pointer a, const x86.__m256i b, const byte c) nofail keeps
public x86.__m512i loaddqudi512_mask(const pointer a, const x86.__m512i b, const byte c) nofail keeps
public x86.__m128i loaddquhi128_mask(const pointer a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m256i loaddquhi256_mask(const pointer a, const x86.__m256i b, const short c) nofail keeps
public x86.__m512i loaddquhi512_mask(const pointer a, const x86.__m512i b, const int c) nofail keeps
public x86.__m128i loaddquqi128_mask(const pointer a, const x86.__m128i b, const short c) nofail keeps
public x86.__m256i loaddquqi256_mask(const pointer a, const x86.__m256i b, const int c) nofail keeps
public x86.__m512i loaddquqi512_mask(const pointer a, const x86.__m512i b, const long c) nofail keeps
public x86.__m128i loaddqusi128_mask(const pointer a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m256i loaddqusi256_mask(const pointer a, const x86.__m256i b, const byte c) nofail keeps
public x86.__m512i loaddqusi512_mask(const pointer a, const x86.__m512i b, const short c) nofail keeps
public void loadiwkey(const x86.__m128i a, const x86.__m128i b, const x86.__m128i c, const int d) nofail keeps
public x86.__m128bh loadsbf16128_mask(const pointer a, const x86.__m128bh b, const byte c) nofail keeps
public x86.__m128d loadsd128_mask(const pointer a, const x86.__m128d b, const byte c) nofail keeps
public x86.__m128h loadsh128_mask(const pointer a, const x86.__m128h b, const byte c) nofail keeps
public x86.__m128 loadss128_mask(const pointer a, const x86.__m128 b, const byte c) nofail keeps
public x86.__m128d loadupd128_mask(const pointer a, const x86.__m128d b, const byte c) nofail keeps
public x86.__m256d loadupd256_mask(const pointer a, const x86.__m256d b, const byte c) nofail keeps
public x86.__m512d loadupd512_mask(const pointer a, const x86.__m512d b, const byte c) nofail keeps
public x86.__m128 loadups128_mask(const pointer a, const x86.__m128 b, const byte c) nofail keeps
public x86.__m256 loadups256_mask(const pointer a, const x86.__m256 b, const byte c) nofail keeps
public x86.__m512 loadups512_mask(const pointer a, const x86.__m512 b, const short c) nofail keeps
public byte lwpins32(const int a, const int b, const uint c) nofail keeps
public byte lwpins64(const long a, const int b, const uint c) nofail keeps
public void lwpval32(const int a, const int b, const uint c) nofail keeps
public void lwpval64(const long a, const int b, const uint c) nofail keeps
public short lzcnt_u16(const short a) nofail keeps
public int lzcnt_u32(const int a) nofail keeps
public long lzcnt_u64(const long a) nofail keeps
public x86.__m128i maskloadd(const pointer a, const x86.__m128i b) nofail keeps
public x86.__m256i maskloadd256(const pointer a, const x86.__m256i b) nofail keeps
public x86.__m128d maskloadpd(const pointer a, const x86.__m128i b) nofail keeps
public x86.__m256d maskloadpd256(const pointer a, const x86.__m256i b) nofail keeps
public x86.__m128 maskloadps(const pointer a, const x86.__m128i b) nofail keeps
public x86.__m256 maskloadps256(const pointer a, const x86.__m256i b) nofail keeps
public x86.__m128i maskloadq(const pointer a, const x86.__m128i b) nofail keeps
public x86.__m256i maskloadq256(const pointer a, const x86.__m256i b) nofail keeps
public void maskmovdqu(const x86.__m128i a, const x86.__m128i b, const pointer c) nofail keeps
public void maskstored(const pointer a, const x86.__m128i b, const x86.__m128i c) nofail keeps
public void maskstored256(const pointer a, const x86.__m256i b, const x86.__m256i c) nofail keeps
public void maskstorepd(const pointer a, const x86.__m128i b, const x86.__m128d c) nofail keeps
public void maskstorepd256(const pointer a, const x86.__m256i b, const x86.__m256d c) nofail keeps
public void maskstoreps(const pointer a, const x86.__m128i b, const x86.__m128 c) nofail keeps
public void maskstoreps256(const pointer a, const x86.__m256i b, const x86.__m256 c) nofail keeps
public void maskstoreq(const pointer a, const x86.__m128i b, const x86.__m128i c) nofail keeps
public void maskstoreq256(const pointer a, const x86.__m256i b, const x86.__m256i c) nofail keeps
public x86.__m128d maxpd(const x86.__m128d a, const x86.__m128d b) nofail keeps
public x86.__m256d maxpd256(const x86.__m256d a, const x86.__m256d b) nofail keeps
public x86.__m512d maxpd512(const x86.__m512d a, const x86.__m512d b, const int c) nofail keeps
public x86.__m128h maxph128(const x86.__m128h a, const x86.__m128h b) nofail keeps
public x86.__m256h maxph256(const x86.__m256h a, const x86.__m256h b) nofail keeps
public x86.__m512h maxph512(const x86.__m512h a, const x86.__m512h b, const int c) nofail keeps
public x86.__m128 maxps(const x86.__m128 a, const x86.__m128 b) nofail keeps
public x86.__m256 maxps256(const x86.__m256 a, const x86.__m256 b) nofail keeps
public x86.__m512 maxps512(const x86.__m512 a, const x86.__m512 b, const int c) nofail keeps
public x86.__m128d maxsd(const x86.__m128d a, const x86.__m128d b) nofail keeps
public x86.__m128d maxsd_round_mask(const x86.__m128d a, const x86.__m128d b, const x86.__m128d c, const byte d, const int e) nofail keeps
public x86.__m128h maxsh_round_mask(const x86.__m128h a, const x86.__m128h b, const x86.__m128h c, const byte d, const int e) nofail keeps
public x86.__m128 maxss(const x86.__m128 a, const x86.__m128 b) nofail keeps
public x86.__m128 maxss_round_mask(const x86.__m128 a, const x86.__m128 b, const x86.__m128 c, const byte d, const int e) nofail keeps
public void mfence() nofail keeps
public x86.__m128d minpd(const x86.__m128d a, const x86.__m128d b) nofail keeps
public x86.__m256d minpd256(const x86.__m256d a, const x86.__m256d b) nofail keeps
public x86.__m512d minpd512(const x86.__m512d a, const x86.__m512d b, const int c) nofail keeps
public x86.__m128h minph128(const x86.__m128h a, const x86.__m128h b) nofail keeps
public x86.__m256h minph256(const x86.__m256h a, const x86.__m256h b) nofail keeps
public x86.__m512h minph512(const x86.__m512h a, const x86.__m512h b, const int c) nofail keeps
public x86.__m128 minps(const x86.__m128 a, const x86.__m128 b) nofail keeps
public x86.__m256 minps256(const x86.__m256 a, const x86.__m256 b) nofail keeps
public x86.__m512 minps512(const x86.__m512 a, const x86.__m512 b, const int c) nofail keeps
public x86.__m128d minsd(const x86.__m128d a, const x86.__m128d b) nofail keeps
public x86.__m128d minsd_round_mask(const x86.__m128d a, const x86.__m128d b, const x86.__m128d c, const byte d, const int e) nofail keeps
public x86.__m128h minsh_round_mask(const x86.__m128h a, const x86.__m128h b, const x86.__m128h c, const byte d, const int e) nofail keeps
public x86.__m128 minss(const x86.__m128 a, const x86.__m128 b) nofail keeps
public x86.__m128 minss_round_mask(const x86.__m128 a, const x86.__m128 b, const x86.__m128 c, const byte d, const int e) nofail keeps
public void monitor(const pointer a, const int b, const int c) nofail keeps
public void monitorx(const pointer a, const int b, const int c) nofail keeps
public x86.__m128i movdqa32load128_mask(const pointer a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m256i movdqa32load256_mask(const pointer a, const x86.__m256i b, const byte c) nofail keeps
public x86.__m512i movdqa32load512_mask(const pointer a, const x86.__m512i b, const short c) nofail keeps
public void movdqa32store128_mask(const pointer a, const x86.__m128i b, const byte c) nofail keeps
public void movdqa32store256_mask(const pointer a, const x86.__m256i b, const byte c) nofail keeps
public void movdqa32store512_mask(const pointer a, const x86.__m512i b, const short c) nofail keeps
public x86.__m128i movdqa64load128_mask(const pointer a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m256i movdqa64load256_mask(const pointer a, const x86.__m256i b, const byte c) nofail keeps
public x86.__m512i movdqa64load512_mask(const pointer a, const x86.__m512i b, const byte c) nofail keeps
public void movdqa64store128_mask(const pointer a, const x86.__m128i b, const byte c) nofail keeps
public void movdqa64store256_mask(const pointer a, const x86.__m256i b, const byte c) nofail keeps
public void movdqa64store512_mask(const pointer a, const x86.__m512i b, const byte c) nofail keeps
public int movmskpd(const x86.__m128d a) nofail keeps
public int movmskpd256(const x86.__m256d a) nofail keeps
public int movmskps(const x86.__m128 a) nofail keeps
public int movmskps256(const x86.__m256 a) nofail keeps
public void movntsd(const pointer a, const x86.__m128d b) nofail keeps
public void movntss(const pointer a, const x86.__m128 b) nofail keeps
public long movrsdi(const pointer a) nofail keeps
public short movrshi(const pointer a) nofail keeps
public byte movrsqi(const pointer a) nofail keeps
public int movrssi(const pointer a) nofail keeps
public x86.__m128i mpsadbw128(const x86.__m128i a, const x86.__m128i b, const int c) nofail keeps
public x86.__m256i mpsadbw256(const x86.__m256i a, const x86.__m256i b, const int c) nofail keeps
public x86.__m512i mpsadbw512(const x86.__m512i a, const x86.__m512i b, const int c) nofail keeps
public x86.__m512d mulpd512(const x86.__m512d a, const x86.__m512d b, const int c) nofail keeps
public x86.__m512h mulph512(const x86.__m512h a, const x86.__m512h b, const int c) nofail keeps
public x86.__m512 mulps512(const x86.__m512 a, const x86.__m512 b, const int c) nofail keeps
public x86.__m128d mulsd_round_mask(const x86.__m128d a, const x86.__m128d b, const x86.__m128d c, const byte d, const int e) nofail keeps
public x86.__m128h mulsh_round_mask(const x86.__m128h a, const x86.__m128h b, const x86.__m128h c, const byte d, const int e) nofail keeps
public x86.__m128 mulss_round_mask(const x86.__m128 a, const x86.__m128 b, const x86.__m128 c, const byte d, const int e) nofail keeps
public void mwait(const int a, const int b) nofail keeps
public void mwaitx(const int a, const int b, const int c) nofail keeps
public x86.__m128i packssdw128(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i packssdw256(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m512i packssdw512(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m128i packsswb128(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i packsswb256(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m512i packsswb512(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m128i packusdw128(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i packusdw256(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m512i packusdw512(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m128i packuswb128(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i packuswb256(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m512i packuswb512(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m128i palignr128(const x86.__m128i a, const x86.__m128i b, const int c) nofail keeps
public x86.__m256i palignr256(const x86.__m256i a, const x86.__m256i b, const int c) nofail keeps
public x86.__m512i palignr512(const x86.__m512i a, const x86.__m512i b, const int c) nofail keeps
public void pause() nofail keeps
public x86.__m128i pavgb128(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i pavgb256(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m512i pavgb512(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m128i pavgw128(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i pavgw256(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m512i pavgw512(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m128i pblendd128(const x86.__m128i a, const x86.__m128i b, const int c) nofail keeps
public x86.__m256i pblendd256(const x86.__m256i a, const x86.__m256i b, const int c) nofail keeps
public x86.__m128i pblendvb128(const x86.__m128i a, const x86.__m128i b, const x86.__m128i c) nofail keeps
public x86.__m256i pblendvb256(const x86.__m256i a, const x86.__m256i b, const x86.__m256i c) nofail keeps
public x86.__m128i pblendw128(const x86.__m128i a, const x86.__m128i b, const int c) nofail keeps
public x86.__m256i pblendw256(const x86.__m256i a, const x86.__m256i b, const int c) nofail keeps
public x86.__m128i pclmulqdq128(const x86.__m128i a, const x86.__m128i b, const int c) nofail keeps
public x86.__m256i pclmulqdq256(const x86.__m256i a, const x86.__m256i b, const int c) nofail keeps
public x86.__m512i pclmulqdq512(const x86.__m512i a, const x86.__m512i b, const int c) nofail keeps
public int pcmpestri128(const x86.__m128i a, const int b, const x86.__m128i c, const int d, const int e) nofail keeps
public int pcmpestria128(const x86.__m128i a, const int b, const x86.__m128i c, const int d, const int e) nofail keeps
public int pcmpestric128(const x86.__m128i a, const int b, const x86.__m128i c, const int d, const int e) nofail keeps
public int pcmpestrio128(const x86.__m128i a, const int b, const x86.__m128i c, const int d, const int e) nofail keeps
public int pcmpestris128(const x86.__m128i a, const int b, const x86.__m128i c, const int d, const int e) nofail keeps
public int pcmpestriz128(const x86.__m128i a, const int b, const x86.__m128i c, const int d, const int e) nofail keeps
public x86.__m128i pcmpestrm128(const x86.__m128i a, const int b, const x86.__m128i c, const int d, const int e) nofail keeps
public int pcmpistri128(const x86.__m128i a, const x86.__m128i b, const int c) nofail keeps
public int pcmpistria128(const x86.__m128i a, const x86.__m128i b, const int c) nofail keeps
public int pcmpistric128(const x86.__m128i a, const x86.__m128i b, const int c) nofail keeps
public int pcmpistrio128(const x86.__m128i a, const x86.__m128i b, const int c) nofail keeps
public int pcmpistris128(const x86.__m128i a, const x86.__m128i b, const int c) nofail keeps
public int pcmpistriz128(const x86.__m128i a, const x86.__m128i b, const int c) nofail keeps
public x86.__m128i pcmpistrm128(const x86.__m128i a, const x86.__m128i b, const int c) nofail keeps
public long pdep_di(const long a, const long b) nofail keeps
public int pdep_si(const int a, const int b) nofail keeps
public x86.__m256d permdf256(const x86.__m256d a, const int b) nofail keeps
public x86.__m512d permdf512(const x86.__m512d a, const int b) nofail keeps
public x86.__m256i permdi256(const x86.__m256i a, const int b) nofail keeps
public x86.__m512i permdi512(const x86.__m512i a, const int b) nofail keeps
public x86.__m256i permti256(const x86.__m256i a, const x86.__m256i b, const int c) nofail keeps
public x86.__m256d permvardf256(const x86.__m256d a, const x86.__m256i b) nofail keeps
public x86.__m512d permvardf512(const x86.__m512d a, const x86.__m512i b) nofail keeps
public x86.__m256i permvardi256(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m512i permvardi512(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m128i permvarhi128(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i permvarhi256(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m512i permvarhi512(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m128i permvarqi128(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i permvarqi256(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m512i permvarqi512(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m256 permvarsf256(const x86.__m256 a, const x86.__m256i b) nofail keeps
public x86.__m512 permvarsf512(const x86.__m512 a, const x86.__m512i b) nofail keeps
public x86.__m256i permvarsi256(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m512i permvarsi512(const x86.__m512i a, const x86.__m512i b) nofail keeps
public long pext_di(const long a, const long b) nofail keeps
public int pext_si(const int a, const int b) nofail keeps
public x86.__m128i phaddd128(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i phaddd256(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m128i phaddsw128(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i phaddsw256(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m128i phaddw128(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i phaddw256(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m128i phminposuw128(const x86.__m128i a) nofail keeps
public x86.__m128i phsubd128(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i phsubd256(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m128i phsubsw128(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i phsubsw256(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m128i phsubw128(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i phsubw256(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m128i pmaddubsw128(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i pmaddubsw256(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m512i pmaddubsw512(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m128i pmaddwd128(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i pmaddwd256(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m512i pmaddwd512(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m128i pmovdb128_mask(const x86.__m128i a, const x86.__m128i b, const byte c) nofail keeps
public void pmovdb128mem_mask(const pointer a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m128i pmovdb256_mask(const x86.__m256i a, const x86.__m128i b, const byte c) nofail keeps
public void pmovdb256mem_mask(const pointer a, const x86.__m256i b, const byte c) nofail keeps
public x86.__m128i pmovdb512_mask(const x86.__m512i a, const x86.__m128i b, const short c) nofail keeps
public void pmovdb512mem_mask(const pointer a, const x86.__m512i b, const short c) nofail keeps
public x86.__m128i pmovdw128_mask(const x86.__m128i a, const x86.__m128i b, const byte c) nofail keeps
public void pmovdw128mem_mask(const pointer a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m128i pmovdw256_mask(const x86.__m256i a, const x86.__m128i b, const byte c) nofail keeps
public void pmovdw256mem_mask(const pointer a, const x86.__m256i b, const byte c) nofail keeps
public x86.__m256i pmovdw512_mask(const x86.__m512i a, const x86.__m256i b, const short c) nofail keeps
public void pmovdw512mem_mask(const pointer a, const x86.__m512i b, const short c) nofail keeps
public int pmovmskb128(const x86.__m128i a) nofail keeps
public int pmovmskb256(const x86.__m256i a) nofail keeps
public x86.__m128i pmovqb128_mask(const x86.__m128i a, const x86.__m128i b, const byte c) nofail keeps
public void pmovqb128mem_mask(const pointer a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m128i pmovqb256_mask(const x86.__m256i a, const x86.__m128i b, const byte c) nofail keeps
public void pmovqb256mem_mask(const pointer a, const x86.__m256i b, const byte c) nofail keeps
public x86.__m128i pmovqb512_mask(const x86.__m512i a, const x86.__m128i b, const byte c) nofail keeps
public void pmovqb512mem_mask(const pointer a, const x86.__m512i b, const byte c) nofail keeps
public x86.__m128i pmovqd128_mask(const x86.__m128i a, const x86.__m128i b, const byte c) nofail keeps
public void pmovqd128mem_mask(const pointer a, const x86.__m128i b, const byte c) nofail keeps
public void pmovqd256mem_mask(const pointer a, const x86.__m256i b, const byte c) nofail keeps
public x86.__m256i pmovqd512_mask(const x86.__m512i a, const x86.__m256i b, const byte c) nofail keeps
public void pmovqd512mem_mask(const pointer a, const x86.__m512i b, const byte c) nofail keeps
public x86.__m128i pmovqw128_mask(const x86.__m128i a, const x86.__m128i b, const byte c) nofail keeps
public void pmovqw128mem_mask(const pointer a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m128i pmovqw256_mask(const x86.__m256i a, const x86.__m128i b, const byte c) nofail keeps
public void pmovqw256mem_mask(const pointer a, const x86.__m256i b, const byte c) nofail keeps
public x86.__m128i pmovqw512_mask(const x86.__m512i a, const x86.__m128i b, const byte c) nofail keeps
public void pmovqw512mem_mask(const pointer a, const x86.__m512i b, const byte c) nofail keeps
public x86.__m128i pmovsdb128_mask(const x86.__m128i a, const x86.__m128i b, const byte c) nofail keeps
public void pmovsdb128mem_mask(const pointer a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m128i pmovsdb256_mask(const x86.__m256i a, const x86.__m128i b, const byte c) nofail keeps
public void pmovsdb256mem_mask(const pointer a, const x86.__m256i b, const byte c) nofail keeps
public x86.__m128i pmovsdb512_mask(const x86.__m512i a, const x86.__m128i b, const short c) nofail keeps
public void pmovsdb512mem_mask(const pointer a, const x86.__m512i b, const short c) nofail keeps
public x86.__m128i pmovsdw128_mask(const x86.__m128i a, const x86.__m128i b, const byte c) nofail keeps
public void pmovsdw128mem_mask(const pointer a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m128i pmovsdw256_mask(const x86.__m256i a, const x86.__m128i b, const byte c) nofail keeps
public void pmovsdw256mem_mask(const pointer a, const x86.__m256i b, const byte c) nofail keeps
public x86.__m256i pmovsdw512_mask(const x86.__m512i a, const x86.__m256i b, const short c) nofail keeps
public void pmovsdw512mem_mask(const pointer a, const x86.__m512i b, const short c) nofail keeps
public x86.__m128i pmovsqb128_mask(const x86.__m128i a, const x86.__m128i b, const byte c) nofail keeps
public void pmovsqb128mem_mask(const pointer a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m128i pmovsqb256_mask(const x86.__m256i a, const x86.__m128i b, const byte c) nofail keeps
public void pmovsqb256mem_mask(const pointer a, const x86.__m256i b, const byte c) nofail keeps
public x86.__m128i pmovsqb512_mask(const x86.__m512i a, const x86.__m128i b, const byte c) nofail keeps
public void pmovsqb512mem_mask(const pointer a, const x86.__m512i b, const byte c) nofail keeps
public x86.__m128i pmovsqd128_mask(const x86.__m128i a, const x86.__m128i b, const byte c) nofail keeps
public void pmovsqd128mem_mask(const pointer a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m128i pmovsqd256_mask(const x86.__m256i a, const x86.__m128i b, const byte c) nofail keeps
public void pmovsqd256mem_mask(const pointer a, const x86.__m256i b, const byte c) nofail keeps
public x86.__m256i pmovsqd512_mask(const x86.__m512i a, const x86.__m256i b, const byte c) nofail keeps
public void pmovsqd512mem_mask(const pointer a, const x86.__m512i b, const byte c) nofail keeps
public x86.__m128i pmovsqw128_mask(const x86.__m128i a, const x86.__m128i b, const byte c) nofail keeps
public void pmovsqw128mem_mask(const pointer a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m128i pmovsqw256_mask(const x86.__m256i a, const x86.__m128i b, const byte c) nofail keeps
public void pmovsqw256mem_mask(const pointer a, const x86.__m256i b, const byte c) nofail keeps
public x86.__m128i pmovsqw512_mask(const x86.__m512i a, const x86.__m128i b, const byte c) nofail keeps
public void pmovsqw512mem_mask(const pointer a, const x86.__m512i b, const byte c) nofail keeps
public x86.__m128i pmovswb128_mask(const x86.__m128i a, const x86.__m128i b, const byte c) nofail keeps
public void pmovswb128mem_mask(const pointer a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m128i pmovswb256_mask(const x86.__m256i a, const x86.__m128i b, const short c) nofail keeps
public void pmovswb256mem_mask(const pointer a, const x86.__m256i b, const short c) nofail keeps
public x86.__m256i pmovswb512_mask(const x86.__m512i a, const x86.__m256i b, const int c) nofail keeps
public void pmovswb512mem_mask(const pointer a, const x86.__m512i b, const int c) nofail keeps
public x86.__m128i pmovusdb128_mask(const x86.__m128i a, const x86.__m128i b, const byte c) nofail keeps
public void pmovusdb128mem_mask(const pointer a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m128i pmovusdb256_mask(const x86.__m256i a, const x86.__m128i b, const byte c) nofail keeps
public void pmovusdb256mem_mask(const pointer a, const x86.__m256i b, const byte c) nofail keeps
public x86.__m128i pmovusdb512_mask(const x86.__m512i a, const x86.__m128i b, const short c) nofail keeps
public void pmovusdb512mem_mask(const pointer a, const x86.__m512i b, const short c) nofail keeps
public x86.__m128i pmovusdw128_mask(const x86.__m128i a, const x86.__m128i b, const byte c) nofail keeps
public void pmovusdw128mem_mask(const pointer a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m128i pmovusdw256_mask(const x86.__m256i a, const x86.__m128i b, const byte c) nofail keeps
public void pmovusdw256mem_mask(const pointer a, const x86.__m256i b, const byte c) nofail keeps
public x86.__m256i pmovusdw512_mask(const x86.__m512i a, const x86.__m256i b, const short c) nofail keeps
public void pmovusdw512mem_mask(const pointer a, const x86.__m512i b, const short c) nofail keeps
public x86.__m128i pmovusqb128_mask(const x86.__m128i a, const x86.__m128i b, const byte c) nofail keeps
public void pmovusqb128mem_mask(const pointer a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m128i pmovusqb256_mask(const x86.__m256i a, const x86.__m128i b, const byte c) nofail keeps
public void pmovusqb256mem_mask(const pointer a, const x86.__m256i b, const byte c) nofail keeps
public x86.__m128i pmovusqb512_mask(const x86.__m512i a, const x86.__m128i b, const byte c) nofail keeps
public void pmovusqb512mem_mask(const pointer a, const x86.__m512i b, const byte c) nofail keeps
public x86.__m128i pmovusqd128_mask(const x86.__m128i a, const x86.__m128i b, const byte c) nofail keeps
public void pmovusqd128mem_mask(const pointer a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m128i pmovusqd256_mask(const x86.__m256i a, const x86.__m128i b, const byte c) nofail keeps
public void pmovusqd256mem_mask(const pointer a, const x86.__m256i b, const byte c) nofail keeps
public x86.__m256i pmovusqd512_mask(const x86.__m512i a, const x86.__m256i b, const byte c) nofail keeps
public void pmovusqd512mem_mask(const pointer a, const x86.__m512i b, const byte c) nofail keeps
public x86.__m128i pmovusqw128_mask(const x86.__m128i a, const x86.__m128i b, const byte c) nofail keeps
public void pmovusqw128mem_mask(const pointer a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m128i pmovusqw256_mask(const x86.__m256i a, const x86.__m128i b, const byte c) nofail keeps
public void pmovusqw256mem_mask(const pointer a, const x86.__m256i b, const byte c) nofail keeps
public x86.__m128i pmovusqw512_mask(const x86.__m512i a, const x86.__m128i b, const byte c) nofail keeps
public void pmovusqw512mem_mask(const pointer a, const x86.__m512i b, const byte c) nofail keeps
public x86.__m128i pmovuswb128_mask(const x86.__m128i a, const x86.__m128i b, const byte c) nofail keeps
public void pmovuswb128mem_mask(const pointer a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m128i pmovuswb256_mask(const x86.__m256i a, const x86.__m128i b, const short c) nofail keeps
public void pmovuswb256mem_mask(const pointer a, const x86.__m256i b, const short c) nofail keeps
public x86.__m256i pmovuswb512_mask(const x86.__m512i a, const x86.__m256i b, const int c) nofail keeps
public void pmovuswb512mem_mask(const pointer a, const x86.__m512i b, const int c) nofail keeps
public x86.__m128i pmovwb128_mask(const x86.__m128i a, const x86.__m128i b, const byte c) nofail keeps
public void pmovwb128mem_mask(const pointer a, const x86.__m128i b, const byte c) nofail keeps
public void pmovwb256mem_mask(const pointer a, const x86.__m256i b, const short c) nofail keeps
public x86.__m256i pmovwb512_mask(const x86.__m512i a, const x86.__m256i b, const int c) nofail keeps
public void pmovwb512mem_mask(const pointer a, const x86.__m512i b, const int c) nofail keeps
public x86.__m128i pmuldq128(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i pmuldq256(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m512i pmuldq512(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m128i pmulhrsw128(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i pmulhrsw256(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m512i pmulhrsw512(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m128i pmulhuw128(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i pmulhuw256(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m512i pmulhuw512(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m128i pmulhw128(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i pmulhw256(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m512i pmulhw512(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m128i pmuludq128(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i pmuludq256(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m512i pmuludq512(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m128i prold128(const x86.__m128i a, const int b) nofail keeps
public x86.__m256i prold256(const x86.__m256i a, const int b) nofail keeps
public x86.__m512i prold512(const x86.__m512i a, const int b) nofail keeps
public x86.__m128i prolq128(const x86.__m128i a, const int b) nofail keeps
public x86.__m256i prolq256(const x86.__m256i a, const int b) nofail keeps
public x86.__m512i prolq512(const x86.__m512i a, const int b) nofail keeps
public x86.__m128i prord128(const x86.__m128i a, const int b) nofail keeps
public x86.__m256i prord256(const x86.__m256i a, const int b) nofail keeps
public x86.__m512i prord512(const x86.__m512i a, const int b) nofail keeps
public x86.__m128i prorq128(const x86.__m128i a, const int b) nofail keeps
public x86.__m256i prorq256(const x86.__m256i a, const int b) nofail keeps
public x86.__m512i prorq512(const x86.__m512i a, const int b) nofail keeps
public x86.__m128i psadbw128(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i psadbw256(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m512i psadbw512(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m128i pshufb128(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i pshufb256(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m512i pshufb512(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m128i pshufd(const x86.__m128i a, const int b) nofail keeps
public x86.__m256i pshufd256(const x86.__m256i a, const int b) nofail keeps
public x86.__m512i pshufd512(const x86.__m512i a, const int b) nofail keeps
public x86.__m128i pshufhw(const x86.__m128i a, const int b) nofail keeps
public x86.__m256i pshufhw256(const x86.__m256i a, const int b) nofail keeps
public x86.__m512i pshufhw512(const x86.__m512i a, const int b) nofail keeps
public x86.__m128i pshuflw(const x86.__m128i a, const int b) nofail keeps
public x86.__m256i pshuflw256(const x86.__m256i a, const int b) nofail keeps
public x86.__m512i pshuflw512(const x86.__m512i a, const int b) nofail keeps
public x86.__m128i psignb128(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i psignb256(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m128i psignd128(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i psignd256(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m128i psignw128(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i psignw256(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m128i pslld128(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i pslld256(const x86.__m256i a, const x86.__m128i b) nofail keeps
public x86.__m512i pslld512(const x86.__m512i a, const x86.__m128i b) nofail keeps
public x86.__m128i pslldi128(const x86.__m128i a, const int b) nofail keeps
public x86.__m256i pslldi256(const x86.__m256i a, const int b) nofail keeps
public x86.__m512i pslldi512(const x86.__m512i a, const int b) nofail keeps
public x86.__m128i pslldqi128_byteshift(const x86.__m128i a, const int b) nofail keeps
public x86.__m256i pslldqi256_byteshift(const x86.__m256i a, const int b) nofail keeps
public x86.__m512i pslldqi512_byteshift(const x86.__m512i a, const int b) nofail keeps
public x86.__m128i psllq128(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i psllq256(const x86.__m256i a, const x86.__m128i b) nofail keeps
public x86.__m512i psllq512(const x86.__m512i a, const x86.__m128i b) nofail keeps
public x86.__m128i psllqi128(const x86.__m128i a, const int b) nofail keeps
public x86.__m256i psllqi256(const x86.__m256i a, const int b) nofail keeps
public x86.__m512i psllqi512(const x86.__m512i a, const int b) nofail keeps
public x86.__m256i psllv16hi(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m512i psllv16si(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m128i psllv2di(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m512i psllv32hi(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m256i psllv4di(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m128i psllv4si(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m512i psllv8di(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m128i psllv8hi(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i psllv8si(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m128i psllw128(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i psllw256(const x86.__m256i a, const x86.__m128i b) nofail keeps
public x86.__m512i psllw512(const x86.__m512i a, const x86.__m128i b) nofail keeps
public x86.__m128i psllwi128(const x86.__m128i a, const int b) nofail keeps
public x86.__m256i psllwi256(const x86.__m256i a, const int b) nofail keeps
public x86.__m512i psllwi512(const x86.__m512i a, const int b) nofail keeps
public x86.__m128i psrad128(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i psrad256(const x86.__m256i a, const x86.__m128i b) nofail keeps
public x86.__m512i psrad512(const x86.__m512i a, const x86.__m128i b) nofail keeps
public x86.__m128i psradi128(const x86.__m128i a, const int b) nofail keeps
public x86.__m256i psradi256(const x86.__m256i a, const int b) nofail keeps
public x86.__m512i psradi512(const x86.__m512i a, const int b) nofail keeps
public x86.__m128i psraq128(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i psraq256(const x86.__m256i a, const x86.__m128i b) nofail keeps
public x86.__m512i psraq512(const x86.__m512i a, const x86.__m128i b) nofail keeps
public x86.__m128i psraqi128(const x86.__m128i a, const int b) nofail keeps
public x86.__m256i psraqi256(const x86.__m256i a, const int b) nofail keeps
public x86.__m512i psraqi512(const x86.__m512i a, const int b) nofail keeps
public x86.__m256i psrav16hi(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m512i psrav16si(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m512i psrav32hi(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m128i psrav4si(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m512i psrav8di(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m128i psrav8hi(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i psrav8si(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m128i psravq128(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i psravq256(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m128i psraw128(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i psraw256(const x86.__m256i a, const x86.__m128i b) nofail keeps
public x86.__m512i psraw512(const x86.__m512i a, const x86.__m128i b) nofail keeps
public x86.__m128i psrawi128(const x86.__m128i a, const int b) nofail keeps
public x86.__m256i psrawi256(const x86.__m256i a, const int b) nofail keeps
public x86.__m512i psrawi512(const x86.__m512i a, const int b) nofail keeps
public x86.__m128i psrld128(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i psrld256(const x86.__m256i a, const x86.__m128i b) nofail keeps
public x86.__m512i psrld512(const x86.__m512i a, const x86.__m128i b) nofail keeps
public x86.__m128i psrldi128(const x86.__m128i a, const int b) nofail keeps
public x86.__m256i psrldi256(const x86.__m256i a, const int b) nofail keeps
public x86.__m512i psrldi512(const x86.__m512i a, const int b) nofail keeps
public x86.__m128i psrldqi128_byteshift(const x86.__m128i a, const int b) nofail keeps
public x86.__m256i psrldqi256_byteshift(const x86.__m256i a, const int b) nofail keeps
public x86.__m512i psrldqi512_byteshift(const x86.__m512i a, const int b) nofail keeps
public x86.__m128i psrlq128(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i psrlq256(const x86.__m256i a, const x86.__m128i b) nofail keeps
public x86.__m512i psrlq512(const x86.__m512i a, const x86.__m128i b) nofail keeps
public x86.__m128i psrlqi128(const x86.__m128i a, const int b) nofail keeps
public x86.__m256i psrlqi256(const x86.__m256i a, const int b) nofail keeps
public x86.__m512i psrlqi512(const x86.__m512i a, const int b) nofail keeps
public x86.__m256i psrlv16hi(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m512i psrlv16si(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m128i psrlv2di(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m512i psrlv32hi(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m256i psrlv4di(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m128i psrlv4si(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m512i psrlv8di(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m128i psrlv8hi(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i psrlv8si(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m128i psrlw128(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i psrlw256(const x86.__m256i a, const x86.__m128i b) nofail keeps
public x86.__m512i psrlw512(const x86.__m512i a, const x86.__m128i b) nofail keeps
public x86.__m128i psrlwi128(const x86.__m128i a, const int b) nofail keeps
public x86.__m256i psrlwi256(const x86.__m256i a, const int b) nofail keeps
public x86.__m512i psrlwi512(const x86.__m512i a, const int b) nofail keeps
public x86.__m128i pternlogd128_mask(const x86.__m128i a, const x86.__m128i b, const x86.__m128i c, const int d, const byte e) nofail keeps
public x86.__m128i pternlogd128_maskz(const x86.__m128i a, const x86.__m128i b, const x86.__m128i c, const int d, const byte e) nofail keeps
public x86.__m256i pternlogd256_mask(const x86.__m256i a, const x86.__m256i b, const x86.__m256i c, const int d, const byte e) nofail keeps
public x86.__m256i pternlogd256_maskz(const x86.__m256i a, const x86.__m256i b, const x86.__m256i c, const int d, const byte e) nofail keeps
public x86.__m512i pternlogd512_mask(const x86.__m512i a, const x86.__m512i b, const x86.__m512i c, const int d, const short e) nofail keeps
public x86.__m512i pternlogd512_maskz(const x86.__m512i a, const x86.__m512i b, const x86.__m512i c, const int d, const short e) nofail keeps
public x86.__m128i pternlogq128_mask(const x86.__m128i a, const x86.__m128i b, const x86.__m128i c, const int d, const byte e) nofail keeps
public x86.__m128i pternlogq128_maskz(const x86.__m128i a, const x86.__m128i b, const x86.__m128i c, const int d, const byte e) nofail keeps
public x86.__m256i pternlogq256_mask(const x86.__m256i a, const x86.__m256i b, const x86.__m256i c, const int d, const byte e) nofail keeps
public x86.__m256i pternlogq256_maskz(const x86.__m256i a, const x86.__m256i b, const x86.__m256i c, const int d, const byte e) nofail keeps
public x86.__m512i pternlogq512_mask(const x86.__m512i a, const x86.__m512i b, const x86.__m512i c, const int d, const byte e) nofail keeps
public x86.__m512i pternlogq512_maskz(const x86.__m512i a, const x86.__m512i b, const x86.__m512i c, const int d, const byte e) nofail keeps
public int ptestc128(const x86.__m128i a, const x86.__m128i b) nofail keeps
public int ptestc256(const x86.__m256i a, const x86.__m256i b) nofail keeps
public int ptestnzc128(const x86.__m128i a, const x86.__m128i b) nofail keeps
public int ptestnzc256(const x86.__m256i a, const x86.__m256i b) nofail keeps
public int ptestz128(const x86.__m128i a, const x86.__m128i b) nofail keeps
public int ptestz256(const x86.__m256i a, const x86.__m256i b) nofail keeps
public void ptwrite32(const int a) nofail keeps
public void ptwrite64(const long a) nofail keeps
public x86.__m128d rangepd128_mask(const x86.__m128d a, const x86.__m128d b, const int c, const x86.__m128d d, const byte e) nofail keeps
public x86.__m256d rangepd256_mask(const x86.__m256d a, const x86.__m256d b, const int c, const x86.__m256d d, const byte e) nofail keeps
public x86.__m512d rangepd512_mask(const x86.__m512d a, const x86.__m512d b, const int c, const x86.__m512d d, const byte e, const int f) nofail keeps
public x86.__m128 rangeps128_mask(const x86.__m128 a, const x86.__m128 b, const int c, const x86.__m128 d, const byte e) nofail keeps
public x86.__m256 rangeps256_mask(const x86.__m256 a, const x86.__m256 b, const int c, const x86.__m256 d, const byte e) nofail keeps
public x86.__m512 rangeps512_mask(const x86.__m512 a, const x86.__m512 b, const int c, const x86.__m512 d, const short e, const int f) nofail keeps
public x86.__m128d rangesd128_round_mask(const x86.__m128d a, const x86.__m128d b, const x86.__m128d c, const byte d, const int e, const int f) nofail keeps
public x86.__m128 rangess128_round_mask(const x86.__m128 a, const x86.__m128 b, const x86.__m128 c, const byte d, const int e, const int f) nofail keeps
public x86.__m128d rcp14pd128_mask(const x86.__m128d a, const x86.__m128d b, const byte c) nofail keeps
public x86.__m256d rcp14pd256_mask(const x86.__m256d a, const x86.__m256d b, const byte c) nofail keeps
public x86.__m512d rcp14pd512_mask(const x86.__m512d a, const x86.__m512d b, const byte c) nofail keeps
public x86.__m128 rcp14ps128_mask(const x86.__m128 a, const x86.__m128 b, const byte c) nofail keeps
public x86.__m256 rcp14ps256_mask(const x86.__m256 a, const x86.__m256 b, const byte c) nofail keeps
public x86.__m512 rcp14ps512_mask(const x86.__m512 a, const x86.__m512 b, const short c) nofail keeps
public x86.__m128d rcp14sd_mask(const x86.__m128d a, const x86.__m128d b, const x86.__m128d c, const byte d) nofail keeps
public x86.__m128 rcp14ss_mask(const x86.__m128 a, const x86.__m128 b, const x86.__m128 c, const byte d) nofail keeps
public x86.__m128h rcpph128_mask(const x86.__m128h a, const x86.__m128h b, const byte c) nofail keeps
public x86.__m256h rcpph256_mask(const x86.__m256h a, const x86.__m256h b, const short c) nofail keeps
public x86.__m512h rcpph512_mask(const x86.__m512h a, const x86.__m512h b, const int c) nofail keeps
public x86.__m128 rcpps(const x86.__m128 a) nofail keeps
public x86.__m256 rcpps256(const x86.__m256 a) nofail keeps
public x86.__m128h rcpsh_mask(const x86.__m128h a, const x86.__m128h b, const x86.__m128h c, const byte d) nofail keeps
public x86.__m128 rcpss(const x86.__m128 a) nofail keeps
public int rdpkru() nofail keeps
public long rdpmc(const int a) nofail keeps
public long rdpru(const int a) nofail keeps
public int rdseed16_step(const pointer a) nofail keeps
public int rdseed32_step(const pointer a) nofail keeps
public int rdseed64_step(const pointer a) nofail keeps
public int rdsspd(const int a) nofail keeps
public long rdsspq(const long a) nofail keeps
public long rdtsc() nofail keeps
public long rdtscp(const pointer a) nofail keeps
public long readeflags_u64() nofail keeps
public double reduce_fadd_pd512(const double a, const x86.__m512d b) nofail keeps
public float reduce_fadd_ps512(const float a, const x86.__m512 b) nofail keeps
public double reduce_fmax_pd512(const x86.__m512d a) nofail keeps
public float reduce_fmax_ps512(const x86.__m512 a) nofail keeps
public double reduce_fmin_pd512(const x86.__m512d a) nofail keeps
public float reduce_fmin_ps512(const x86.__m512 a) nofail keeps
public double reduce_fmul_pd512(const double a, const x86.__m512d b) nofail keeps
public float reduce_fmul_ps512(const float a, const x86.__m512 b) nofail keeps
public x86.__m128d reducepd128_mask(const x86.__m128d a, const int b, const x86.__m128d c, const byte d) nofail keeps
public x86.__m256d reducepd256_mask(const x86.__m256d a, const int b, const x86.__m256d c, const byte d) nofail keeps
public x86.__m512d reducepd512_mask(const x86.__m512d a, const int b, const x86.__m512d c, const byte d, const int e) nofail keeps
public x86.__m128h reduceph128_mask(const x86.__m128h a, const int b, const x86.__m128h c, const byte d) nofail keeps
public x86.__m256h reduceph256_mask(const x86.__m256h a, const int b, const x86.__m256h c, const short d) nofail keeps
public x86.__m512h reduceph512_mask(const x86.__m512h a, const int b, const x86.__m512h c, const int d, const int e) nofail keeps
public x86.__m128 reduceps128_mask(const x86.__m128 a, const int b, const x86.__m128 c, const byte d) nofail keeps
public x86.__m256 reduceps256_mask(const x86.__m256 a, const int b, const x86.__m256 c, const byte d) nofail keeps
public x86.__m512 reduceps512_mask(const x86.__m512 a, const int b, const x86.__m512 c, const short d, const int e) nofail keeps
public x86.__m128d reducesd_mask(const x86.__m128d a, const x86.__m128d b, const x86.__m128d c, const byte d, const int e, const int f) nofail keeps
public x86.__m128h reducesh_mask(const x86.__m128h a, const x86.__m128h b, const x86.__m128h c, const byte d, const int e, const int f) nofail keeps
public x86.__m128 reducess_mask(const x86.__m128 a, const x86.__m128 b, const x86.__m128 c, const byte d, const int e, const int f) nofail keeps
public x86.__m128d rndscalepd_128_mask(const x86.__m128d a, const int b, const x86.__m128d c, const byte d) nofail keeps
public x86.__m256d rndscalepd_256_mask(const x86.__m256d a, const int b, const x86.__m256d c, const byte d) nofail keeps
public x86.__m512d rndscalepd_mask(const x86.__m512d a, const int b, const x86.__m512d c, const byte d, const int e) nofail keeps
public x86.__m128h rndscaleph_128_mask(const x86.__m128h a, const int b, const x86.__m128h c, const byte d) nofail keeps
public x86.__m256h rndscaleph_256_mask(const x86.__m256h a, const int b, const x86.__m256h c, const short d) nofail keeps
public x86.__m512h rndscaleph_mask(const x86.__m512h a, const int b, const x86.__m512h c, const int d, const int e) nofail keeps
public x86.__m128 rndscaleps_128_mask(const x86.__m128 a, const int b, const x86.__m128 c, const byte d) nofail keeps
public x86.__m256 rndscaleps_256_mask(const x86.__m256 a, const int b, const x86.__m256 c, const byte d) nofail keeps
public x86.__m512 rndscaleps_mask(const x86.__m512 a, const int b, const x86.__m512 c, const short d, const int e) nofail keeps
public x86.__m128d rndscalesd_round_mask(const x86.__m128d a, const x86.__m128d b, const x86.__m128d c, const byte d, const int e, const int f) nofail keeps
public x86.__m128h rndscalesh_round_mask(const x86.__m128h a, const x86.__m128h b, const x86.__m128h c, const byte d, const int e, const int f) nofail keeps
public x86.__m128 rndscaless_round_mask(const x86.__m128 a, const x86.__m128 b, const x86.__m128 c, const byte d, const int e, const int f) nofail keeps
public x86.__m128d roundpd(const x86.__m128d a, const int b) nofail keeps
public x86.__m256d roundpd256(const x86.__m256d a, const int b) nofail keeps
public x86.__m128 roundps(const x86.__m128 a, const int b) nofail keeps
public x86.__m256 roundps256(const x86.__m256 a, const int b) nofail keeps
public x86.__m128d roundsd(const x86.__m128d a, const x86.__m128d b, const int c) nofail keeps
public x86.__m128 roundss(const x86.__m128 a, const x86.__m128 b, const int c) nofail keeps
public x86.__m128d rsqrt14pd128_mask(const x86.__m128d a, const x86.__m128d b, const byte c) nofail keeps
public x86.__m256d rsqrt14pd256_mask(const x86.__m256d a, const x86.__m256d b, const byte c) nofail keeps
public x86.__m512d rsqrt14pd512_mask(const x86.__m512d a, const x86.__m512d b, const byte c) nofail keeps
public x86.__m128 rsqrt14ps128_mask(const x86.__m128 a, const x86.__m128 b, const byte c) nofail keeps
public x86.__m256 rsqrt14ps256_mask(const x86.__m256 a, const x86.__m256 b, const byte c) nofail keeps
public x86.__m512 rsqrt14ps512_mask(const x86.__m512 a, const x86.__m512 b, const short c) nofail keeps
public x86.__m128d rsqrt14sd_mask(const x86.__m128d a, const x86.__m128d b, const x86.__m128d c, const byte d) nofail keeps
public x86.__m128 rsqrt14ss_mask(const x86.__m128 a, const x86.__m128 b, const x86.__m128 c, const byte d) nofail keeps
public x86.__m128h rsqrtph128_mask(const x86.__m128h a, const x86.__m128h b, const byte c) nofail keeps
public x86.__m256h rsqrtph256_mask(const x86.__m256h a, const x86.__m256h b, const short c) nofail keeps
public x86.__m512h rsqrtph512_mask(const x86.__m512h a, const x86.__m512h b, const int c) nofail keeps
public x86.__m128 rsqrtps(const x86.__m128 a) nofail keeps
public x86.__m256 rsqrtps256(const x86.__m256 a) nofail keeps
public x86.__m128h rsqrtsh_mask(const x86.__m128h a, const x86.__m128h b, const x86.__m128h c, const byte d) nofail keeps
public x86.__m128 rsqrtss(const x86.__m128 a) nofail keeps
public void rstorssp(const pointer a) nofail keeps
public void saveprevssp() nofail keeps
public x86.__m128d scalefpd128_mask(const x86.__m128d a, const x86.__m128d b, const x86.__m128d c, const byte d) nofail keeps
public x86.__m256d scalefpd256_mask(const x86.__m256d a, const x86.__m256d b, const x86.__m256d c, const byte d) nofail keeps
public x86.__m512d scalefpd512_mask(const x86.__m512d a, const x86.__m512d b, const x86.__m512d c, const byte d, const int e) nofail keeps
public x86.__m128h scalefph128_mask(const x86.__m128h a, const x86.__m128h b, const x86.__m128h c, const byte d) nofail keeps
public x86.__m256h scalefph256_mask(const x86.__m256h a, const x86.__m256h b, const x86.__m256h c, const short d) nofail keeps
public x86.__m512h scalefph512_mask(const x86.__m512h a, const x86.__m512h b, const x86.__m512h c, const int d, const int e) nofail keeps
public x86.__m128 scalefps128_mask(const x86.__m128 a, const x86.__m128 b, const x86.__m128 c, const byte d) nofail keeps
public x86.__m256 scalefps256_mask(const x86.__m256 a, const x86.__m256 b, const x86.__m256 c, const byte d) nofail keeps
public x86.__m512 scalefps512_mask(const x86.__m512 a, const x86.__m512 b, const x86.__m512 c, const short d, const int e) nofail keeps
public x86.__m128d scalefsd_round_mask(const x86.__m128d a, const x86.__m128d b, const x86.__m128d c, const byte d, const int e) nofail keeps
public x86.__m128h scalefsh_round_mask(const x86.__m128h a, const x86.__m128h b, const x86.__m128h c, const byte d, const int e) nofail keeps
public x86.__m128 scalefss_round_mask(const x86.__m128 a, const x86.__m128 b, const x86.__m128 c, const byte d, const int e) nofail keeps
public void scatterdiv16sf(const pointer a, const byte b, const x86.__m512i c, const x86.__m256 d, const int e) nofail keeps
public void scatterdiv16si(const pointer a, const byte b, const x86.__m512i c, const x86.__m256i d, const int e) nofail keeps
public void scatterdiv2df(const pointer a, const byte b, const x86.__m128i c, const x86.__m128d d, const int e) nofail keeps
public void scatterdiv2di(const pointer a, const byte b, const x86.__m128i c, const x86.__m128i d, const int e) nofail keeps
public void scatterdiv4df(const pointer a, const byte b, const x86.__m256i c, const x86.__m256d d, const int e) nofail keeps
public void scatterdiv4di(const pointer a, const byte b, const x86.__m256i c, const x86.__m256i d, const int e) nofail keeps
public void scatterdiv4sf(const pointer a, const byte b, const x86.__m128i c, const x86.__m128 d, const int e) nofail keeps
public void scatterdiv4si(const pointer a, const byte b, const x86.__m128i c, const x86.__m128i d, const int e) nofail keeps
public void scatterdiv8df(const pointer a, const byte b, const x86.__m512i c, const x86.__m512d d, const int e) nofail keeps
public void scatterdiv8di(const pointer a, const byte b, const x86.__m512i c, const x86.__m512i d, const int e) nofail keeps
public void scatterdiv8sf(const pointer a, const byte b, const x86.__m256i c, const x86.__m128 d, const int e) nofail keeps
public void scatterdiv8si(const pointer a, const byte b, const x86.__m256i c, const x86.__m128i d, const int e) nofail keeps
public void scattersiv16sf(const pointer a, const short b, const x86.__m512i c, const x86.__m512 d, const int e) nofail keeps
public void scattersiv16si(const pointer a, const short b, const x86.__m512i c, const x86.__m512i d, const int e) nofail keeps
public void scattersiv2df(const pointer a, const byte b, const x86.__m128i c, const x86.__m128d d, const int e) nofail keeps
public void scattersiv2di(const pointer a, const byte b, const x86.__m128i c, const x86.__m128i d, const int e) nofail keeps
public void scattersiv4df(const pointer a, const byte b, const x86.__m128i c, const x86.__m256d d, const int e) nofail keeps
public void scattersiv4di(const pointer a, const byte b, const x86.__m128i c, const x86.__m256i d, const int e) nofail keeps
public void scattersiv4sf(const pointer a, const byte b, const x86.__m128i c, const x86.__m128 d, const int e) nofail keeps
public void scattersiv4si(const pointer a, const byte b, const x86.__m128i c, const x86.__m128i d, const int e) nofail keeps
public void scattersiv8df(const pointer a, const byte b, const x86.__m256i c, const x86.__m512d d, const int e) nofail keeps
public void scattersiv8di(const pointer a, const byte b, const x86.__m256i c, const x86.__m512i d, const int e) nofail keeps
public void scattersiv8sf(const pointer a, const byte b, const x86.__m256i c, const x86.__m256 d, const int e) nofail keeps
public void scattersiv8si(const pointer a, const byte b, const x86.__m256i c, const x86.__m256i d, const int e) nofail keeps
public x86.__m128i selectb_128(const short a, const x86.__m128i b, const x86.__m128i c) nofail keeps
public x86.__m256i selectb_256(const int a, const x86.__m256i b, const x86.__m256i c) nofail keeps
public x86.__m512i selectb_512(const long a, const x86.__m512i b, const x86.__m512i c) nofail keeps
public x86.__m128i selectd_128(const byte a, const x86.__m128i b, const x86.__m128i c) nofail keeps
public x86.__m256i selectd_256(const byte a, const x86.__m256i b, const x86.__m256i c) nofail keeps
public x86.__m512i selectd_512(const short a, const x86.__m512i b, const x86.__m512i c) nofail keeps
public x86.__m128bh selectpbf_128(const byte a, const x86.__m128bh b, const x86.__m128bh c) nofail keeps
public x86.__m256bh selectpbf_256(const short a, const x86.__m256bh b, const x86.__m256bh c) nofail keeps
public x86.__m512bh selectpbf_512(const int a, const x86.__m512bh b, const x86.__m512bh c) nofail keeps
public x86.__m128d selectpd_128(const byte a, const x86.__m128d b, const x86.__m128d c) nofail keeps
public x86.__m256d selectpd_256(const byte a, const x86.__m256d b, const x86.__m256d c) nofail keeps
public x86.__m512d selectpd_512(const byte a, const x86.__m512d b, const x86.__m512d c) nofail keeps
public x86.__m128h selectph_128(const byte a, const x86.__m128h b, const x86.__m128h c) nofail keeps
public x86.__m256h selectph_256(const short a, const x86.__m256h b, const x86.__m256h c) nofail keeps
public x86.__m512h selectph_512(const int a, const x86.__m512h b, const x86.__m512h c) nofail keeps
public x86.__m128 selectps_128(const byte a, const x86.__m128 b, const x86.__m128 c) nofail keeps
public x86.__m256 selectps_256(const byte a, const x86.__m256 b, const x86.__m256 c) nofail keeps
public x86.__m512 selectps_512(const short a, const x86.__m512 b, const x86.__m512 c) nofail keeps
public x86.__m128i selectq_128(const byte a, const x86.__m128i b, const x86.__m128i c) nofail keeps
public x86.__m256i selectq_256(const byte a, const x86.__m256i b, const x86.__m256i c) nofail keeps
public x86.__m512i selectq_512(const byte a, const x86.__m512i b, const x86.__m512i c) nofail keeps
public x86.__m128d selectsd_128(const byte a, const x86.__m128d b, const x86.__m128d c) nofail keeps
public x86.__m128h selectsh_128(const byte a, const x86.__m128h b, const x86.__m128h c) nofail keeps
public x86.__m128 selectss_128(const byte a, const x86.__m128 b, const x86.__m128 c) nofail keeps
public x86.__m128i selectw_128(const byte a, const x86.__m128i b, const x86.__m128i c) nofail keeps
public x86.__m256i selectw_256(const short a, const x86.__m256i b, const x86.__m256i c) nofail keeps
public x86.__m512i selectw_512(const int a, const x86.__m512i b, const x86.__m512i c) nofail keeps
public void senduipi(const long a) nofail keeps
public void setssbsy() nofail keeps
public void sfence() nofail keeps
public x86.__m128i sha1msg1(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m128i sha1msg2(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m128i sha1nexte(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m128i sha1rnds4(const x86.__m128i a, const x86.__m128i b, const int c) nofail keeps
public x86.__m128i sha256msg1(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m128i sha256msg2(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m128i sha256rnds2(const x86.__m128i a, const x86.__m128i b, const x86.__m128i c) nofail keeps
public x86.__m512 shuf_f32x4(const x86.__m512 a, const x86.__m512 b, const int c) nofail keeps
public x86.__m256 shuf_f32x4_256(const x86.__m256 a, const x86.__m256 b, const int c) nofail keeps
public x86.__m512d shuf_f64x2(const x86.__m512d a, const x86.__m512d b, const int c) nofail keeps
public x86.__m256d shuf_f64x2_256(const x86.__m256d a, const x86.__m256d b, const int c) nofail keeps
public x86.__m512i shuf_i32x4(const x86.__m512i a, const x86.__m512i b, const int c) nofail keeps
public x86.__m256i shuf_i32x4_256(const x86.__m256i a, const x86.__m256i b, const int c) nofail keeps
public x86.__m512i shuf_i64x2(const x86.__m512i a, const x86.__m512i b, const int c) nofail keeps
public x86.__m256i shuf_i64x2_256(const x86.__m256i a, const x86.__m256i b, const int c) nofail keeps
public x86.__m128d shufpd(const x86.__m128d a, const x86.__m128d b, const int c) nofail keeps
public x86.__m256d shufpd256(const x86.__m256d a, const x86.__m256d b, const int c) nofail keeps
public x86.__m512d shufpd512(const x86.__m512d a, const x86.__m512d b, const int c) nofail keeps
public x86.__m128 shufps(const x86.__m128 a, const x86.__m128 b, const int c) nofail keeps
public x86.__m256 shufps256(const x86.__m256 a, const x86.__m256 b, const int c) nofail keeps
public x86.__m512 shufps512(const x86.__m512 a, const x86.__m512 b, const int c) nofail keeps
public pointer slwpcb() nofail keeps
public x86.__m512d sqrtpd512(const x86.__m512d a, const int b) nofail keeps
public x86.__m512h sqrtph512(const x86.__m512h a, const int b) nofail keeps
public x86.__m512 sqrtps512(const x86.__m512 a, const int b) nofail keeps
public x86.__m128d sqrtsd_round_mask(const x86.__m128d a, const x86.__m128d b, const x86.__m128d c, const byte d, const int e) nofail keeps
public x86.__m128h sqrtsh_round_mask(const x86.__m128h a, const x86.__m128h b, const x86.__m128h c, const byte d, const int e) nofail keeps
public x86.__m128 sqrtss_round_mask(const x86.__m128 a, const x86.__m128 b, const x86.__m128 c, const byte d, const int e) nofail keeps
public int stmxcsr() nofail keeps
public void storeapd128_mask(const pointer a, const x86.__m128d b, const byte c) nofail keeps
public void storeapd256_mask(const pointer a, const x86.__m256d b, const byte c) nofail keeps
public void storeapd512_mask(const pointer a, const x86.__m512d b, const byte c) nofail keeps
public void storeaps128_mask(const pointer a, const x86.__m128 b, const byte c) nofail keeps
public void storeaps256_mask(const pointer a, const x86.__m256 b, const byte c) nofail keeps
public void storeaps512_mask(const pointer a, const x86.__m512 b, const short c) nofail keeps
public void storedqudi128_mask(const pointer a, const x86.__m128i b, const byte c) nofail keeps
public void storedqudi256_mask(const pointer a, const x86.__m256i b, const byte c) nofail keeps
public void storedqudi512_mask(const pointer a, const x86.__m512i b, const byte c) nofail keeps
public void storedquhi128_mask(const pointer a, const x86.__m128i b, const byte c) nofail keeps
public void storedquhi256_mask(const pointer a, const x86.__m256i b, const short c) nofail keeps
public void storedquhi512_mask(const pointer a, const x86.__m512i b, const int c) nofail keeps
public void storedquqi128_mask(const pointer a, const x86.__m128i b, const short c) nofail keeps
public void storedquqi256_mask(const pointer a, const x86.__m256i b, const int c) nofail keeps
public void storedquqi512_mask(const pointer a, const x86.__m512i b, const long c) nofail keeps
public void storedqusi128_mask(const pointer a, const x86.__m128i b, const byte c) nofail keeps
public void storedqusi256_mask(const pointer a, const x86.__m256i b, const byte c) nofail keeps
public void storedqusi512_mask(const pointer a, const x86.__m512i b, const short c) nofail keeps
public void storesbf16128_mask(const pointer a, const x86.__m128bh b, const byte c) nofail keeps
public void storesd128_mask(const pointer a, const x86.__m128d b, const byte c) nofail keeps
public void storesh128_mask(const pointer a, const x86.__m128h b, const byte c) nofail keeps
public void storess128_mask(const pointer a, const x86.__m128 b, const byte c) nofail keeps
public void storeupd128_mask(const pointer a, const x86.__m128d b, const byte c) nofail keeps
public void storeupd256_mask(const pointer a, const x86.__m256d b, const byte c) nofail keeps
public void storeupd512_mask(const pointer a, const x86.__m512d b, const byte c) nofail keeps
public void storeups128_mask(const pointer a, const x86.__m128 b, const byte c) nofail keeps
public void storeups256_mask(const pointer a, const x86.__m256 b, const byte c) nofail keeps
public void storeups512_mask(const pointer a, const x86.__m512 b, const short c) nofail keeps
public void stui() nofail keeps
public x86.__m512d subpd512(const x86.__m512d a, const x86.__m512d b, const int c) nofail keeps
public x86.__m512h subph512(const x86.__m512h a, const x86.__m512h b, const int c) nofail keeps
public x86.__m512 subps512(const x86.__m512 a, const x86.__m512 b, const int c) nofail keeps
public x86.__m128d subsd_round_mask(const x86.__m128d a, const x86.__m128d b, const x86.__m128d c, const byte d, const int e) nofail keeps
public x86.__m128h subsh_round_mask(const x86.__m128h a, const x86.__m128h b, const x86.__m128h c, const byte d, const int e) nofail keeps
public x86.__m128 subss_round_mask(const x86.__m128 a, const x86.__m128 b, const x86.__m128 c, const byte d, const int e) nofail keeps
public void tcmmimfp16ps(const int a, const int b, const int c) nofail keeps
public void tcmmrlfp16ps(const int a, const int b, const int c) nofail keeps
public x86.__m512 tcvtrowd2ps(const int a, const int b) nofail keeps
public x86.__m512 tcvtrowd2psi(const int a, const int b) nofail keeps
public x86.__m512bh tcvtrowps2bf16h(const int a, const int b) nofail keeps
public x86.__m512bh tcvtrowps2bf16hi(const int a, const int b) nofail keeps
public x86.__m512bh tcvtrowps2bf16l(const int a, const int b) nofail keeps
public x86.__m512bh tcvtrowps2bf16li(const int a, const int b) nofail keeps
public x86.__m512h tcvtrowps2phh(const int a, const int b) nofail keeps
public x86.__m512h tcvtrowps2phhi(const int a, const int b) nofail keeps
public x86.__m512h tcvtrowps2phl(const int a, const int b) nofail keeps
public x86.__m512h tcvtrowps2phli(const int a, const int b) nofail keeps
public void tdpbf16ps(const int a, const int b, const int c) nofail keeps
public void tdpbf8ps(const int a, const int b, const int c) nofail keeps
public void tdpbhf8ps(const int a, const int b, const int c) nofail keeps
public void tdpbssd(const int a, const int b, const int c) nofail keeps
public void tdpbsud(const int a, const int b, const int c) nofail keeps
public void tdpbusd(const int a, const int b, const int c) nofail keeps
public void tdpbuud(const int a, const int b, const int c) nofail keeps
public void tdpfp16ps(const int a, const int b, const int c) nofail keeps
public void tdphbf8ps(const int a, const int b, const int c) nofail keeps
public void tdphf8ps(const int a, const int b, const int c) nofail keeps
public byte testui() nofail keeps
public void tile_loadconfig(const pointer a) nofail keeps
public void tile_storeconfig(const pointer a) nofail keeps
public void tileloadd64(const int a, const pointer b, const long c) nofail keeps
public void tileloaddrs64(const int a, const pointer b, const long c) nofail keeps
public void tileloaddrst164(const int a, const pointer b, const long c) nofail keeps
public void tileloaddt164(const int a, const pointer b, const long c) nofail keeps
public x86.__m512i tilemovrow(const int a, const int b) nofail keeps
public x86.__m512i tilemovrowi(const int a, const int b) nofail keeps
public void tilerelease() nofail keeps
public void tilestored64(const int a, const pointer b, const long c) nofail keeps
public void tilezero(const int a) nofail keeps
public void tmmultf32ps(const int a, const int b, const int c) nofail keeps
public byte tpause(const int a, const int b, const int c) nofail keeps
public short tzcnt_u16(const short a) nofail keeps
public int tzcnt_u32(const int a) nofail keeps
public long tzcnt_u64(const long a) nofail keeps
public short ucmpb128_mask(const x86.__m128i a, const x86.__m128i b, const int c, const short d) nofail keeps
public int ucmpb256_mask(const x86.__m256i a, const x86.__m256i b, const int c, const int d) nofail keeps
public long ucmpb512_mask(const x86.__m512i a, const x86.__m512i b, const int c, const long d) nofail keeps
public byte ucmpd128_mask(const x86.__m128i a, const x86.__m128i b, const int c, const byte d) nofail keeps
public byte ucmpd256_mask(const x86.__m256i a, const x86.__m256i b, const int c, const byte d) nofail keeps
public short ucmpd512_mask(const x86.__m512i a, const x86.__m512i b, const int c, const short d) nofail keeps
public byte ucmpq128_mask(const x86.__m128i a, const x86.__m128i b, const int c, const byte d) nofail keeps
public byte ucmpq256_mask(const x86.__m256i a, const x86.__m256i b, const int c, const byte d) nofail keeps
public byte ucmpq512_mask(const x86.__m512i a, const x86.__m512i b, const int c, const byte d) nofail keeps
public byte ucmpw128_mask(const x86.__m128i a, const x86.__m128i b, const int c, const byte d) nofail keeps
public short ucmpw256_mask(const x86.__m256i a, const x86.__m256i b, const int c, const short d) nofail keeps
public int ucmpw512_mask(const x86.__m512i a, const x86.__m512i b, const int c, const int d) nofail keeps
public int ucomieq(const x86.__m128 a, const x86.__m128 b) nofail keeps
public int ucomige(const x86.__m128 a, const x86.__m128 b) nofail keeps
public int ucomigt(const x86.__m128 a, const x86.__m128 b) nofail keeps
public int ucomile(const x86.__m128 a, const x86.__m128 b) nofail keeps
public int ucomilt(const x86.__m128 a, const x86.__m128 b) nofail keeps
public int ucomineq(const x86.__m128 a, const x86.__m128 b) nofail keeps
public int ucomisdeq(const x86.__m128d a, const x86.__m128d b) nofail keeps
public int ucomisdge(const x86.__m128d a, const x86.__m128d b) nofail keeps
public int ucomisdgt(const x86.__m128d a, const x86.__m128d b) nofail keeps
public int ucomisdle(const x86.__m128d a, const x86.__m128d b) nofail keeps
public int ucomisdlt(const x86.__m128d a, const x86.__m128d b) nofail keeps
public int ucomisdneq(const x86.__m128d a, const x86.__m128d b) nofail keeps
public void umonitor(const pointer a) nofail keeps
public byte umwait(const int a, const int b, const int c) nofail keeps
public x86.__m128d undef128() nofail keeps
public x86.__m256d undef256() nofail keeps
public x86.__m512d undef512() nofail keeps
public byte vcmpbf16128_mask(const x86.__m128bh a, const x86.__m128bh b, const int c, const byte d) nofail keeps
public short vcmpbf16256_mask(const x86.__m256bh a, const x86.__m256bh b, const int c, const short d) nofail keeps
public int vcmpbf16512_mask(const x86.__m512bh a, const x86.__m512bh b, const int c, const int d) nofail keeps
public int vcomisbf16eq(const x86.__m128bh a, const x86.__m128bh b) nofail keeps
public int vcomisbf16ge(const x86.__m128bh a, const x86.__m128bh b) nofail keeps
public int vcomisbf16gt(const x86.__m128bh a, const x86.__m128bh b) nofail keeps
public int vcomisbf16le(const x86.__m128bh a, const x86.__m128bh b) nofail keeps
public int vcomisbf16lt(const x86.__m128bh a, const x86.__m128bh b) nofail keeps
public int vcomisbf16neq(const x86.__m128bh a, const x86.__m128bh b) nofail keeps
public int vcomisd(const x86.__m128d a, const x86.__m128d b, const int c, const int d) nofail keeps
public int vcomish(const x86.__m128h a, const x86.__m128h b, const int c, const int d) nofail keeps
public int vcomiss(const x86.__m128 a, const x86.__m128 b, const int c, const int d) nofail keeps
public x86.__m128i vcvt2ph2bf8_128(const x86.__m128h a, const x86.__m128h b) nofail keeps
public x86.__m256i vcvt2ph2bf8_256(const x86.__m256h a, const x86.__m256h b) nofail keeps
public x86.__m512i vcvt2ph2bf8_512(const x86.__m512h a, const x86.__m512h b) nofail keeps
public x86.__m128i vcvt2ph2bf8s_128(const x86.__m128h a, const x86.__m128h b) nofail keeps
public x86.__m256i vcvt2ph2bf8s_256(const x86.__m256h a, const x86.__m256h b) nofail keeps
public x86.__m512i vcvt2ph2bf8s_512(const x86.__m512h a, const x86.__m512h b) nofail keeps
public x86.__m128i vcvt2ph2hf8_128(const x86.__m128h a, const x86.__m128h b) nofail keeps
public x86.__m256i vcvt2ph2hf8_256(const x86.__m256h a, const x86.__m256h b) nofail keeps
public x86.__m512i vcvt2ph2hf8_512(const x86.__m512h a, const x86.__m512h b) nofail keeps
public x86.__m128i vcvt2ph2hf8s_128(const x86.__m128h a, const x86.__m128h b) nofail keeps
public x86.__m256i vcvt2ph2hf8s_256(const x86.__m256h a, const x86.__m256h b) nofail keeps
public x86.__m512i vcvt2ph2hf8s_512(const x86.__m512h a, const x86.__m512h b) nofail keeps
public x86.__m128h vcvt2ps2phx128_mask(const x86.__m128 a, const x86.__m128 b, const x86.__m128h c, const byte d) nofail keeps
public x86.__m256h vcvt2ps2phx256_mask(const x86.__m256 a, const x86.__m256 b, const x86.__m256h c, const short d) nofail keeps
public x86.__m512h vcvt2ps2phx512_mask(const x86.__m512 a, const x86.__m512 b, const x86.__m512h c, const int d, const int e) nofail keeps
public x86.__m128i vcvtbf162ibs128(const x86.__m128bh a) nofail keeps
public x86.__m256i vcvtbf162ibs256(const x86.__m256bh a) nofail keeps
public x86.__m512i vcvtbf162ibs512(const x86.__m512bh a) nofail keeps
public x86.__m128i vcvtbf162iubs128(const x86.__m128bh a) nofail keeps
public x86.__m256i vcvtbf162iubs256(const x86.__m256bh a) nofail keeps
public x86.__m512i vcvtbf162iubs512(const x86.__m512bh a) nofail keeps
public x86.__m128i vcvtbiasph2bf8_128_mask(const x86.__m128i a, const x86.__m128h b, const x86.__m128i c, const byte d) nofail keeps
public x86.__m128i vcvtbiasph2bf8_256_mask(const x86.__m256i a, const x86.__m256h b, const x86.__m128i c, const short d) nofail keeps
public x86.__m256i vcvtbiasph2bf8_512_mask(const x86.__m512i a, const x86.__m512h b, const x86.__m256i c, const int d) nofail keeps
public x86.__m128i vcvtbiasph2bf8s_128_mask(const x86.__m128i a, const x86.__m128h b, const x86.__m128i c, const byte d) nofail keeps
public x86.__m128i vcvtbiasph2bf8s_256_mask(const x86.__m256i a, const x86.__m256h b, const x86.__m128i c, const short d) nofail keeps
public x86.__m256i vcvtbiasph2bf8s_512_mask(const x86.__m512i a, const x86.__m512h b, const x86.__m256i c, const int d) nofail keeps
public x86.__m128i vcvtbiasph2hf8_128_mask(const x86.__m128i a, const x86.__m128h b, const x86.__m128i c, const byte d) nofail keeps
public x86.__m128i vcvtbiasph2hf8_256_mask(const x86.__m256i a, const x86.__m256h b, const x86.__m128i c, const short d) nofail keeps
public x86.__m256i vcvtbiasph2hf8_512_mask(const x86.__m512i a, const x86.__m512h b, const x86.__m256i c, const int d) nofail keeps
public x86.__m128i vcvtbiasph2hf8s_128_mask(const x86.__m128i a, const x86.__m128h b, const x86.__m128i c, const byte d) nofail keeps
public x86.__m128i vcvtbiasph2hf8s_256_mask(const x86.__m256i a, const x86.__m256h b, const x86.__m128i c, const short d) nofail keeps
public x86.__m256i vcvtbiasph2hf8s_512_mask(const x86.__m512i a, const x86.__m512h b, const x86.__m256i c, const int d) nofail keeps
public x86.__m128h vcvtdq2ph128_mask(const x86.__m128i a, const x86.__m128h b, const byte c) nofail keeps
public x86.__m256h vcvtdq2ph512_mask(const x86.__m512i a, const x86.__m256h b, const short c, const int d) nofail keeps
public x86.__m128h vcvthf8_2ph128_mask(const x86.__m128i a, const x86.__m128h b, const byte c) nofail keeps
public x86.__m256h vcvthf8_2ph256_mask(const x86.__m128i a, const x86.__m256h b, const short c) nofail keeps
public x86.__m512h vcvthf8_2ph512_mask(const x86.__m256i a, const x86.__m512h b, const int c) nofail keeps
public x86.__m128 vcvtneebf162ps128(const pointer a) nofail keeps
public x86.__m256 vcvtneebf162ps256(const pointer a) nofail keeps
public x86.__m128 vcvtneeph2ps128(const pointer a) nofail keeps
public x86.__m256 vcvtneeph2ps256(const pointer a) nofail keeps
public x86.__m128 vcvtneobf162ps128(const pointer a) nofail keeps
public x86.__m256 vcvtneobf162ps256(const pointer a) nofail keeps
public x86.__m128 vcvtneoph2ps128(const pointer a) nofail keeps
public x86.__m256 vcvtneoph2ps256(const pointer a) nofail keeps
public x86.__m128bh vcvtneps2bf16128(const x86.__m128 a) nofail keeps
public x86.__m128bh vcvtneps2bf16256(const x86.__m256 a) nofail keeps
public x86.__m128h vcvtpd2ph128_mask(const x86.__m128d a, const x86.__m128h b, const byte c) nofail keeps
public x86.__m128h vcvtpd2ph256_mask(const x86.__m256d a, const x86.__m128h b, const byte c) nofail keeps
public x86.__m128h vcvtpd2ph512_mask(const x86.__m512d a, const x86.__m128h b, const byte c, const int d) nofail keeps
public x86.__m128i vcvtph2bf8_128_mask(const x86.__m128h a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m128i vcvtph2bf8_256_mask(const x86.__m256h a, const x86.__m128i b, const short c) nofail keeps
public x86.__m256i vcvtph2bf8_512_mask(const x86.__m512h a, const x86.__m256i b, const int c) nofail keeps
public x86.__m128i vcvtph2bf8s_128_mask(const x86.__m128h a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m128i vcvtph2bf8s_256_mask(const x86.__m256h a, const x86.__m128i b, const short c) nofail keeps
public x86.__m256i vcvtph2bf8s_512_mask(const x86.__m512h a, const x86.__m256i b, const int c) nofail keeps
public x86.__m128i vcvtph2dq128_mask(const x86.__m128h a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m256i vcvtph2dq256_mask(const x86.__m128h a, const x86.__m256i b, const byte c) nofail keeps
public x86.__m512i vcvtph2dq512_mask(const x86.__m256h a, const x86.__m512i b, const short c, const int d) nofail keeps
public x86.__m128i vcvtph2hf8_128_mask(const x86.__m128h a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m128i vcvtph2hf8_256_mask(const x86.__m256h a, const x86.__m128i b, const short c) nofail keeps
public x86.__m256i vcvtph2hf8_512_mask(const x86.__m512h a, const x86.__m256i b, const int c) nofail keeps
public x86.__m128i vcvtph2hf8s_128_mask(const x86.__m128h a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m128i vcvtph2hf8s_256_mask(const x86.__m256h a, const x86.__m128i b, const short c) nofail keeps
public x86.__m256i vcvtph2hf8s_512_mask(const x86.__m512h a, const x86.__m256i b, const int c) nofail keeps
public x86.__m128i vcvtph2ibs128_mask(const x86.__m128h a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m256i vcvtph2ibs256_mask(const x86.__m256h a, const x86.__m256i b, const short c) nofail keeps
public x86.__m512i vcvtph2ibs512_mask(const x86.__m512h a, const x86.__m512i b, const int c, const int d) nofail keeps
public x86.__m128i vcvtph2iubs128_mask(const x86.__m128h a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m256i vcvtph2iubs256_mask(const x86.__m256h a, const x86.__m256i b, const short c) nofail keeps
public x86.__m512i vcvtph2iubs512_mask(const x86.__m512h a, const x86.__m512i b, const int c, const int d) nofail keeps
public x86.__m128d vcvtph2pd128_mask(const x86.__m128h a, const x86.__m128d b, const byte c) nofail keeps
public x86.__m256d vcvtph2pd256_mask(const x86.__m128h a, const x86.__m256d b, const byte c) nofail keeps
public x86.__m512d vcvtph2pd512_mask(const x86.__m128h a, const x86.__m512d b, const byte c, const int d) nofail keeps
public x86.__m256 vcvtph2ps256_mask(const x86.__m128i a, const x86.__m256 b, const byte c) nofail keeps
public x86.__m512 vcvtph2ps512_mask(const x86.__m256i a, const x86.__m512 b, const short c, const int d) nofail keeps
public x86.__m128 vcvtph2ps_mask(const x86.__m128i a, const x86.__m128 b, const byte c) nofail keeps
public x86.__m128 vcvtph2psx128_mask(const x86.__m128h a, const x86.__m128 b, const byte c) nofail keeps
public x86.__m256 vcvtph2psx256_mask(const x86.__m128h a, const x86.__m256 b, const byte c) nofail keeps
public x86.__m512 vcvtph2psx512_mask(const x86.__m256h a, const x86.__m512 b, const short c, const int d) nofail keeps
public x86.__m128i vcvtph2qq128_mask(const x86.__m128h a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m256i vcvtph2qq256_mask(const x86.__m128h a, const x86.__m256i b, const byte c) nofail keeps
public x86.__m512i vcvtph2qq512_mask(const x86.__m128h a, const x86.__m512i b, const byte c, const int d) nofail keeps
public x86.__m128i vcvtph2udq128_mask(const x86.__m128h a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m256i vcvtph2udq256_mask(const x86.__m128h a, const x86.__m256i b, const byte c) nofail keeps
public x86.__m512i vcvtph2udq512_mask(const x86.__m256h a, const x86.__m512i b, const short c, const int d) nofail keeps
public x86.__m128i vcvtph2uqq128_mask(const x86.__m128h a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m256i vcvtph2uqq256_mask(const x86.__m128h a, const x86.__m256i b, const byte c) nofail keeps
public x86.__m512i vcvtph2uqq512_mask(const x86.__m128h a, const x86.__m512i b, const byte c, const int d) nofail keeps
public x86.__m128i vcvtph2uw128_mask(const x86.__m128h a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m256i vcvtph2uw256_mask(const x86.__m256h a, const x86.__m256i b, const short c) nofail keeps
public x86.__m512i vcvtph2uw512_mask(const x86.__m512h a, const x86.__m512i b, const int c, const int d) nofail keeps
public x86.__m128i vcvtph2w128_mask(const x86.__m128h a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m256i vcvtph2w256_mask(const x86.__m256h a, const x86.__m256i b, const short c) nofail keeps
public x86.__m512i vcvtph2w512_mask(const x86.__m512h a, const x86.__m512i b, const int c, const int d) nofail keeps
public x86.__m128i vcvtps2ibs128_mask(const x86.__m128 a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m256i vcvtps2ibs256_mask(const x86.__m256 a, const x86.__m256i b, const byte c) nofail keeps
public x86.__m512i vcvtps2ibs512_mask(const x86.__m512 a, const x86.__m512i b, const short c, const int d) nofail keeps
public x86.__m128i vcvtps2iubs128_mask(const x86.__m128 a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m256i vcvtps2iubs256_mask(const x86.__m256 a, const x86.__m256i b, const byte c) nofail keeps
public x86.__m512i vcvtps2iubs512_mask(const x86.__m512 a, const x86.__m512i b, const short c, const int d) nofail keeps
public x86.__m128i vcvtps2ph(const x86.__m128 a, const int b) nofail keeps
public x86.__m128i vcvtps2ph256(const x86.__m256 a, const int b) nofail keeps
public x86.__m128i vcvtps2ph256_mask(const x86.__m256 a, const int b, const x86.__m128i c, const byte d) nofail keeps
public x86.__m256i vcvtps2ph512_mask(const x86.__m512 a, const int b, const x86.__m256i c, const short d) nofail keeps
public x86.__m128i vcvtps2ph_mask(const x86.__m128 a, const int b, const x86.__m128i c, const byte d) nofail keeps
public x86.__m128h vcvtps2phx128_mask(const x86.__m128 a, const x86.__m128h b, const byte c) nofail keeps
public x86.__m128h vcvtps2phx256_mask(const x86.__m256 a, const x86.__m128h b, const byte c) nofail keeps
public x86.__m256h vcvtps2phx512_mask(const x86.__m512 a, const x86.__m256h b, const short c, const int d) nofail keeps
public x86.__m128h vcvtqq2ph128_mask(const x86.__m128i a, const x86.__m128h b, const byte c) nofail keeps
public x86.__m128h vcvtqq2ph256_mask(const x86.__m256i a, const x86.__m128h b, const byte c) nofail keeps
public x86.__m128h vcvtqq2ph512_mask(const x86.__m512i a, const x86.__m128h b, const byte c, const int d) nofail keeps
public x86.__m128h vcvtsd2sh_round_mask(const x86.__m128h a, const x86.__m128d b, const x86.__m128h c, const byte d, const int e) nofail keeps
public int vcvtsd2si32(const x86.__m128d a, const int b) nofail keeps
public long vcvtsd2si64(const x86.__m128d a, const int b) nofail keeps
public int vcvtsd2usi32(const x86.__m128d a, const int b) nofail keeps
public long vcvtsd2usi64(const x86.__m128d a, const int b) nofail keeps
public x86.__m128d vcvtsh2sd_round_mask(const x86.__m128d a, const x86.__m128h b, const x86.__m128d c, const byte d, const int e) nofail keeps
public int vcvtsh2si32(const x86.__m128h a, const int b) nofail keeps
public long vcvtsh2si64(const x86.__m128h a, const int b) nofail keeps
public x86.__m128 vcvtsh2ss_round_mask(const x86.__m128 a, const x86.__m128h b, const x86.__m128 c, const byte d, const int e) nofail keeps
public int vcvtsh2usi32(const x86.__m128h a, const int b) nofail keeps
public long vcvtsh2usi64(const x86.__m128h a, const int b) nofail keeps
public x86.__m128h vcvtsi2sh(const x86.__m128h a, const int b, const int c) nofail keeps
public x86.__m128h vcvtsi642sh(const x86.__m128h a, const long b, const int c) nofail keeps
public x86.__m128h vcvtss2sh_round_mask(const x86.__m128h a, const x86.__m128 b, const x86.__m128h c, const byte d, const int e) nofail keeps
public int vcvtss2si32(const x86.__m128 a, const int b) nofail keeps
public long vcvtss2si64(const x86.__m128 a, const int b) nofail keeps
public int vcvtss2usi32(const x86.__m128 a, const int b) nofail keeps
public long vcvtss2usi64(const x86.__m128 a, const int b) nofail keeps
public x86.__m128i vcvttbf162ibs128(const x86.__m128bh a) nofail keeps
public x86.__m256i vcvttbf162ibs256(const x86.__m256bh a) nofail keeps
public x86.__m512i vcvttbf162ibs512(const x86.__m512bh a) nofail keeps
public x86.__m128i vcvttbf162iubs128(const x86.__m128bh a) nofail keeps
public x86.__m256i vcvttbf162iubs256(const x86.__m256bh a) nofail keeps
public x86.__m512i vcvttbf162iubs512(const x86.__m512bh a) nofail keeps
public x86.__m128i vcvttpd2dqs128_mask(const x86.__m128d a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m128i vcvttpd2dqs256_mask(const x86.__m256d a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m256i vcvttpd2dqs512_round_mask(const x86.__m512d a, const x86.__m256i b, const byte c, const int d) nofail keeps
public x86.__m128i vcvttpd2qqs128_mask(const x86.__m128d a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m256i vcvttpd2qqs256_mask(const x86.__m256d a, const x86.__m256i b, const byte c) nofail keeps
public x86.__m512i vcvttpd2qqs512_round_mask(const x86.__m512d a, const x86.__m512i b, const byte c, const int d) nofail keeps
public x86.__m128i vcvttpd2udqs128_mask(const x86.__m128d a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m128i vcvttpd2udqs256_mask(const x86.__m256d a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m256i vcvttpd2udqs512_round_mask(const x86.__m512d a, const x86.__m256i b, const byte c, const int d) nofail keeps
public x86.__m128i vcvttpd2uqqs128_mask(const x86.__m128d a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m256i vcvttpd2uqqs256_mask(const x86.__m256d a, const x86.__m256i b, const byte c) nofail keeps
public x86.__m512i vcvttpd2uqqs512_round_mask(const x86.__m512d a, const x86.__m512i b, const byte c, const int d) nofail keeps
public x86.__m128i vcvttph2dq128_mask(const x86.__m128h a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m256i vcvttph2dq256_mask(const x86.__m128h a, const x86.__m256i b, const byte c) nofail keeps
public x86.__m512i vcvttph2dq512_mask(const x86.__m256h a, const x86.__m512i b, const short c, const int d) nofail keeps
public x86.__m128i vcvttph2ibs128_mask(const x86.__m128h a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m256i vcvttph2ibs256_mask(const x86.__m256h a, const x86.__m256i b, const short c) nofail keeps
public x86.__m512i vcvttph2ibs512_mask(const x86.__m512h a, const x86.__m512i b, const int c, const int d) nofail keeps
public x86.__m128i vcvttph2iubs128_mask(const x86.__m128h a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m256i vcvttph2iubs256_mask(const x86.__m256h a, const x86.__m256i b, const short c) nofail keeps
public x86.__m512i vcvttph2iubs512_mask(const x86.__m512h a, const x86.__m512i b, const int c, const int d) nofail keeps
public x86.__m128i vcvttph2qq128_mask(const x86.__m128h a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m256i vcvttph2qq256_mask(const x86.__m128h a, const x86.__m256i b, const byte c) nofail keeps
public x86.__m512i vcvttph2qq512_mask(const x86.__m128h a, const x86.__m512i b, const byte c, const int d) nofail keeps
public x86.__m128i vcvttph2udq128_mask(const x86.__m128h a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m256i vcvttph2udq256_mask(const x86.__m128h a, const x86.__m256i b, const byte c) nofail keeps
public x86.__m512i vcvttph2udq512_mask(const x86.__m256h a, const x86.__m512i b, const short c, const int d) nofail keeps
public x86.__m128i vcvttph2uqq128_mask(const x86.__m128h a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m256i vcvttph2uqq256_mask(const x86.__m128h a, const x86.__m256i b, const byte c) nofail keeps
public x86.__m512i vcvttph2uqq512_mask(const x86.__m128h a, const x86.__m512i b, const byte c, const int d) nofail keeps
public x86.__m128i vcvttph2uw128_mask(const x86.__m128h a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m256i vcvttph2uw256_mask(const x86.__m256h a, const x86.__m256i b, const short c) nofail keeps
public x86.__m512i vcvttph2uw512_mask(const x86.__m512h a, const x86.__m512i b, const int c, const int d) nofail keeps
public x86.__m128i vcvttph2w128_mask(const x86.__m128h a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m256i vcvttph2w256_mask(const x86.__m256h a, const x86.__m256i b, const short c) nofail keeps
public x86.__m512i vcvttph2w512_mask(const x86.__m512h a, const x86.__m512i b, const int c, const int d) nofail keeps
public x86.__m128i vcvttps2dqs128_mask(const x86.__m128 a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m256i vcvttps2dqs256_mask(const x86.__m256 a, const x86.__m256i b, const byte c) nofail keeps
public x86.__m512i vcvttps2dqs512_round_mask(const x86.__m512 a, const x86.__m512i b, const short c, const int d) nofail keeps
public x86.__m128i vcvttps2ibs128_mask(const x86.__m128 a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m256i vcvttps2ibs256_mask(const x86.__m256 a, const x86.__m256i b, const byte c) nofail keeps
public x86.__m512i vcvttps2ibs512_mask(const x86.__m512 a, const x86.__m512i b, const short c, const int d) nofail keeps
public x86.__m128i vcvttps2iubs128_mask(const x86.__m128 a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m256i vcvttps2iubs256_mask(const x86.__m256 a, const x86.__m256i b, const byte c) nofail keeps
public x86.__m512i vcvttps2iubs512_mask(const x86.__m512 a, const x86.__m512i b, const short c, const int d) nofail keeps
public x86.__m128i vcvttps2qqs128_mask(const x86.__m128 a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m256i vcvttps2qqs256_mask(const x86.__m128 a, const x86.__m256i b, const byte c) nofail keeps
public x86.__m512i vcvttps2qqs512_round_mask(const x86.__m256 a, const x86.__m512i b, const byte c, const int d) nofail keeps
public x86.__m128i vcvttps2udqs128_mask(const x86.__m128 a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m256i vcvttps2udqs256_mask(const x86.__m256 a, const x86.__m256i b, const byte c) nofail keeps
public x86.__m512i vcvttps2udqs512_round_mask(const x86.__m512 a, const x86.__m512i b, const short c, const int d) nofail keeps
public x86.__m128i vcvttps2uqqs128_mask(const x86.__m128 a, const x86.__m128i b, const byte c) nofail keeps
public x86.__m256i vcvttps2uqqs256_mask(const x86.__m128 a, const x86.__m256i b, const byte c) nofail keeps
public x86.__m512i vcvttps2uqqs512_round_mask(const x86.__m256 a, const x86.__m512i b, const byte c, const int d) nofail keeps
public int vcvttsd2si32(const x86.__m128d a, const int b) nofail keeps
public long vcvttsd2si64(const x86.__m128d a, const int b) nofail keeps
public int vcvttsd2sis32(const x86.__m128d a, const int b) nofail keeps
public long vcvttsd2sis64(const x86.__m128d a, const int b) nofail keeps
public int vcvttsd2usi32(const x86.__m128d a, const int b) nofail keeps
public long vcvttsd2usi64(const x86.__m128d a, const int b) nofail keeps
public int vcvttsd2usis32(const x86.__m128d a, const int b) nofail keeps
public long vcvttsd2usis64(const x86.__m128d a, const int b) nofail keeps
public int vcvttsh2si32(const x86.__m128h a, const int b) nofail keeps
public long vcvttsh2si64(const x86.__m128h a, const int b) nofail keeps
public int vcvttsh2usi32(const x86.__m128h a, const int b) nofail keeps
public long vcvttsh2usi64(const x86.__m128h a, const int b) nofail keeps
public int vcvttss2si32(const x86.__m128 a, const int b) nofail keeps
public long vcvttss2si64(const x86.__m128 a, const int b) nofail keeps
public int vcvttss2sis32(const x86.__m128 a, const int b) nofail keeps
public long vcvttss2sis64(const x86.__m128 a, const int b) nofail keeps
public int vcvttss2usi32(const x86.__m128 a, const int b) nofail keeps
public long vcvttss2usi64(const x86.__m128 a, const int b) nofail keeps
public int vcvttss2usis32(const x86.__m128 a, const int b) nofail keeps
public long vcvttss2usis64(const x86.__m128 a, const int b) nofail keeps
public x86.__m128h vcvtudq2ph128_mask(const x86.__m128i a, const x86.__m128h b, const byte c) nofail keeps
public x86.__m256h vcvtudq2ph512_mask(const x86.__m512i a, const x86.__m256h b, const short c, const int d) nofail keeps
public x86.__m128h vcvtuqq2ph128_mask(const x86.__m128i a, const x86.__m128h b, const byte c) nofail keeps
public x86.__m128h vcvtuqq2ph256_mask(const x86.__m256i a, const x86.__m128h b, const byte c) nofail keeps
public x86.__m128h vcvtuqq2ph512_mask(const x86.__m512i a, const x86.__m128h b, const byte c, const int d) nofail keeps
public x86.__m128h vcvtusi2sh(const x86.__m128h a, const int b, const int c) nofail keeps
public x86.__m128h vcvtusi642sh(const x86.__m128h a, const long b, const int c) nofail keeps
public x86.__m512h vcvtuw2ph512_mask(const x86.__m512i a, const x86.__m512h b, const int c, const int d) nofail keeps
public x86.__m512h vcvtw2ph512_mask(const x86.__m512i a, const x86.__m512h b, const int c, const int d) nofail keeps
public x86.__m128 vdpphps128(const x86.__m128 a, const x86.__m128h b, const x86.__m128h c) nofail keeps
public x86.__m256 vdpphps256(const x86.__m256 a, const x86.__m256h b, const x86.__m256h c) nofail keeps
public x86.__m512 vdpphps512(const x86.__m512 a, const x86.__m512h b, const x86.__m512h c) nofail keeps
public short vec_ext_v16hi(const x86.__m256i a, const int b) nofail keeps
public byte vec_ext_v16qi(const x86.__m128i a, const int b) nofail keeps
public long vec_ext_v2di(const x86.__m128i a, const int b) nofail keeps
public byte vec_ext_v32qi(const x86.__m256i a, const int b) nofail keeps
public long vec_ext_v4di(const x86.__m256i a, const int b) nofail keeps
public short vec_ext_v4hi(const x86.__m64 a, const int b) nofail keeps
public float vec_ext_v4sf(const x86.__m128 a, const int b) nofail keeps
public int vec_ext_v4si(const x86.__m128i a, const int b) nofail keeps
public short vec_ext_v8hi(const x86.__m128i a, const int b) nofail keeps
public int vec_ext_v8si(const x86.__m256i a, const int b) nofail keeps
public x86.__m256i vec_set_v16hi(const x86.__m256i a, const short b, const int c) nofail keeps
public x86.__m128i vec_set_v16qi(const x86.__m128i a, const byte b, const int c) nofail keeps
public x86.__m128i vec_set_v2di(const x86.__m128i a, const long b, const int c) nofail keeps
public x86.__m256i vec_set_v32qi(const x86.__m256i a, const byte b, const int c) nofail keeps
public x86.__m256i vec_set_v4di(const x86.__m256i a, const long b, const int c) nofail keeps
public x86.__m64 vec_set_v4hi(const x86.__m64 a, const short b, const int c) nofail keeps
public x86.__m128i vec_set_v4si(const x86.__m128i a, const int b, const int c) nofail keeps
public x86.__m128i vec_set_v8hi(const x86.__m128i a, const short b, const int c) nofail keeps
public x86.__m256i vec_set_v8si(const x86.__m256i a, const int b, const int c) nofail keeps
public x86.__m128d vextractf128_pd256(const x86.__m256d a, const int b) nofail keeps
public x86.__m128 vextractf128_ps256(const x86.__m256 a, const int b) nofail keeps
public x86.__m128i vextractf128_si256(const x86.__m256i a, const int b) nofail keeps
public x86.__m128 vfcmaddcph128_mask(const x86.__m128 a, const x86.__m128 b, const x86.__m128 c, const byte d) nofail keeps
public x86.__m128 vfcmaddcph128_maskz(const x86.__m128 a, const x86.__m128 b, const x86.__m128 c, const byte d) nofail keeps
public x86.__m256 vfcmaddcph256_mask(const x86.__m256 a, const x86.__m256 b, const x86.__m256 c, const byte d) nofail keeps
public x86.__m256 vfcmaddcph256_maskz(const x86.__m256 a, const x86.__m256 b, const x86.__m256 c, const byte d) nofail keeps
public x86.__m512 vfcmaddcph512_mask(const x86.__m512 a, const x86.__m512 b, const x86.__m512 c, const short d, const int e) nofail keeps
public x86.__m512 vfcmaddcph512_mask3(const x86.__m512 a, const x86.__m512 b, const x86.__m512 c, const short d, const int e) nofail keeps
public x86.__m512 vfcmaddcph512_maskz(const x86.__m512 a, const x86.__m512 b, const x86.__m512 c, const short d, const int e) nofail keeps
public x86.__m128 vfcmaddcsh_mask(const x86.__m128 a, const x86.__m128 b, const x86.__m128 c, const byte d, const int e) nofail keeps
public x86.__m128 vfcmaddcsh_maskz(const x86.__m128 a, const x86.__m128 b, const x86.__m128 c, const byte d, const int e) nofail keeps
public x86.__m128 vfcmaddcsh_round_mask(const x86.__m128 a, const x86.__m128 b, const x86.__m128 c, const byte d, const int e) nofail keeps
public x86.__m128 vfcmaddcsh_round_mask3(const x86.__m128 a, const x86.__m128 b, const x86.__m128 c, const byte d, const int e) nofail keeps
public x86.__m128 vfcmulcph128_mask(const x86.__m128 a, const x86.__m128 b, const x86.__m128 c, const byte d) nofail keeps
public x86.__m256 vfcmulcph256_mask(const x86.__m256 a, const x86.__m256 b, const x86.__m256 c, const byte d) nofail keeps
public x86.__m512 vfcmulcph512_mask(const x86.__m512 a, const x86.__m512 b, const x86.__m512 c, const short d, const int e) nofail keeps
public x86.__m128 vfcmulcsh_mask(const x86.__m128 a, const x86.__m128 b, const x86.__m128 c, const byte d, const int e) nofail keeps
public x86.__m128 vfmaddcph128_mask(const x86.__m128 a, const x86.__m128 b, const x86.__m128 c, const byte d) nofail keeps
public x86.__m128 vfmaddcph128_maskz(const x86.__m128 a, const x86.__m128 b, const x86.__m128 c, const byte d) nofail keeps
public x86.__m256 vfmaddcph256_mask(const x86.__m256 a, const x86.__m256 b, const x86.__m256 c, const byte d) nofail keeps
public x86.__m256 vfmaddcph256_maskz(const x86.__m256 a, const x86.__m256 b, const x86.__m256 c, const byte d) nofail keeps
public x86.__m512 vfmaddcph512_mask(const x86.__m512 a, const x86.__m512 b, const x86.__m512 c, const short d, const int e) nofail keeps
public x86.__m512 vfmaddcph512_mask3(const x86.__m512 a, const x86.__m512 b, const x86.__m512 c, const short d, const int e) nofail keeps
public x86.__m512 vfmaddcph512_maskz(const x86.__m512 a, const x86.__m512 b, const x86.__m512 c, const short d, const int e) nofail keeps
public x86.__m128 vfmaddcsh_mask(const x86.__m128 a, const x86.__m128 b, const x86.__m128 c, const byte d, const int e) nofail keeps
public x86.__m128 vfmaddcsh_maskz(const x86.__m128 a, const x86.__m128 b, const x86.__m128 c, const byte d, const int e) nofail keeps
public x86.__m128 vfmaddcsh_round_mask(const x86.__m128 a, const x86.__m128 b, const x86.__m128 c, const byte d, const int e) nofail keeps
public x86.__m128 vfmaddcsh_round_mask3(const x86.__m128 a, const x86.__m128 b, const x86.__m128 c, const byte d, const int e) nofail keeps
public x86.__m512d vfmaddpd512_mask(const x86.__m512d a, const x86.__m512d b, const x86.__m512d c, const byte d, const int e) nofail keeps
public x86.__m512d vfmaddpd512_mask3(const x86.__m512d a, const x86.__m512d b, const x86.__m512d c, const byte d, const int e) nofail keeps
public x86.__m512d vfmaddpd512_maskz(const x86.__m512d a, const x86.__m512d b, const x86.__m512d c, const byte d, const int e) nofail keeps
public x86.__m512h vfmaddph512_mask(const x86.__m512h a, const x86.__m512h b, const x86.__m512h c, const int d, const int e) nofail keeps
public x86.__m512h vfmaddph512_mask3(const x86.__m512h a, const x86.__m512h b, const x86.__m512h c, const int d, const int e) nofail keeps
public x86.__m512h vfmaddph512_maskz(const x86.__m512h a, const x86.__m512h b, const x86.__m512h c, const int d, const int e) nofail keeps
public x86.__m512 vfmaddps512_mask(const x86.__m512 a, const x86.__m512 b, const x86.__m512 c, const short d, const int e) nofail keeps
public x86.__m512 vfmaddps512_mask3(const x86.__m512 a, const x86.__m512 b, const x86.__m512 c, const short d, const int e) nofail keeps
public x86.__m512 vfmaddps512_maskz(const x86.__m512 a, const x86.__m512 b, const x86.__m512 c, const short d, const int e) nofail keeps
public x86.__m128d vfmaddsd3_mask(const x86.__m128d a, const x86.__m128d b, const x86.__m128d c, const byte d, const int e) nofail keeps
public x86.__m128d vfmaddsd3_mask3(const x86.__m128d a, const x86.__m128d b, const x86.__m128d c, const byte d, const int e) nofail keeps
public x86.__m128d vfmaddsd3_maskz(const x86.__m128d a, const x86.__m128d b, const x86.__m128d c, const byte d, const int e) nofail keeps
public x86.__m128h vfmaddsh3_mask(const x86.__m128h a, const x86.__m128h b, const x86.__m128h c, const byte d, const int e) nofail keeps
public x86.__m128h vfmaddsh3_mask3(const x86.__m128h a, const x86.__m128h b, const x86.__m128h c, const byte d, const int e) nofail keeps
public x86.__m128h vfmaddsh3_maskz(const x86.__m128h a, const x86.__m128h b, const x86.__m128h c, const byte d, const int e) nofail keeps
public x86.__m128 vfmaddss3_mask(const x86.__m128 a, const x86.__m128 b, const x86.__m128 c, const byte d, const int e) nofail keeps
public x86.__m128 vfmaddss3_mask3(const x86.__m128 a, const x86.__m128 b, const x86.__m128 c, const byte d, const int e) nofail keeps
public x86.__m128 vfmaddss3_maskz(const x86.__m128 a, const x86.__m128 b, const x86.__m128 c, const byte d, const int e) nofail keeps
public x86.__m128d vfmaddsubpd(const x86.__m128d a, const x86.__m128d b, const x86.__m128d c) nofail keeps
public x86.__m256d vfmaddsubpd256(const x86.__m256d a, const x86.__m256d b, const x86.__m256d c) nofail keeps
public x86.__m512d vfmaddsubpd512_mask(const x86.__m512d a, const x86.__m512d b, const x86.__m512d c, const byte d, const int e) nofail keeps
public x86.__m512d vfmaddsubpd512_mask3(const x86.__m512d a, const x86.__m512d b, const x86.__m512d c, const byte d, const int e) nofail keeps
public x86.__m512d vfmaddsubpd512_maskz(const x86.__m512d a, const x86.__m512d b, const x86.__m512d c, const byte d, const int e) nofail keeps
public x86.__m128h vfmaddsubph(const x86.__m128h a, const x86.__m128h b, const x86.__m128h c) nofail keeps
public x86.__m256h vfmaddsubph256(const x86.__m256h a, const x86.__m256h b, const x86.__m256h c) nofail keeps
public x86.__m512h vfmaddsubph512_mask(const x86.__m512h a, const x86.__m512h b, const x86.__m512h c, const int d, const int e) nofail keeps
public x86.__m512h vfmaddsubph512_mask3(const x86.__m512h a, const x86.__m512h b, const x86.__m512h c, const int d, const int e) nofail keeps
public x86.__m512h vfmaddsubph512_maskz(const x86.__m512h a, const x86.__m512h b, const x86.__m512h c, const int d, const int e) nofail keeps
public x86.__m128 vfmaddsubps(const x86.__m128 a, const x86.__m128 b, const x86.__m128 c) nofail keeps
public x86.__m256 vfmaddsubps256(const x86.__m256 a, const x86.__m256 b, const x86.__m256 c) nofail keeps
public x86.__m512 vfmaddsubps512_mask(const x86.__m512 a, const x86.__m512 b, const x86.__m512 c, const short d, const int e) nofail keeps
public x86.__m512 vfmaddsubps512_mask3(const x86.__m512 a, const x86.__m512 b, const x86.__m512 c, const short d, const int e) nofail keeps
public x86.__m512 vfmaddsubps512_maskz(const x86.__m512 a, const x86.__m512 b, const x86.__m512 c, const short d, const int e) nofail keeps
public x86.__m512d vfmsubaddpd512_mask3(const x86.__m512d a, const x86.__m512d b, const x86.__m512d c, const byte d, const int e) nofail keeps
public x86.__m512h vfmsubaddph512_mask3(const x86.__m512h a, const x86.__m512h b, const x86.__m512h c, const int d, const int e) nofail keeps
public x86.__m512 vfmsubaddps512_mask3(const x86.__m512 a, const x86.__m512 b, const x86.__m512 c, const short d, const int e) nofail keeps
public x86.__m512d vfmsubpd512_mask3(const x86.__m512d a, const x86.__m512d b, const x86.__m512d c, const byte d, const int e) nofail keeps
public x86.__m512h vfmsubph512_mask3(const x86.__m512h a, const x86.__m512h b, const x86.__m512h c, const int d, const int e) nofail keeps
public x86.__m512 vfmsubps512_mask3(const x86.__m512 a, const x86.__m512 b, const x86.__m512 c, const short d, const int e) nofail keeps
public x86.__m128d vfmsubsd3_mask3(const x86.__m128d a, const x86.__m128d b, const x86.__m128d c, const byte d, const int e) nofail keeps
public x86.__m128h vfmsubsh3_mask3(const x86.__m128h a, const x86.__m128h b, const x86.__m128h c, const byte d, const int e) nofail keeps
public x86.__m128 vfmsubss3_mask3(const x86.__m128 a, const x86.__m128 b, const x86.__m128 c, const byte d, const int e) nofail keeps
public x86.__m128 vfmulcph128_mask(const x86.__m128 a, const x86.__m128 b, const x86.__m128 c, const byte d) nofail keeps
public x86.__m256 vfmulcph256_mask(const x86.__m256 a, const x86.__m256 b, const x86.__m256 c, const byte d) nofail keeps
public x86.__m512 vfmulcph512_mask(const x86.__m512 a, const x86.__m512 b, const x86.__m512 c, const short d, const int e) nofail keeps
public x86.__m128 vfmulcsh_mask(const x86.__m128 a, const x86.__m128 b, const x86.__m128 c, const byte d, const int e) nofail keeps
public byte vfpclassbf16128_mask(const x86.__m128bh a, const int b, const byte c) nofail keeps
public short vfpclassbf16256_mask(const x86.__m256bh a, const int b, const short c) nofail keeps
public int vfpclassbf16512_mask(const x86.__m512bh a, const int b, const int c) nofail keeps
public x86.__m128d vfrczpd(const x86.__m128d a) nofail keeps
public x86.__m256d vfrczpd256(const x86.__m256d a) nofail keeps
public x86.__m128 vfrczps(const x86.__m128 a) nofail keeps
public x86.__m256 vfrczps256(const x86.__m256 a) nofail keeps
public x86.__m128d vfrczsd(const x86.__m128d a) nofail keeps
public x86.__m128 vfrczss(const x86.__m128 a) nofail keeps
public x86.__m128bh vgetexpbf16128_mask(const x86.__m128bh a, const x86.__m128bh b, const byte c) nofail keeps
public x86.__m256bh vgetexpbf16256_mask(const x86.__m256bh a, const x86.__m256bh b, const short c) nofail keeps
public x86.__m512bh vgetexpbf16512_mask(const x86.__m512bh a, const x86.__m512bh b, const int c) nofail keeps
public x86.__m128bh vgetmantbf16128_mask(const x86.__m128bh a, const int b, const x86.__m128bh c, const byte d) nofail keeps
public x86.__m256bh vgetmantbf16256_mask(const x86.__m256bh a, const int b, const x86.__m256bh c, const short d) nofail keeps
public x86.__m512bh vgetmantbf16512_mask(const x86.__m512bh a, const int b, const x86.__m512bh c, const int d) nofail keeps
public x86.__m128i vgf2p8affineinvqb_v16qi(const x86.__m128i a, const x86.__m128i b, const int c) nofail keeps
public x86.__m256i vgf2p8affineinvqb_v32qi(const x86.__m256i a, const x86.__m256i b, const int c) nofail keeps
public x86.__m512i vgf2p8affineinvqb_v64qi(const x86.__m512i a, const x86.__m512i b, const int c) nofail keeps
public x86.__m128i vgf2p8affineqb_v16qi(const x86.__m128i a, const x86.__m128i b, const int c) nofail keeps
public x86.__m256i vgf2p8affineqb_v32qi(const x86.__m256i a, const x86.__m256i b, const int c) nofail keeps
public x86.__m512i vgf2p8affineqb_v64qi(const x86.__m512i a, const x86.__m512i b, const int c) nofail keeps
public x86.__m128i vgf2p8mulb_v16qi(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i vgf2p8mulb_v32qi(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m512i vgf2p8mulb_v64qi(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m256d vinsertf128_pd256(const x86.__m256d a, const x86.__m128d b, const int c) nofail keeps
public x86.__m256 vinsertf128_ps256(const x86.__m256 a, const x86.__m128 b, const int c) nofail keeps
public x86.__m256i vinsertf128_si256(const x86.__m256i a, const x86.__m128i b, const int c) nofail keeps
public x86.__m128bh vmaxbf16128(const x86.__m128bh a, const x86.__m128bh b) nofail keeps
public x86.__m256bh vmaxbf16256(const x86.__m256bh a, const x86.__m256bh b) nofail keeps
public x86.__m512bh vmaxbf16512(const x86.__m512bh a, const x86.__m512bh b) nofail keeps
public x86.__m128bh vminbf16128(const x86.__m128bh a, const x86.__m128bh b) nofail keeps
public x86.__m256bh vminbf16256(const x86.__m256bh a, const x86.__m256bh b) nofail keeps
public x86.__m512bh vminbf16512(const x86.__m512bh a, const x86.__m512bh b) nofail keeps
public x86.__m128bh vminmaxbf16128(const x86.__m128bh a, const x86.__m128bh b, const int c) nofail keeps
public x86.__m256bh vminmaxbf16256(const x86.__m256bh a, const x86.__m256bh b, const int c) nofail keeps
public x86.__m512bh vminmaxbf16512(const x86.__m512bh a, const x86.__m512bh b, const int c) nofail keeps
public x86.__m128d vminmaxpd128_mask(const x86.__m128d a, const x86.__m128d b, const int c, const x86.__m128d d, const byte e) nofail keeps
public x86.__m256d vminmaxpd256_mask(const x86.__m256d a, const x86.__m256d b, const int c, const x86.__m256d d, const byte e) nofail keeps
public x86.__m512d vminmaxpd512_round_mask(const x86.__m512d a, const x86.__m512d b, const int c, const x86.__m512d d, const byte e, const int f) nofail keeps
public x86.__m128h vminmaxph128_mask(const x86.__m128h a, const x86.__m128h b, const int c, const x86.__m128h d, const byte e) nofail keeps
public x86.__m256h vminmaxph256_mask(const x86.__m256h a, const x86.__m256h b, const int c, const x86.__m256h d, const short e) nofail keeps
public x86.__m512h vminmaxph512_round_mask(const x86.__m512h a, const x86.__m512h b, const int c, const x86.__m512h d, const int e, const int f) nofail keeps
public x86.__m128 vminmaxps128_mask(const x86.__m128 a, const x86.__m128 b, const int c, const x86.__m128 d, const byte e) nofail keeps
public x86.__m256 vminmaxps256_mask(const x86.__m256 a, const x86.__m256 b, const int c, const x86.__m256 d, const byte e) nofail keeps
public x86.__m512 vminmaxps512_round_mask(const x86.__m512 a, const x86.__m512 b, const int c, const x86.__m512 d, const short e, const int f) nofail keeps
public x86.__m128d vminmaxsd_round_mask(const x86.__m128d a, const x86.__m128d b, const int c, const x86.__m128d d, const byte e, const int f) nofail keeps
public x86.__m128h vminmaxsh_round_mask(const x86.__m128h a, const x86.__m128h b, const int c, const x86.__m128h d, const byte e, const int f) nofail keeps
public x86.__m128 vminmaxss_round_mask(const x86.__m128 a, const x86.__m128 b, const int c, const x86.__m128 d, const byte e, const int f) nofail keeps
public x86.__m128i vmovrsb128(const pointer a) nofail keeps
public x86.__m256i vmovrsb256(const pointer a) nofail keeps
public x86.__m512i vmovrsb512(const pointer a) nofail keeps
public x86.__m128i vmovrsd128(const pointer a) nofail keeps
public x86.__m256i vmovrsd256(const pointer a) nofail keeps
public x86.__m512i vmovrsd512(const pointer a) nofail keeps
public x86.__m128i vmovrsq128(const pointer a) nofail keeps
public x86.__m256i vmovrsq256(const pointer a) nofail keeps
public x86.__m512i vmovrsq512(const pointer a) nofail keeps
public x86.__m128i vmovrsw128(const pointer a) nofail keeps
public x86.__m256i vmovrsw256(const pointer a) nofail keeps
public x86.__m512i vmovrsw512(const pointer a) nofail keeps
public void vp2intersect_d_128(const x86.__m128i a, const x86.__m128i b, const pointer c, const pointer d) nofail keeps
public void vp2intersect_d_256(const x86.__m256i a, const x86.__m256i b, const pointer c, const pointer d) nofail keeps
public void vp2intersect_d_512(const x86.__m512i a, const x86.__m512i b, const pointer c, const pointer d) nofail keeps
public void vp2intersect_q_128(const x86.__m128i a, const x86.__m128i b, const pointer c, const pointer d) nofail keeps
public void vp2intersect_q_256(const x86.__m256i a, const x86.__m256i b, const pointer c, const pointer d) nofail keeps
public void vp2intersect_q_512(const x86.__m512i a, const x86.__m512i b, const pointer c, const pointer d) nofail keeps
public x86.__m128i vpcomb(const x86.__m128i a, const x86.__m128i b, const int c) nofail keeps
public x86.__m128i vpcomd(const x86.__m128i a, const x86.__m128i b, const int c) nofail keeps
public x86.__m128i vpcomq(const x86.__m128i a, const x86.__m128i b, const int c) nofail keeps
public x86.__m128i vpcomub(const x86.__m128i a, const x86.__m128i b, const int c) nofail keeps
public x86.__m128i vpcomud(const x86.__m128i a, const x86.__m128i b, const int c) nofail keeps
public x86.__m128i vpcomuq(const x86.__m128i a, const x86.__m128i b, const int c) nofail keeps
public x86.__m128i vpcomuw(const x86.__m128i a, const x86.__m128i b, const int c) nofail keeps
public x86.__m128i vpcomw(const x86.__m128i a, const x86.__m128i b, const int c) nofail keeps
public x86.__m128i vpconflictdi_128(const x86.__m128i a) nofail keeps
public x86.__m256i vpconflictdi_256(const x86.__m256i a) nofail keeps
public x86.__m512i vpconflictdi_512(const x86.__m512i a) nofail keeps
public x86.__m128i vpconflictsi_128(const x86.__m128i a) nofail keeps
public x86.__m256i vpconflictsi_256(const x86.__m256i a) nofail keeps
public x86.__m512i vpconflictsi_512(const x86.__m512i a) nofail keeps
public x86.__m128i vpdpbssd128(const x86.__m128i a, const x86.__m128i b, const x86.__m128i c) nofail keeps
public x86.__m256i vpdpbssd256(const x86.__m256i a, const x86.__m256i b, const x86.__m256i c) nofail keeps
public x86.__m512i vpdpbssd512(const x86.__m512i a, const x86.__m512i b, const x86.__m512i c) nofail keeps
public x86.__m128i vpdpbssds128(const x86.__m128i a, const x86.__m128i b, const x86.__m128i c) nofail keeps
public x86.__m256i vpdpbssds256(const x86.__m256i a, const x86.__m256i b, const x86.__m256i c) nofail keeps
public x86.__m512i vpdpbssds512(const x86.__m512i a, const x86.__m512i b, const x86.__m512i c) nofail keeps
public x86.__m128i vpdpbsud128(const x86.__m128i a, const x86.__m128i b, const x86.__m128i c) nofail keeps
public x86.__m256i vpdpbsud256(const x86.__m256i a, const x86.__m256i b, const x86.__m256i c) nofail keeps
public x86.__m512i vpdpbsud512(const x86.__m512i a, const x86.__m512i b, const x86.__m512i c) nofail keeps
public x86.__m128i vpdpbsuds128(const x86.__m128i a, const x86.__m128i b, const x86.__m128i c) nofail keeps
public x86.__m256i vpdpbsuds256(const x86.__m256i a, const x86.__m256i b, const x86.__m256i c) nofail keeps
public x86.__m512i vpdpbsuds512(const x86.__m512i a, const x86.__m512i b, const x86.__m512i c) nofail keeps
public x86.__m128i vpdpbusd128(const x86.__m128i a, const x86.__m128i b, const x86.__m128i c) nofail keeps
public x86.__m256i vpdpbusd256(const x86.__m256i a, const x86.__m256i b, const x86.__m256i c) nofail keeps
public x86.__m512i vpdpbusd512(const x86.__m512i a, const x86.__m512i b, const x86.__m512i c) nofail keeps
public x86.__m128i vpdpbusds128(const x86.__m128i a, const x86.__m128i b, const x86.__m128i c) nofail keeps
public x86.__m256i vpdpbusds256(const x86.__m256i a, const x86.__m256i b, const x86.__m256i c) nofail keeps
public x86.__m512i vpdpbusds512(const x86.__m512i a, const x86.__m512i b, const x86.__m512i c) nofail keeps
public x86.__m128i vpdpbuud128(const x86.__m128i a, const x86.__m128i b, const x86.__m128i c) nofail keeps
public x86.__m256i vpdpbuud256(const x86.__m256i a, const x86.__m256i b, const x86.__m256i c) nofail keeps
public x86.__m512i vpdpbuud512(const x86.__m512i a, const x86.__m512i b, const x86.__m512i c) nofail keeps
public x86.__m128i vpdpbuuds128(const x86.__m128i a, const x86.__m128i b, const x86.__m128i c) nofail keeps
public x86.__m256i vpdpbuuds256(const x86.__m256i a, const x86.__m256i b, const x86.__m256i c) nofail keeps
public x86.__m512i vpdpbuuds512(const x86.__m512i a, const x86.__m512i b, const x86.__m512i c) nofail keeps
public x86.__m128i vpdpwssd128(const x86.__m128i a, const x86.__m128i b, const x86.__m128i c) nofail keeps
public x86.__m256i vpdpwssd256(const x86.__m256i a, const x86.__m256i b, const x86.__m256i c) nofail keeps
public x86.__m512i vpdpwssd512(const x86.__m512i a, const x86.__m512i b, const x86.__m512i c) nofail keeps
public x86.__m128i vpdpwssds128(const x86.__m128i a, const x86.__m128i b, const x86.__m128i c) nofail keeps
public x86.__m256i vpdpwssds256(const x86.__m256i a, const x86.__m256i b, const x86.__m256i c) nofail keeps
public x86.__m512i vpdpwssds512(const x86.__m512i a, const x86.__m512i b, const x86.__m512i c) nofail keeps
public x86.__m128i vpdpwsud128(const x86.__m128i a, const x86.__m128i b, const x86.__m128i c) nofail keeps
public x86.__m256i vpdpwsud256(const x86.__m256i a, const x86.__m256i b, const x86.__m256i c) nofail keeps
public x86.__m512i vpdpwsud512(const x86.__m512i a, const x86.__m512i b, const x86.__m512i c) nofail keeps
public x86.__m128i vpdpwsuds128(const x86.__m128i a, const x86.__m128i b, const x86.__m128i c) nofail keeps
public x86.__m256i vpdpwsuds256(const x86.__m256i a, const x86.__m256i b, const x86.__m256i c) nofail keeps
public x86.__m512i vpdpwsuds512(const x86.__m512i a, const x86.__m512i b, const x86.__m512i c) nofail keeps
public x86.__m128i vpdpwusd128(const x86.__m128i a, const x86.__m128i b, const x86.__m128i c) nofail keeps
public x86.__m256i vpdpwusd256(const x86.__m256i a, const x86.__m256i b, const x86.__m256i c) nofail keeps
public x86.__m512i vpdpwusd512(const x86.__m512i a, const x86.__m512i b, const x86.__m512i c) nofail keeps
public x86.__m128i vpdpwusds128(const x86.__m128i a, const x86.__m128i b, const x86.__m128i c) nofail keeps
public x86.__m256i vpdpwusds256(const x86.__m256i a, const x86.__m256i b, const x86.__m256i c) nofail keeps
public x86.__m512i vpdpwusds512(const x86.__m512i a, const x86.__m512i b, const x86.__m512i c) nofail keeps
public x86.__m128i vpdpwuud128(const x86.__m128i a, const x86.__m128i b, const x86.__m128i c) nofail keeps
public x86.__m256i vpdpwuud256(const x86.__m256i a, const x86.__m256i b, const x86.__m256i c) nofail keeps
public x86.__m512i vpdpwuud512(const x86.__m512i a, const x86.__m512i b, const x86.__m512i c) nofail keeps
public x86.__m128i vpdpwuuds128(const x86.__m128i a, const x86.__m128i b, const x86.__m128i c) nofail keeps
public x86.__m256i vpdpwuuds256(const x86.__m256i a, const x86.__m256i b, const x86.__m256i c) nofail keeps
public x86.__m512i vpdpwuuds512(const x86.__m512i a, const x86.__m512i b, const x86.__m512i c) nofail keeps
public x86.__m256d vperm2f128_pd256(const x86.__m256d a, const x86.__m256d b, const int c) nofail keeps
public x86.__m256 vperm2f128_ps256(const x86.__m256 a, const x86.__m256 b, const int c) nofail keeps
public x86.__m256i vperm2f128_si256(const x86.__m256i a, const x86.__m256i b, const int c) nofail keeps
public x86.__m128i vpermi2vard128(const x86.__m128i a, const x86.__m128i b, const x86.__m128i c) nofail keeps
public x86.__m256i vpermi2vard256(const x86.__m256i a, const x86.__m256i b, const x86.__m256i c) nofail keeps
public x86.__m512i vpermi2vard512(const x86.__m512i a, const x86.__m512i b, const x86.__m512i c) nofail keeps
public x86.__m128i vpermi2varhi128(const x86.__m128i a, const x86.__m128i b, const x86.__m128i c) nofail keeps
public x86.__m256i vpermi2varhi256(const x86.__m256i a, const x86.__m256i b, const x86.__m256i c) nofail keeps
public x86.__m512i vpermi2varhi512(const x86.__m512i a, const x86.__m512i b, const x86.__m512i c) nofail keeps
public x86.__m128d vpermi2varpd128(const x86.__m128d a, const x86.__m128i b, const x86.__m128d c) nofail keeps
public x86.__m256d vpermi2varpd256(const x86.__m256d a, const x86.__m256i b, const x86.__m256d c) nofail keeps
public x86.__m512d vpermi2varpd512(const x86.__m512d a, const x86.__m512i b, const x86.__m512d c) nofail keeps
public x86.__m128 vpermi2varps128(const x86.__m128 a, const x86.__m128i b, const x86.__m128 c) nofail keeps
public x86.__m256 vpermi2varps256(const x86.__m256 a, const x86.__m256i b, const x86.__m256 c) nofail keeps
public x86.__m512 vpermi2varps512(const x86.__m512 a, const x86.__m512i b, const x86.__m512 c) nofail keeps
public x86.__m128i vpermi2varq128(const x86.__m128i a, const x86.__m128i b, const x86.__m128i c) nofail keeps
public x86.__m256i vpermi2varq256(const x86.__m256i a, const x86.__m256i b, const x86.__m256i c) nofail keeps
public x86.__m512i vpermi2varq512(const x86.__m512i a, const x86.__m512i b, const x86.__m512i c) nofail keeps
public x86.__m128i vpermi2varqi128(const x86.__m128i a, const x86.__m128i b, const x86.__m128i c) nofail keeps
public x86.__m256i vpermi2varqi256(const x86.__m256i a, const x86.__m256i b, const x86.__m256i c) nofail keeps
public x86.__m512i vpermi2varqi512(const x86.__m512i a, const x86.__m512i b, const x86.__m512i c) nofail keeps
public x86.__m128d vpermil2pd(const x86.__m128d a, const x86.__m128d b, const x86.__m128i c, const int d) nofail keeps
public x86.__m256d vpermil2pd256(const x86.__m256d a, const x86.__m256d b, const x86.__m256i c, const int d) nofail keeps
public x86.__m128 vpermil2ps(const x86.__m128 a, const x86.__m128 b, const x86.__m128i c, const int d) nofail keeps
public x86.__m256 vpermil2ps256(const x86.__m256 a, const x86.__m256 b, const x86.__m256i c, const int d) nofail keeps
public x86.__m128d vpermilpd(const x86.__m128d a, const int b) nofail keeps
public x86.__m256d vpermilpd256(const x86.__m256d a, const int b) nofail keeps
public x86.__m512d vpermilpd512(const x86.__m512d a, const int b) nofail keeps
public x86.__m128 vpermilps(const x86.__m128 a, const int b) nofail keeps
public x86.__m256 vpermilps256(const x86.__m256 a, const int b) nofail keeps
public x86.__m512 vpermilps512(const x86.__m512 a, const int b) nofail keeps
public x86.__m128d vpermilvarpd(const x86.__m128d a, const x86.__m128i b) nofail keeps
public x86.__m256d vpermilvarpd256(const x86.__m256d a, const x86.__m256i b) nofail keeps
public x86.__m512d vpermilvarpd512(const x86.__m512d a, const x86.__m512i b) nofail keeps
public x86.__m128 vpermilvarps(const x86.__m128 a, const x86.__m128i b) nofail keeps
public x86.__m256 vpermilvarps256(const x86.__m256 a, const x86.__m256i b) nofail keeps
public x86.__m512 vpermilvarps512(const x86.__m512 a, const x86.__m512i b) nofail keeps
public x86.__m128i vphaddbd(const x86.__m128i a) nofail keeps
public x86.__m128i vphaddbq(const x86.__m128i a) nofail keeps
public x86.__m128i vphaddbw(const x86.__m128i a) nofail keeps
public x86.__m128i vphadddq(const x86.__m128i a) nofail keeps
public x86.__m128i vphaddubd(const x86.__m128i a) nofail keeps
public x86.__m128i vphaddubq(const x86.__m128i a) nofail keeps
public x86.__m128i vphaddubw(const x86.__m128i a) nofail keeps
public x86.__m128i vphaddudq(const x86.__m128i a) nofail keeps
public x86.__m128i vphadduwd(const x86.__m128i a) nofail keeps
public x86.__m128i vphadduwq(const x86.__m128i a) nofail keeps
public x86.__m128i vphaddwd(const x86.__m128i a) nofail keeps
public x86.__m128i vphaddwq(const x86.__m128i a) nofail keeps
public x86.__m128i vphsubbw(const x86.__m128i a) nofail keeps
public x86.__m128i vphsubdq(const x86.__m128i a) nofail keeps
public x86.__m128i vphsubwd(const x86.__m128i a) nofail keeps
public x86.__m128i vpmacsdd(const x86.__m128i a, const x86.__m128i b, const x86.__m128i c) nofail keeps
public x86.__m128i vpmacsdqh(const x86.__m128i a, const x86.__m128i b, const x86.__m128i c) nofail keeps
public x86.__m128i vpmacsdql(const x86.__m128i a, const x86.__m128i b, const x86.__m128i c) nofail keeps
public x86.__m128i vpmacssdd(const x86.__m128i a, const x86.__m128i b, const x86.__m128i c) nofail keeps
public x86.__m128i vpmacssdqh(const x86.__m128i a, const x86.__m128i b, const x86.__m128i c) nofail keeps
public x86.__m128i vpmacssdql(const x86.__m128i a, const x86.__m128i b, const x86.__m128i c) nofail keeps
public x86.__m128i vpmacsswd(const x86.__m128i a, const x86.__m128i b, const x86.__m128i c) nofail keeps
public x86.__m128i vpmacssww(const x86.__m128i a, const x86.__m128i b, const x86.__m128i c) nofail keeps
public x86.__m128i vpmacswd(const x86.__m128i a, const x86.__m128i b, const x86.__m128i c) nofail keeps
public x86.__m128i vpmacsww(const x86.__m128i a, const x86.__m128i b, const x86.__m128i c) nofail keeps
public x86.__m128i vpmadcsswd(const x86.__m128i a, const x86.__m128i b, const x86.__m128i c) nofail keeps
public x86.__m128i vpmadcswd(const x86.__m128i a, const x86.__m128i b, const x86.__m128i c) nofail keeps
public x86.__m128i vpmadd52huq128(const x86.__m128i a, const x86.__m128i b, const x86.__m128i c) nofail keeps
public x86.__m256i vpmadd52huq256(const x86.__m256i a, const x86.__m256i b, const x86.__m256i c) nofail keeps
public x86.__m512i vpmadd52huq512(const x86.__m512i a, const x86.__m512i b, const x86.__m512i c) nofail keeps
public x86.__m128i vpmadd52luq128(const x86.__m128i a, const x86.__m128i b, const x86.__m128i c) nofail keeps
public x86.__m256i vpmadd52luq256(const x86.__m256i a, const x86.__m256i b, const x86.__m256i c) nofail keeps
public x86.__m512i vpmadd52luq512(const x86.__m512i a, const x86.__m512i b, const x86.__m512i c) nofail keeps
public x86.__m128i vpmultishiftqb128(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i vpmultishiftqb256(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m512i vpmultishiftqb512(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m128i vpperm(const x86.__m128i a, const x86.__m128i b, const x86.__m128i c) nofail keeps
public x86.__m128i vprotbi(const x86.__m128i a, const int b) nofail keeps
public x86.__m128i vprotdi(const x86.__m128i a, const int b) nofail keeps
public x86.__m128i vprotqi(const x86.__m128i a, const int b) nofail keeps
public x86.__m128i vprotwi(const x86.__m128i a, const int b) nofail keeps
public x86.__m128i vpshab(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m128i vpshad(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m128i vpshaq(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m128i vpshaw(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m128i vpshlb(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m128i vpshld(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m128i vpshldd128(const x86.__m128i a, const x86.__m128i b, const int c) nofail keeps
public x86.__m256i vpshldd256(const x86.__m256i a, const x86.__m256i b, const int c) nofail keeps
public x86.__m512i vpshldd512(const x86.__m512i a, const x86.__m512i b, const int c) nofail keeps
public x86.__m128i vpshldq128(const x86.__m128i a, const x86.__m128i b, const int c) nofail keeps
public x86.__m256i vpshldq256(const x86.__m256i a, const x86.__m256i b, const int c) nofail keeps
public x86.__m512i vpshldq512(const x86.__m512i a, const x86.__m512i b, const int c) nofail keeps
public x86.__m128i vpshldw128(const x86.__m128i a, const x86.__m128i b, const int c) nofail keeps
public x86.__m256i vpshldw256(const x86.__m256i a, const x86.__m256i b, const int c) nofail keeps
public x86.__m512i vpshldw512(const x86.__m512i a, const x86.__m512i b, const int c) nofail keeps
public x86.__m128i vpshlq(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m128i vpshlw(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m128i vpshrdd128(const x86.__m128i a, const x86.__m128i b, const int c) nofail keeps
public x86.__m256i vpshrdd256(const x86.__m256i a, const x86.__m256i b, const int c) nofail keeps
public x86.__m512i vpshrdd512(const x86.__m512i a, const x86.__m512i b, const int c) nofail keeps
public x86.__m128i vpshrdq128(const x86.__m128i a, const x86.__m128i b, const int c) nofail keeps
public x86.__m256i vpshrdq256(const x86.__m256i a, const x86.__m256i b, const int c) nofail keeps
public x86.__m512i vpshrdq512(const x86.__m512i a, const x86.__m512i b, const int c) nofail keeps
public x86.__m128i vpshrdw128(const x86.__m128i a, const x86.__m128i b, const int c) nofail keeps
public x86.__m256i vpshrdw256(const x86.__m256i a, const x86.__m256i b, const int c) nofail keeps
public x86.__m512i vpshrdw512(const x86.__m512i a, const x86.__m512i b, const int c) nofail keeps
public short vpshufbitqmb128_mask(const x86.__m128i a, const x86.__m128i b, const short c) nofail keeps
public int vpshufbitqmb256_mask(const x86.__m256i a, const x86.__m256i b, const int c) nofail keeps
public long vpshufbitqmb512_mask(const x86.__m512i a, const x86.__m512i b, const long c) nofail keeps
public x86.__m128bh vrcpbf16128_mask(const x86.__m128bh a, const x86.__m128bh b, const byte c) nofail keeps
public x86.__m256bh vrcpbf16256_mask(const x86.__m256bh a, const x86.__m256bh b, const short c) nofail keeps
public x86.__m512bh vrcpbf16512_mask(const x86.__m512bh a, const x86.__m512bh b, const int c) nofail keeps
public x86.__m128bh vreducebf16128_mask(const x86.__m128bh a, const int b, const x86.__m128bh c, const byte d) nofail keeps
public x86.__m256bh vreducebf16256_mask(const x86.__m256bh a, const int b, const x86.__m256bh c, const short d) nofail keeps
public x86.__m512bh vreducebf16512_mask(const x86.__m512bh a, const int b, const x86.__m512bh c, const int d) nofail keeps
public x86.__m128bh vrndscalebf16_128_mask(const x86.__m128bh a, const int b, const x86.__m128bh c, const byte d) nofail keeps
public x86.__m256bh vrndscalebf16_256_mask(const x86.__m256bh a, const int b, const x86.__m256bh c, const short d) nofail keeps
public x86.__m512bh vrndscalebf16_mask(const x86.__m512bh a, const int b, const x86.__m512bh c, const int d) nofail keeps
public x86.__m128bh vrsqrtbf16128_mask(const x86.__m128bh a, const x86.__m128bh b, const byte c) nofail keeps
public x86.__m256bh vrsqrtbf16256_mask(const x86.__m256bh a, const x86.__m256bh b, const short c) nofail keeps
public x86.__m512bh vrsqrtbf16512_mask(const x86.__m512bh a, const x86.__m512bh b, const int c) nofail keeps
public x86.__m128bh vscalefbf16128_mask(const x86.__m128bh a, const x86.__m128bh b, const x86.__m128bh c, const byte d) nofail keeps
public x86.__m256bh vscalefbf16256_mask(const x86.__m256bh a, const x86.__m256bh b, const x86.__m256bh c, const short d) nofail keeps
public x86.__m512bh vscalefbf16512_mask(const x86.__m512bh a, const x86.__m512bh b, const x86.__m512bh c, const int d) nofail keeps
public x86.__m256i vsha512msg1(const x86.__m256i a, const x86.__m128i b) nofail keeps
public x86.__m256i vsha512msg2(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m256i vsha512rnds2(const x86.__m256i a, const x86.__m256i b, const x86.__m128i c) nofail keeps
public x86.__m128i vsm3msg1(const x86.__m128i a, const x86.__m128i b, const x86.__m128i c) nofail keeps
public x86.__m128i vsm3msg2(const x86.__m128i a, const x86.__m128i b, const x86.__m128i c) nofail keeps
public x86.__m128i vsm3rnds2(const x86.__m128i a, const x86.__m128i b, const x86.__m128i c, const int d) nofail keeps
public x86.__m128i vsm4key4128(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i vsm4key4256(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m512i vsm4key4512(const x86.__m512i a, const x86.__m512i b) nofail keeps
public x86.__m128i vsm4rnds4128(const x86.__m128i a, const x86.__m128i b) nofail keeps
public x86.__m256i vsm4rnds4256(const x86.__m256i a, const x86.__m256i b) nofail keeps
public x86.__m512i vsm4rnds4512(const x86.__m512i a, const x86.__m512i b) nofail keeps
public int vtestcpd(const x86.__m128d a, const x86.__m128d b) nofail keeps
public int vtestcpd256(const x86.__m256d a, const x86.__m256d b) nofail keeps
public int vtestcps(const x86.__m128 a, const x86.__m128 b) nofail keeps
public int vtestcps256(const x86.__m256 a, const x86.__m256 b) nofail keeps
public int vtestnzcpd(const x86.__m128d a, const x86.__m128d b) nofail keeps
public int vtestnzcpd256(const x86.__m256d a, const x86.__m256d b) nofail keeps
public int vtestnzcps(const x86.__m128 a, const x86.__m128 b) nofail keeps
public int vtestnzcps256(const x86.__m256 a, const x86.__m256 b) nofail keeps
public int vtestzpd(const x86.__m128d a, const x86.__m128d b) nofail keeps
public int vtestzpd256(const x86.__m256d a, const x86.__m256d b) nofail keeps
public int vtestzps(const x86.__m128 a, const x86.__m128 b) nofail keeps
public int vtestzps256(const x86.__m256 a, const x86.__m256 b) nofail keeps
public void wbinvd() nofail keeps
public void writeeflags_u64(const long a) nofail keeps
public void wrpkru(const int a) nofail keeps
public void wrssd(const int a, const pointer b) nofail keeps
public void wrssq(const long a, const pointer b) nofail keeps
public void wrussd(const int a, const pointer b) nofail keeps
public void wrussq(const long a, const pointer b) nofail keeps
public void xabort(const int a) nofail keeps
public int xbegin() nofail keeps
public void xend() nofail keeps
public long xgetbv(const int a) nofail keeps
public void xresldtrk() nofail keeps
public void xrstor(const pointer a, const long b) nofail keeps
public void xrstor64(const pointer a, const long b) nofail keeps
public void xrstors(const pointer a, const long b) nofail keeps
public void xrstors64(const pointer a, const long b) nofail keeps
public void xsave(const pointer a, const long b) nofail keeps
public void xsave64(const pointer a, const long b) nofail keeps
public void xsavec(const pointer a, const long b) nofail keeps
public void xsavec64(const pointer a, const long b) nofail keeps
public void xsaveopt(const pointer a, const long b) nofail keeps
public void xsaveopt64(const pointer a, const long b) nofail keeps
public void xsaves(const pointer a, const long b) nofail keeps
public void xsaves64(const pointer a, const long b) nofail keeps
public void xsetbv(const int a, const long b) nofail keeps
public void xsusldtrk() nofail keeps
public byte addcarryx_u32(const byte a, const int b, const int c, const pointer d) nofail keeps
public byte addcarryx_u64(const byte a, const long b, const long c, const pointer d) nofail keeps
public byte asm_effect_i8(const string a, const string b, const pointer c, const int d) nofail keeps
public byte asm_effect_i8(const string a, const string b, const pointer c, const long d) nofail keeps
public void asm_effect_void(const string a, const string b, const int c) nofail keeps
public int, int, int, int asm_i32_i32_i32_i32(const string a, const string b, const int c) nofail keeps
public int, int, int, int asm_i32_i32_i32_i32(const string a, const string b, const int c, const int d) nofail keeps
public int, long, long, long asm_i32_i64_i64_i64(const string a, const string b, const int c, const long d, const long e, const long f) nofail keeps
public void directstore_u32(const pointer a, const int b) nofail keeps
public void directstore_u64(const pointer a, const long b) nofail keeps
public void emms() nofail keeps
public bool has(const string a) nofail keeps
public void invpcid(const int a, const pointer b) nofail keeps
public void movdir64b(const pointer a, const pointer b) nofail keeps
public void prefetchrs(const pointer a) nofail keeps
public int rdfsbase32() nofail keeps
public long rdfsbase64() nofail keeps
public int rdgsbase32() nofail keeps
public long rdgsbase64() nofail keeps
public int rdpid() nofail keeps
public int rdrand16_step(const pointer a) nofail keeps
public int rdrand32_step(const pointer a) nofail keeps
public int rdrand64_step(const pointer a) nofail keeps
public long rdsspq(const long a) nofail keeps
public short reduce_fadd_ph128(const short a, const x86.__m128h b) nofail keeps
public short reduce_fadd_ph256(const short a, const x86.__m256h b) nofail keeps
public short reduce_fadd_ph512(const short a, const x86.__m512h b) nofail keeps
public short reduce_fmax_ph128(const x86.__m128h a) nofail keeps
public short reduce_fmax_ph256(const x86.__m256h a) nofail keeps
public short reduce_fmax_ph512(const x86.__m512h a) nofail keeps
public short reduce_fmin_ph128(const x86.__m128h a) nofail keeps
public short reduce_fmin_ph256(const x86.__m256h a) nofail keeps
public short reduce_fmin_ph512(const x86.__m512h a) nofail keeps
public short reduce_fmul_ph128(const short a, const x86.__m128h b) nofail keeps
public short reduce_fmul_ph256(const short a, const x86.__m256h b) nofail keeps
public short reduce_fmul_ph512(const short a, const x86.__m512h b) nofail keeps
public x86.__m128bh selectsbf_128(const byte a, const x86.__m128bh b, const x86.__m128bh c) nofail keeps
public void serialize() nofail keeps
public byte subborrow_u32(const byte a, const int b, const int c, const pointer d) nofail keeps
public byte subborrow_u64(const byte a, const long b, const long c, const pointer d) nofail keeps
public x86._tile1024i tcmmimfp16ps_internal(const short a, const short b, const short c, const x86._tile1024i d, const x86._tile1024i e, const x86._tile1024i f) nofail keeps
public x86._tile1024i tcmmrlfp16ps_internal(const short a, const short b, const short c, const x86._tile1024i d, const x86._tile1024i e, const x86._tile1024i f) nofail keeps
public x86.__m512 tcvtrowd2ps_internal(const short a, const short b, const x86._tile1024i c, const int d) nofail keeps
public x86.__m512bh tcvtrowps2bf16h_internal(const short a, const short b, const x86._tile1024i c, const int d) nofail keeps
public x86.__m512bh tcvtrowps2bf16l_internal(const short a, const short b, const x86._tile1024i c, const int d) nofail keeps
public x86.__m512h tcvtrowps2phh_internal(const short a, const short b, const x86._tile1024i c, const int d) nofail keeps
public x86.__m512h tcvtrowps2phl_internal(const short a, const short b, const x86._tile1024i c, const int d) nofail keeps
public x86._tile1024i tdpbf16ps_internal(const short a, const short b, const short c, const x86._tile1024i d, const x86._tile1024i e, const x86._tile1024i f) nofail keeps
public x86._tile1024i tdpbf8ps_internal(const short a, const short b, const short c, const x86._tile1024i d, const x86._tile1024i e, const x86._tile1024i f) nofail keeps
public x86._tile1024i tdpbhf8ps_internal(const short a, const short b, const short c, const x86._tile1024i d, const x86._tile1024i e, const x86._tile1024i f) nofail keeps
public x86._tile1024i tdpbssd_internal(const short a, const short b, const short c, const x86._tile1024i d, const x86._tile1024i e, const x86._tile1024i f) nofail keeps
public x86._tile1024i tdpbsud_internal(const short a, const short b, const short c, const x86._tile1024i d, const x86._tile1024i e, const x86._tile1024i f) nofail keeps
public x86._tile1024i tdpbusd_internal(const short a, const short b, const short c, const x86._tile1024i d, const x86._tile1024i e, const x86._tile1024i f) nofail keeps
public x86._tile1024i tdpbuud_internal(const short a, const short b, const short c, const x86._tile1024i d, const x86._tile1024i e, const x86._tile1024i f) nofail keeps
public x86._tile1024i tdpfp16ps_internal(const short a, const short b, const short c, const x86._tile1024i d, const x86._tile1024i e, const x86._tile1024i f) nofail keeps
public x86._tile1024i tdphbf8ps_internal(const short a, const short b, const short c, const x86._tile1024i d, const x86._tile1024i e, const x86._tile1024i f) nofail keeps
public x86._tile1024i tdphf8ps_internal(const short a, const short b, const short c, const x86._tile1024i d, const x86._tile1024i e, const x86._tile1024i f) nofail keeps
public x86._tile1024i tileloadd64_internal(const short a, const short b, const pointer c, const long d) nofail keeps
public x86._tile1024i tileloaddrs64_internal(const short a, const short b, const pointer c, const long d) nofail keeps
public x86._tile1024i tileloaddrst164_internal(const short a, const short b, const pointer c, const long d) nofail keeps
public x86._tile1024i tileloaddt164_internal(const short a, const short b, const pointer c, const long d) nofail keeps
public x86.__m512i tilemovrow_internal(const short a, const short b, const x86._tile1024i c, const int d) nofail keeps
public void tilestored64_internal(const short a, const short b, const pointer c, const long d, const x86._tile1024i e) nofail keeps
public x86._tile1024i tilezero_internal(const short a, const short b) nofail keeps
public x86._tile1024i tmmultf32ps_internal(const short a, const short b, const short c, const x86._tile1024i d, const x86._tile1024i e, const x86._tile1024i f) nofail keeps
public x86.__m128 vbcstnebf162ps128(const pointer a) nofail keeps
public x86.__m256 vbcstnebf162ps256(const pointer a) nofail keeps
public x86.__m128 vbcstnesh2ps128(const pointer a) nofail keeps
public x86.__m256 vbcstnesh2ps256(const pointer a) nofail keeps
public void vzeroall() nofail keeps
public void vzeroupper() nofail keeps
public void wbnoinvd() nofail keeps
public void wrfsbase32(const int a) nofail keeps
public void wrfsbase64(const long a) nofail keeps
public void wrgsbase32(const int a) nofail keeps
public void wrgsbase64(const long a) nofail keeps
