/*
 * func-name: _ZNSt8_Rb_treeIP14rglWidget_baseSt4pairIKS1_20rglWidget_neighboursESt10_Select1stIS5_ESt4lessIS1_ESaIS5_EE22_M_emplace_hint_uniqueIJRKSt21piecewise_construct_tSt5tupleIJRS3_EESG_IJEEEEESt17_Rb_tree_iteratorIS5_ESt23_Rb_tree_const_iteratorIS5_EDpOT_
 * func-address: 0x13e798
 * export-type: decompile
 * callers: 0x122c38, 0x127690, 0x129da8, 0x12ad94, 0x1555e0, 0x26af54, 0x26c880, 0x279b44, 0x27adc0, 0x2806ac, 0x2816d0, 0x28c008, 0x28dfd4, 0x292d90, 0x299cd0, 0x2a9a18, 0x2b2a90, 0x2b54ac, 0x2dff34, 0x2e8180, 0x2fad9c, 0x307b2c, 0x318fdc, 0x31ac84, 0x31b624, 0x31daec
 * callees: 0x13e860, 0x352b90, 0x352e0c, 0x3547b8
 */

_DWORD *__fastcall std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
        int a1,
        int a2,
        int a3,
        _DWORD **a4)
{
  int v7; // r0
  _DWORD *v8; // r4
  _BOOL4 v9; // r0
  int v11; // [sp+0h] [bp-20h] BYREF
  int v12; // [sp+4h] [bp-1Ch]

  v7 = operator new(0x24u);
  v8 = (_DWORD *)v7;
  if ( v7 )
  {
    *(_QWORD *)v7 = 0;
    *(_QWORD *)(v7 + 8) = 0;
    *(_DWORD *)(v7 + 16) = **a4;
    *(_QWORD *)(v7 + 20) = 0;
    *(_QWORD *)(v7 + 28) = 0;
  }
  std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_get_insert_hint_unique_pos(
    &v11,
    a1,
    a2,
    v7 + 16);
  if ( v12 )
  {
    v9 = 1;
    if ( !v11 && a1 + 4 != v12 )
      v9 = v8[4] < *(_DWORD *)(v12 + 16);
    sub_3547B8(v9, v8);
    ++*(_DWORD *)(a1 + 20);
  }
  else
  {
    operator delete(v8);
    return (_DWORD *)v11;
  }
  return v8;
}
