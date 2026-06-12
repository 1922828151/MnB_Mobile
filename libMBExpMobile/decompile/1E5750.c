/*
 * func-name: _ZNSt8_Rb_treeISsSt4pairIKSsjESt10_Select1stIS2_ESt4lessISsESaIS2_EE22_M_emplace_hint_uniqueIJRKSt21piecewise_construct_tSt5tupleIJRS1_EESD_IJEEEEESt17_Rb_tree_iteratorIS2_ESt23_Rb_tree_const_iteratorIS2_EDpOT_
 * func-address: 0x1e5750
 * export-type: decompile
 * callers: 0x1e3334
 * callees: 0x519d0, 0x1e5894, 0x352b90, 0x352e0c, 0x3547b8, 0x37e0a8, 0x3873cc, 0x3885c8
 */

_DWORD *__fastcall std::_Rb_tree<std::string,std::pair<std::string const,unsigned int>,std::_Select1st<std::pair<std::string const,unsigned int>>,std::less<std::string>,std::allocator<std::pair<std::string const,unsigned int>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<std::string const&>,std::tuple<>>(
        int a1,
        int a2,
        int a3,
        int *a4)
{
  _QWORD *v7; // r0
  _DWORD *v8; // r4
  int v9; // r1
  const void **v10; // r6
  int v11; // r0
  const void *v12; // r0
  _DWORD *v13; // r1
  size_t v14; // r6
  size_t v15; // r5
  size_t v16; // r2
  unsigned int v17; // r0
  int *v18; // r5
  int v20; // [sp+0h] [bp-30h] BYREF
  int v21; // [sp+4h] [bp-2Ch]

  v7 = (_QWORD *)operator new(0x18u);
  v8 = v7;
  if ( v7 )
  {
    *v7 = 0;
    v7[1] = 0;
    v9 = *a4;
    v10 = (const void **)(v7 + 2);
    sub_3885C8(v7 + 2, v9);
    v8[5] = 0;
  }
  else
  {
    v10 = (const void **)&word_10;
  }
  std::_Rb_tree<std::string,std::pair<std::string const,unsigned int>,std::_Select1st<std::pair<std::string const,unsigned int>>,std::less<std::string>,std::allocator<std::pair<std::string const,unsigned int>>>::_M_get_insert_hint_unique_pos(
    &v20,
    a1,
    a2,
    v10);
  if ( v21 )
  {
    v11 = 1;
    if ( !v20 && a1 + 4 != v21 )
    {
      v12 = *v10;
      v13 = *(_DWORD **)(v21 + 16);
      v14 = *((_DWORD *)*v10 - 3);
      v15 = *(v13 - 3);
      v16 = v14;
      if ( v15 < v14 )
        v16 = *(v13 - 3);
      v17 = memcmp(v12, v13, v16);
      if ( !v17 )
        v17 = v14 - v15;
      v11 = v17 >> 31;
    }
    sub_3547B8(v11, v8);
    ++*(_DWORD *)(a1 + 20);
  }
  else
  {
    v18 = (int *)((char *)*v10 - 12);
    if ( v18 != &dword_2788890 && sub_37E0A8((char *)*v10 - 4, -1) <= 0 )
      operator delete(v18);
    operator delete(v8);
    return (_DWORD *)v20;
  }
  return v8;
}
