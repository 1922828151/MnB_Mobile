/*
 * func-name: _ZNSt6vectorI10rglContactSaIS0_EE19_M_emplace_back_auxIJS0_EEEvDpOT_
 * func-address: 0x2080e0
 * export-type: decompile
 * callers: 0x207900, 0x207d98
 * callees: 0x352b90, 0x352e0c, 0x3890b0
 */

_QWORD *__fastcall std::vector<rglContact>::_M_emplace_back_aux<rglContact>(int *a1, _QWORD *a2)
{
  int v4; // r4
  _QWORD *v5; // r5
  _QWORD *v6; // r6
  int v7; // r7
  __int64 v8; // r0
  unsigned int v9; // r10
  _QWORD *v10; // r0
  __int64 v11; // d17
  __int64 v12; // d18
  __int64 v13; // d19
  _QWORD *v14; // r0
  int v15; // r0
  char *v16; // r1
  _QWORD *v17; // r2
  __int64 v18; // d17
  __int64 v19; // d18
  __int64 v20; // d19
  unsigned int v21; // r0
  unsigned int v22; // r4
  _QWORD *result; // r0

  v4 = *a1;
  v5 = (_QWORD *)a1[1];
  v6 = 0;
  v7 = (int)v5 - *a1;
  v8 = 0x100000001LL;
  if ( v7 >> 5 )
    HIDWORD(v8) = v7 >> 5;
  v9 = HIDWORD(v8) + (v7 >> 5);
  if ( !(v9 >> 27) )
    LODWORD(v8) = v9 >> 27;
  HIDWORD(v8) = v9 < v7 >> 5;
  if ( v8 )
    v9 = 0x7FFFFFF;
  if ( v9 )
  {
    if ( v9 >= 0x8000000 )
      sub_3890B0();
    v6 = (_QWORD *)operator new(32 * v9);
  }
  v10 = &v6[4 * (v7 >> 5)];
  if ( v10 )
  {
    v11 = a2[1];
    v12 = a2[2];
    v13 = a2[3];
    *v10 = *a2;
    v10[1] = v11;
    v14 = v10 + 2;
    *v14 = v12;
    v14[1] = v13;
  }
  if ( (_QWORD *)v4 == v5 )
  {
    v21 = (unsigned int)v6;
  }
  else
  {
    v15 = -v4;
    v16 = (char *)(v5 - 4);
    v17 = v6;
    do
    {
      if ( v17 )
      {
        v18 = *(_QWORD *)(v4 + 8);
        v19 = *(_QWORD *)(v4 + 16);
        v20 = *(_QWORD *)(v4 + 24);
        *v17 = *(_QWORD *)v4;
        v17[1] = v18;
        v17[2] = v19;
        v17[3] = v20;
      }
      v4 += 32;
      v17 += 4;
    }
    while ( v5 != (_QWORD *)v4 );
    v5 = (_QWORD *)*a1;
    v21 = (unsigned int)v6 + ((unsigned int)&v16[v15] & 0xFFFFFFE0) + 32;
  }
  v22 = v21 + 32;
  if ( v5 )
    operator delete(v5);
  *a1 = (int)v6;
  result = &v6[4 * v9];
  a1[1] = v22;
  a1[2] = (int)result;
  return result;
}
