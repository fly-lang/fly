// fly-abi 6
namespace fly.llvm.vec

import fly.arch.hexagon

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
public void fixed(const bool a) nofail keeps
public void fixed(const bool a, const string b) nofail keeps
public byte convert_i32_i8(const int a) nofail keeps
public byte load_byte(const pointer a) nofail keeps
public hexagon.HVX_Vector load_v32i32(const pointer a) nofail keeps
public hexagon.HVX_VectorPred as_v32i32(const hexagon.HVX_Vector a) nofail keeps
public int add_i32(const int a, const int b) nofail keeps
public int convert_u32_i32(const uint a) nofail keeps
public int load_int(const pointer a) nofail keeps
public int or_i32(const int a, const int b) nofail keeps
public int shl_i32(const int a, const int b) nofail keeps
public int sub_i32(const int a, const int b) nofail keeps
public long load_long(const pointer a) nofail keeps
public pointer load_pointer(const pointer a) nofail keeps
public pointer room_byte() nofail keeps
public pointer room_int() nofail keeps
public pointer room_long() nofail keeps
public pointer room_short() nofail keeps
public short convert_i32_i16(const int a) nofail keeps
public short load_short(const pointer a) nofail keeps
public uint convert_i32_u32(const int a) nofail keeps
public ulong convert_i64_u64(const long a) nofail keeps
public ushort convert_i32_u16(const int a) nofail keeps
public ushort load_ushort(const pointer a) nofail keeps
public void store_pointer(const pointer a, const pointer b) nofail keeps
public void store_v32i32(const pointer a, const hexagon.HVX_VectorPred b) nofail keeps
