/*
 * func-name: _ZNSt6vectorI15rglVertex_groupSaIS0_EE17_M_default_appendEj
 * func-address: 0x1e255c
 * export-type: decompile
 * callers: 0x1dd1c8
 * callees: 0x352b90, 0x352e0c, 0x3890b0, 0x389350
 */

int *__fastcall std::vector<rglVertex_group>::_M_default_append(int *result, unsigned int a2)
{
  int *v2; // r9
  char *v3; // r7
  char *v4; // r11
  int v5; // r4
  unsigned int v6; // r0
  bool v8; // cf
  int v9; // r1
  unsigned int v10; // r10
  unsigned int v11; // r8
  __int64 v12; // r0
  unsigned int v13; // r6
  char *v14; // r1
  int v15; // r3
  char *v16; // r5
  int v17; // r6
  int v18; // r7
  int v19; // r7
  unsigned int v20; // r1
  _QWORD *v21; // r0
  int v22; // r0
  int v23; // r1
  int v24; // r4
  int v25; // r5
  void *v26; // r0
  unsigned int v27; // r0
  unsigned int v28; // [sp+0h] [bp-28h]

  v2 = result;
  if ( a2 )
  {
    v3 = (char *)result[1];
    if ( (result[2] - (int)v3) >> 4 >= a2 )
    {
      v27 = a2;
      do
      {
        if ( v3 )
        {
          *(_QWORD *)v3 = 0;
          *((_QWORD *)v3 + 1) = 0;
        }
        v3 += 16;
        --v27;
      }
      while ( v27 );
      result = (int *)(v2[1] + 16 * a2);
      v2[1] = (int)result;
    }
    else
    {
      v4 = (char *)*result;
      v5 = (int)&v3[-*result];
      if ( 0xFFFFFFF - (v5 >> 4) < a2 )
        sub_389350("vector::_M_default_append");
      v6 = v5 >> 4;
      v8 = v5 >> 4 >= a2;
      v9 = v5 >> 4;
      if ( !v8 )
        v9 = a2;
      v10 = v6 + v9;
      v11 = 0;
      v12 = (v6 + v9 < v6) | 0x100000000LL;
      if ( !(v10 >> 28) )
        HIDWORD(v12) = v10 >> 28;
      if ( v12 )
        v10 = 0xFFFFFFF;
      v28 = a2;
      if ( v10 )
      {
        if ( v10 >= 0x10000000 )
          sub_3890B0();
        v11 = operator new(16 * v10);
      }
      v13 = v11;
      if ( v4 != v3 )
      {
        v14 = v3 - 16;
        v15 = 0;
        do
        {
          if ( v11 + v15 )
          {
            v16 = &v4[v15];
            *(_DWORD *)(v11 + v15) = *(_DWORD *)&v4[v15];
            v17 = v11 + v15;
            *(_QWORD *)(v17 + 4) = 0;
            *(_DWORD *)(v17 + 12) = 0;
            *(_DWORD *)(v17 + 4) = *(_DWORD *)&v4[v15 + 4];
            *((_DWORD *)v16 + 1) = 0;
            v18 = *(_DWORD *)(v11 + v15 + 8);
            *(_DWORD *)(v17 + 8) = *(_DWORD *)&v4[v15 + 8];
            *((_DWORD *)v16 + 2) = v18;
            v19 = *(_DWORD *)(v11 + v15 + 12);
            *(_DWORD *)(v17 + 12) = *(_DWORD *)&v4[v15 + 12];
            *((_DWORD *)v16 + 3) = v19;
            *(_DWORD *)v17 = *(_DWORD *)&v4[v15];
          }
          v15 += 16;
        }
        while ( v5 != v15 );
        v13 = ((v14 - v4) & 0xFFFFFFF0) + v11 + 16;
      }
      v20 = v28;
      v21 = (_QWORD *)v13;
      do
      {
        if ( v21 )
        {
          *v21 = 0;
          v21[1] = 0;
        }
        v21 += 2;
        --v20;
      }
      while ( v20 );
      v22 = *v2;
      v23 = v2[1];
      if ( *v2 != v23 )
      {
        v24 = -v22;
        v25 = -v23;
        do
        {
          v26 = *(void **)(4 - v24);
          if ( v26 )
            operator delete(v26);
          v24 -= 16;
        }
        while ( v25 != v24 );
        v22 = *v2;
      }
      if ( v22 )
        operator delete((void *)v22);
      *v2 = v11;
      result = (int *)(v11 + 16 * v10);
      v2[1] = v13 + 16 * v28;
      v2[2] = (int)result;
    }
  }
  return result;
}
