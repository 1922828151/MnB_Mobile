/*
 * func-name: _ZNSt8_Rb_treeIP14rglWidget_baseSt4pairIKS1_20rglWidget_neighboursESt10_Select1stIS5_ESt4lessIS1_ESaIS5_EE29_M_get_insert_hint_unique_posESt23_Rb_tree_const_iteratorIS5_ERS3_
 * func-address: 0x13e860
 * export-type: decompile
 * callers: 0x13e798
 * callees: 0x3546d0, 0x3547a8
 */

int __fastcall std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_get_insert_hint_unique_pos(
        int *a1,
        _DWORD *a2,
        _DWORD *a3,
        unsigned int *a4)
{
  _DWORD *v5; // r5
  _DWORD *v6; // r6
  unsigned int v9; // r0
  unsigned int v10; // r7
  _DWORD *v11; // r8
  int result; // r0
  _DWORD *v13; // r0
  unsigned int v14; // r1
  _DWORD *v15; // r0
  unsigned int v16; // r2
  _DWORD *v17; // r0
  _DWORD *v18; // r0
  unsigned int v19; // r1
  _DWORD *v20; // r0
  _DWORD *v21; // r0

  v5 = a2 + 1;
  v6 = a3;
  if ( a3 == a2 + 1 )
  {
    if ( !a2[5] || *(_DWORD *)(a2[4] + 16) >= *a4 )
    {
      v13 = (_DWORD *)a2[2];
      if ( !v13 )
        goto LABEL_15;
      v14 = *a4;
      do
      {
        v6 = v13;
        v15 = v13 + 3;
        v16 = v6[4];
        if ( v14 < v16 )
          v15 = v6 + 2;
        v13 = (_DWORD *)*v15;
      }
      while ( v13 );
      result = (int)v6;
      if ( v14 < v16 )
      {
LABEL_15:
        if ( v6 == (_DWORD *)a2[3] )
          goto LABEL_24;
        result = sub_3547A8(v6);
        v16 = *(_DWORD *)(result + 16);
        v14 = *a4;
      }
      if ( v16 >= v14 )
        goto LABEL_44;
LABEL_24:
      result = 0;
      *a1 = 0;
      a1[1] = (int)v6;
      return result;
    }
LABEL_25:
    *a1 = 0;
    result = a2[4];
    a1[1] = result;
    return result;
  }
  v9 = a3[4];
  v10 = *a4;
  if ( *a4 >= v9 )
  {
    if ( v9 >= v10 )
    {
      result = 0;
      *a1 = (int)a3;
      a1[1] = 0;
      return result;
    }
    if ( a3 != (_DWORD *)a2[4] )
    {
      result = sub_3546D0(a3);
      if ( v10 >= *(_DWORD *)(result + 16) )
      {
        v20 = (_DWORD *)a2[2];
        if ( !v20 )
          goto LABEL_40;
        do
        {
          v5 = v20;
          v21 = v20 + 3;
          v19 = v5[4];
          if ( v10 < v19 )
            v21 = v5 + 2;
          v20 = (_DWORD *)*v21;
        }
        while ( v20 );
        result = (int)v5;
        if ( v10 < v19 )
        {
LABEL_40:
          if ( v5 == (_DWORD *)a2[3] )
          {
LABEL_43:
            result = 0;
            *a1 = 0;
            a1[1] = (int)v5;
            return result;
          }
          goto LABEL_41;
        }
LABEL_42:
        if ( v19 < v10 )
          goto LABEL_43;
LABEL_44:
        *a1 = result;
        a1[1] = 0;
        return result;
      }
      if ( v6[3] )
      {
        *a1 = result;
        a1[1] = result;
        return result;
      }
      goto LABEL_24;
    }
    goto LABEL_25;
  }
  v11 = (_DWORD *)a2[3];
  if ( a3 == v11 )
  {
    *a1 = (int)a3;
    result = a2[3];
    a1[1] = result;
    return result;
  }
  result = sub_3547A8(a3);
  if ( *(_DWORD *)(result + 16) >= v10 )
  {
    v17 = (_DWORD *)a2[2];
    if ( !v17 )
      goto LABEL_33;
    do
    {
      v5 = v17;
      v18 = v17 + 3;
      v19 = v5[4];
      if ( v10 < v19 )
        v18 = v5 + 2;
      v17 = (_DWORD *)*v18;
    }
    while ( v17 );
    result = (int)v5;
    if ( v10 < v19 )
    {
LABEL_33:
      if ( v5 == v11 )
      {
        result = 0;
        *a1 = 0;
        a1[1] = (int)v11;
        return result;
      }
LABEL_41:
      result = sub_3547A8(v5);
      v19 = *(_DWORD *)(result + 16);
      goto LABEL_42;
    }
    goto LABEL_42;
  }
  if ( *(_DWORD *)(result + 12) )
  {
    *a1 = (int)v6;
    a1[1] = (int)v6;
  }
  else
  {
    *a1 = 0;
    a1[1] = result;
  }
  return result;
}
