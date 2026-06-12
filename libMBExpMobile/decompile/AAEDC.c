/*
 * func-name: _ZNSt6vectorI11rglTrueVec3SaIS0_EE17_M_default_appendEj
 * func-address: 0xaaedc
 * export-type: decompile
 * callers: 0xaad7c, 0x103af4, 0x1e2300
 * callees: 0x352b90, 0x352e0c, 0x3890b0, 0x389350
 */

void **__fastcall std::vector<rglTrueVec3>::_M_default_append(void **result, unsigned int a2, int a3, int a4)
{
  __int64 v4; // d16
  void **v6; // r10
  char *v7; // r6
  int v8; // r4
  int v9; // r1
  unsigned int v10; // r1
  unsigned int v11; // r7
  unsigned int v12; // r2
  unsigned int v13; // r5
  int v14; // r0
  char *v15; // r1
  unsigned int v16; // r2
  unsigned int v17; // r0
  unsigned int v18; // r4

  v6 = result;
  if ( a2 )
  {
    v7 = (char *)result[1];
    if ( -1431655765 * (((_BYTE *)result[2] - v7) >> 2) >= a2 )
    {
      result = (void **)&v7[12 * a2];
      v6[1] = result;
    }
    else
    {
      v8 = (int)*result;
      v9 = (v7 - (_BYTE *)*result) >> 2;
      if ( 357913941 - -1431655765 * v9 < a2 )
        sub_389350("vector::_M_default_append");
      v10 = -1431655765 * v9;
      v11 = 0;
      v12 = v10;
      if ( v10 < a2 )
        v12 = a2;
      v13 = v10 + v12;
      if ( v10 + v12 < v10 || v10 + v12 > 0x15555555 )
        v13 = 357913941;
      if ( v13 )
      {
        if ( v13 >= 0x15555556 )
          sub_3890B0();
        v11 = operator new(12 * v13);
      }
      if ( (char *)v8 == v7 )
      {
        v17 = v11;
      }
      else
      {
        v14 = -v8;
        v15 = v7 - 12;
        v16 = v11;
        do
        {
          if ( v16 )
          {
            v4 = *(_QWORD *)v8;
            a4 = *(_DWORD *)(v8 + 8);
          }
          v8 += 12;
          if ( v16 )
          {
            *(_DWORD *)(v16 + 8) = a4;
            *(_QWORD *)v16 = v4;
          }
          v16 += 12;
        }
        while ( v7 != (char *)v8 );
        v7 = (char *)*v6;
        v17 = v11 + 12 * ((unsigned int)&v15[v14] / 0xC) + 12;
      }
      v18 = v17 + 12 * a2;
      if ( v7 )
        operator delete(v7);
      *v6 = (void *)v11;
      v6[1] = (void *)v18;
      result = (void **)(v11 + 12 * v13);
      v6[2] = result;
    }
  }
  return result;
}
