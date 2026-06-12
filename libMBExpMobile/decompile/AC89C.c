/*
 * func-name: _ZNSt6vectorI19rglCorner_skin_dataSaIS0_EE17_M_default_appendEj
 * func-address: 0xac89c
 * export-type: decompile
 * callers: 0xabd64
 * callees: 0x352b90, 0x352e0c, 0x3890b0, 0x389350
 */

void **__fastcall std::vector<rglCorner_skin_data>::_M_default_append(void **result, unsigned int a2)
{
  void **v3; // r10
  char *v4; // r6
  int v5; // r4
  int v6; // r1
  unsigned int v7; // r1
  unsigned int v8; // r7
  unsigned int v9; // r2
  unsigned int v10; // r5
  int v11; // r0
  char *v12; // r1
  unsigned int v13; // r2
  __int64 v14; // d16
  __int64 v15; // d17
  unsigned int v16; // r0
  unsigned int v17; // r4

  v3 = result;
  if ( a2 )
  {
    v4 = (char *)result[1];
    if ( -858993459 * (((_BYTE *)result[2] - v4) >> 2) >= a2 )
    {
      result = (void **)&v4[20 * a2];
      v3[1] = result;
    }
    else
    {
      v5 = (int)*result;
      v6 = (v4 - (_BYTE *)*result) >> 2;
      if ( 214748364 - -858993459 * v6 < a2 )
        sub_389350("vector::_M_default_append");
      v7 = -858993459 * v6;
      v8 = 0;
      v9 = v7;
      if ( v7 < a2 )
        v9 = a2;
      v10 = v7 + v9;
      if ( v7 + v9 < v7 || v7 + v9 > 0xCCCCCCC )
        v10 = 214748364;
      if ( v10 )
      {
        if ( v10 >= 0xCCCCCCD )
          sub_3890B0();
        v8 = operator new(20 * v10);
      }
      if ( (char *)v5 == v4 )
      {
        v16 = v8;
      }
      else
      {
        v11 = -v5;
        v12 = v4 - 20;
        v13 = v8;
        do
        {
          if ( v13 )
          {
            v14 = *(_QWORD *)v5;
            v15 = *(_QWORD *)(v5 + 8);
            *(_DWORD *)(v13 + 16) = *(_DWORD *)(v5 + 16);
            *(_QWORD *)v13 = v14;
            *(_QWORD *)(v13 + 8) = v15;
          }
          v5 += 20;
          v13 += 20;
        }
        while ( v4 != (char *)v5 );
        v4 = (char *)*v3;
        v16 = v8 + 20 * ((unsigned int)&v12[v11] / 0x14) + 20;
      }
      v17 = v16 + 20 * a2;
      if ( v4 )
        operator delete(v4);
      *v3 = (void *)v8;
      v3[1] = (void *)v17;
      result = (void **)(v8 + 20 * v10);
      v3[2] = result;
    }
  }
  return result;
}
