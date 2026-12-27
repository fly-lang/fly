// fly-abi 6
namespace fly.llvm.vec

import fly.arch.s390x

public void fixed(const int a) nofail keeps
public void fixed(const int a, const string b) nofail keeps
public void fixed(const uint a) nofail keeps
public void fixed(const uint a, const string b) nofail keeps
public void fixed(const long a) nofail keeps
public void fixed(const long a, const string b) nofail keeps
public void fixed(const ulong a) nofail keeps
public void fixed(const ulong a, const string b) nofail keeps
public void fixed(const byte a) nofail keeps
public void fixed(const byte a, const string b) nofail keeps
public void fixed(const string a) nofail keeps
public void fixed(const string a, const string b) nofail keeps
public byte convert_i64_i8(const long a) nofail keeps
public byte convert_u64_u8(const ulong a) nofail keeps
public byte get_v16i8(const s390x.vector_signed_char a, const int b) nofail keeps
public byte get_v16m8(const s390x.vector_bool_char a, const int b) nofail keeps
public byte load_byte(const pointer a) nofail keeps
public double get_v2f64(const s390x.vector_double a, const int b) nofail keeps
public double load_double(const pointer a) nofail keeps
public float get_v4f32(const s390x.vector_float a, const int b) nofail keeps
public float load_float(const pointer a) nofail keeps
public int and_i32(const int a, const int b) nofail keeps
public int convert_i64_i32(const long a) nofail keeps
public int convert_u32_i32(const uint a) nofail keeps
public int get_v4i32(const s390x.vector_signed_int a, const int b) nofail keeps
public int load_int(const pointer a) nofail keeps
public long and_i64(const long a, const long b) nofail keeps
public long convert_i16_i64(const short a) nofail keeps
public long convert_i32_i64(const int a) nofail keeps
public long convert_i8_i64(const byte a) nofail keeps
public long convert_u64_i64(const ulong a) nofail keeps
public long get_v2i64(const s390x.vector_signed_long_long a, const int b) nofail keeps
public long load_long(const pointer a) nofail keeps
public long shl_n_i64(const long a, const int b) nofail keeps
public s390x.half_v2f32 convert_v2f64_v2f32(const s390x.vector_double a) nofail keeps
public s390x.half_v2f32 load_v2f32(const pointer a) nofail keeps
public s390x.half_v2f32 shuffle_v4f32_v2f32(const s390x.vector_float a, const s390x.vector_float b, const int[] c) nofail keeps
public s390x.int128_t add_v1p128(const s390x.int128_t a, const s390x.int128_t b) nofail keeps
public s390x.int128_t as_v1p128(const s390x.vector_bool_int128 a) nofail keeps
public s390x.int128_t as_v1p128(const s390x.vector_signed_int128 a) nofail keeps
public s390x.int128_t as_v1p128(const s390x.vector_unsigned_char a) nofail keeps
public s390x.int128_t as_v1p128(const s390x.vector_unsigned_int128 a) nofail keeps
public s390x.int128_t sub_v1p128(const s390x.int128_t a, const s390x.int128_t b) nofail keeps
public s390x.vector_bool_char as_v16m8(const s390x.vector_signed_char a) nofail keeps
public s390x.vector_bool_char as_v16m8(const s390x.vector_unsigned_char a) nofail keeps
public s390x.vector_bool_char shuffle_v16m8_v16m8(const s390x.vector_bool_char a, const s390x.vector_bool_char b, const int[] c) nofail keeps
public s390x.vector_bool_int as_v4m32(const s390x.vector_signed_char a) nofail keeps
public s390x.vector_bool_int as_v4m32(const s390x.vector_signed_int a) nofail keeps
public s390x.vector_bool_int as_v4m32(const s390x.vector_unsigned_int a) nofail keeps
public s390x.vector_bool_int put_v4m32(const s390x.vector_bool_int a, const int b, const uint c) nofail keeps
public s390x.vector_bool_int shuffle_v4m32_v4m32(const s390x.vector_bool_int a, const s390x.vector_bool_int b, const int[] c) nofail keeps
public s390x.vector_bool_int128 as_v1m128(const s390x.int128_t a) nofail keeps
public s390x.vector_bool_int128 as_v1m128(const s390x.vector_signed_char a) nofail keeps
public s390x.vector_bool_int128 as_v1m128(const s390x.vector_signed_int128 a) nofail keeps
public s390x.vector_bool_int128 as_v1m128(const s390x.vector_unsigned_int128 a) nofail keeps
public s390x.vector_bool_long_long as_v2m64(const s390x.vector_signed_char a) nofail keeps
public s390x.vector_bool_long_long as_v2m64(const s390x.vector_signed_long_long a) nofail keeps
public s390x.vector_bool_long_long as_v2m64(const s390x.vector_unsigned_long_long a) nofail keeps
public s390x.vector_bool_long_long put_v2m64(const s390x.vector_bool_long_long a, const int b, const ulong c) nofail keeps
public s390x.vector_bool_long_long shuffle_v2m64_v2m64(const s390x.vector_bool_long_long a, const s390x.vector_bool_long_long b, const int[] c) nofail keeps
public s390x.vector_bool_short as_v8m16(const s390x.vector_signed_char a) nofail keeps
public s390x.vector_bool_short as_v8m16(const s390x.vector_signed_short a) nofail keeps
public s390x.vector_bool_short as_v8m16(const s390x.vector_unsigned_short a) nofail keeps
public s390x.vector_bool_short shuffle_v8m16_v8m16(const s390x.vector_bool_short a, const s390x.vector_bool_short b, const int[] c) nofail keeps
public s390x.vector_double as_v2f64(const s390x.vector_signed_char a) nofail keeps
public s390x.vector_double as_v2f64(const s390x.vector_signed_long_long a) nofail keeps
public s390x.vector_double convert_v2f32_v2f64(const s390x.half_v2f32 a) nofail keeps
public s390x.vector_double convert_v2i64_v2f64(const s390x.vector_signed_long_long a) nofail keeps
public s390x.vector_double convert_v2u64_v2f64(const s390x.vector_unsigned_long_long a) nofail keeps
public s390x.vector_double every_v2f64(const double a) nofail keeps
public s390x.vector_double every_v2f64(const int a) nofail keeps
public s390x.vector_double first_v2f64(const double a) nofail keeps
public s390x.vector_double load_v2f64(const pointer a) nofail keeps
public s390x.vector_double mul_v2f64(const s390x.vector_double a, const s390x.vector_double b) nofail keeps
public s390x.vector_double neg_v2f64(const s390x.vector_double a) nofail keeps
public s390x.vector_double put_v2f64(const s390x.vector_double a, const int b, const double c) nofail keeps
public s390x.vector_double shuffle_v2f64_v2f64(const s390x.vector_double a, const s390x.vector_double b, const int[] c) nofail keeps
public s390x.vector_double undefined_v2f64() nofail keeps
public s390x.vector_float as_v4f32(const s390x.vector_signed_char a) nofail keeps
public s390x.vector_float as_v4f32(const s390x.vector_signed_int a) nofail keeps
public s390x.vector_float convert_v4i32_v4f32(const s390x.vector_signed_int a) nofail keeps
public s390x.vector_float convert_v4u32_v4f32(const s390x.vector_unsigned_int a) nofail keeps
public s390x.vector_float every_v4f32(const float a) nofail keeps
public s390x.vector_float first_v4f32(const float a) nofail keeps
public s390x.vector_float load_v4f32(const pointer a) nofail keeps
public s390x.vector_float neg_v4f32(const s390x.vector_float a) nofail keeps
public s390x.vector_float put_v4f32(const s390x.vector_float a, const int b, const float c) nofail keeps
public s390x.vector_float shuffle_v2f32_v4f32(const s390x.half_v2f32 a, const s390x.half_v2f32 b, const int[] c) nofail keeps
public s390x.vector_float shuffle_v4f32_v4f32(const s390x.vector_float a, const s390x.vector_float b, const int[] c) nofail keeps
public s390x.vector_float undefined_v4f32() nofail keeps
public s390x.vector_signed_char add_v16i8(const s390x.vector_signed_char a, const s390x.vector_signed_char b) nofail keeps
public s390x.vector_signed_char and_v16i8(const s390x.vector_signed_char a, const s390x.vector_signed_char b) nofail keeps
public s390x.vector_signed_char as_v16i8(const s390x.int128_t a) nofail keeps
public s390x.vector_signed_char as_v16i8(const s390x.vector_bool_char a) nofail keeps
public s390x.vector_signed_char as_v16i8(const s390x.vector_bool_int a) nofail keeps
public s390x.vector_signed_char as_v16i8(const s390x.vector_bool_int128 a) nofail keeps
public s390x.vector_signed_char as_v16i8(const s390x.vector_bool_long_long a) nofail keeps
public s390x.vector_signed_char as_v16i8(const s390x.vector_bool_short a) nofail keeps
public s390x.vector_signed_char as_v16i8(const s390x.vector_double a) nofail keeps
public s390x.vector_signed_char as_v16i8(const s390x.vector_float a) nofail keeps
public s390x.vector_signed_char as_v16i8(const s390x.vector_signed_int a) nofail keeps
public s390x.vector_signed_char as_v16i8(const s390x.vector_signed_int128 a) nofail keeps
public s390x.vector_signed_char as_v16i8(const s390x.vector_signed_long_long a) nofail keeps
public s390x.vector_signed_char as_v16i8(const s390x.vector_signed_short a) nofail keeps
public s390x.vector_signed_char as_v16i8(const s390x.vector_unsigned_char a) nofail keeps
public s390x.vector_signed_char as_v16i8(const s390x.vector_unsigned_int a) nofail keeps
public s390x.vector_signed_char as_v16i8(const s390x.vector_unsigned_int128 a) nofail keeps
public s390x.vector_signed_char as_v16i8(const s390x.vector_unsigned_long_long a) nofail keeps
public s390x.vector_signed_char as_v16i8(const s390x.vector_unsigned_short a) nofail keeps
public s390x.vector_signed_char every_v16i8(const int a) nofail keeps
public s390x.vector_signed_char first_v16i8(const byte a) nofail keeps
public s390x.vector_signed_char load_v16i8(const pointer a) nofail keeps
public s390x.vector_signed_char mul_v16i8(const s390x.vector_signed_char a, const s390x.vector_signed_char b) nofail keeps
public s390x.vector_signed_char neg_v16i8(const s390x.vector_signed_char a) nofail keeps
public s390x.vector_signed_char not_v16i8(const s390x.vector_signed_char a) nofail keeps
public s390x.vector_signed_char or_v16i8(const s390x.vector_signed_char a, const s390x.vector_signed_char b) nofail keeps
public s390x.vector_signed_char put_v16i8(const s390x.vector_signed_char a, const int b, const byte c) nofail keeps
public s390x.vector_signed_char shr_n_v16i8(const s390x.vector_signed_char a, const int b) nofail keeps
public s390x.vector_signed_char shuffle_v16i8_v16i8(const s390x.vector_signed_char a, const s390x.vector_signed_char b, const int[] c) nofail keeps
public s390x.vector_signed_char undefined_v16i8() nofail keeps
public s390x.vector_signed_char xor_v16i8(const s390x.vector_signed_char a, const s390x.vector_signed_char b) nofail keeps
public s390x.vector_signed_char zero_v16i8() nofail keeps
public s390x.vector_signed_int add_v4i32(const s390x.vector_signed_int a, const s390x.vector_signed_int b) nofail keeps
public s390x.vector_signed_int and_v4i32(const s390x.vector_signed_int a, const s390x.vector_signed_int b) nofail keeps
public s390x.vector_signed_int as_v4i32(const s390x.vector_bool_int a) nofail keeps
public s390x.vector_signed_int as_v4i32(const s390x.vector_bool_long_long a) nofail keeps
public s390x.vector_signed_int as_v4i32(const s390x.vector_float a) nofail keeps
public s390x.vector_signed_int as_v4i32(const s390x.vector_signed_char a) nofail keeps
public s390x.vector_signed_int as_v4i32(const s390x.vector_signed_long_long a) nofail keeps
public s390x.vector_signed_int as_v4i32(const s390x.vector_unsigned_int a) nofail keeps
public s390x.vector_signed_int as_v4i32(const s390x.vector_unsigned_long_long a) nofail keeps
public s390x.vector_signed_int convert_v4f32_v4i32(const s390x.vector_float a) nofail keeps
public s390x.vector_signed_int every_v4i32(const int a) nofail keeps
public s390x.vector_signed_int first_v4i32(const int a) nofail keeps
public s390x.vector_signed_int load_v4i32(const pointer a) nofail keeps
public s390x.vector_signed_int mul_v4i32(const s390x.vector_signed_int a, const s390x.vector_signed_int b) nofail keeps
public s390x.vector_signed_int neg_v4i32(const s390x.vector_signed_int a) nofail keeps
public s390x.vector_signed_int not_v4i32(const s390x.vector_signed_int a) nofail keeps
public s390x.vector_signed_int or_v4i32(const s390x.vector_signed_int a, const s390x.vector_signed_int b) nofail keeps
public s390x.vector_signed_int put_v4i32(const s390x.vector_signed_int a, const int b, const int c) nofail keeps
public s390x.vector_signed_int shr_n_v4i32(const s390x.vector_signed_int a, const int b) nofail keeps
public s390x.vector_signed_int shuffle_v4i32_v4i32(const s390x.vector_signed_int a, const s390x.vector_signed_int b, const int[] c) nofail keeps
public s390x.vector_signed_int undefined_v4i32() nofail keeps
public s390x.vector_signed_int xor_v4i32(const s390x.vector_signed_int a, const s390x.vector_signed_int b) nofail keeps
public s390x.vector_signed_int128 add_v1i128(const s390x.vector_signed_int128 a, const s390x.vector_signed_int128 b) nofail keeps
public s390x.vector_signed_int128 and_v1i128(const s390x.vector_signed_int128 a, const s390x.vector_signed_int128 b) nofail keeps
public s390x.vector_signed_int128 as_v1i128(const s390x.int128_t a) nofail keeps
public s390x.vector_signed_int128 as_v1i128(const s390x.vector_bool_int128 a) nofail keeps
public s390x.vector_signed_int128 as_v1i128(const s390x.vector_signed_char a) nofail keeps
public s390x.vector_signed_int128 as_v1i128(const s390x.vector_unsigned_int128 a) nofail keeps
public s390x.vector_signed_int128 load_v1i128(const pointer a) nofail keeps
public s390x.vector_signed_int128 mul_v1i128(const s390x.vector_signed_int128 a, const s390x.vector_signed_int128 b) nofail keeps
public s390x.vector_signed_int128 neg_v1i128(const s390x.vector_signed_int128 a) nofail keeps
public s390x.vector_signed_int128 not_v1i128(const s390x.vector_signed_int128 a) nofail keeps
public s390x.vector_signed_int128 or_v1i128(const s390x.vector_signed_int128 a, const s390x.vector_signed_int128 b) nofail keeps
public s390x.vector_signed_int128 shr_n_v1i128(const s390x.vector_signed_int128 a, const int b) nofail keeps
public s390x.vector_signed_int128 xor_v1i128(const s390x.vector_signed_int128 a, const s390x.vector_signed_int128 b) nofail keeps
public s390x.vector_signed_long_long add_v2i64(const s390x.vector_signed_long_long a, const s390x.vector_signed_long_long b) nofail keeps
public s390x.vector_signed_long_long and_v2i64(const s390x.vector_signed_long_long a, const s390x.vector_signed_long_long b) nofail keeps
public s390x.vector_signed_long_long as_v2i64(const s390x.vector_bool_int128 a) nofail keeps
public s390x.vector_signed_long_long as_v2i64(const s390x.vector_bool_long_long a) nofail keeps
public s390x.vector_signed_long_long as_v2i64(const s390x.vector_double a) nofail keeps
public s390x.vector_signed_long_long as_v2i64(const s390x.vector_signed_char a) nofail keeps
public s390x.vector_signed_long_long as_v2i64(const s390x.vector_signed_int128 a) nofail keeps
public s390x.vector_signed_long_long as_v2i64(const s390x.vector_unsigned_int128 a) nofail keeps
public s390x.vector_signed_long_long as_v2i64(const s390x.vector_unsigned_long_long a) nofail keeps
public s390x.vector_signed_long_long convert_v2f64_v2i64(const s390x.vector_double a) nofail keeps
public s390x.vector_signed_long_long every_v2i64(const int a) nofail keeps
public s390x.vector_signed_long_long every_v2i64(const long a) nofail keeps
public s390x.vector_signed_long_long first_v2i64(const long a) nofail keeps
public s390x.vector_signed_long_long load_v2i64(const pointer a) nofail keeps
public s390x.vector_signed_long_long mul_v2i64(const s390x.vector_signed_long_long a, const s390x.vector_signed_long_long b) nofail keeps
public s390x.vector_signed_long_long neg_v2i64(const s390x.vector_signed_long_long a) nofail keeps
public s390x.vector_signed_long_long not_v2i64(const s390x.vector_signed_long_long a) nofail keeps
public s390x.vector_signed_long_long or_v2i64(const s390x.vector_signed_long_long a, const s390x.vector_signed_long_long b) nofail keeps
public s390x.vector_signed_long_long put_v2i64(const s390x.vector_signed_long_long a, const int b, const long c) nofail keeps
public s390x.vector_signed_long_long set_v2i64(const long a, const long b) nofail keeps
public s390x.vector_signed_long_long shr_n_v2i64(const s390x.vector_signed_long_long a, const int b) nofail keeps
public s390x.vector_signed_long_long shuffle_v2i64_v2i64(const s390x.vector_signed_long_long a, const s390x.vector_signed_long_long b, const int[] c) nofail keeps
public s390x.vector_signed_long_long undefined_v2i64() nofail keeps
public s390x.vector_signed_long_long xor_v2i64(const s390x.vector_signed_long_long a, const s390x.vector_signed_long_long b) nofail keeps
public s390x.vector_signed_short add_v8i16(const s390x.vector_signed_short a, const s390x.vector_signed_short b) nofail keeps
public s390x.vector_signed_short and_v8i16(const s390x.vector_signed_short a, const s390x.vector_signed_short b) nofail keeps
public s390x.vector_signed_short as_v8i16(const s390x.vector_bool_int a) nofail keeps
public s390x.vector_signed_short as_v8i16(const s390x.vector_bool_short a) nofail keeps
public s390x.vector_signed_short as_v8i16(const s390x.vector_signed_char a) nofail keeps
public s390x.vector_signed_short as_v8i16(const s390x.vector_signed_int a) nofail keeps
public s390x.vector_signed_short as_v8i16(const s390x.vector_unsigned_int a) nofail keeps
public s390x.vector_signed_short as_v8i16(const s390x.vector_unsigned_short a) nofail keeps
public s390x.vector_signed_short every_v8i16(const int a) nofail keeps
public s390x.vector_signed_short first_v8i16(const short a) nofail keeps
public s390x.vector_signed_short load_v8i16(const pointer a) nofail keeps
public s390x.vector_signed_short mul_v8i16(const s390x.vector_signed_short a, const s390x.vector_signed_short b) nofail keeps
public s390x.vector_signed_short neg_v8i16(const s390x.vector_signed_short a) nofail keeps
public s390x.vector_signed_short not_v8i16(const s390x.vector_signed_short a) nofail keeps
public s390x.vector_signed_short or_v8i16(const s390x.vector_signed_short a, const s390x.vector_signed_short b) nofail keeps
public s390x.vector_signed_short put_v8i16(const s390x.vector_signed_short a, const int b, const short c) nofail keeps
public s390x.vector_signed_short shr_n_v8i16(const s390x.vector_signed_short a, const int b) nofail keeps
public s390x.vector_signed_short shuffle_v8i16_v8i16(const s390x.vector_signed_short a, const s390x.vector_signed_short b, const int[] c) nofail keeps
public s390x.vector_signed_short undefined_v8i16() nofail keeps
public s390x.vector_signed_short xor_v8i16(const s390x.vector_signed_short a, const s390x.vector_signed_short b) nofail keeps
public s390x.vector_unsigned_char add_v16u8(const s390x.vector_unsigned_char a, const s390x.vector_unsigned_char b) nofail keeps
public s390x.vector_unsigned_char and_v16u8(const s390x.vector_unsigned_char a, const s390x.vector_unsigned_char b) nofail keeps
public s390x.vector_unsigned_char as_v16u8(const s390x.vector_bool_char a) nofail keeps
public s390x.vector_unsigned_char as_v16u8(const s390x.vector_signed_char a) nofail keeps
public s390x.vector_unsigned_char eq_v16i8(const s390x.vector_signed_char a, const s390x.vector_signed_char b) nofail keeps
public s390x.vector_unsigned_char every_v16u8(const byte a) nofail keeps
public s390x.vector_unsigned_char ge_v16i8(const s390x.vector_signed_char a, const s390x.vector_signed_char b) nofail keeps
public s390x.vector_unsigned_char ge_v16u8(const s390x.vector_unsigned_char a, const s390x.vector_unsigned_char b) nofail keeps
public s390x.vector_unsigned_char gt_v16i8(const s390x.vector_signed_char a, const s390x.vector_signed_char b) nofail keeps
public s390x.vector_unsigned_char gt_v16u8(const s390x.vector_unsigned_char a, const s390x.vector_unsigned_char b) nofail keeps
public s390x.vector_unsigned_char le_v16i8(const s390x.vector_signed_char a, const s390x.vector_signed_char b) nofail keeps
public s390x.vector_unsigned_char le_v16u8(const s390x.vector_unsigned_char a, const s390x.vector_unsigned_char b) nofail keeps
public s390x.vector_unsigned_char load_v16u8(const pointer a) nofail keeps
public s390x.vector_unsigned_char lt_v16i8(const s390x.vector_signed_char a, const s390x.vector_signed_char b) nofail keeps
public s390x.vector_unsigned_char lt_v16u8(const s390x.vector_unsigned_char a, const s390x.vector_unsigned_char b) nofail keeps
public s390x.vector_unsigned_char mul_v16u8(const s390x.vector_unsigned_char a, const s390x.vector_unsigned_char b) nofail keeps
public s390x.vector_unsigned_char not_v16u8(const s390x.vector_unsigned_char a) nofail keeps
public s390x.vector_unsigned_char or_v16u8(const s390x.vector_unsigned_char a, const s390x.vector_unsigned_char b) nofail keeps
public s390x.vector_unsigned_char put_v16u8(const s390x.vector_unsigned_char a, const int b, const byte c) nofail keeps
public s390x.vector_unsigned_char set_v16u8(const byte a, const byte b, const byte c, const byte d, const byte e, const byte f, const byte g, const byte h, const byte i, const byte j, const byte k, const byte l, const byte m, const byte n, const byte o, const byte p) nofail keeps
public s390x.vector_unsigned_char shuffle_v16u8_v16u8(const s390x.vector_unsigned_char a, const s390x.vector_unsigned_char b, const int[] c) nofail keeps
public s390x.vector_unsigned_char undefined_v16u8() nofail keeps
public s390x.vector_unsigned_char xor_v16u8(const s390x.vector_unsigned_char a, const s390x.vector_unsigned_char b) nofail keeps
public s390x.vector_unsigned_int add_v4u32(const s390x.vector_unsigned_int a, const s390x.vector_unsigned_int b) nofail keeps
public s390x.vector_unsigned_int and_v4u32(const s390x.vector_unsigned_int a, const s390x.vector_unsigned_int b) nofail keeps
public s390x.vector_unsigned_int as_v4u32(const s390x.vector_bool_int a) nofail keeps
public s390x.vector_unsigned_int as_v4u32(const s390x.vector_signed_char a) nofail keeps
public s390x.vector_unsigned_int as_v4u32(const s390x.vector_signed_int a) nofail keeps
public s390x.vector_unsigned_int convert_v4f32_v4u32(const s390x.vector_float a) nofail keeps
public s390x.vector_unsigned_int eq_v4f32(const s390x.vector_float a, const s390x.vector_float b) nofail keeps
public s390x.vector_unsigned_int eq_v4i32(const s390x.vector_signed_int a, const s390x.vector_signed_int b) nofail keeps
public s390x.vector_unsigned_int every_v4u32(const uint a) nofail keeps
public s390x.vector_unsigned_int ge_v4f32(const s390x.vector_float a, const s390x.vector_float b) nofail keeps
public s390x.vector_unsigned_int ge_v4i32(const s390x.vector_signed_int a, const s390x.vector_signed_int b) nofail keeps
public s390x.vector_unsigned_int ge_v4u32(const s390x.vector_unsigned_int a, const s390x.vector_unsigned_int b) nofail keeps
public s390x.vector_unsigned_int gt_v4f32(const s390x.vector_float a, const s390x.vector_float b) nofail keeps
public s390x.vector_unsigned_int gt_v4i32(const s390x.vector_signed_int a, const s390x.vector_signed_int b) nofail keeps
public s390x.vector_unsigned_int gt_v4u32(const s390x.vector_unsigned_int a, const s390x.vector_unsigned_int b) nofail keeps
public s390x.vector_unsigned_int le_v4f32(const s390x.vector_float a, const s390x.vector_float b) nofail keeps
public s390x.vector_unsigned_int le_v4i32(const s390x.vector_signed_int a, const s390x.vector_signed_int b) nofail keeps
public s390x.vector_unsigned_int le_v4u32(const s390x.vector_unsigned_int a, const s390x.vector_unsigned_int b) nofail keeps
public s390x.vector_unsigned_int load_v4u32(const pointer a) nofail keeps
public s390x.vector_unsigned_int lt_v4f32(const s390x.vector_float a, const s390x.vector_float b) nofail keeps
public s390x.vector_unsigned_int lt_v4i32(const s390x.vector_signed_int a, const s390x.vector_signed_int b) nofail keeps
public s390x.vector_unsigned_int lt_v4u32(const s390x.vector_unsigned_int a, const s390x.vector_unsigned_int b) nofail keeps
public s390x.vector_unsigned_int mul_v4u32(const s390x.vector_unsigned_int a, const s390x.vector_unsigned_int b) nofail keeps
public s390x.vector_unsigned_int not_v4u32(const s390x.vector_unsigned_int a) nofail keeps
public s390x.vector_unsigned_int or_v4u32(const s390x.vector_unsigned_int a, const s390x.vector_unsigned_int b) nofail keeps
public s390x.vector_unsigned_int put_v4u32(const s390x.vector_unsigned_int a, const int b, const uint c) nofail keeps
public s390x.vector_unsigned_int shuffle_v4u32_v4u32(const s390x.vector_unsigned_int a, const s390x.vector_unsigned_int b, const int[] c) nofail keeps
public s390x.vector_unsigned_int undefined_v4u32() nofail keeps
public s390x.vector_unsigned_int xor_v4u32(const s390x.vector_unsigned_int a, const s390x.vector_unsigned_int b) nofail keeps
public s390x.vector_unsigned_int128 add_v1u128(const s390x.vector_unsigned_int128 a, const s390x.vector_unsigned_int128 b) nofail keeps
public s390x.vector_unsigned_int128 and_v1u128(const s390x.vector_unsigned_int128 a, const s390x.vector_unsigned_int128 b) nofail keeps
public s390x.vector_unsigned_int128 as_v1u128(const s390x.int128_t a) nofail keeps
public s390x.vector_unsigned_int128 as_v1u128(const s390x.uint128_t a) nofail keeps
public s390x.vector_unsigned_int128 as_v1u128(const s390x.vector_bool_int128 a) nofail keeps
public s390x.vector_unsigned_int128 as_v1u128(const s390x.vector_signed_char a) nofail keeps
public s390x.vector_unsigned_int128 as_v1u128(const s390x.vector_signed_int128 a) nofail keeps
public s390x.vector_unsigned_int128 eq_v1i128(const s390x.vector_signed_int128 a, const s390x.vector_signed_int128 b) nofail keeps
public s390x.vector_unsigned_int128 ge_v1i128(const s390x.vector_signed_int128 a, const s390x.vector_signed_int128 b) nofail keeps
public s390x.vector_unsigned_int128 ge_v1u128(const s390x.vector_unsigned_int128 a, const s390x.vector_unsigned_int128 b) nofail keeps
public s390x.vector_unsigned_int128 gt_v1i128(const s390x.vector_signed_int128 a, const s390x.vector_signed_int128 b) nofail keeps
public s390x.vector_unsigned_int128 gt_v1u128(const s390x.vector_unsigned_int128 a, const s390x.vector_unsigned_int128 b) nofail keeps
public s390x.vector_unsigned_int128 le_v1i128(const s390x.vector_signed_int128 a, const s390x.vector_signed_int128 b) nofail keeps
public s390x.vector_unsigned_int128 le_v1u128(const s390x.vector_unsigned_int128 a, const s390x.vector_unsigned_int128 b) nofail keeps
public s390x.vector_unsigned_int128 load_v1u128(const pointer a) nofail keeps
public s390x.vector_unsigned_int128 lt_v1i128(const s390x.vector_signed_int128 a, const s390x.vector_signed_int128 b) nofail keeps
public s390x.vector_unsigned_int128 lt_v1u128(const s390x.vector_unsigned_int128 a, const s390x.vector_unsigned_int128 b) nofail keeps
public s390x.vector_unsigned_int128 mul_v1u128(const s390x.vector_unsigned_int128 a, const s390x.vector_unsigned_int128 b) nofail keeps
public s390x.vector_unsigned_int128 not_v1u128(const s390x.vector_unsigned_int128 a) nofail keeps
public s390x.vector_unsigned_int128 or_v1u128(const s390x.vector_unsigned_int128 a, const s390x.vector_unsigned_int128 b) nofail keeps
public s390x.vector_unsigned_int128 xor_v1u128(const s390x.vector_unsigned_int128 a, const s390x.vector_unsigned_int128 b) nofail keeps
public s390x.vector_unsigned_long_long add_v2u64(const s390x.vector_unsigned_long_long a, const s390x.vector_unsigned_long_long b) nofail keeps
public s390x.vector_unsigned_long_long and_v2u64(const s390x.vector_unsigned_long_long a, const s390x.vector_unsigned_long_long b) nofail keeps
public s390x.vector_unsigned_long_long as_v2u64(const s390x.vector_bool_long_long a) nofail keeps
public s390x.vector_unsigned_long_long as_v2u64(const s390x.vector_signed_char a) nofail keeps
public s390x.vector_unsigned_long_long as_v2u64(const s390x.vector_signed_long_long a) nofail keeps
public s390x.vector_unsigned_long_long convert_v2f64_v2u64(const s390x.vector_double a) nofail keeps
public s390x.vector_unsigned_long_long eq_v2f64(const s390x.vector_double a, const s390x.vector_double b) nofail keeps
public s390x.vector_unsigned_long_long eq_v2i64(const s390x.vector_signed_long_long a, const s390x.vector_signed_long_long b) nofail keeps
public s390x.vector_unsigned_long_long every_v2u64(const ulong a) nofail keeps
public s390x.vector_unsigned_long_long ge_v2f64(const s390x.vector_double a, const s390x.vector_double b) nofail keeps
public s390x.vector_unsigned_long_long ge_v2i64(const s390x.vector_signed_long_long a, const s390x.vector_signed_long_long b) nofail keeps
public s390x.vector_unsigned_long_long ge_v2u64(const s390x.vector_unsigned_long_long a, const s390x.vector_unsigned_long_long b) nofail keeps
public s390x.vector_unsigned_long_long gt_v2f64(const s390x.vector_double a, const s390x.vector_double b) nofail keeps
public s390x.vector_unsigned_long_long gt_v2i64(const s390x.vector_signed_long_long a, const s390x.vector_signed_long_long b) nofail keeps
public s390x.vector_unsigned_long_long gt_v2u64(const s390x.vector_unsigned_long_long a, const s390x.vector_unsigned_long_long b) nofail keeps
public s390x.vector_unsigned_long_long le_v2f64(const s390x.vector_double a, const s390x.vector_double b) nofail keeps
public s390x.vector_unsigned_long_long le_v2i64(const s390x.vector_signed_long_long a, const s390x.vector_signed_long_long b) nofail keeps
public s390x.vector_unsigned_long_long le_v2u64(const s390x.vector_unsigned_long_long a, const s390x.vector_unsigned_long_long b) nofail keeps
public s390x.vector_unsigned_long_long load_v2u64(const pointer a) nofail keeps
public s390x.vector_unsigned_long_long lt_v2f64(const s390x.vector_double a, const s390x.vector_double b) nofail keeps
public s390x.vector_unsigned_long_long lt_v2i64(const s390x.vector_signed_long_long a, const s390x.vector_signed_long_long b) nofail keeps
public s390x.vector_unsigned_long_long lt_v2u64(const s390x.vector_unsigned_long_long a, const s390x.vector_unsigned_long_long b) nofail keeps
public s390x.vector_unsigned_long_long mul_v2u64(const s390x.vector_unsigned_long_long a, const s390x.vector_unsigned_long_long b) nofail keeps
public s390x.vector_unsigned_long_long not_v2u64(const s390x.vector_unsigned_long_long a) nofail keeps
public s390x.vector_unsigned_long_long or_v2u64(const s390x.vector_unsigned_long_long a, const s390x.vector_unsigned_long_long b) nofail keeps
public s390x.vector_unsigned_long_long put_v2u64(const s390x.vector_unsigned_long_long a, const int b, const ulong c) nofail keeps
public s390x.vector_unsigned_long_long set_v2u64(const ulong a, const ulong b) nofail keeps
public s390x.vector_unsigned_long_long shuffle_v2u64_v2u64(const s390x.vector_unsigned_long_long a, const s390x.vector_unsigned_long_long b, const int[] c) nofail keeps
public s390x.vector_unsigned_long_long undefined_v2u64() nofail keeps
public s390x.vector_unsigned_long_long xor_v2u64(const s390x.vector_unsigned_long_long a, const s390x.vector_unsigned_long_long b) nofail keeps
public s390x.vector_unsigned_short add_v8u16(const s390x.vector_unsigned_short a, const s390x.vector_unsigned_short b) nofail keeps
public s390x.vector_unsigned_short and_v8u16(const s390x.vector_unsigned_short a, const s390x.vector_unsigned_short b) nofail keeps
public s390x.vector_unsigned_short as_v8u16(const s390x.vector_bool_short a) nofail keeps
public s390x.vector_unsigned_short as_v8u16(const s390x.vector_signed_char a) nofail keeps
public s390x.vector_unsigned_short as_v8u16(const s390x.vector_signed_short a) nofail keeps
public s390x.vector_unsigned_short eq_v8i16(const s390x.vector_signed_short a, const s390x.vector_signed_short b) nofail keeps
public s390x.vector_unsigned_short every_v8u16(const ushort a) nofail keeps
public s390x.vector_unsigned_short ge_v8i16(const s390x.vector_signed_short a, const s390x.vector_signed_short b) nofail keeps
public s390x.vector_unsigned_short ge_v8u16(const s390x.vector_unsigned_short a, const s390x.vector_unsigned_short b) nofail keeps
public s390x.vector_unsigned_short gt_v8i16(const s390x.vector_signed_short a, const s390x.vector_signed_short b) nofail keeps
public s390x.vector_unsigned_short gt_v8u16(const s390x.vector_unsigned_short a, const s390x.vector_unsigned_short b) nofail keeps
public s390x.vector_unsigned_short le_v8i16(const s390x.vector_signed_short a, const s390x.vector_signed_short b) nofail keeps
public s390x.vector_unsigned_short le_v8u16(const s390x.vector_unsigned_short a, const s390x.vector_unsigned_short b) nofail keeps
public s390x.vector_unsigned_short load_v8u16(const pointer a) nofail keeps
public s390x.vector_unsigned_short lt_v8i16(const s390x.vector_signed_short a, const s390x.vector_signed_short b) nofail keeps
public s390x.vector_unsigned_short lt_v8u16(const s390x.vector_unsigned_short a, const s390x.vector_unsigned_short b) nofail keeps
public s390x.vector_unsigned_short mul_v8u16(const s390x.vector_unsigned_short a, const s390x.vector_unsigned_short b) nofail keeps
public s390x.vector_unsigned_short not_v8u16(const s390x.vector_unsigned_short a) nofail keeps
public s390x.vector_unsigned_short or_v8u16(const s390x.vector_unsigned_short a, const s390x.vector_unsigned_short b) nofail keeps
public s390x.vector_unsigned_short put_v8u16(const s390x.vector_unsigned_short a, const int b, const ushort c) nofail keeps
public s390x.vector_unsigned_short shuffle_v8u16_v8u16(const s390x.vector_unsigned_short a, const s390x.vector_unsigned_short b, const int[] c) nofail keeps
public s390x.vector_unsigned_short undefined_v8u16() nofail keeps
public s390x.vector_unsigned_short xor_v8u16(const s390x.vector_unsigned_short a, const s390x.vector_unsigned_short b) nofail keeps
public short and_i16(const short a, const short b) nofail keeps
public short convert_i64_i16(const long a) nofail keeps
public short convert_u16_i16(const ushort a) nofail keeps
public short get_v8i16(const s390x.vector_signed_short a, const int b) nofail keeps
public short load_short(const pointer a) nofail keeps
public uint convert_i32_u32(const int a) nofail keeps
public uint convert_u64_u32(const ulong a) nofail keeps
public uint get_v4m32(const s390x.vector_bool_int a, const int b) nofail keeps
public uint get_v4u32(const s390x.vector_unsigned_int a, const int b) nofail keeps
public uint load_uint(const pointer a) nofail keeps
public ulong and_u64(const ulong a, const ulong b) nofail keeps
public ulong convert_i64_u64(const long a) nofail keeps
public ulong convert_u32_u64(const uint a) nofail keeps
public ulong get_v2m64(const s390x.vector_bool_long_long a, const int b) nofail keeps
public ulong get_v2u64(const s390x.vector_unsigned_long_long a, const int b) nofail keeps
public ulong load_ulong(const pointer a) nofail keeps
public ulong not_u64(const ulong a) nofail keeps
public ulong or_u64(const ulong a, const ulong b) nofail keeps
public ulong shl_n_u64(const ulong a, const int b) nofail keeps
public ulong shl_u64(const ulong a, const ulong b) nofail keeps
public ulong sub_u64(const ulong a, const ulong b) nofail keeps
public ushort convert_u64_u16(const ulong a) nofail keeps
public ushort get_v8m16(const s390x.vector_bool_short a, const int b) nofail keeps
public ushort get_v8u16(const s390x.vector_unsigned_short a, const int b) nofail keeps
public ushort load_ushort(const pointer a) nofail keeps
public void store_double(const pointer a, const double b) nofail keeps
public void store_float(const pointer a, const float b) nofail keeps
public void store_int(const pointer a, const int b) nofail keeps
public void store_long(const pointer a, const long b) nofail keeps
public void store_uint(const pointer a, const uint b) nofail keeps
public void store_ulong(const pointer a, const ulong b) nofail keeps
public void store_v16i8(const pointer a, const s390x.vector_signed_char b) nofail keeps
public void store_v16u8(const pointer a, const s390x.vector_unsigned_char b) nofail keeps
public void store_v1i128(const pointer a, const s390x.vector_signed_int128 b) nofail keeps
public void store_v1u128(const pointer a, const s390x.vector_unsigned_int128 b) nofail keeps
public void store_v2f32(const pointer a, const s390x.half_v2f32 b) nofail keeps
public void store_v2f64(const pointer a, const s390x.vector_double b) nofail keeps
public void store_v2i64(const pointer a, const s390x.vector_signed_long_long b) nofail keeps
public void store_v2u64(const pointer a, const s390x.vector_unsigned_long_long b) nofail keeps
public void store_v4f32(const pointer a, const s390x.vector_float b) nofail keeps
public void store_v4i32(const pointer a, const s390x.vector_signed_int b) nofail keeps
public void store_v4u32(const pointer a, const s390x.vector_unsigned_int b) nofail keeps
public void store_v8i16(const pointer a, const s390x.vector_signed_short b) nofail keeps
public void store_v8u16(const pointer a, const s390x.vector_unsigned_short b) nofail keeps
