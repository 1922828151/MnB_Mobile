/*
 * func-name: _ZN5Party33replace_stacks_with_shifting_downEii
 * func-address: 0x1c1ab0
 * export-type: decompile
 * callers: none
 * callees: none
 */

_QWORD *__fastcall Party::replace_stacks_with_shifting_down(Party *this, int a2, int a3)
{
  _QWORD *v3; // r12
  int v4; // r3
  __int64 *v5; // r4
  __int64 v6; // d16
  __int64 v7; // d17
  __int64 v8; // d18
  __int64 v9; // d19
  int v10; // r4
  __int64 *v11; // r3
  __int64 v12; // d16
  __int64 v13; // d17
  __int64 v14; // d18
  __int64 v15; // d19
  _QWORD *v16; // r5
  __int64 v17; // d19
  _QWORD *v18; // r0
  __int64 v19; // d16
  __int64 v20; // d17
  _QWORD *result; // r0

  v4 = *((_DWORD *)this + 142);
  v5 = (__int64 *)(v4 + 32 * a3);
  v6 = *v5;
  v7 = v5[1];
  v5 += 2;
  v8 = *v5;
  v9 = v5[1];
  *v3 = v6;
  v3[1] = v7;
  v3[2] = v8;
  v3[3] = v9;
  if ( a3 > a2 )
  {
    v10 = 32 * a3 - 32;
    do
    {
      v11 = (__int64 *)(v4 + v10);
      --a3;
      v12 = *v11;
      v13 = v11[1];
      v10 -= 32;
      v14 = v11[2];
      v15 = v11[3];
      v16 = v11 + 4;
      v11 += 6;
      *v16 = v12;
      v16[1] = v13;
      *v11 = v14;
      v11[1] = v15;
      v4 = *((_DWORD *)this + 142);
    }
    while ( a3 > a2 );
  }
  v17 = v3[1];
  v18 = (_QWORD *)(v4 + 32 * a2);
  v19 = v3[2];
  v20 = v3[3];
  *v18 = *v3;
  v18[1] = v17;
  result = v18 + 2;
  *result = v19;
  result[1] = v20;
  return result;
}
