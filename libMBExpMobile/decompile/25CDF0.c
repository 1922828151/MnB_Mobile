/*
 * func-name: _ZNSt6vectorI12rglBone_bodySaIS0_EE19_M_emplace_back_auxIJS0_EEEvDpOT_
 * func-address: 0x25cdf0
 * export-type: decompile
 * callers: 0x25c1d0
 * callees: 0x352b90, 0x352e0c, 0x3890b0
 */

_QWORD *__fastcall std::vector<rglBone_body>::_M_emplace_back_aux<rglBone_body>(int *a1, _QWORD *a2)
{
  int v3; // r7
  char *v4; // r5
  int v6; // r2
  _QWORD *v7; // r6
  bool v8; // zf
  int v9; // r0
  int v10; // r0
  unsigned int v11; // r11
  int v12; // r1
  unsigned int v13; // r4
  _QWORD *v14; // r0
  __int64 v15; // d17
  __int64 v16; // d18
  __int64 v17; // d19
  __int64 v18; // d20
  __int64 v19; // d21
  _QWORD *v20; // r1
  _QWORD *v21; // r0
  int v22; // r0
  char *v23; // r1
  _QWORD *v24; // r2
  __int64 v25; // d17
  __int64 v26; // d18
  __int64 v27; // d19
  __int64 v28; // d20
  __int64 v29; // d21
  unsigned int v30; // r0
  unsigned int v31; // r7
  _QWORD *result; // r0

  v3 = *a1;
  v4 = (char *)a1[1];
  v6 = 0;
  v7 = 0;
  v9 = (int)&v4[-*a1];
  v8 = v9 == 0;
  v10 = v9 >> 4;
  v11 = -1431655765 * v10;
  v12 = -1431655765 * v10;
  if ( v8 )
    v12 = 1;
  v13 = v12 - 1431655765 * v10;
  if ( v13 > 0x5555555 )
    v6 = 1;
  if ( (v13 < v11) | v6 )
    v13 = 89478485;
  if ( v13 )
  {
    if ( v13 >= 0x5555556 )
      sub_3890B0();
    v7 = (_QWORD *)operator new(48 * v13);
  }
  v14 = &v7[6 * v11];
  if ( v14 )
  {
    v15 = a2[1];
    v16 = a2[4];
    v17 = a2[5];
    v18 = a2[2];
    v19 = a2[3];
    v20 = v14 + 4;
    *v14 = *a2;
    v14[1] = v15;
    v21 = v14 + 2;
    *v20 = v16;
    v20[1] = v17;
    *v21 = v18;
    v21[1] = v19;
  }
  if ( v4 == (char *)v3 )
  {
    v30 = (unsigned int)v7;
  }
  else
  {
    v22 = -v3;
    v23 = v4 - 48;
    v24 = v7;
    do
    {
      if ( v24 )
      {
        v25 = *(_QWORD *)(v3 + 8);
        v26 = *(_QWORD *)(v3 + 32);
        v27 = *(_QWORD *)(v3 + 40);
        v28 = *(_QWORD *)(v3 + 16);
        v29 = *(_QWORD *)(v3 + 24);
        *v24 = *(_QWORD *)v3;
        v24[1] = v25;
        v24[4] = v26;
        v24[5] = v27;
        v24[2] = v28;
        v24[3] = v29;
      }
      v3 += 48;
      v24 += 6;
    }
    while ( v4 != (char *)v3 );
    v4 = (char *)*a1;
    v30 = (unsigned int)&v7[6 * ((unsigned int)&v23[v22] / 0x30) + 6];
  }
  v31 = v30 + 48;
  if ( v4 )
    operator delete(v4);
  *a1 = (int)v7;
  a1[1] = v31;
  result = &v7[6 * v13];
  a1[2] = (int)result;
  return result;
}
