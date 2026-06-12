/*
 * func-name: _ZNSt6vectorI7rglVec3SaIS0_EE19_M_emplace_back_auxIJRKS0_EEEvDpOT_
 * func-address: 0x28b7a0
 * export-type: decompile
 * callers: 0x28a054
 * callees: 0x352b90, 0x352e0c, 0x3890b0
 */

_QWORD *__fastcall std::vector<rglVec3>::_M_emplace_back_aux<rglVec3 const&>(int *a1, _QWORD *a2)
{
  int v4; // r4
  _QWORD *v5; // r5
  _QWORD *v6; // r6
  int v7; // r7
  __int64 v8; // r0
  unsigned int v9; // r10
  _QWORD *v10; // r0
  __int64 v11; // d17
  int v12; // r0
  char *v13; // r1
  _QWORD *v14; // r2
  __int64 v15; // d17
  unsigned int v16; // r0
  unsigned int v17; // r4
  _QWORD *result; // r0

  v4 = *a1;
  v5 = (_QWORD *)a1[1];
  v6 = 0;
  v7 = (int)v5 - *a1;
  v8 = 0x100000001LL;
  if ( v7 >> 4 )
    HIDWORD(v8) = v7 >> 4;
  v9 = HIDWORD(v8) + (v7 >> 4);
  if ( !(v9 >> 28) )
    LODWORD(v8) = v9 >> 28;
  HIDWORD(v8) = v9 < v7 >> 4;
  if ( v8 )
    v9 = 0xFFFFFFF;
  if ( v9 )
  {
    if ( v9 >= 0x10000000 )
      sub_3890B0();
    v6 = (_QWORD *)operator new(16 * v9);
  }
  v10 = &v6[2 * (v7 >> 4)];
  if ( v10 )
  {
    v11 = a2[1];
    *v10 = *a2;
    v10[1] = v11;
  }
  if ( (_QWORD *)v4 == v5 )
  {
    v16 = (unsigned int)v6;
  }
  else
  {
    v12 = -v4;
    v13 = (char *)(v5 - 2);
    v14 = v6;
    do
    {
      if ( v14 )
      {
        v15 = *(_QWORD *)(v4 + 8);
        *v14 = *(_QWORD *)v4;
        v14[1] = v15;
      }
      v4 += 16;
      v14 += 2;
    }
    while ( v5 != (_QWORD *)v4 );
    v5 = (_QWORD *)*a1;
    v16 = (unsigned int)v6 + ((unsigned int)&v13[v12] & 0xFFFFFFF0) + 16;
  }
  v17 = v16 + 16;
  if ( v5 )
    operator delete(v5);
  *a1 = (int)v6;
  result = &v6[2 * v9];
  a1[1] = v17;
  a1[2] = (int)result;
  return result;
}
