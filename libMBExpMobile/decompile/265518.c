/*
 * func-name: _ZN9__gnu_cxx8hash_mapIi14rglSymbol_dataNS_4hashIiEESt8equal_toIiESaIS1_EEC2Ev
 * func-address: 0x265518
 * export-type: decompile
 * callers: 0x2505ac, 0x25799c
 * callees: 0x26561c, 0x352b90, 0x389350
 */

int __fastcall __gnu_cxx::hash_map<int,rglSymbol_data,__gnu_cxx::hash<int>,std::equal_to<int>,std::allocator<rglSymbol_data>>::hash_map(
        int a1)
{
  int v2; // r2
  char *v3; // r1
  int v4; // r3
  int v5; // r6
  int v6; // r1
  int v8; // [sp+4h] [bp-1Ch] BYREF

  v2 = 29;
  v3 = (char *)&__gnu_cxx::_Hashtable_prime_list<unsigned long>::__stl_prime_list;
  *(_QWORD *)(a1 + 4) = 0;
  *(_QWORD *)(a1 + 12) = 0;
  while ( 1 )
  {
    v4 = v2;
    if ( v2 < 1 )
      break;
    v2 >>= 1;
    if ( *(_DWORD *)&v3[4 * (v4 >> 1)] <= 0x63u )
    {
      v3 += 4 * v2 + 4;
      v2 = v4 - 1 - v2;
    }
  }
  if ( v3 == "No data on command pipe!" || (v5 = *(_DWORD *)v3, *(_DWORD *)v3 >= 0x40000000u) )
    sub_389350("vector::reserve");
  v6 = 0;
  if ( v5 )
  {
    v6 = operator new(4 * v5);
    *(_DWORD *)(a1 + 4) = v6;
    *(_DWORD *)(a1 + 8) = v6;
    *(_DWORD *)(a1 + 12) = v6 + 4 * v5;
  }
  v8 = 0;
  std::vector<__gnu_cxx::_Hashtable_node<std::pair<int const,rglSymbol_data>> *,std::allocator<__gnu_cxx::_Hashtable_node<std::pair<int const,rglSymbol_data>> *>>::_M_fill_insert(
    a1 + 4,
    v6,
    v5,
    &v8);
  *(_DWORD *)(a1 + 16) = 0;
  return a1;
}
