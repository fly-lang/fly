// fly-abi 6
namespace fly.llvm.vec

import fly.arch.powerpc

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
public byte and_i8(const byte a, const byte b) nofail keeps
public byte convert_i32_i8(const int a) nofail keeps
public byte get_v16i8(const powerpc.vector_signed_char a, const int b) nofail keeps
public byte get_v16m8(const powerpc.vector_bool_char a, const int b) nofail keeps
public byte load_byte(const pointer a) nofail keeps
public byte or_i8(const byte a, const byte b) nofail keeps
public byte shl_n_i8(const byte a, const int b) nofail keeps
public byte sub_i8(const byte a, const byte b) nofail keeps
public byte xor_i8(const byte a, const byte b) nofail keeps
public double convert_f32_f64(const float a) nofail keeps
public double convert_i32_f64(const int a) nofail keeps
public double convert_u32_f64(const uint a) nofail keeps
public double get_v2f64(const powerpc.vector_double a, const int b) nofail keeps
public double load_double(const pointer a) nofail keeps
public float convert_f64_f32(const double a) nofail keeps
public float convert_i64_f32(const long a) nofail keeps
public float convert_u64_f32(const ulong a) nofail keeps
public float get_v4f32(const powerpc.vector_float a, const int b) nofail keeps
public float load_float(const pointer a) nofail keeps
public int and_i32(const int a, const int b) nofail keeps
public int convert_f64_i32(const double a) nofail keeps
public int convert_i8_i32(const byte a) nofail keeps
public int convert_u32_i32(const uint a) nofail keeps
public int get_v4i32(const powerpc.vector_signed_int a, const int b) nofail keeps
public int load_int(const pointer a) nofail keeps
public int shl_n_i32(const int a, const int b) nofail keeps
public int xor_i32(const int a, const int b) nofail keeps
public long convert_i32_i64(const int a) nofail keeps
public long convert_u64_i64(const ulong a) nofail keeps
public long get_v2i64(const powerpc.vector_signed_long_long a, const int b) nofail keeps
public long load_long(const pointer a) nofail keeps
public long mul_i64(const long a, const long b) nofail keeps
public long shl_n_i64(const long a, const int b) nofail keeps
public long shr_n_i64(const long a, const int b) nofail keeps
public long sub_i64(const long a, const long b) nofail keeps
public powerpc.int128_t convert_i16_v1p128(const short a) nofail keeps
public powerpc.int128_t convert_i32_v1p128(const int a) nofail keeps
public powerpc.int128_t convert_i64_v1p128(const long a) nofail keeps
public powerpc.int128_t convert_i8_v1p128(const byte a) nofail keeps
public powerpc.int128_t convert_u16_v1p128(const ushort a) nofail keeps
public powerpc.int128_t convert_u32_v1p128(const uint a) nofail keeps
public powerpc.int128_t convert_u64_v1p128(const ulong a) nofail keeps
public powerpc.int128_t convert_u8_v1p128(const byte a) nofail keeps
public powerpc.vector_bool_char as_v16m8(const powerpc.vector_signed_char a) nofail keeps
public powerpc.vector_bool_char as_v16m8(const powerpc.vector_signed_int a) nofail keeps
public powerpc.vector_bool_char as_v16m8(const powerpc.vector_signed_long_long a) nofail keeps
public powerpc.vector_bool_char put_v16m8(const powerpc.vector_bool_char a, const int b, const byte c) nofail keeps
public powerpc.vector_bool_char shuffle_v16m8_v16m8(const powerpc.vector_bool_char a, const powerpc.vector_bool_char b, const int[] c) nofail keeps
public powerpc.vector_bool_int as_v4m32(const powerpc.vector_signed_int a) nofail keeps
public powerpc.vector_bool_int as_v4m32(const powerpc.vector_signed_long_long a) nofail keeps
public powerpc.vector_bool_int put_v4m32(const powerpc.vector_bool_int a, const int b, const uint c) nofail keeps
public powerpc.vector_bool_int shuffle_v4m32_v4m32(const powerpc.vector_bool_int a, const powerpc.vector_bool_int b, const int[] c) nofail keeps
public powerpc.vector_bool_int128 as_v1m128(const powerpc.vector_signed_int128 a) nofail keeps
public powerpc.vector_bool_long_long as_v2m64(const powerpc.vector_signed_int a) nofail keeps
public powerpc.vector_bool_long_long as_v2m64(const powerpc.vector_signed_long_long a) nofail keeps
public powerpc.vector_bool_long_long put_v2m64(const powerpc.vector_bool_long_long a, const int b, const ulong c) nofail keeps
public powerpc.vector_bool_long_long shuffle_v2m64_v2m64(const powerpc.vector_bool_long_long a, const powerpc.vector_bool_long_long b, const int[] c) nofail keeps
public powerpc.vector_bool_short as_v8m16(const powerpc.vector_signed_int a) nofail keeps
public powerpc.vector_bool_short as_v8m16(const powerpc.vector_signed_long_long a) nofail keeps
public powerpc.vector_bool_short as_v8m16(const powerpc.vector_signed_short a) nofail keeps
public powerpc.vector_bool_short put_v8m16(const powerpc.vector_bool_short a, const int b, const ushort c) nofail keeps
public powerpc.vector_bool_short shuffle_v8m16_v8m16(const powerpc.vector_bool_short a, const powerpc.vector_bool_short b, const int[] c) nofail keeps
public powerpc.vector_double add_v2f64(const powerpc.vector_double a, const powerpc.vector_double b) nofail keeps
public powerpc.vector_double as_v2f64(const powerpc.vector_signed_char a) nofail keeps
public powerpc.vector_double as_v2f64(const powerpc.vector_signed_int a) nofail keeps
public powerpc.vector_double as_v2f64(const powerpc.vector_signed_long_long a) nofail keeps
public powerpc.vector_double as_v2f64(const powerpc.vector_signed_short a) nofail keeps
public powerpc.vector_double as_v2f64(const powerpc.vector_unsigned_char a) nofail keeps
public powerpc.vector_double as_v2f64(const powerpc.vector_unsigned_long_long a) nofail keeps
public powerpc.vector_double as_v2f64(const powerpc.vector_unsigned_short a) nofail keeps
public powerpc.vector_double convert_v2i64_v2f64(const powerpc.vector_signed_long_long a) nofail keeps
public powerpc.vector_double convert_v2u64_v2f64(const powerpc.vector_unsigned_long_long a) nofail keeps
public powerpc.vector_double div_v2f64(const powerpc.vector_double a, const powerpc.vector_double b) nofail keeps
public powerpc.vector_double every_v2f64(const double a) nofail keeps
public powerpc.vector_double every_v2f64(const int a) nofail keeps
public powerpc.vector_double first_v2f64(const double a) nofail keeps
public powerpc.vector_double load_v2f64(const pointer a) nofail keeps
public powerpc.vector_double mul_v2f64(const powerpc.vector_double a, const powerpc.vector_double b) nofail keeps
public powerpc.vector_double neg_v2f64(const powerpc.vector_double a) nofail keeps
public powerpc.vector_double put_v2f64(const powerpc.vector_double a, const int b, const double c) nofail keeps
public powerpc.vector_double set_v2f64(const double a, const double b) nofail keeps
public powerpc.vector_double shuffle_v2f64_v2f64(const powerpc.vector_double a, const powerpc.vector_double b, const int[] c) nofail keeps
public powerpc.vector_double sub_v2f64(const powerpc.vector_double a, const powerpc.vector_double b) nofail keeps
public powerpc.vector_double undefined_v2f64() nofail keeps
public powerpc.vector_float add_v4f32(const powerpc.vector_float a, const powerpc.vector_float b) nofail keeps
public powerpc.vector_float as_v4f32(const powerpc.vector_signed_char a) nofail keeps
public powerpc.vector_float as_v4f32(const powerpc.vector_signed_int a) nofail keeps
public powerpc.vector_float as_v4f32(const powerpc.vector_signed_long_long a) nofail keeps
public powerpc.vector_float convert_v4i32_v4f32(const powerpc.vector_signed_int a) nofail keeps
public powerpc.vector_float convert_v4u32_v4f32(const powerpc.vector_unsigned_int a) nofail keeps
public powerpc.vector_float div_v4f32(const powerpc.vector_float a, const powerpc.vector_float b) nofail keeps
public powerpc.vector_float every_v4f32(const float a) nofail keeps
public powerpc.vector_float every_v4f32(const int a) nofail keeps
public powerpc.vector_float first_v4f32(const float a) nofail keeps
public powerpc.vector_float load_v4f32(const pointer a) nofail keeps
public powerpc.vector_float mul_v4f32(const powerpc.vector_float a, const powerpc.vector_float b) nofail keeps
public powerpc.vector_float neg_v4f32(const powerpc.vector_float a) nofail keeps
public powerpc.vector_float put_v4f32(const powerpc.vector_float a, const int b, const float c) nofail keeps
public powerpc.vector_float set_v4f32(const float a, const float b, const float c, const float d) nofail keeps
public powerpc.vector_float shuffle_v4f32_v4f32(const powerpc.vector_float a, const powerpc.vector_float b, const int[] c) nofail keeps
public powerpc.vector_float sub_v4f32(const powerpc.vector_float a, const powerpc.vector_float b) nofail keeps
public powerpc.vector_float undefined_v4f32() nofail keeps
public powerpc.vector_pixel as_v8p16(const powerpc.vector_signed_int a) nofail keeps
public powerpc.vector_pixel as_v8p16(const powerpc.vector_signed_long_long a) nofail keeps
public powerpc.vector_pixel as_v8p16(const powerpc.vector_signed_short a) nofail keeps
public powerpc.vector_signed_char add_v16i8(const powerpc.vector_signed_char a, const powerpc.vector_signed_char b) nofail keeps
public powerpc.vector_signed_char and_v16i8(const powerpc.vector_signed_char a, const powerpc.vector_signed_char b) nofail keeps
public powerpc.vector_signed_char as_v16i8(const powerpc.vector_bool_char a) nofail keeps
public powerpc.vector_signed_char as_v16i8(const powerpc.vector_double a) nofail keeps
public powerpc.vector_signed_char as_v16i8(const powerpc.vector_float a) nofail keeps
public powerpc.vector_signed_char as_v16i8(const powerpc.vector_signed_int a) nofail keeps
public powerpc.vector_signed_char as_v16i8(const powerpc.vector_signed_int128 a) nofail keeps
public powerpc.vector_signed_char as_v16i8(const powerpc.vector_signed_long_long a) nofail keeps
public powerpc.vector_signed_char as_v16i8(const powerpc.vector_signed_short a) nofail keeps
public powerpc.vector_signed_char as_v16i8(const powerpc.vector_unsigned_char a) nofail keeps
public powerpc.vector_signed_char as_v16i8(const powerpc.vector_unsigned_int a) nofail keeps
public powerpc.vector_signed_char as_v16i8(const powerpc.vector_unsigned_int128 a) nofail keeps
public powerpc.vector_signed_char as_v16i8(const powerpc.vector_unsigned_long_long a) nofail keeps
public powerpc.vector_signed_char as_v16i8(const powerpc.vector_unsigned_short a) nofail keeps
public powerpc.vector_signed_char div_v16i8(const powerpc.vector_signed_char a, const powerpc.vector_signed_char b) nofail keeps
public powerpc.vector_signed_char every_v16i8(const int a) nofail keeps
public powerpc.vector_signed_char first_v16i8(const byte a) nofail keeps
public powerpc.vector_signed_char load_v16i8(const pointer a) nofail keeps
public powerpc.vector_signed_char mul_v16i8(const powerpc.vector_signed_char a, const powerpc.vector_signed_char b) nofail keeps
public powerpc.vector_signed_char neg_v16i8(const powerpc.vector_signed_char a) nofail keeps
public powerpc.vector_signed_char not_v16i8(const powerpc.vector_signed_char a) nofail keeps
public powerpc.vector_signed_char or_v16i8(const powerpc.vector_signed_char a, const powerpc.vector_signed_char b) nofail keeps
public powerpc.vector_signed_char put_v16i8(const powerpc.vector_signed_char a, const int b, const byte c) nofail keeps
public powerpc.vector_signed_char set_v16i8(const byte a, const byte b, const byte c, const byte d, const byte e, const byte f, const byte g, const byte h, const byte i, const byte j, const byte k, const byte l, const byte m, const byte n, const byte o, const byte p) nofail keeps
public powerpc.vector_signed_char set_v16i8(const int a, const int b, const int c, const int d, const int e, const int f, const int g, const int h, const int i, const int j, const int k, const int l, const int m, const int n, const int o, const int p) nofail keeps
public powerpc.vector_signed_char shl_v16i8(const powerpc.vector_signed_char a, const powerpc.vector_signed_char b) nofail keeps
public powerpc.vector_signed_char shuffle_v16i8_v16i8(const powerpc.vector_signed_char a, const powerpc.vector_signed_char b, const int[] c) nofail keeps
public powerpc.vector_signed_char sub_v16i8(const powerpc.vector_signed_char a, const powerpc.vector_signed_char b) nofail keeps
public powerpc.vector_signed_char undefined_v16i8() nofail keeps
public powerpc.vector_signed_char xor_v16i8(const powerpc.vector_signed_char a, const powerpc.vector_signed_char b) nofail keeps
public powerpc.vector_signed_int add_v4i32(const powerpc.vector_signed_int a, const powerpc.vector_signed_int b) nofail keeps
public powerpc.vector_signed_int and_v4i32(const powerpc.vector_signed_int a, const powerpc.vector_signed_int b) nofail keeps
public powerpc.vector_signed_int as_v4i32(const powerpc.vector_bool_char a) nofail keeps
public powerpc.vector_signed_int as_v4i32(const powerpc.vector_bool_int a) nofail keeps
public powerpc.vector_signed_int as_v4i32(const powerpc.vector_bool_long_long a) nofail keeps
public powerpc.vector_signed_int as_v4i32(const powerpc.vector_bool_short a) nofail keeps
public powerpc.vector_signed_int as_v4i32(const powerpc.vector_double a) nofail keeps
public powerpc.vector_signed_int as_v4i32(const powerpc.vector_float a) nofail keeps
public powerpc.vector_signed_int as_v4i32(const powerpc.vector_pixel a) nofail keeps
public powerpc.vector_signed_int as_v4i32(const powerpc.vector_signed_char a) nofail keeps
public powerpc.vector_signed_int as_v4i32(const powerpc.vector_signed_int128 a) nofail keeps
public powerpc.vector_signed_int as_v4i32(const powerpc.vector_signed_long_long a) nofail keeps
public powerpc.vector_signed_int as_v4i32(const powerpc.vector_signed_short a) nofail keeps
public powerpc.vector_signed_int as_v4i32(const powerpc.vector_unsigned_char a) nofail keeps
public powerpc.vector_signed_int as_v4i32(const powerpc.vector_unsigned_int a) nofail keeps
public powerpc.vector_signed_int as_v4i32(const powerpc.vector_unsigned_int128 a) nofail keeps
public powerpc.vector_signed_int as_v4i32(const powerpc.vector_unsigned_long_long a) nofail keeps
public powerpc.vector_signed_int as_v4i32(const powerpc.vector_unsigned_short a) nofail keeps
public powerpc.vector_signed_int convert_v4f32_v4i32(const powerpc.vector_float a) nofail keeps
public powerpc.vector_signed_int div_v4i32(const powerpc.vector_signed_int a, const powerpc.vector_signed_int b) nofail keeps
public powerpc.vector_signed_int every_v4i32(const int a) nofail keeps
public powerpc.vector_signed_int first_v4i32(const int a) nofail keeps
public powerpc.vector_signed_int load_v4i32(const pointer a) nofail keeps
public powerpc.vector_signed_int mul_v4i32(const powerpc.vector_signed_int a, const powerpc.vector_signed_int b) nofail keeps
public powerpc.vector_signed_int neg_v4i32(const powerpc.vector_signed_int a) nofail keeps
public powerpc.vector_signed_int not_v4i32(const powerpc.vector_signed_int a) nofail keeps
public powerpc.vector_signed_int or_v4i32(const powerpc.vector_signed_int a, const powerpc.vector_signed_int b) nofail keeps
public powerpc.vector_signed_int put_v4i32(const powerpc.vector_signed_int a, const int b, const int c) nofail keeps
public powerpc.vector_signed_int rem_v4i32(const powerpc.vector_signed_int a, const powerpc.vector_signed_int b) nofail keeps
public powerpc.vector_signed_int set_v4i32(const int a, const int b, const int c, const int d) nofail keeps
public powerpc.vector_signed_int shl_n_v4i32(const powerpc.vector_signed_int a, const int b) nofail keeps
public powerpc.vector_signed_int shl_v4i32(const powerpc.vector_signed_int a, const powerpc.vector_signed_int b) nofail keeps
public powerpc.vector_signed_int shuffle_v4i32_v4i32(const powerpc.vector_signed_int a, const powerpc.vector_signed_int b, const int[] c) nofail keeps
public powerpc.vector_signed_int sub_v4i32(const powerpc.vector_signed_int a, const powerpc.vector_signed_int b) nofail keeps
public powerpc.vector_signed_int undefined_v4i32() nofail keeps
public powerpc.vector_signed_int xor_v4i32(const powerpc.vector_signed_int a, const powerpc.vector_signed_int b) nofail keeps
public powerpc.vector_signed_int128 add_v1i128(const powerpc.vector_signed_int128 a, const powerpc.vector_signed_int128 b) nofail keeps
public powerpc.vector_signed_int128 and_v1i128(const powerpc.vector_signed_int128 a, const powerpc.vector_signed_int128 b) nofail keeps
public powerpc.vector_signed_int128 as_v1i128(const powerpc.int128_t a) nofail keeps
public powerpc.vector_signed_int128 as_v1i128(const powerpc.vector_signed_char a) nofail keeps
public powerpc.vector_signed_int128 as_v1i128(const powerpc.vector_signed_int a) nofail keeps
public powerpc.vector_signed_int128 as_v1i128(const powerpc.vector_unsigned_char a) nofail keeps
public powerpc.vector_signed_int128 as_v1i128(const powerpc.vector_unsigned_int128 a) nofail keeps
public powerpc.vector_signed_int128 div_v1i128(const powerpc.vector_signed_int128 a, const powerpc.vector_signed_int128 b) nofail keeps
public powerpc.vector_signed_int128 every_v1i128(const int a) nofail keeps
public powerpc.vector_signed_int128 load_v1i128(const pointer a) nofail keeps
public powerpc.vector_signed_int128 not_v1i128(const powerpc.vector_signed_int128 a) nofail keeps
public powerpc.vector_signed_int128 or_v1i128(const powerpc.vector_signed_int128 a, const powerpc.vector_signed_int128 b) nofail keeps
public powerpc.vector_signed_int128 rem_v1i128(const powerpc.vector_signed_int128 a, const powerpc.vector_signed_int128 b) nofail keeps
public powerpc.vector_signed_int128 shl_v1i128(const powerpc.vector_signed_int128 a, const powerpc.vector_signed_int128 b) nofail keeps
public powerpc.vector_signed_int128 shr_v1i128(const powerpc.vector_signed_int128 a, const powerpc.vector_signed_int128 b) nofail keeps
public powerpc.vector_signed_int128 sub_v1i128(const powerpc.vector_signed_int128 a, const powerpc.vector_signed_int128 b) nofail keeps
public powerpc.vector_signed_long_long add_v2i64(const powerpc.vector_signed_long_long a, const powerpc.vector_signed_long_long b) nofail keeps
public powerpc.vector_signed_long_long and_v2i64(const powerpc.vector_signed_long_long a, const powerpc.vector_signed_long_long b) nofail keeps
public powerpc.vector_signed_long_long as_v2i64(const powerpc.vector_bool_char a) nofail keeps
public powerpc.vector_signed_long_long as_v2i64(const powerpc.vector_bool_int a) nofail keeps
public powerpc.vector_signed_long_long as_v2i64(const powerpc.vector_bool_long_long a) nofail keeps
public powerpc.vector_signed_long_long as_v2i64(const powerpc.vector_bool_short a) nofail keeps
public powerpc.vector_signed_long_long as_v2i64(const powerpc.vector_double a) nofail keeps
public powerpc.vector_signed_long_long as_v2i64(const powerpc.vector_float a) nofail keeps
public powerpc.vector_signed_long_long as_v2i64(const powerpc.vector_pixel a) nofail keeps
public powerpc.vector_signed_long_long as_v2i64(const powerpc.vector_signed_char a) nofail keeps
public powerpc.vector_signed_long_long as_v2i64(const powerpc.vector_signed_int a) nofail keeps
public powerpc.vector_signed_long_long as_v2i64(const powerpc.vector_signed_int128 a) nofail keeps
public powerpc.vector_signed_long_long as_v2i64(const powerpc.vector_signed_short a) nofail keeps
public powerpc.vector_signed_long_long as_v2i64(const powerpc.vector_unsigned_char a) nofail keeps
public powerpc.vector_signed_long_long as_v2i64(const powerpc.vector_unsigned_int a) nofail keeps
public powerpc.vector_signed_long_long as_v2i64(const powerpc.vector_unsigned_int128 a) nofail keeps
public powerpc.vector_signed_long_long as_v2i64(const powerpc.vector_unsigned_long_long a) nofail keeps
public powerpc.vector_signed_long_long as_v2i64(const powerpc.vector_unsigned_short a) nofail keeps
public powerpc.vector_signed_long_long convert_v2f64_v2i64(const powerpc.vector_double a) nofail keeps
public powerpc.vector_signed_long_long div_v2i64(const powerpc.vector_signed_long_long a, const powerpc.vector_signed_long_long b) nofail keeps
public powerpc.vector_signed_long_long every_v2i64(const int a) nofail keeps
public powerpc.vector_signed_long_long every_v2i64(const long a) nofail keeps
public powerpc.vector_signed_long_long first_v2i64(const long a) nofail keeps
public powerpc.vector_signed_long_long load_v2i64(const pointer a) nofail keeps
public powerpc.vector_signed_long_long mul_v2i64(const powerpc.vector_signed_long_long a, const powerpc.vector_signed_long_long b) nofail keeps
public powerpc.vector_signed_long_long neg_v2i64(const powerpc.vector_signed_long_long a) nofail keeps
public powerpc.vector_signed_long_long not_v2i64(const powerpc.vector_signed_long_long a) nofail keeps
public powerpc.vector_signed_long_long or_v2i64(const powerpc.vector_signed_long_long a, const powerpc.vector_signed_long_long b) nofail keeps
public powerpc.vector_signed_long_long put_v2i64(const powerpc.vector_signed_long_long a, const int b, const long c) nofail keeps
public powerpc.vector_signed_long_long rem_v2i64(const powerpc.vector_signed_long_long a, const powerpc.vector_signed_long_long b) nofail keeps
public powerpc.vector_signed_long_long shl_n_v2i64(const powerpc.vector_signed_long_long a, const int b) nofail keeps
public powerpc.vector_signed_long_long shl_v2i64(const powerpc.vector_signed_long_long a, const powerpc.vector_signed_long_long b) nofail keeps
public powerpc.vector_signed_long_long shr_v2i64(const powerpc.vector_signed_long_long a, const powerpc.vector_signed_long_long b) nofail keeps
public powerpc.vector_signed_long_long shuffle_v2i64_v2i64(const powerpc.vector_signed_long_long a, const powerpc.vector_signed_long_long b, const int[] c) nofail keeps
public powerpc.vector_signed_long_long sub_v2i64(const powerpc.vector_signed_long_long a, const powerpc.vector_signed_long_long b) nofail keeps
public powerpc.vector_signed_long_long undefined_v2i64() nofail keeps
public powerpc.vector_signed_long_long xor_v2i64(const powerpc.vector_signed_long_long a, const powerpc.vector_signed_long_long b) nofail keeps
public powerpc.vector_signed_short add_v8i16(const powerpc.vector_signed_short a, const powerpc.vector_signed_short b) nofail keeps
public powerpc.vector_signed_short and_v8i16(const powerpc.vector_signed_short a, const powerpc.vector_signed_short b) nofail keeps
public powerpc.vector_signed_short as_v8i16(const powerpc.vector_bool_short a) nofail keeps
public powerpc.vector_signed_short as_v8i16(const powerpc.vector_double a) nofail keeps
public powerpc.vector_signed_short as_v8i16(const powerpc.vector_signed_char a) nofail keeps
public powerpc.vector_signed_short as_v8i16(const powerpc.vector_signed_int a) nofail keeps
public powerpc.vector_signed_short as_v8i16(const powerpc.vector_signed_int128 a) nofail keeps
public powerpc.vector_signed_short as_v8i16(const powerpc.vector_signed_long_long a) nofail keeps
public powerpc.vector_signed_short as_v8i16(const powerpc.vector_unsigned_int128 a) nofail keeps
public powerpc.vector_signed_short as_v8i16(const powerpc.vector_unsigned_short a) nofail keeps
public powerpc.vector_signed_short div_v8i16(const powerpc.vector_signed_short a, const powerpc.vector_signed_short b) nofail keeps
public powerpc.vector_signed_short every_v8i16(const int a) nofail keeps
public powerpc.vector_signed_short first_v8i16(const short a) nofail keeps
public powerpc.vector_signed_short load_v8i16(const pointer a) nofail keeps
public powerpc.vector_signed_short mul_v8i16(const powerpc.vector_signed_short a, const powerpc.vector_signed_short b) nofail keeps
public powerpc.vector_signed_short neg_v8i16(const powerpc.vector_signed_short a) nofail keeps
public powerpc.vector_signed_short not_v8i16(const powerpc.vector_signed_short a) nofail keeps
public powerpc.vector_signed_short or_v8i16(const powerpc.vector_signed_short a, const powerpc.vector_signed_short b) nofail keeps
public powerpc.vector_signed_short put_v8i16(const powerpc.vector_signed_short a, const int b, const short c) nofail keeps
public powerpc.vector_signed_short shl_v8i16(const powerpc.vector_signed_short a, const powerpc.vector_signed_short b) nofail keeps
public powerpc.vector_signed_short shuffle_v8i16_v8i16(const powerpc.vector_signed_short a, const powerpc.vector_signed_short b, const int[] c) nofail keeps
public powerpc.vector_signed_short sub_v8i16(const powerpc.vector_signed_short a, const powerpc.vector_signed_short b) nofail keeps
public powerpc.vector_signed_short undefined_v8i16() nofail keeps
public powerpc.vector_signed_short xor_v8i16(const powerpc.vector_signed_short a, const powerpc.vector_signed_short b) nofail keeps
public powerpc.vector_unsigned_char add_v16u8(const powerpc.vector_unsigned_char a, const powerpc.vector_unsigned_char b) nofail keeps
public powerpc.vector_unsigned_char and_v16u8(const powerpc.vector_unsigned_char a, const powerpc.vector_unsigned_char b) nofail keeps
public powerpc.vector_unsigned_char as_v16u8(const powerpc.vector_bool_char a) nofail keeps
public powerpc.vector_unsigned_char as_v16u8(const powerpc.vector_signed_char a) nofail keeps
public powerpc.vector_unsigned_char as_v16u8(const powerpc.vector_signed_int a) nofail keeps
public powerpc.vector_unsigned_char as_v16u8(const powerpc.vector_signed_int128 a) nofail keeps
public powerpc.vector_unsigned_char as_v16u8(const powerpc.vector_signed_long_long a) nofail keeps
public powerpc.vector_unsigned_char div_v16u8(const powerpc.vector_unsigned_char a, const powerpc.vector_unsigned_char b) nofail keeps
public powerpc.vector_unsigned_char load_v16u8(const pointer a) nofail keeps
public powerpc.vector_unsigned_char mul_v16u8(const powerpc.vector_unsigned_char a, const powerpc.vector_unsigned_char b) nofail keeps
public powerpc.vector_unsigned_char not_v16u8(const powerpc.vector_unsigned_char a) nofail keeps
public powerpc.vector_unsigned_char or_v16u8(const powerpc.vector_unsigned_char a, const powerpc.vector_unsigned_char b) nofail keeps
public powerpc.vector_unsigned_char put_v16u8(const powerpc.vector_unsigned_char a, const int b, const byte c) nofail keeps
public powerpc.vector_unsigned_char shl_v16u8(const powerpc.vector_unsigned_char a, const powerpc.vector_unsigned_char b) nofail keeps
public powerpc.vector_unsigned_char shr_v16u8(const powerpc.vector_unsigned_char a, const powerpc.vector_unsigned_char b) nofail keeps
public powerpc.vector_unsigned_char shuffle_v16u8_v16u8(const powerpc.vector_unsigned_char a, const powerpc.vector_unsigned_char b, const int[] c) nofail keeps
public powerpc.vector_unsigned_char sub_v16u8(const powerpc.vector_unsigned_char a, const powerpc.vector_unsigned_char b) nofail keeps
public powerpc.vector_unsigned_char undefined_v16u8() nofail keeps
public powerpc.vector_unsigned_char xor_v16u8(const powerpc.vector_unsigned_char a, const powerpc.vector_unsigned_char b) nofail keeps
public powerpc.vector_unsigned_int add_v4u32(const powerpc.vector_unsigned_int a, const powerpc.vector_unsigned_int b) nofail keeps
public powerpc.vector_unsigned_int and_v4u32(const powerpc.vector_unsigned_int a, const powerpc.vector_unsigned_int b) nofail keeps
public powerpc.vector_unsigned_int as_v4u32(const powerpc.vector_bool_int a) nofail keeps
public powerpc.vector_unsigned_int as_v4u32(const powerpc.vector_signed_char a) nofail keeps
public powerpc.vector_unsigned_int as_v4u32(const powerpc.vector_signed_int a) nofail keeps
public powerpc.vector_unsigned_int as_v4u32(const powerpc.vector_signed_long_long a) nofail keeps
public powerpc.vector_unsigned_int convert_v4f32_v4u32(const powerpc.vector_float a) nofail keeps
public powerpc.vector_unsigned_int div_v4u32(const powerpc.vector_unsigned_int a, const powerpc.vector_unsigned_int b) nofail keeps
public powerpc.vector_unsigned_int every_v4u32(const uint a) nofail keeps
public powerpc.vector_unsigned_int load_v4u32(const pointer a) nofail keeps
public powerpc.vector_unsigned_int lt_v4u32(const powerpc.vector_unsigned_int a, const powerpc.vector_unsigned_int b) nofail keeps
public powerpc.vector_unsigned_int mul_v4u32(const powerpc.vector_unsigned_int a, const powerpc.vector_unsigned_int b) nofail keeps
public powerpc.vector_unsigned_int not_v4u32(const powerpc.vector_unsigned_int a) nofail keeps
public powerpc.vector_unsigned_int or_v4u32(const powerpc.vector_unsigned_int a, const powerpc.vector_unsigned_int b) nofail keeps
public powerpc.vector_unsigned_int put_v4u32(const powerpc.vector_unsigned_int a, const int b, const uint c) nofail keeps
public powerpc.vector_unsigned_int rem_v4u32(const powerpc.vector_unsigned_int a, const powerpc.vector_unsigned_int b) nofail keeps
public powerpc.vector_unsigned_int set_v4u32(const uint a, const uint b, const uint c, const uint d) nofail keeps
public powerpc.vector_unsigned_int shl_v4u32(const powerpc.vector_unsigned_int a, const powerpc.vector_unsigned_int b) nofail keeps
public powerpc.vector_unsigned_int shr_v4u32(const powerpc.vector_unsigned_int a, const powerpc.vector_unsigned_int b) nofail keeps
public powerpc.vector_unsigned_int shuffle_v4u32_v4u32(const powerpc.vector_unsigned_int a, const powerpc.vector_unsigned_int b, const int[] c) nofail keeps
public powerpc.vector_unsigned_int sub_v4u32(const powerpc.vector_unsigned_int a, const powerpc.vector_unsigned_int b) nofail keeps
public powerpc.vector_unsigned_int undefined_v4u32() nofail keeps
public powerpc.vector_unsigned_int xor_v4u32(const powerpc.vector_unsigned_int a, const powerpc.vector_unsigned_int b) nofail keeps
public powerpc.vector_unsigned_int128 add_v1u128(const powerpc.vector_unsigned_int128 a, const powerpc.vector_unsigned_int128 b) nofail keeps
public powerpc.vector_unsigned_int128 and_v1u128(const powerpc.vector_unsigned_int128 a, const powerpc.vector_unsigned_int128 b) nofail keeps
public powerpc.vector_unsigned_int128 as_v1u128(const powerpc.int128_t a) nofail keeps
public powerpc.vector_unsigned_int128 as_v1u128(const powerpc.uint128_t a) nofail keeps
public powerpc.vector_unsigned_int128 as_v1u128(const powerpc.vector_signed_int a) nofail keeps
public powerpc.vector_unsigned_int128 as_v1u128(const powerpc.vector_signed_int128 a) nofail keeps
public powerpc.vector_unsigned_int128 div_v1u128(const powerpc.vector_unsigned_int128 a, const powerpc.vector_unsigned_int128 b) nofail keeps
public powerpc.vector_unsigned_int128 load_v1u128(const pointer a) nofail keeps
public powerpc.vector_unsigned_int128 or_v1u128(const powerpc.vector_unsigned_int128 a, const powerpc.vector_unsigned_int128 b) nofail keeps
public powerpc.vector_unsigned_int128 rem_v1u128(const powerpc.vector_unsigned_int128 a, const powerpc.vector_unsigned_int128 b) nofail keeps
public powerpc.vector_unsigned_int128 shl_v1u128(const powerpc.vector_unsigned_int128 a, const powerpc.vector_unsigned_int128 b) nofail keeps
public powerpc.vector_unsigned_int128 shr_v1u128(const powerpc.vector_unsigned_int128 a, const powerpc.vector_unsigned_int128 b) nofail keeps
public powerpc.vector_unsigned_int128 sub_v1u128(const powerpc.vector_unsigned_int128 a, const powerpc.vector_unsigned_int128 b) nofail keeps
public powerpc.vector_unsigned_long_long add_v2u64(const powerpc.vector_unsigned_long_long a, const powerpc.vector_unsigned_long_long b) nofail keeps
public powerpc.vector_unsigned_long_long and_v2u64(const powerpc.vector_unsigned_long_long a, const powerpc.vector_unsigned_long_long b) nofail keeps
public powerpc.vector_unsigned_long_long as_v2u64(const powerpc.vector_bool_long_long a) nofail keeps
public powerpc.vector_unsigned_long_long as_v2u64(const powerpc.vector_double a) nofail keeps
public powerpc.vector_unsigned_long_long as_v2u64(const powerpc.vector_signed_char a) nofail keeps
public powerpc.vector_unsigned_long_long as_v2u64(const powerpc.vector_signed_int a) nofail keeps
public powerpc.vector_unsigned_long_long as_v2u64(const powerpc.vector_signed_long_long a) nofail keeps
public powerpc.vector_unsigned_long_long convert_v2f64_v2u64(const powerpc.vector_double a) nofail keeps
public powerpc.vector_unsigned_long_long div_v2u64(const powerpc.vector_unsigned_long_long a, const powerpc.vector_unsigned_long_long b) nofail keeps
public powerpc.vector_unsigned_long_long load_v2u64(const pointer a) nofail keeps
public powerpc.vector_unsigned_long_long mul_v2u64(const powerpc.vector_unsigned_long_long a, const powerpc.vector_unsigned_long_long b) nofail keeps
public powerpc.vector_unsigned_long_long not_v2u64(const powerpc.vector_unsigned_long_long a) nofail keeps
public powerpc.vector_unsigned_long_long or_v2u64(const powerpc.vector_unsigned_long_long a, const powerpc.vector_unsigned_long_long b) nofail keeps
public powerpc.vector_unsigned_long_long put_v2u64(const powerpc.vector_unsigned_long_long a, const int b, const ulong c) nofail keeps
public powerpc.vector_unsigned_long_long rem_v2u64(const powerpc.vector_unsigned_long_long a, const powerpc.vector_unsigned_long_long b) nofail keeps
public powerpc.vector_unsigned_long_long shl_v2u64(const powerpc.vector_unsigned_long_long a, const powerpc.vector_unsigned_long_long b) nofail keeps
public powerpc.vector_unsigned_long_long shr_v2u64(const powerpc.vector_unsigned_long_long a, const powerpc.vector_unsigned_long_long b) nofail keeps
public powerpc.vector_unsigned_long_long shuffle_v2u64_v2u64(const powerpc.vector_unsigned_long_long a, const powerpc.vector_unsigned_long_long b, const int[] c) nofail keeps
public powerpc.vector_unsigned_long_long sub_v2u64(const powerpc.vector_unsigned_long_long a, const powerpc.vector_unsigned_long_long b) nofail keeps
public powerpc.vector_unsigned_long_long undefined_v2u64() nofail keeps
public powerpc.vector_unsigned_long_long xor_v2u64(const powerpc.vector_unsigned_long_long a, const powerpc.vector_unsigned_long_long b) nofail keeps
public powerpc.vector_unsigned_short add_v8u16(const powerpc.vector_unsigned_short a, const powerpc.vector_unsigned_short b) nofail keeps
public powerpc.vector_unsigned_short and_v8u16(const powerpc.vector_unsigned_short a, const powerpc.vector_unsigned_short b) nofail keeps
public powerpc.vector_unsigned_short as_v8u16(const powerpc.vector_bool_short a) nofail keeps
public powerpc.vector_unsigned_short as_v8u16(const powerpc.vector_signed_char a) nofail keeps
public powerpc.vector_unsigned_short as_v8u16(const powerpc.vector_signed_int a) nofail keeps
public powerpc.vector_unsigned_short as_v8u16(const powerpc.vector_signed_long_long a) nofail keeps
public powerpc.vector_unsigned_short as_v8u16(const powerpc.vector_signed_short a) nofail keeps
public powerpc.vector_unsigned_short div_v8u16(const powerpc.vector_unsigned_short a, const powerpc.vector_unsigned_short b) nofail keeps
public powerpc.vector_unsigned_short load_v8u16(const pointer a) nofail keeps
public powerpc.vector_unsigned_short mul_v8u16(const powerpc.vector_unsigned_short a, const powerpc.vector_unsigned_short b) nofail keeps
public powerpc.vector_unsigned_short not_v8u16(const powerpc.vector_unsigned_short a) nofail keeps
public powerpc.vector_unsigned_short or_v8u16(const powerpc.vector_unsigned_short a, const powerpc.vector_unsigned_short b) nofail keeps
public powerpc.vector_unsigned_short put_v8u16(const powerpc.vector_unsigned_short a, const int b, const ushort c) nofail keeps
public powerpc.vector_unsigned_short shl_v8u16(const powerpc.vector_unsigned_short a, const powerpc.vector_unsigned_short b) nofail keeps
public powerpc.vector_unsigned_short shr_v8u16(const powerpc.vector_unsigned_short a, const powerpc.vector_unsigned_short b) nofail keeps
public powerpc.vector_unsigned_short shuffle_v8u16_v8u16(const powerpc.vector_unsigned_short a, const powerpc.vector_unsigned_short b, const int[] c) nofail keeps
public powerpc.vector_unsigned_short sub_v8u16(const powerpc.vector_unsigned_short a, const powerpc.vector_unsigned_short b) nofail keeps
public powerpc.vector_unsigned_short undefined_v8u16() nofail keeps
public powerpc.vector_unsigned_short xor_v8u16(const powerpc.vector_unsigned_short a, const powerpc.vector_unsigned_short b) nofail keeps
public short convert_i8_i16(const byte a) nofail keeps
public short convert_u16_i16(const ushort a) nofail keeps
public short get_v8i16(const powerpc.vector_signed_short a, const int b) nofail keeps
public short load_short(const pointer a) nofail keeps
public uint and_u32(const uint a, const uint b) nofail keeps
public uint convert_f32_u32(const float a) nofail keeps
public uint convert_f64_u32(const double a) nofail keeps
public uint convert_i32_u32(const int a) nofail keeps
public uint convert_u16_u32(const ushort a) nofail keeps
public uint convert_u64_u32(const ulong a) nofail keeps
public uint convert_u8_u32(const byte a) nofail keeps
public uint get_v4m32(const powerpc.vector_bool_int a, const int b) nofail keeps
public uint get_v4u32(const powerpc.vector_unsigned_int a, const int b) nofail keeps
public uint load_uint(const pointer a) nofail keeps
public uint shr_n_u32(const uint a, const int b) nofail keeps
public ulong add_u64(const ulong a, const ulong b) nofail keeps
public ulong and_u64(const ulong a, const ulong b) nofail keeps
public ulong convert_f64_u64(const double a) nofail keeps
public ulong convert_i64_u64(const long a) nofail keeps
public ulong convert_u32_u64(const uint a) nofail keeps
public ulong get_v2m64(const powerpc.vector_bool_long_long a, const int b) nofail keeps
public ulong get_v2u64(const powerpc.vector_unsigned_long_long a, const int b) nofail keeps
public ulong load_ulong(const pointer a) nofail keeps
public ulong shr_n_u64(const ulong a, const int b) nofail keeps
public ushort get_v8m16(const powerpc.vector_bool_short a, const int b) nofail keeps
public ushort get_v8u16(const powerpc.vector_unsigned_short a, const int b) nofail keeps
public ushort load_ushort(const pointer a) nofail keeps
public void store_byte(const pointer a, const byte b) nofail keeps
public void store_int(const pointer a, const int b) nofail keeps
public void store_long(const pointer a, const long b) nofail keeps
public void store_short(const pointer a, const short b) nofail keeps
public void store_v16i8(const pointer a, const powerpc.vector_signed_char b) nofail keeps
public void store_v16u8(const pointer a, const powerpc.vector_unsigned_char b) nofail keeps
public void store_v1i128(const pointer a, const powerpc.vector_signed_int128 b) nofail keeps
public void store_v1u128(const pointer a, const powerpc.vector_unsigned_int128 b) nofail keeps
public void store_v2f64(const pointer a, const powerpc.vector_double b) nofail keeps
public void store_v2i64(const pointer a, const powerpc.vector_signed_long_long b) nofail keeps
public void store_v2u64(const pointer a, const powerpc.vector_unsigned_long_long b) nofail keeps
public void store_v4f32(const pointer a, const powerpc.vector_float b) nofail keeps
public void store_v4i32(const pointer a, const powerpc.vector_signed_int b) nofail keeps
public void store_v4u32(const pointer a, const powerpc.vector_unsigned_int b) nofail keeps
public void store_v8i16(const pointer a, const powerpc.vector_signed_short b) nofail keeps
public void store_v8u16(const pointer a, const powerpc.vector_unsigned_short b) nofail keeps
