/*
 * func-name: _ZN9rglEntity17set_initial_frameERK15rglMatrix_frame
 * func-address: 0x1d9824
 * export-type: decompile
 * callers: none
 * callees: none
 */

_QWORD *__fastcall rglEntity::set_initial_frame(_QWORD *a1, __int64 *a2)
{
  __int64 *v2; // r2
  __int64 *v3; // r3
  __int64 v4; // d20
  __int64 v5; // d21
  __int64 *v6; // r1
  __int64 v7; // d22
  __int64 v8; // d23
  __int64 v9; // d16
  __int64 v10; // d17
  __int64 v11; // d18
  __int64 v12; // d19
  _QWORD *v13; // r1
  _QWORD *result; // r0

  v2 = a2 + 4;
  v3 = a2 + 2;
  v4 = *a2;
  v5 = a2[1];
  v6 = a2 + 6;
  v7 = *v6;
  v8 = v6[1];
  v9 = *v2;
  v10 = v2[1];
  v11 = *v3;
  v12 = v3[1];
  a1[11] = v4;
  a1[12] = v5;
  a1[17] = v7;
  a1[18] = v8;
  v13 = a1 + 15;
  result = a1 + 13;
  *v13 = v9;
  v13[1] = v10;
  *result = v11;
  result[1] = v12;
  return result;
}
