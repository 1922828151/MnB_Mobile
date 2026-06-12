/*
 * func-name: _ZNSt8_Rb_treeISsSt4pairIKSsjESt10_Select1stIS2_ESt4lessISsESaIS2_EE29_M_get_insert_hint_unique_posESt23_Rb_tree_const_iteratorIS2_ERS1_
 * func-address: 0x1e5894
 * export-type: decompile
 * callers: 0x1e5750
 * callees: 0x519d0, 0x1e5a8c, 0x3546d0, 0x3547a8
 */

int __fastcall std::_Rb_tree<std::string,std::pair<std::string const,unsigned int>,std::_Select1st<std::pair<std::string const,unsigned int>>,std::less<std::string>,std::allocator<std::pair<std::string const,unsigned int>>>::_M_get_insert_hint_unique_pos(
        int *a1,
        _DWORD *a2,
        _DWORD *a3,
        const void **a4)
{
  const void *v8; // r10
  _DWORD *v9; // r11
  size_t v10; // r5
  size_t v11; // r6
  size_t v12; // r2
  int v13; // r0
  size_t v14; // r2
  int v15; // r0
  int result; // r0
  int v17; // r5
  _DWORD *v18; // r0
  size_t v19; // r6
  size_t v20; // r7
  size_t v21; // r2
  int v22; // r0
  int v23; // r11
  _DWORD *v24; // r0
  size_t v25; // r6
  size_t v26; // r2
  int v27; // r0
  int v28; // r11
  size_t v29; // r2
  _DWORD *v30; // r1
  size_t v31; // r6
  int v32; // r0

  if ( a3 == a2 + 1 )
  {
    if ( a2[5] )
    {
      v17 = a2[4];
      v18 = *(_DWORD **)(v17 + 16);
      v19 = *(v18 - 3);
      v20 = *((_DWORD *)*a4 - 3);
      v21 = v19;
      if ( v20 < v19 )
        v21 = *((_DWORD *)*a4 - 3);
      v22 = memcmp(v18, *a4, v21);
      if ( !v22 )
        v22 = v19 - v20;
      if ( v22 < 0 )
      {
        result = 0;
        *a1 = 0;
        a1[1] = v17;
        return result;
      }
    }
    return std::_Rb_tree<std::string,std::pair<std::string const,unsigned int>,std::_Select1st<std::pair<std::string const,unsigned int>>,std::less<std::string>,std::allocator<std::pair<std::string const,unsigned int>>>::_M_get_insert_unique_pos(
             a1,
             a2,
             a4);
  }
  v8 = *a4;
  v9 = (_DWORD *)a3[4];
  v10 = *((_DWORD *)*a4 - 3);
  v11 = *(v9 - 3);
  v12 = v10;
  if ( v11 < v10 )
    v12 = *(v9 - 3);
  v13 = memcmp(*a4, v9, v12);
  if ( !v13 )
    v13 = v10 - v11;
  if ( v13 < 0 )
  {
    result = a2[3];
    if ( a3 == (_DWORD *)result )
      goto LABEL_27;
    v23 = sub_3547A8(a3);
    v24 = *(_DWORD **)(v23 + 16);
    v25 = *(v24 - 3);
    v26 = v25;
    if ( v10 < v25 )
      v26 = v10;
    v27 = memcmp(v24, v8, v26);
    if ( !v27 )
      v27 = v25 - v10;
    if ( v27 >= 0 )
      return std::_Rb_tree<std::string,std::pair<std::string const,unsigned int>,std::_Select1st<std::pair<std::string const,unsigned int>>,std::less<std::string>,std::allocator<std::pair<std::string const,unsigned int>>>::_M_get_insert_unique_pos(
               a1,
               a2,
               a4);
    result = *(_DWORD *)(v23 + 12);
    if ( result )
    {
LABEL_27:
      *a1 = (int)a3;
      a1[1] = (int)a3;
      return result;
    }
    result = 0;
    *a1 = 0;
    a1[1] = v23;
  }
  else
  {
    v14 = v11;
    if ( v10 < v11 )
      v14 = v10;
    v15 = memcmp(v9, v8, v14);
    if ( !v15 )
      v15 = v11 - v10;
    if ( v15 >= 0 )
    {
      result = 0;
      *a1 = (int)a3;
      a1[1] = 0;
      return result;
    }
    if ( a3 == (_DWORD *)a2[4] )
      goto LABEL_37;
    v28 = sub_3546D0(a3);
    v29 = v10;
    v30 = *(_DWORD **)(v28 + 16);
    v31 = *(v30 - 3);
    if ( v31 < v10 )
      v29 = *(v30 - 3);
    v32 = memcmp(v8, v30, v29);
    if ( !v32 )
      v32 = v10 - v31;
    if ( v32 >= 0 )
      return std::_Rb_tree<std::string,std::pair<std::string const,unsigned int>,std::_Select1st<std::pair<std::string const,unsigned int>>,std::less<std::string>,std::allocator<std::pair<std::string const,unsigned int>>>::_M_get_insert_unique_pos(
               a1,
               a2,
               a4);
    result = a3[3];
    if ( !result )
    {
LABEL_37:
      result = 0;
      *a1 = 0;
      a1[1] = (int)a3;
    }
    else
    {
      *a1 = v28;
      a1[1] = v28;
    }
  }
  return result;
}
