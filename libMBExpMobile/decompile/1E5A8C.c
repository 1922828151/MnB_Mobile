/*
 * func-name: _ZNSt8_Rb_treeISsSt4pairIKSsjESt10_Select1stIS2_ESt4lessISsESaIS2_EE24_M_get_insert_unique_posERS1_
 * func-address: 0x1e5a8c
 * export-type: decompile
 * callers: 0x1e5894
 * callees: 0x519d0, 0x3547a8
 */

int __fastcall std::_Rb_tree<std::string,std::pair<std::string const,unsigned int>,std::_Select1st<std::pair<std::string const,unsigned int>>,std::less<std::string>,std::allocator<std::pair<std::string const,unsigned int>>>::_M_get_insert_unique_pos(
        int *a1,
        int a2,
        const void **a3)
{
  int v5; // r1
  const void *v7; // r6
  size_t v8; // r7
  int v9; // r5
  size_t v10; // r2
  _DWORD *v11; // r1
  size_t v12; // r4
  int v13; // r0
  int *v14; // r1
  int v15; // r6
  _DWORD *v16; // r0
  size_t v17; // r7
  size_t v18; // r4
  size_t v19; // r2
  int v20; // r0
  int result; // r0

  v5 = *(_DWORD *)(a2 + 8);
  if ( v5 )
  {
    v7 = *a3;
    v8 = *((_DWORD *)*a3 - 3);
    do
    {
      v9 = v5;
      v10 = v8;
      v11 = *(_DWORD **)(v5 + 16);
      v12 = *(v11 - 3);
      if ( v12 < v8 )
        v10 = *(v11 - 3);
      v13 = memcmp(v7, v11, v10);
      v14 = (int *)(v9 + 12);
      if ( !v13 )
        v13 = v8 - v12;
      if ( v13 < 0 )
        v14 = (int *)(v9 + 8);
      v5 = *v14;
    }
    while ( v5 );
    v15 = v9;
    if ( v13 >= 0 )
      goto LABEL_15;
  }
  else
  {
    v9 = a2 + 4;
  }
  if ( v9 == *(_DWORD *)(a2 + 12) )
    goto LABEL_21;
  v15 = sub_3547A8(v9);
LABEL_15:
  v16 = *(_DWORD **)(v15 + 16);
  v17 = *(v16 - 3);
  v18 = *((_DWORD *)*a3 - 3);
  v19 = v17;
  if ( v18 < v17 )
    v19 = *((_DWORD *)*a3 - 3);
  v20 = memcmp(v16, *a3, v19);
  if ( !v20 )
    v20 = v17 - v18;
  if ( v20 >= 0 )
  {
    result = 0;
    *a1 = v15;
    a1[1] = 0;
    return result;
  }
LABEL_21:
  result = 0;
  *a1 = 0;
  a1[1] = v9;
  return result;
}
