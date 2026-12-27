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
public hexagon.HVX_Vector load_v32i32(const pointer a) nofail keeps
public hexagon.HVX_VectorPred as_v32i32(const hexagon.HVX_Vector a) nofail keeps
public pointer load_pointer(const pointer a) nofail keeps
public uint convert_i32_u32(const int a) nofail keeps
public ulong convert_i64_u64(const long a) nofail keeps
public void store_pointer(const pointer a, const pointer b) nofail keeps
public void store_v32i32(const pointer a, const hexagon.HVX_VectorPred b) nofail keeps
