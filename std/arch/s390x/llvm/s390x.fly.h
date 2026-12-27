// fly-abi 6
namespace fly.llvm.s390x

import fly.arch.s390x

public void needs(const string a) nofail keeps
public int lcbb(const pointer a, const int b) nofail keeps
public int vtm(const s390x.vector_signed_char a, const s390x.vector_signed_char b) nofail keeps
public int vtm(const s390x.vector_signed_char a, const s390x.vector_unsigned_char b) nofail keeps
public int vtm(const s390x.vector_unsigned_char a, const s390x.vector_unsigned_char b) nofail keeps
public s390x.int128_t bswap_i128(const s390x.int128_t a) nofail keeps
public s390x.int128_t ctlz_i128(const s390x.int128_t a, const bool b) nofail keeps
public s390x.int128_t cttz_i128(const s390x.int128_t a, const bool b) nofail keeps
public s390x.int128_t vacccq(const s390x.int128_t a, const s390x.int128_t b, const s390x.int128_t c) nofail keeps
public s390x.int128_t vaccq(const s390x.int128_t a, const s390x.int128_t b) nofail keeps
public s390x.int128_t vacq(const s390x.int128_t a, const s390x.int128_t b, const s390x.int128_t c) nofail keeps
public s390x.int128_t vavglq(const s390x.int128_t a, const s390x.int128_t b) nofail keeps
public s390x.int128_t vavgq(const s390x.int128_t a, const s390x.int128_t b) nofail keeps
public s390x.int128_t vgemq(const s390x.vector_unsigned_char a) nofail keeps
public s390x.int128_t vgfmag(const s390x.vector_unsigned_long_long a, const s390x.vector_unsigned_long_long b, const s390x.int128_t c) nofail keeps
public s390x.int128_t vgfmg(const s390x.vector_unsigned_long_long a, const s390x.vector_unsigned_long_long b) nofail keeps
public s390x.int128_t vmaeg(const s390x.vector_signed_long_long a, const s390x.vector_signed_long_long b, const s390x.int128_t c) nofail keeps
public s390x.int128_t vmahq(const s390x.int128_t a, const s390x.int128_t b, const s390x.int128_t c) nofail keeps
public s390x.int128_t vmaleg(const s390x.vector_unsigned_long_long a, const s390x.vector_unsigned_long_long b, const s390x.int128_t c) nofail keeps
public s390x.int128_t vmalhq(const s390x.int128_t a, const s390x.int128_t b, const s390x.int128_t c) nofail keeps
public s390x.int128_t vmalog(const s390x.vector_unsigned_long_long a, const s390x.vector_unsigned_long_long b, const s390x.int128_t c) nofail keeps
public s390x.int128_t vmaog(const s390x.vector_signed_long_long a, const s390x.vector_signed_long_long b, const s390x.int128_t c) nofail keeps
public s390x.int128_t vmeg(const s390x.vector_signed_long_long a, const s390x.vector_signed_long_long b) nofail keeps
public s390x.int128_t vmhq(const s390x.int128_t a, const s390x.int128_t b) nofail keeps
public s390x.int128_t vmleg(const s390x.vector_unsigned_long_long a, const s390x.vector_unsigned_long_long b) nofail keeps
public s390x.int128_t vmlhq(const s390x.int128_t a, const s390x.int128_t b) nofail keeps
public s390x.int128_t vmlog(const s390x.vector_unsigned_long_long a, const s390x.vector_unsigned_long_long b) nofail keeps
public s390x.int128_t vmog(const s390x.vector_signed_long_long a, const s390x.vector_signed_long_long b) nofail keeps
public s390x.int128_t vmslg(const s390x.vector_unsigned_long_long a, const s390x.vector_unsigned_long_long b, const s390x.int128_t c, const int d) nofail keeps
public s390x.int128_t vsbcbiq(const s390x.int128_t a, const s390x.int128_t b, const s390x.int128_t c) nofail keeps
public s390x.int128_t vsbiq(const s390x.int128_t a, const s390x.int128_t b, const s390x.int128_t c) nofail keeps
public s390x.int128_t vscbiq(const s390x.int128_t a, const s390x.int128_t b) nofail keeps
public s390x.int128_t vsumqf(const s390x.vector_unsigned_int a, const s390x.vector_unsigned_int b) nofail keeps
public s390x.int128_t vsumqg(const s390x.vector_unsigned_long_long a, const s390x.vector_unsigned_long_long b) nofail keeps
public s390x.int128_t vuphg(const s390x.vector_bool_long_long a) nofail keeps
public s390x.int128_t vuphg(const s390x.vector_signed_long_long a) nofail keeps
public s390x.int128_t vuplg(const s390x.vector_bool_long_long a) nofail keeps
public s390x.int128_t vuplg(const s390x.vector_signed_long_long a) nofail keeps
public s390x.int128_t vuplhg(const s390x.vector_unsigned_long_long a) nofail keeps
public s390x.int128_t vupllg(const s390x.vector_unsigned_long_long a) nofail keeps
public s390x.int128_t, int vceqqs(const s390x.int128_t a, const s390x.int128_t b) nofail keeps
public s390x.int128_t, int vchlqs(const s390x.int128_t a, const s390x.int128_t b) nofail keeps
public s390x.int128_t, int vchqs(const s390x.int128_t a, const s390x.int128_t b) nofail keeps
public s390x.vector_double ceil_v2f64(const s390x.vector_double a) nofail keeps
public s390x.vector_double fabs_v2f64(const s390x.vector_double a) nofail keeps
public s390x.vector_double floor_v2f64(const s390x.vector_double a) nofail keeps
public s390x.vector_double fma_v2f64(const s390x.vector_double a, const s390x.vector_double b, const s390x.vector_double c) nofail keeps
public s390x.vector_double nearbyint_v2f64(const s390x.vector_double a) nofail keeps
public s390x.vector_double rint_v2f64(const s390x.vector_double a) nofail keeps
public s390x.vector_double roundeven_v2f64(const s390x.vector_double a) nofail keeps
public s390x.vector_double sqrt_v2f64(const s390x.vector_double a) nofail keeps
public s390x.vector_double trunc_v2f64(const s390x.vector_double a) nofail keeps
public s390x.vector_double vfmaxdb(const s390x.vector_double a, const s390x.vector_double b, const int c) nofail keeps
public s390x.vector_double vfmindb(const s390x.vector_double a, const s390x.vector_double b, const int c) nofail keeps
public s390x.vector_float ceil_v4f32(const s390x.vector_float a) nofail keeps
public s390x.vector_float fabs_v4f32(const s390x.vector_float a) nofail keeps
public s390x.vector_float floor_v4f32(const s390x.vector_float a) nofail keeps
public s390x.vector_float fma_v4f32(const s390x.vector_float a, const s390x.vector_float b, const s390x.vector_float c) nofail keeps
public s390x.vector_float nearbyint_v4f32(const s390x.vector_float a) nofail keeps
public s390x.vector_float rint_v4f32(const s390x.vector_float a) nofail keeps
public s390x.vector_float roundeven_v4f32(const s390x.vector_float a) nofail keeps
public s390x.vector_float sqrt_v4f32(const s390x.vector_float a) nofail keeps
public s390x.vector_float trunc_v4f32(const s390x.vector_float a) nofail keeps
public s390x.vector_float vclfnhs(const s390x.vector_unsigned_short a, const int b) nofail keeps
public s390x.vector_float vclfnls(const s390x.vector_unsigned_short a, const int b) nofail keeps
public s390x.vector_float vfmaxsb(const s390x.vector_float a, const s390x.vector_float b, const int c) nofail keeps
public s390x.vector_float vfminsb(const s390x.vector_float a, const s390x.vector_float b, const int c) nofail keeps
public s390x.vector_signed_char ctlz_v16i8(const s390x.vector_signed_char a, const bool b) nofail keeps
public s390x.vector_signed_char ctlz_v16i8(const s390x.vector_unsigned_char a, const bool b) nofail keeps
public s390x.vector_signed_char ctpop_v16i8(const s390x.vector_signed_char a) nofail keeps
public s390x.vector_signed_char ctpop_v16i8(const s390x.vector_unsigned_char a) nofail keeps
public s390x.vector_signed_char cttz_v16i8(const s390x.vector_signed_char a, const bool b) nofail keeps
public s390x.vector_signed_char cttz_v16i8(const s390x.vector_unsigned_char a, const bool b) nofail keeps
public s390x.vector_signed_char fshl_v16i8(const s390x.vector_signed_char a, const s390x.vector_signed_char b, const s390x.vector_signed_char c) nofail keeps
public s390x.vector_signed_char fshl_v16i8(const s390x.vector_signed_char a, const s390x.vector_signed_char b, const s390x.vector_unsigned_char c) nofail keeps
public s390x.vector_signed_char fshl_v16i8(const s390x.vector_unsigned_char a, const s390x.vector_unsigned_char b, const s390x.vector_signed_char c) nofail keeps
public s390x.vector_signed_char fshl_v16i8(const s390x.vector_unsigned_char a, const s390x.vector_unsigned_char b, const s390x.vector_unsigned_char c) nofail keeps
public s390x.vector_signed_char vaccb(const s390x.vector_unsigned_char a, const s390x.vector_unsigned_char b) nofail keeps
public s390x.vector_signed_char vavgb(const s390x.vector_signed_char a, const s390x.vector_signed_char b) nofail keeps
public s390x.vector_signed_char vavglb(const s390x.vector_unsigned_char a, const s390x.vector_unsigned_char b) nofail keeps
public s390x.vector_signed_char verimb(const s390x.vector_signed_char a, const s390x.vector_signed_char b, const s390x.vector_unsigned_char c, const int d) nofail keeps
public s390x.vector_signed_char verimb(const s390x.vector_unsigned_char a, const s390x.vector_unsigned_char b, const s390x.vector_unsigned_char c, const int d) nofail keeps
public s390x.vector_signed_char veval(const s390x.vector_bool_char a, const s390x.vector_bool_char b, const s390x.vector_bool_char c, const int d) nofail keeps
public s390x.vector_signed_char veval(const s390x.vector_signed_char a, const s390x.vector_signed_char b, const s390x.vector_signed_char c, const int d) nofail keeps
public s390x.vector_signed_char veval(const s390x.vector_unsigned_char a, const s390x.vector_unsigned_char b, const s390x.vector_unsigned_char c, const int d) nofail keeps
public s390x.vector_signed_char vfaeb(const s390x.vector_bool_char a, const s390x.vector_bool_char b, const int c) nofail keeps
public s390x.vector_signed_char vfaeb(const s390x.vector_signed_char a, const s390x.vector_signed_char b, const int c) nofail keeps
public s390x.vector_signed_char vfaeb(const s390x.vector_unsigned_char a, const s390x.vector_unsigned_char b, const int c) nofail keeps
public s390x.vector_signed_char vfaezb(const s390x.vector_bool_char a, const s390x.vector_bool_char b, const int c) nofail keeps
public s390x.vector_signed_char vfaezb(const s390x.vector_signed_char a, const s390x.vector_signed_char b, const int c) nofail keeps
public s390x.vector_signed_char vfaezb(const s390x.vector_unsigned_char a, const s390x.vector_unsigned_char b, const int c) nofail keeps
public s390x.vector_signed_char vfeeb(const s390x.vector_bool_char a, const s390x.vector_bool_char b) nofail keeps
public s390x.vector_signed_char vfeeb(const s390x.vector_signed_char a, const s390x.vector_signed_char b) nofail keeps
public s390x.vector_signed_char vfeeb(const s390x.vector_unsigned_char a, const s390x.vector_unsigned_char b) nofail keeps
public s390x.vector_signed_char vfeezb(const s390x.vector_bool_char a, const s390x.vector_bool_char b) nofail keeps
public s390x.vector_signed_char vfeezb(const s390x.vector_signed_char a, const s390x.vector_signed_char b) nofail keeps
public s390x.vector_signed_char vfeezb(const s390x.vector_unsigned_char a, const s390x.vector_unsigned_char b) nofail keeps
public s390x.vector_signed_char vfeneb(const s390x.vector_bool_char a, const s390x.vector_bool_char b) nofail keeps
public s390x.vector_signed_char vfeneb(const s390x.vector_signed_char a, const s390x.vector_signed_char b) nofail keeps
public s390x.vector_signed_char vfeneb(const s390x.vector_unsigned_char a, const s390x.vector_unsigned_char b) nofail keeps
public s390x.vector_signed_char vfenezb(const s390x.vector_bool_char a, const s390x.vector_bool_char b) nofail keeps
public s390x.vector_signed_char vfenezb(const s390x.vector_signed_char a, const s390x.vector_signed_char b) nofail keeps
public s390x.vector_signed_char vfenezb(const s390x.vector_unsigned_char a, const s390x.vector_unsigned_char b) nofail keeps
public s390x.vector_signed_char vgemb(const s390x.vector_unsigned_short a) nofail keeps
public s390x.vector_signed_char vistrb(const s390x.vector_bool_char a) nofail keeps
public s390x.vector_signed_char vistrb(const s390x.vector_signed_char a) nofail keeps
public s390x.vector_signed_char vistrb(const s390x.vector_unsigned_char a) nofail keeps
public s390x.vector_signed_char vlbb(const pointer a, const int b) nofail keeps
public s390x.vector_signed_char vll(const uint a, const pointer b) nofail keeps
public s390x.vector_signed_char vlrl(const uint a, const pointer b) nofail keeps
public s390x.vector_signed_char vmahb(const s390x.vector_signed_char a, const s390x.vector_signed_char b, const s390x.vector_signed_char c) nofail keeps
public s390x.vector_signed_char vmalhb(const s390x.vector_unsigned_char a, const s390x.vector_unsigned_char b, const s390x.vector_unsigned_char c) nofail keeps
public s390x.vector_signed_char vmhb(const s390x.vector_signed_char a, const s390x.vector_signed_char b) nofail keeps
public s390x.vector_signed_char vmlhb(const s390x.vector_unsigned_char a, const s390x.vector_unsigned_char b) nofail keeps
public s390x.vector_signed_char vperm(const s390x.vector_bool_char a, const s390x.vector_bool_char b, const s390x.vector_unsigned_char c) nofail keeps
public s390x.vector_signed_char vperm(const s390x.vector_signed_char a, const s390x.vector_signed_char b, const s390x.vector_unsigned_char c) nofail keeps
public s390x.vector_signed_char vperm(const s390x.vector_unsigned_char a, const s390x.vector_unsigned_char b, const s390x.vector_unsigned_char c) nofail keeps
public s390x.vector_signed_char vpklsh(const s390x.vector_signed_short a, const s390x.vector_signed_short b) nofail keeps
public s390x.vector_signed_char vpklsh(const s390x.vector_unsigned_short a, const s390x.vector_unsigned_short b) nofail keeps
public s390x.vector_signed_char vpksh(const s390x.vector_signed_short a, const s390x.vector_signed_short b) nofail keeps
public s390x.vector_signed_char vscbib(const s390x.vector_unsigned_char a, const s390x.vector_unsigned_char b) nofail keeps
public s390x.vector_signed_char vsl(const s390x.vector_bool_char a, const s390x.vector_signed_char b) nofail keeps
public s390x.vector_signed_char vsl(const s390x.vector_bool_char a, const s390x.vector_unsigned_char b) nofail keeps
public s390x.vector_signed_char vsl(const s390x.vector_signed_char a, const s390x.vector_signed_char b) nofail keeps
public s390x.vector_signed_char vsl(const s390x.vector_signed_char a, const s390x.vector_unsigned_char b) nofail keeps
public s390x.vector_signed_char vsl(const s390x.vector_unsigned_char a, const s390x.vector_signed_char b) nofail keeps
public s390x.vector_signed_char vsl(const s390x.vector_unsigned_char a, const s390x.vector_unsigned_char b) nofail keeps
public s390x.vector_signed_char vslb(const s390x.vector_signed_char a, const s390x.vector_signed_char b) nofail keeps
public s390x.vector_signed_char vslb(const s390x.vector_signed_char a, const s390x.vector_unsigned_char b) nofail keeps
public s390x.vector_signed_char vslb(const s390x.vector_unsigned_char a, const s390x.vector_signed_char b) nofail keeps
public s390x.vector_signed_char vslb(const s390x.vector_unsigned_char a, const s390x.vector_unsigned_char b) nofail keeps
public s390x.vector_signed_char vsld(const s390x.vector_signed_char a, const s390x.vector_signed_char b, const int c) nofail keeps
public s390x.vector_signed_char vsld(const s390x.vector_unsigned_char a, const s390x.vector_unsigned_char b, const int c) nofail keeps
public s390x.vector_signed_char vsldb(const s390x.vector_bool_char a, const s390x.vector_bool_char b, const int c) nofail keeps
public s390x.vector_signed_char vsldb(const s390x.vector_signed_char a, const s390x.vector_signed_char b, const int c) nofail keeps
public s390x.vector_signed_char vsldb(const s390x.vector_unsigned_char a, const s390x.vector_unsigned_char b, const int c) nofail keeps
public s390x.vector_signed_char vsra(const s390x.vector_bool_char a, const s390x.vector_signed_char b) nofail keeps
public s390x.vector_signed_char vsra(const s390x.vector_bool_char a, const s390x.vector_unsigned_char b) nofail keeps
public s390x.vector_signed_char vsra(const s390x.vector_signed_char a, const s390x.vector_signed_char b) nofail keeps
public s390x.vector_signed_char vsra(const s390x.vector_signed_char a, const s390x.vector_unsigned_char b) nofail keeps
public s390x.vector_signed_char vsra(const s390x.vector_unsigned_char a, const s390x.vector_signed_char b) nofail keeps
public s390x.vector_signed_char vsra(const s390x.vector_unsigned_char a, const s390x.vector_unsigned_char b) nofail keeps
public s390x.vector_signed_char vsrab(const s390x.vector_signed_char a, const s390x.vector_signed_char b) nofail keeps
public s390x.vector_signed_char vsrab(const s390x.vector_signed_char a, const s390x.vector_unsigned_char b) nofail keeps
public s390x.vector_signed_char vsrab(const s390x.vector_unsigned_char a, const s390x.vector_signed_char b) nofail keeps
public s390x.vector_signed_char vsrab(const s390x.vector_unsigned_char a, const s390x.vector_unsigned_char b) nofail keeps
public s390x.vector_signed_char vsrd(const s390x.vector_signed_char a, const s390x.vector_signed_char b, const int c) nofail keeps
public s390x.vector_signed_char vsrd(const s390x.vector_unsigned_char a, const s390x.vector_unsigned_char b, const int c) nofail keeps
public s390x.vector_signed_char vsrl(const s390x.vector_bool_char a, const s390x.vector_signed_char b) nofail keeps
public s390x.vector_signed_char vsrl(const s390x.vector_bool_char a, const s390x.vector_unsigned_char b) nofail keeps
public s390x.vector_signed_char vsrl(const s390x.vector_signed_char a, const s390x.vector_signed_char b) nofail keeps
public s390x.vector_signed_char vsrl(const s390x.vector_signed_char a, const s390x.vector_unsigned_char b) nofail keeps
public s390x.vector_signed_char vsrl(const s390x.vector_unsigned_char a, const s390x.vector_signed_char b) nofail keeps
public s390x.vector_signed_char vsrl(const s390x.vector_unsigned_char a, const s390x.vector_unsigned_char b) nofail keeps
public s390x.vector_signed_char vsrlb(const s390x.vector_signed_char a, const s390x.vector_signed_char b) nofail keeps
public s390x.vector_signed_char vsrlb(const s390x.vector_signed_char a, const s390x.vector_unsigned_char b) nofail keeps
public s390x.vector_signed_char vsrlb(const s390x.vector_unsigned_char a, const s390x.vector_signed_char b) nofail keeps
public s390x.vector_signed_char vsrlb(const s390x.vector_unsigned_char a, const s390x.vector_unsigned_char b) nofail keeps
public s390x.vector_signed_char vstrcb(const s390x.vector_unsigned_char a, const s390x.vector_unsigned_char b, const s390x.vector_unsigned_char c, const int d) nofail keeps
public s390x.vector_signed_char vstrczb(const s390x.vector_unsigned_char a, const s390x.vector_unsigned_char b, const s390x.vector_unsigned_char c, const int d) nofail keeps
public s390x.vector_signed_char, int vceqbs(const s390x.vector_bool_char a, const s390x.vector_bool_char b) nofail keeps
public s390x.vector_signed_char, int vceqbs(const s390x.vector_bool_char a, const s390x.vector_signed_char b) nofail keeps
public s390x.vector_signed_char, int vceqbs(const s390x.vector_bool_char a, const s390x.vector_unsigned_char b) nofail keeps
public s390x.vector_signed_char, int vceqbs(const s390x.vector_signed_char a, const s390x.vector_bool_char b) nofail keeps
public s390x.vector_signed_char, int vceqbs(const s390x.vector_signed_char a, const s390x.vector_signed_char b) nofail keeps
public s390x.vector_signed_char, int vceqbs(const s390x.vector_unsigned_char a, const s390x.vector_bool_char b) nofail keeps
public s390x.vector_signed_char, int vceqbs(const s390x.vector_unsigned_char a, const s390x.vector_unsigned_char b) nofail keeps
public s390x.vector_signed_char, int vchbs(const s390x.vector_bool_char a, const s390x.vector_signed_char b) nofail keeps
public s390x.vector_signed_char, int vchbs(const s390x.vector_signed_char a, const s390x.vector_bool_char b) nofail keeps
public s390x.vector_signed_char, int vchbs(const s390x.vector_signed_char a, const s390x.vector_signed_char b) nofail keeps
public s390x.vector_signed_char, int vchlbs(const s390x.vector_bool_char a, const s390x.vector_bool_char b) nofail keeps
public s390x.vector_signed_char, int vchlbs(const s390x.vector_bool_char a, const s390x.vector_unsigned_char b) nofail keeps
public s390x.vector_signed_char, int vchlbs(const s390x.vector_unsigned_char a, const s390x.vector_bool_char b) nofail keeps
public s390x.vector_signed_char, int vchlbs(const s390x.vector_unsigned_char a, const s390x.vector_unsigned_char b) nofail keeps
public s390x.vector_signed_char, int vfaebs(const s390x.vector_bool_char a, const s390x.vector_bool_char b, const int c) nofail keeps
public s390x.vector_signed_char, int vfaebs(const s390x.vector_signed_char a, const s390x.vector_signed_char b, const int c) nofail keeps
public s390x.vector_signed_char, int vfaebs(const s390x.vector_unsigned_char a, const s390x.vector_unsigned_char b, const int c) nofail keeps
public s390x.vector_signed_char, int vfaezbs(const s390x.vector_bool_char a, const s390x.vector_bool_char b, const int c) nofail keeps
public s390x.vector_signed_char, int vfaezbs(const s390x.vector_signed_char a, const s390x.vector_signed_char b, const int c) nofail keeps
public s390x.vector_signed_char, int vfaezbs(const s390x.vector_unsigned_char a, const s390x.vector_unsigned_char b, const int c) nofail keeps
public s390x.vector_signed_char, int vfeebs(const s390x.vector_bool_char a, const s390x.vector_bool_char b) nofail keeps
public s390x.vector_signed_char, int vfeebs(const s390x.vector_signed_char a, const s390x.vector_signed_char b) nofail keeps
public s390x.vector_signed_char, int vfeebs(const s390x.vector_unsigned_char a, const s390x.vector_unsigned_char b) nofail keeps
public s390x.vector_signed_char, int vfeezbs(const s390x.vector_bool_char a, const s390x.vector_bool_char b) nofail keeps
public s390x.vector_signed_char, int vfeezbs(const s390x.vector_signed_char a, const s390x.vector_signed_char b) nofail keeps
public s390x.vector_signed_char, int vfeezbs(const s390x.vector_unsigned_char a, const s390x.vector_unsigned_char b) nofail keeps
public s390x.vector_signed_char, int vfenebs(const s390x.vector_bool_char a, const s390x.vector_bool_char b) nofail keeps
public s390x.vector_signed_char, int vfenebs(const s390x.vector_signed_char a, const s390x.vector_signed_char b) nofail keeps
public s390x.vector_signed_char, int vfenebs(const s390x.vector_unsigned_char a, const s390x.vector_unsigned_char b) nofail keeps
public s390x.vector_signed_char, int vfenezbs(const s390x.vector_bool_char a, const s390x.vector_bool_char b) nofail keeps
public s390x.vector_signed_char, int vfenezbs(const s390x.vector_signed_char a, const s390x.vector_signed_char b) nofail keeps
public s390x.vector_signed_char, int vfenezbs(const s390x.vector_unsigned_char a, const s390x.vector_unsigned_char b) nofail keeps
public s390x.vector_signed_char, int vistrbs(const s390x.vector_bool_char a) nofail keeps
public s390x.vector_signed_char, int vistrbs(const s390x.vector_signed_char a) nofail keeps
public s390x.vector_signed_char, int vistrbs(const s390x.vector_unsigned_char a) nofail keeps
public s390x.vector_signed_char, int vpklshs(const s390x.vector_unsigned_short a, const s390x.vector_unsigned_short b) nofail keeps
public s390x.vector_signed_char, int vpkshs(const s390x.vector_signed_short a, const s390x.vector_signed_short b) nofail keeps
public s390x.vector_signed_char, int vstrcbs(const s390x.vector_unsigned_char a, const s390x.vector_unsigned_char b, const s390x.vector_unsigned_char c, const int d) nofail keeps
public s390x.vector_signed_char, int vstrczbs(const s390x.vector_unsigned_char a, const s390x.vector_unsigned_char b, const s390x.vector_unsigned_char c, const int d) nofail keeps
public s390x.vector_signed_char, int vstrsb(const s390x.vector_bool_char a, const s390x.vector_bool_char b, const s390x.vector_unsigned_char c) nofail keeps
public s390x.vector_signed_char, int vstrsb(const s390x.vector_signed_char a, const s390x.vector_signed_char b, const s390x.vector_unsigned_char c) nofail keeps
public s390x.vector_signed_char, int vstrsb(const s390x.vector_unsigned_char a, const s390x.vector_unsigned_char b, const s390x.vector_unsigned_char c) nofail keeps
public s390x.vector_signed_char, int vstrsf(const s390x.vector_bool_int a, const s390x.vector_bool_int b, const s390x.vector_unsigned_char c) nofail keeps
public s390x.vector_signed_char, int vstrsf(const s390x.vector_signed_int a, const s390x.vector_signed_int b, const s390x.vector_unsigned_char c) nofail keeps
public s390x.vector_signed_char, int vstrsf(const s390x.vector_unsigned_int a, const s390x.vector_unsigned_int b, const s390x.vector_unsigned_char c) nofail keeps
public s390x.vector_signed_char, int vstrsh(const s390x.vector_bool_short a, const s390x.vector_bool_short b, const s390x.vector_unsigned_char c) nofail keeps
public s390x.vector_signed_char, int vstrsh(const s390x.vector_signed_short a, const s390x.vector_signed_short b, const s390x.vector_unsigned_char c) nofail keeps
public s390x.vector_signed_char, int vstrsh(const s390x.vector_unsigned_short a, const s390x.vector_unsigned_short b, const s390x.vector_unsigned_char c) nofail keeps
public s390x.vector_signed_char, int vstrszb(const s390x.vector_bool_char a, const s390x.vector_bool_char b, const s390x.vector_unsigned_char c) nofail keeps
public s390x.vector_signed_char, int vstrszb(const s390x.vector_signed_char a, const s390x.vector_signed_char b, const s390x.vector_unsigned_char c) nofail keeps
public s390x.vector_signed_char, int vstrszb(const s390x.vector_unsigned_char a, const s390x.vector_unsigned_char b, const s390x.vector_unsigned_char c) nofail keeps
public s390x.vector_signed_char, int vstrszf(const s390x.vector_bool_int a, const s390x.vector_bool_int b, const s390x.vector_unsigned_char c) nofail keeps
public s390x.vector_signed_char, int vstrszf(const s390x.vector_signed_int a, const s390x.vector_signed_int b, const s390x.vector_unsigned_char c) nofail keeps
public s390x.vector_signed_char, int vstrszf(const s390x.vector_unsigned_int a, const s390x.vector_unsigned_int b, const s390x.vector_unsigned_char c) nofail keeps
public s390x.vector_signed_char, int vstrszh(const s390x.vector_bool_short a, const s390x.vector_bool_short b, const s390x.vector_unsigned_char c) nofail keeps
public s390x.vector_signed_char, int vstrszh(const s390x.vector_signed_short a, const s390x.vector_signed_short b, const s390x.vector_unsigned_char c) nofail keeps
public s390x.vector_signed_char, int vstrszh(const s390x.vector_unsigned_short a, const s390x.vector_unsigned_short b, const s390x.vector_unsigned_char c) nofail keeps
public s390x.vector_signed_int bswap_v4i32(const s390x.vector_signed_int a) nofail keeps
public s390x.vector_signed_int bswap_v4i32(const s390x.vector_unsigned_int a) nofail keeps
public s390x.vector_signed_int ctlz_v4i32(const s390x.vector_signed_int a, const bool b) nofail keeps
public s390x.vector_signed_int ctlz_v4i32(const s390x.vector_unsigned_int a, const bool b) nofail keeps
public s390x.vector_signed_int ctpop_v4i32(const s390x.vector_signed_int a) nofail keeps
public s390x.vector_signed_int ctpop_v4i32(const s390x.vector_unsigned_int a) nofail keeps
public s390x.vector_signed_int cttz_v4i32(const s390x.vector_signed_int a, const bool b) nofail keeps
public s390x.vector_signed_int cttz_v4i32(const s390x.vector_unsigned_int a, const bool b) nofail keeps
public s390x.vector_signed_int fshl_v4i32(const s390x.vector_signed_int a, const s390x.vector_signed_int b, const s390x.vector_signed_int c) nofail keeps
public s390x.vector_signed_int fshl_v4i32(const s390x.vector_signed_int a, const s390x.vector_signed_int b, const s390x.vector_unsigned_int c) nofail keeps
public s390x.vector_signed_int fshl_v4i32(const s390x.vector_unsigned_int a, const s390x.vector_unsigned_int b, const s390x.vector_signed_int c) nofail keeps
public s390x.vector_signed_int fshl_v4i32(const s390x.vector_unsigned_int a, const s390x.vector_unsigned_int b, const s390x.vector_unsigned_int c) nofail keeps
public s390x.vector_signed_int smax_v4i32(const s390x.vector_signed_int a, const s390x.vector_signed_int b) nofail keeps
public s390x.vector_signed_int vaccf(const s390x.vector_unsigned_int a, const s390x.vector_unsigned_int b) nofail keeps
public s390x.vector_signed_int vavgf(const s390x.vector_signed_int a, const s390x.vector_signed_int b) nofail keeps
public s390x.vector_signed_int vavglf(const s390x.vector_unsigned_int a, const s390x.vector_unsigned_int b) nofail keeps
public s390x.vector_signed_int vcksm(const s390x.vector_unsigned_int a, const s390x.vector_unsigned_int b) nofail keeps
public s390x.vector_signed_int verimf(const s390x.vector_signed_int a, const s390x.vector_signed_int b, const s390x.vector_unsigned_int c, const int d) nofail keeps
public s390x.vector_signed_int verimf(const s390x.vector_unsigned_int a, const s390x.vector_unsigned_int b, const s390x.vector_unsigned_int c, const int d) nofail keeps
public s390x.vector_signed_int vfaef(const s390x.vector_bool_int a, const s390x.vector_bool_int b, const int c) nofail keeps
public s390x.vector_signed_int vfaef(const s390x.vector_signed_int a, const s390x.vector_signed_int b, const int c) nofail keeps
public s390x.vector_signed_int vfaef(const s390x.vector_unsigned_int a, const s390x.vector_unsigned_int b, const int c) nofail keeps
public s390x.vector_signed_int vfaezf(const s390x.vector_bool_int a, const s390x.vector_bool_int b, const int c) nofail keeps
public s390x.vector_signed_int vfaezf(const s390x.vector_signed_int a, const s390x.vector_signed_int b, const int c) nofail keeps
public s390x.vector_signed_int vfaezf(const s390x.vector_unsigned_int a, const s390x.vector_unsigned_int b, const int c) nofail keeps
public s390x.vector_signed_int vfeef(const s390x.vector_bool_int a, const s390x.vector_bool_int b) nofail keeps
public s390x.vector_signed_int vfeef(const s390x.vector_signed_int a, const s390x.vector_signed_int b) nofail keeps
public s390x.vector_signed_int vfeef(const s390x.vector_unsigned_int a, const s390x.vector_unsigned_int b) nofail keeps
public s390x.vector_signed_int vfeezf(const s390x.vector_bool_int a, const s390x.vector_bool_int b) nofail keeps
public s390x.vector_signed_int vfeezf(const s390x.vector_signed_int a, const s390x.vector_signed_int b) nofail keeps
public s390x.vector_signed_int vfeezf(const s390x.vector_unsigned_int a, const s390x.vector_unsigned_int b) nofail keeps
public s390x.vector_signed_int vfenef(const s390x.vector_bool_int a, const s390x.vector_bool_int b) nofail keeps
public s390x.vector_signed_int vfenef(const s390x.vector_signed_int a, const s390x.vector_signed_int b) nofail keeps
public s390x.vector_signed_int vfenef(const s390x.vector_unsigned_int a, const s390x.vector_unsigned_int b) nofail keeps
public s390x.vector_signed_int vfenezf(const s390x.vector_bool_int a, const s390x.vector_bool_int b) nofail keeps
public s390x.vector_signed_int vfenezf(const s390x.vector_signed_int a, const s390x.vector_signed_int b) nofail keeps
public s390x.vector_signed_int vfenezf(const s390x.vector_unsigned_int a, const s390x.vector_unsigned_int b) nofail keeps
public s390x.vector_signed_int vgemf(const s390x.vector_unsigned_char a) nofail keeps
public s390x.vector_signed_int vgfmah(const s390x.vector_unsigned_short a, const s390x.vector_unsigned_short b, const s390x.vector_unsigned_int c) nofail keeps
public s390x.vector_signed_int vgfmh(const s390x.vector_unsigned_short a, const s390x.vector_unsigned_short b) nofail keeps
public s390x.vector_signed_int vistrf(const s390x.vector_bool_int a) nofail keeps
public s390x.vector_signed_int vistrf(const s390x.vector_signed_int a) nofail keeps
public s390x.vector_signed_int vistrf(const s390x.vector_unsigned_int a) nofail keeps
public s390x.vector_signed_int vmaeh(const s390x.vector_signed_short a, const s390x.vector_signed_short b, const s390x.vector_signed_int c) nofail keeps
public s390x.vector_signed_int vmahf(const s390x.vector_signed_int a, const s390x.vector_signed_int b, const s390x.vector_signed_int c) nofail keeps
public s390x.vector_signed_int vmaleh(const s390x.vector_unsigned_short a, const s390x.vector_unsigned_short b, const s390x.vector_unsigned_int c) nofail keeps
public s390x.vector_signed_int vmalhf(const s390x.vector_unsigned_int a, const s390x.vector_unsigned_int b, const s390x.vector_unsigned_int c) nofail keeps
public s390x.vector_signed_int vmaloh(const s390x.vector_unsigned_short a, const s390x.vector_unsigned_short b, const s390x.vector_unsigned_int c) nofail keeps
public s390x.vector_signed_int vmaoh(const s390x.vector_signed_short a, const s390x.vector_signed_short b, const s390x.vector_signed_int c) nofail keeps
public s390x.vector_signed_int vmeh(const s390x.vector_signed_short a, const s390x.vector_signed_short b) nofail keeps
public s390x.vector_signed_int vmhf(const s390x.vector_signed_int a, const s390x.vector_signed_int b) nofail keeps
public s390x.vector_signed_int vmleh(const s390x.vector_unsigned_short a, const s390x.vector_unsigned_short b) nofail keeps
public s390x.vector_signed_int vmlhf(const s390x.vector_unsigned_int a, const s390x.vector_unsigned_int b) nofail keeps
public s390x.vector_signed_int vmloh(const s390x.vector_unsigned_short a, const s390x.vector_unsigned_short b) nofail keeps
public s390x.vector_signed_int vmoh(const s390x.vector_signed_short a, const s390x.vector_signed_short b) nofail keeps
public s390x.vector_signed_int vpklsg(const s390x.vector_signed_long_long a, const s390x.vector_signed_long_long b) nofail keeps
public s390x.vector_signed_int vpklsg(const s390x.vector_unsigned_long_long a, const s390x.vector_unsigned_long_long b) nofail keeps
public s390x.vector_signed_int vpksg(const s390x.vector_signed_long_long a, const s390x.vector_signed_long_long b) nofail keeps
public s390x.vector_signed_int vscbif(const s390x.vector_unsigned_int a, const s390x.vector_unsigned_int b) nofail keeps
public s390x.vector_signed_int vstrcf(const s390x.vector_unsigned_int a, const s390x.vector_unsigned_int b, const s390x.vector_unsigned_int c, const int d) nofail keeps
public s390x.vector_signed_int vstrczf(const s390x.vector_unsigned_int a, const s390x.vector_unsigned_int b, const s390x.vector_unsigned_int c, const int d) nofail keeps
public s390x.vector_signed_int vsumb(const s390x.vector_unsigned_char a, const s390x.vector_unsigned_char b) nofail keeps
public s390x.vector_signed_int vsumh(const s390x.vector_unsigned_short a, const s390x.vector_unsigned_short b) nofail keeps
public s390x.vector_signed_int vuphh(const s390x.vector_bool_short a) nofail keeps
public s390x.vector_signed_int vuphh(const s390x.vector_signed_short a) nofail keeps
public s390x.vector_signed_int vuplhh(const s390x.vector_unsigned_short a) nofail keeps
public s390x.vector_signed_int vuplhw(const s390x.vector_bool_short a) nofail keeps
public s390x.vector_signed_int vuplhw(const s390x.vector_signed_short a) nofail keeps
public s390x.vector_signed_int vupllh(const s390x.vector_unsigned_short a) nofail keeps
public s390x.vector_signed_int, int vceqfs(const s390x.vector_bool_int a, const s390x.vector_bool_int b) nofail keeps
public s390x.vector_signed_int, int vceqfs(const s390x.vector_bool_int a, const s390x.vector_signed_int b) nofail keeps
public s390x.vector_signed_int, int vceqfs(const s390x.vector_bool_int a, const s390x.vector_unsigned_int b) nofail keeps
public s390x.vector_signed_int, int vceqfs(const s390x.vector_signed_int a, const s390x.vector_bool_int b) nofail keeps
public s390x.vector_signed_int, int vceqfs(const s390x.vector_signed_int a, const s390x.vector_signed_int b) nofail keeps
public s390x.vector_signed_int, int vceqfs(const s390x.vector_unsigned_int a, const s390x.vector_bool_int b) nofail keeps
public s390x.vector_signed_int, int vceqfs(const s390x.vector_unsigned_int a, const s390x.vector_unsigned_int b) nofail keeps
public s390x.vector_signed_int, int vchfs(const s390x.vector_bool_int a, const s390x.vector_signed_int b) nofail keeps
public s390x.vector_signed_int, int vchfs(const s390x.vector_signed_int a, const s390x.vector_bool_int b) nofail keeps
public s390x.vector_signed_int, int vchfs(const s390x.vector_signed_int a, const s390x.vector_signed_int b) nofail keeps
public s390x.vector_signed_int, int vchlfs(const s390x.vector_bool_int a, const s390x.vector_bool_int b) nofail keeps
public s390x.vector_signed_int, int vchlfs(const s390x.vector_bool_int a, const s390x.vector_unsigned_int b) nofail keeps
public s390x.vector_signed_int, int vchlfs(const s390x.vector_unsigned_int a, const s390x.vector_bool_int b) nofail keeps
public s390x.vector_signed_int, int vchlfs(const s390x.vector_unsigned_int a, const s390x.vector_unsigned_int b) nofail keeps
public s390x.vector_signed_int, int vfaefs(const s390x.vector_bool_int a, const s390x.vector_bool_int b, const int c) nofail keeps
public s390x.vector_signed_int, int vfaefs(const s390x.vector_signed_int a, const s390x.vector_signed_int b, const int c) nofail keeps
public s390x.vector_signed_int, int vfaefs(const s390x.vector_unsigned_int a, const s390x.vector_unsigned_int b, const int c) nofail keeps
public s390x.vector_signed_int, int vfaezfs(const s390x.vector_bool_int a, const s390x.vector_bool_int b, const int c) nofail keeps
public s390x.vector_signed_int, int vfaezfs(const s390x.vector_signed_int a, const s390x.vector_signed_int b, const int c) nofail keeps
public s390x.vector_signed_int, int vfaezfs(const s390x.vector_unsigned_int a, const s390x.vector_unsigned_int b, const int c) nofail keeps
public s390x.vector_signed_int, int vfcesbs(const s390x.vector_float a, const s390x.vector_float b) nofail keeps
public s390x.vector_signed_int, int vfchesbs(const s390x.vector_float a, const s390x.vector_float b) nofail keeps
public s390x.vector_signed_int, int vfchsbs(const s390x.vector_float a, const s390x.vector_float b) nofail keeps
public s390x.vector_signed_int, int vfeefs(const s390x.vector_bool_int a, const s390x.vector_bool_int b) nofail keeps
public s390x.vector_signed_int, int vfeefs(const s390x.vector_signed_int a, const s390x.vector_signed_int b) nofail keeps
public s390x.vector_signed_int, int vfeefs(const s390x.vector_unsigned_int a, const s390x.vector_unsigned_int b) nofail keeps
public s390x.vector_signed_int, int vfeezfs(const s390x.vector_bool_int a, const s390x.vector_bool_int b) nofail keeps
public s390x.vector_signed_int, int vfeezfs(const s390x.vector_signed_int a, const s390x.vector_signed_int b) nofail keeps
public s390x.vector_signed_int, int vfeezfs(const s390x.vector_unsigned_int a, const s390x.vector_unsigned_int b) nofail keeps
public s390x.vector_signed_int, int vfenefs(const s390x.vector_bool_int a, const s390x.vector_bool_int b) nofail keeps
public s390x.vector_signed_int, int vfenefs(const s390x.vector_signed_int a, const s390x.vector_signed_int b) nofail keeps
public s390x.vector_signed_int, int vfenefs(const s390x.vector_unsigned_int a, const s390x.vector_unsigned_int b) nofail keeps
public s390x.vector_signed_int, int vfenezfs(const s390x.vector_bool_int a, const s390x.vector_bool_int b) nofail keeps
public s390x.vector_signed_int, int vfenezfs(const s390x.vector_signed_int a, const s390x.vector_signed_int b) nofail keeps
public s390x.vector_signed_int, int vfenezfs(const s390x.vector_unsigned_int a, const s390x.vector_unsigned_int b) nofail keeps
public s390x.vector_signed_int, int vftcisb(const s390x.vector_float a, const int b) nofail keeps
public s390x.vector_signed_int, int vistrfs(const s390x.vector_bool_int a) nofail keeps
public s390x.vector_signed_int, int vistrfs(const s390x.vector_signed_int a) nofail keeps
public s390x.vector_signed_int, int vistrfs(const s390x.vector_unsigned_int a) nofail keeps
public s390x.vector_signed_int, int vpklsgs(const s390x.vector_unsigned_long_long a, const s390x.vector_unsigned_long_long b) nofail keeps
public s390x.vector_signed_int, int vpksgs(const s390x.vector_signed_long_long a, const s390x.vector_signed_long_long b) nofail keeps
public s390x.vector_signed_int, int vstrcfs(const s390x.vector_unsigned_int a, const s390x.vector_unsigned_int b, const s390x.vector_unsigned_int c, const int d) nofail keeps
public s390x.vector_signed_int, int vstrczfs(const s390x.vector_unsigned_int a, const s390x.vector_unsigned_int b, const s390x.vector_unsigned_int c, const int d) nofail keeps
public s390x.vector_signed_long_long bswap_v2i64(const s390x.vector_signed_long_long a) nofail keeps
public s390x.vector_signed_long_long bswap_v2i64(const s390x.vector_unsigned_long_long a) nofail keeps
public s390x.vector_signed_long_long ctlz_v2i64(const s390x.vector_signed_long_long a, const bool b) nofail keeps
public s390x.vector_signed_long_long ctlz_v2i64(const s390x.vector_unsigned_long_long a, const bool b) nofail keeps
public s390x.vector_signed_long_long ctpop_v2i64(const s390x.vector_signed_long_long a) nofail keeps
public s390x.vector_signed_long_long ctpop_v2i64(const s390x.vector_unsigned_long_long a) nofail keeps
public s390x.vector_signed_long_long cttz_v2i64(const s390x.vector_signed_long_long a, const bool b) nofail keeps
public s390x.vector_signed_long_long cttz_v2i64(const s390x.vector_unsigned_long_long a, const bool b) nofail keeps
public s390x.vector_signed_long_long fshl_v2i64(const s390x.vector_signed_long_long a, const s390x.vector_signed_long_long b, const s390x.vector_signed_long_long c) nofail keeps
public s390x.vector_signed_long_long fshl_v2i64(const s390x.vector_signed_long_long a, const s390x.vector_signed_long_long b, const s390x.vector_unsigned_long_long c) nofail keeps
public s390x.vector_signed_long_long fshl_v2i64(const s390x.vector_unsigned_long_long a, const s390x.vector_unsigned_long_long b, const s390x.vector_signed_long_long c) nofail keeps
public s390x.vector_signed_long_long fshl_v2i64(const s390x.vector_unsigned_long_long a, const s390x.vector_unsigned_long_long b, const s390x.vector_unsigned_long_long c) nofail keeps
public s390x.vector_signed_long_long smax_v2i64(const s390x.vector_signed_long_long a, const s390x.vector_signed_long_long b) nofail keeps
public s390x.vector_signed_long_long vaccg(const s390x.vector_unsigned_long_long a, const s390x.vector_unsigned_long_long b) nofail keeps
public s390x.vector_signed_long_long vavgg(const s390x.vector_signed_long_long a, const s390x.vector_signed_long_long b) nofail keeps
public s390x.vector_signed_long_long vavglg(const s390x.vector_unsigned_long_long a, const s390x.vector_unsigned_long_long b) nofail keeps
public s390x.vector_signed_long_long vbperm(const s390x.vector_signed_char a, const s390x.vector_unsigned_char b) nofail keeps
public s390x.vector_signed_long_long vbperm(const s390x.vector_unsigned_char a, const s390x.vector_unsigned_char b) nofail keeps
public s390x.vector_signed_long_long verimg(const s390x.vector_signed_long_long a, const s390x.vector_signed_long_long b, const s390x.vector_unsigned_long_long c, const int d) nofail keeps
public s390x.vector_signed_long_long verimg(const s390x.vector_unsigned_long_long a, const s390x.vector_unsigned_long_long b, const s390x.vector_unsigned_long_long c, const int d) nofail keeps
public s390x.vector_signed_long_long vgemg(const s390x.vector_unsigned_char a) nofail keeps
public s390x.vector_signed_long_long vgfmaf(const s390x.vector_unsigned_int a, const s390x.vector_unsigned_int b, const s390x.vector_unsigned_long_long c) nofail keeps
public s390x.vector_signed_long_long vgfmf(const s390x.vector_unsigned_int a, const s390x.vector_unsigned_int b) nofail keeps
public s390x.vector_signed_long_long vmaef(const s390x.vector_signed_int a, const s390x.vector_signed_int b, const s390x.vector_signed_long_long c) nofail keeps
public s390x.vector_signed_long_long vmahg(const s390x.vector_signed_long_long a, const s390x.vector_signed_long_long b, const s390x.vector_signed_long_long c) nofail keeps
public s390x.vector_signed_long_long vmalef(const s390x.vector_unsigned_int a, const s390x.vector_unsigned_int b, const s390x.vector_unsigned_long_long c) nofail keeps
public s390x.vector_signed_long_long vmalhg(const s390x.vector_unsigned_long_long a, const s390x.vector_unsigned_long_long b, const s390x.vector_unsigned_long_long c) nofail keeps
public s390x.vector_signed_long_long vmalof(const s390x.vector_unsigned_int a, const s390x.vector_unsigned_int b, const s390x.vector_unsigned_long_long c) nofail keeps
public s390x.vector_signed_long_long vmaof(const s390x.vector_signed_int a, const s390x.vector_signed_int b, const s390x.vector_signed_long_long c) nofail keeps
public s390x.vector_signed_long_long vmef(const s390x.vector_signed_int a, const s390x.vector_signed_int b) nofail keeps
public s390x.vector_signed_long_long vmhg(const s390x.vector_signed_long_long a, const s390x.vector_signed_long_long b) nofail keeps
public s390x.vector_signed_long_long vmlef(const s390x.vector_unsigned_int a, const s390x.vector_unsigned_int b) nofail keeps
public s390x.vector_signed_long_long vmlhg(const s390x.vector_unsigned_long_long a, const s390x.vector_unsigned_long_long b) nofail keeps
public s390x.vector_signed_long_long vmlof(const s390x.vector_unsigned_int a, const s390x.vector_unsigned_int b) nofail keeps
public s390x.vector_signed_long_long vmof(const s390x.vector_signed_int a, const s390x.vector_signed_int b) nofail keeps
public s390x.vector_signed_long_long vpdi(const s390x.vector_bool_long_long a, const s390x.vector_bool_long_long b, const int c) nofail keeps
public s390x.vector_signed_long_long vpdi(const s390x.vector_signed_long_long a, const s390x.vector_signed_long_long b, const int c) nofail keeps
public s390x.vector_signed_long_long vpdi(const s390x.vector_unsigned_long_long a, const s390x.vector_unsigned_long_long b, const int c) nofail keeps
public s390x.vector_signed_long_long vscbig(const s390x.vector_unsigned_long_long a, const s390x.vector_unsigned_long_long b) nofail keeps
public s390x.vector_signed_long_long vsumgf(const s390x.vector_unsigned_int a, const s390x.vector_unsigned_int b) nofail keeps
public s390x.vector_signed_long_long vsumgh(const s390x.vector_unsigned_short a, const s390x.vector_unsigned_short b) nofail keeps
public s390x.vector_signed_long_long vuphf(const s390x.vector_bool_int a) nofail keeps
public s390x.vector_signed_long_long vuphf(const s390x.vector_signed_int a) nofail keeps
public s390x.vector_signed_long_long vuplf(const s390x.vector_bool_int a) nofail keeps
public s390x.vector_signed_long_long vuplf(const s390x.vector_signed_int a) nofail keeps
public s390x.vector_signed_long_long vuplhf(const s390x.vector_unsigned_int a) nofail keeps
public s390x.vector_signed_long_long vupllf(const s390x.vector_unsigned_int a) nofail keeps
public s390x.vector_signed_long_long, int vceqgs(const s390x.vector_bool_long_long a, const s390x.vector_bool_long_long b) nofail keeps
public s390x.vector_signed_long_long, int vceqgs(const s390x.vector_bool_long_long a, const s390x.vector_signed_long_long b) nofail keeps
public s390x.vector_signed_long_long, int vceqgs(const s390x.vector_bool_long_long a, const s390x.vector_unsigned_long_long b) nofail keeps
public s390x.vector_signed_long_long, int vceqgs(const s390x.vector_signed_long_long a, const s390x.vector_bool_long_long b) nofail keeps
public s390x.vector_signed_long_long, int vceqgs(const s390x.vector_signed_long_long a, const s390x.vector_signed_long_long b) nofail keeps
public s390x.vector_signed_long_long, int vceqgs(const s390x.vector_unsigned_long_long a, const s390x.vector_bool_long_long b) nofail keeps
public s390x.vector_signed_long_long, int vceqgs(const s390x.vector_unsigned_long_long a, const s390x.vector_unsigned_long_long b) nofail keeps
public s390x.vector_signed_long_long, int vchgs(const s390x.vector_bool_long_long a, const s390x.vector_signed_long_long b) nofail keeps
public s390x.vector_signed_long_long, int vchgs(const s390x.vector_signed_long_long a, const s390x.vector_bool_long_long b) nofail keeps
public s390x.vector_signed_long_long, int vchgs(const s390x.vector_signed_long_long a, const s390x.vector_signed_long_long b) nofail keeps
public s390x.vector_signed_long_long, int vchlgs(const s390x.vector_bool_long_long a, const s390x.vector_bool_long_long b) nofail keeps
public s390x.vector_signed_long_long, int vchlgs(const s390x.vector_bool_long_long a, const s390x.vector_unsigned_long_long b) nofail keeps
public s390x.vector_signed_long_long, int vchlgs(const s390x.vector_unsigned_long_long a, const s390x.vector_bool_long_long b) nofail keeps
public s390x.vector_signed_long_long, int vchlgs(const s390x.vector_unsigned_long_long a, const s390x.vector_unsigned_long_long b) nofail keeps
public s390x.vector_signed_long_long, int vfcedbs(const s390x.vector_double a, const s390x.vector_double b) nofail keeps
public s390x.vector_signed_long_long, int vfchdbs(const s390x.vector_double a, const s390x.vector_double b) nofail keeps
public s390x.vector_signed_long_long, int vfchedbs(const s390x.vector_double a, const s390x.vector_double b) nofail keeps
public s390x.vector_signed_long_long, int vftcidb(const s390x.vector_double a, const int b) nofail keeps
public s390x.vector_signed_short bswap_v8i16(const s390x.vector_signed_short a) nofail keeps
public s390x.vector_signed_short bswap_v8i16(const s390x.vector_unsigned_short a) nofail keeps
public s390x.vector_signed_short ctlz_v8i16(const s390x.vector_signed_short a, const bool b) nofail keeps
public s390x.vector_signed_short ctlz_v8i16(const s390x.vector_unsigned_short a, const bool b) nofail keeps
public s390x.vector_signed_short ctpop_v8i16(const s390x.vector_signed_short a) nofail keeps
public s390x.vector_signed_short ctpop_v8i16(const s390x.vector_unsigned_short a) nofail keeps
public s390x.vector_signed_short cttz_v8i16(const s390x.vector_signed_short a, const bool b) nofail keeps
public s390x.vector_signed_short cttz_v8i16(const s390x.vector_unsigned_short a, const bool b) nofail keeps
public s390x.vector_signed_short fshl_v8i16(const s390x.vector_signed_short a, const s390x.vector_signed_short b, const s390x.vector_signed_short c) nofail keeps
public s390x.vector_signed_short fshl_v8i16(const s390x.vector_signed_short a, const s390x.vector_signed_short b, const s390x.vector_unsigned_short c) nofail keeps
public s390x.vector_signed_short fshl_v8i16(const s390x.vector_unsigned_short a, const s390x.vector_unsigned_short b, const s390x.vector_signed_short c) nofail keeps
public s390x.vector_signed_short fshl_v8i16(const s390x.vector_unsigned_short a, const s390x.vector_unsigned_short b, const s390x.vector_unsigned_short c) nofail keeps
public s390x.vector_signed_short smax_v8i16(const s390x.vector_signed_short a, const s390x.vector_signed_short b) nofail keeps
public s390x.vector_signed_short vacch(const s390x.vector_unsigned_short a, const s390x.vector_unsigned_short b) nofail keeps
public s390x.vector_signed_short vavgh(const s390x.vector_signed_short a, const s390x.vector_signed_short b) nofail keeps
public s390x.vector_signed_short vavglh(const s390x.vector_unsigned_short a, const s390x.vector_unsigned_short b) nofail keeps
public s390x.vector_signed_short vcfn(const s390x.vector_unsigned_short a, const int b) nofail keeps
public s390x.vector_signed_short vcnf(const s390x.vector_unsigned_short a, const int b) nofail keeps
public s390x.vector_signed_short vcrnfs(const s390x.vector_float a, const s390x.vector_float b, const int c) nofail keeps
public s390x.vector_signed_short verimh(const s390x.vector_signed_short a, const s390x.vector_signed_short b, const s390x.vector_unsigned_short c, const int d) nofail keeps
public s390x.vector_signed_short verimh(const s390x.vector_unsigned_short a, const s390x.vector_unsigned_short b, const s390x.vector_unsigned_short c, const int d) nofail keeps
public s390x.vector_signed_short vfaeh(const s390x.vector_bool_short a, const s390x.vector_bool_short b, const int c) nofail keeps
public s390x.vector_signed_short vfaeh(const s390x.vector_signed_short a, const s390x.vector_signed_short b, const int c) nofail keeps
public s390x.vector_signed_short vfaeh(const s390x.vector_unsigned_short a, const s390x.vector_unsigned_short b, const int c) nofail keeps
public s390x.vector_signed_short vfaezh(const s390x.vector_bool_short a, const s390x.vector_bool_short b, const int c) nofail keeps
public s390x.vector_signed_short vfaezh(const s390x.vector_signed_short a, const s390x.vector_signed_short b, const int c) nofail keeps
public s390x.vector_signed_short vfaezh(const s390x.vector_unsigned_short a, const s390x.vector_unsigned_short b, const int c) nofail keeps
public s390x.vector_signed_short vfeeh(const s390x.vector_bool_short a, const s390x.vector_bool_short b) nofail keeps
public s390x.vector_signed_short vfeeh(const s390x.vector_signed_short a, const s390x.vector_signed_short b) nofail keeps
public s390x.vector_signed_short vfeeh(const s390x.vector_unsigned_short a, const s390x.vector_unsigned_short b) nofail keeps
public s390x.vector_signed_short vfeezh(const s390x.vector_bool_short a, const s390x.vector_bool_short b) nofail keeps
public s390x.vector_signed_short vfeezh(const s390x.vector_signed_short a, const s390x.vector_signed_short b) nofail keeps
public s390x.vector_signed_short vfeezh(const s390x.vector_unsigned_short a, const s390x.vector_unsigned_short b) nofail keeps
public s390x.vector_signed_short vfeneh(const s390x.vector_bool_short a, const s390x.vector_bool_short b) nofail keeps
public s390x.vector_signed_short vfeneh(const s390x.vector_signed_short a, const s390x.vector_signed_short b) nofail keeps
public s390x.vector_signed_short vfeneh(const s390x.vector_unsigned_short a, const s390x.vector_unsigned_short b) nofail keeps
public s390x.vector_signed_short vfenezh(const s390x.vector_bool_short a, const s390x.vector_bool_short b) nofail keeps
public s390x.vector_signed_short vfenezh(const s390x.vector_signed_short a, const s390x.vector_signed_short b) nofail keeps
public s390x.vector_signed_short vfenezh(const s390x.vector_unsigned_short a, const s390x.vector_unsigned_short b) nofail keeps
public s390x.vector_signed_short vgemh(const s390x.vector_unsigned_char a) nofail keeps
public s390x.vector_signed_short vgfmab(const s390x.vector_unsigned_char a, const s390x.vector_unsigned_char b, const s390x.vector_unsigned_short c) nofail keeps
public s390x.vector_signed_short vgfmb(const s390x.vector_unsigned_char a, const s390x.vector_unsigned_char b) nofail keeps
public s390x.vector_signed_short vistrh(const s390x.vector_bool_short a) nofail keeps
public s390x.vector_signed_short vistrh(const s390x.vector_signed_short a) nofail keeps
public s390x.vector_signed_short vistrh(const s390x.vector_unsigned_short a) nofail keeps
public s390x.vector_signed_short vmaeb(const s390x.vector_signed_char a, const s390x.vector_signed_char b, const s390x.vector_signed_short c) nofail keeps
public s390x.vector_signed_short vmahh(const s390x.vector_signed_short a, const s390x.vector_signed_short b, const s390x.vector_signed_short c) nofail keeps
public s390x.vector_signed_short vmaleb(const s390x.vector_unsigned_char a, const s390x.vector_unsigned_char b, const s390x.vector_unsigned_short c) nofail keeps
public s390x.vector_signed_short vmalhh(const s390x.vector_unsigned_short a, const s390x.vector_unsigned_short b, const s390x.vector_unsigned_short c) nofail keeps
public s390x.vector_signed_short vmalob(const s390x.vector_unsigned_char a, const s390x.vector_unsigned_char b, const s390x.vector_unsigned_short c) nofail keeps
public s390x.vector_signed_short vmaob(const s390x.vector_signed_char a, const s390x.vector_signed_char b, const s390x.vector_signed_short c) nofail keeps
public s390x.vector_signed_short vmeb(const s390x.vector_signed_char a, const s390x.vector_signed_char b) nofail keeps
public s390x.vector_signed_short vmhh(const s390x.vector_signed_short a, const s390x.vector_signed_short b) nofail keeps
public s390x.vector_signed_short vmleb(const s390x.vector_unsigned_char a, const s390x.vector_unsigned_char b) nofail keeps
public s390x.vector_signed_short vmlhh(const s390x.vector_unsigned_short a, const s390x.vector_unsigned_short b) nofail keeps
public s390x.vector_signed_short vmlob(const s390x.vector_unsigned_char a, const s390x.vector_unsigned_char b) nofail keeps
public s390x.vector_signed_short vmob(const s390x.vector_signed_char a, const s390x.vector_signed_char b) nofail keeps
public s390x.vector_signed_short vpklsf(const s390x.vector_signed_int a, const s390x.vector_signed_int b) nofail keeps
public s390x.vector_signed_short vpklsf(const s390x.vector_unsigned_int a, const s390x.vector_unsigned_int b) nofail keeps
public s390x.vector_signed_short vpksf(const s390x.vector_signed_int a, const s390x.vector_signed_int b) nofail keeps
public s390x.vector_signed_short vscbih(const s390x.vector_unsigned_short a, const s390x.vector_unsigned_short b) nofail keeps
public s390x.vector_signed_short vstrch(const s390x.vector_unsigned_short a, const s390x.vector_unsigned_short b, const s390x.vector_unsigned_short c, const int d) nofail keeps
public s390x.vector_signed_short vstrczh(const s390x.vector_unsigned_short a, const s390x.vector_unsigned_short b, const s390x.vector_unsigned_short c, const int d) nofail keeps
public s390x.vector_signed_short vuphb(const s390x.vector_bool_char a) nofail keeps
public s390x.vector_signed_short vuphb(const s390x.vector_signed_char a) nofail keeps
public s390x.vector_signed_short vuplb(const s390x.vector_bool_char a) nofail keeps
public s390x.vector_signed_short vuplb(const s390x.vector_signed_char a) nofail keeps
public s390x.vector_signed_short vuplhb(const s390x.vector_unsigned_char a) nofail keeps
public s390x.vector_signed_short vupllb(const s390x.vector_unsigned_char a) nofail keeps
public s390x.vector_signed_short, int vceqhs(const s390x.vector_bool_short a, const s390x.vector_bool_short b) nofail keeps
public s390x.vector_signed_short, int vceqhs(const s390x.vector_bool_short a, const s390x.vector_signed_short b) nofail keeps
public s390x.vector_signed_short, int vceqhs(const s390x.vector_bool_short a, const s390x.vector_unsigned_short b) nofail keeps
public s390x.vector_signed_short, int vceqhs(const s390x.vector_signed_short a, const s390x.vector_bool_short b) nofail keeps
public s390x.vector_signed_short, int vceqhs(const s390x.vector_signed_short a, const s390x.vector_signed_short b) nofail keeps
public s390x.vector_signed_short, int vceqhs(const s390x.vector_unsigned_short a, const s390x.vector_bool_short b) nofail keeps
public s390x.vector_signed_short, int vceqhs(const s390x.vector_unsigned_short a, const s390x.vector_unsigned_short b) nofail keeps
public s390x.vector_signed_short, int vchhs(const s390x.vector_bool_short a, const s390x.vector_signed_short b) nofail keeps
public s390x.vector_signed_short, int vchhs(const s390x.vector_signed_short a, const s390x.vector_bool_short b) nofail keeps
public s390x.vector_signed_short, int vchhs(const s390x.vector_signed_short a, const s390x.vector_signed_short b) nofail keeps
public s390x.vector_signed_short, int vchlhs(const s390x.vector_bool_short a, const s390x.vector_bool_short b) nofail keeps
public s390x.vector_signed_short, int vchlhs(const s390x.vector_bool_short a, const s390x.vector_unsigned_short b) nofail keeps
public s390x.vector_signed_short, int vchlhs(const s390x.vector_unsigned_short a, const s390x.vector_bool_short b) nofail keeps
public s390x.vector_signed_short, int vchlhs(const s390x.vector_unsigned_short a, const s390x.vector_unsigned_short b) nofail keeps
public s390x.vector_signed_short, int vfaehs(const s390x.vector_bool_short a, const s390x.vector_bool_short b, const int c) nofail keeps
public s390x.vector_signed_short, int vfaehs(const s390x.vector_signed_short a, const s390x.vector_signed_short b, const int c) nofail keeps
public s390x.vector_signed_short, int vfaehs(const s390x.vector_unsigned_short a, const s390x.vector_unsigned_short b, const int c) nofail keeps
public s390x.vector_signed_short, int vfaezhs(const s390x.vector_bool_short a, const s390x.vector_bool_short b, const int c) nofail keeps
public s390x.vector_signed_short, int vfaezhs(const s390x.vector_signed_short a, const s390x.vector_signed_short b, const int c) nofail keeps
public s390x.vector_signed_short, int vfaezhs(const s390x.vector_unsigned_short a, const s390x.vector_unsigned_short b, const int c) nofail keeps
public s390x.vector_signed_short, int vfeehs(const s390x.vector_bool_short a, const s390x.vector_bool_short b) nofail keeps
public s390x.vector_signed_short, int vfeehs(const s390x.vector_signed_short a, const s390x.vector_signed_short b) nofail keeps
public s390x.vector_signed_short, int vfeehs(const s390x.vector_unsigned_short a, const s390x.vector_unsigned_short b) nofail keeps
public s390x.vector_signed_short, int vfeezhs(const s390x.vector_bool_short a, const s390x.vector_bool_short b) nofail keeps
public s390x.vector_signed_short, int vfeezhs(const s390x.vector_signed_short a, const s390x.vector_signed_short b) nofail keeps
public s390x.vector_signed_short, int vfeezhs(const s390x.vector_unsigned_short a, const s390x.vector_unsigned_short b) nofail keeps
public s390x.vector_signed_short, int vfenehs(const s390x.vector_bool_short a, const s390x.vector_bool_short b) nofail keeps
public s390x.vector_signed_short, int vfenehs(const s390x.vector_signed_short a, const s390x.vector_signed_short b) nofail keeps
public s390x.vector_signed_short, int vfenehs(const s390x.vector_unsigned_short a, const s390x.vector_unsigned_short b) nofail keeps
public s390x.vector_signed_short, int vfenezhs(const s390x.vector_bool_short a, const s390x.vector_bool_short b) nofail keeps
public s390x.vector_signed_short, int vfenezhs(const s390x.vector_signed_short a, const s390x.vector_signed_short b) nofail keeps
public s390x.vector_signed_short, int vfenezhs(const s390x.vector_unsigned_short a, const s390x.vector_unsigned_short b) nofail keeps
public s390x.vector_signed_short, int vistrhs(const s390x.vector_bool_short a) nofail keeps
public s390x.vector_signed_short, int vistrhs(const s390x.vector_signed_short a) nofail keeps
public s390x.vector_signed_short, int vistrhs(const s390x.vector_unsigned_short a) nofail keeps
public s390x.vector_signed_short, int vpklsfs(const s390x.vector_unsigned_int a, const s390x.vector_unsigned_int b) nofail keeps
public s390x.vector_signed_short, int vpksfs(const s390x.vector_signed_int a, const s390x.vector_signed_int b) nofail keeps
public s390x.vector_signed_short, int vstrchs(const s390x.vector_unsigned_short a, const s390x.vector_unsigned_short b, const s390x.vector_unsigned_short c, const int d) nofail keeps
public s390x.vector_signed_short, int vstrczhs(const s390x.vector_unsigned_short a, const s390x.vector_unsigned_short b, const s390x.vector_unsigned_short c, const int d) nofail keeps
public void vstl(const s390x.vector_signed_char a, const uint b, const pointer c) nofail keeps
public void vstl(const s390x.vector_unsigned_char a, const uint b, const pointer c) nofail keeps
public void vstrl(const s390x.vector_signed_char a, const uint b, const pointer c) nofail keeps
public void vstrl(const s390x.vector_unsigned_char a, const uint b, const pointer c) nofail keeps
