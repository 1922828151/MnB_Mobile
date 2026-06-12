/*
 * func-name: sub_24054
 * func-address: 0x24054
 * export-type: decompile
 * callers: 0x267a0
 * callees: 0x30744
 */

int __fastcall sub_24054(_DWORD *a1, _DWORD *a2, int a3)
{
  int result; // r0
  int v6; // r6
  _DWORD *v7; // r7
  _DWORD *i; // r8
  int *v9; // r2
  int v10; // r3
  int v11; // r12
  int v12; // r1
  int v13; // r3
  int v14; // r1
  int v15; // r3
  int v16; // r3
  _DWORD *v17; // r3
  _DWORD *v18; // r2
  int v19; // r3
  _DWORD *v20; // r1
  int v21; // r3
  unsigned int v22; // r0
  int v23; // r3
  unsigned int v24; // r0
  int v25; // r1
  int v26; // r3
  int v27; // s13
  int v28; // s13
  int v29; // s13
  int v30; // r6
  int v31; // r3
  int v32; // r1
  int v33; // r2
  int v34; // r3
  int v35; // r6
  int v36; // r3
  int v37; // r3

  if ( a2[35] && (!a2[10] || !a2[39]) )
    return 75;
  if ( !a3 )
    goto LABEL_5;
  v18 = (_DWORD *)a1[16];
  a1[40] = 0;
  if ( v18 )
  {
    v19 = v18[5602];
    a1[42] = v18[5539];
    a1[58] = v19;
  }
  v20 = a1 + 69;
  v21 = 0;
  v22 = a1[35] & 0xFFFFFDB4;
  a1[35] = v22;
  do
  {
    ++v21;
    v20[1] = 1065353216;
    ++v20;
  }
  while ( v21 != 16 );
  a1[56] = 1065353216;
  v23 = 0;
  a1[53] = 0;
  a1[55] = 0;
  v24 = v22 & 0xFFFFFFEF;
  a1[54] = 0;
  a1[52] = 0;
  a1[48] = 0;
  if ( v18 )
  {
    v20 = (_DWORD *)v18[505];
    v23 = v18[504];
  }
  a1[88] = 1065353216;
  if ( !v18 )
    a1[51] = 0;
  a1[99] = 1065353216;
  if ( v18 )
    a1[51] = v20;
  a1[89] = 1065353216;
  if ( v18 )
    a1[50] = v23;
  a1[87] = 1065353216;
  if ( !v18 )
    a1[50] = 0;
  a1[106] = 0;
  a1[35] = v24;
  v25 = a2[31];
  v26 = a2[32];
  a1[97] = a2[26];
  v27 = a2[27];
  a1[96] = 0;
  a1[98] = v27;
  a1[114] = v25;
  v28 = a2[28];
  a1[115] = v26;
  a1[100] = v28;
  a1[101] = a2[29];
  v29 = a2[30];
  a1[104] = 0;
  a1[102] = v29;
  a1[118] = 1065353216;
  a1[103] = 0;
  a1[105] = 1065353216;
  a1[117] = 1065353216;
  if ( !v18 )
  {
LABEL_5:
    if ( (int)a1[17] > 0 )
      goto LABEL_7;
    return 0;
  }
  v30 = 1;
  sub_30744(v18 + 5699, 0, a1[13], v26);
  do
  {
    v32 = v30++;
    sub_30744(a1[16] + 22796, v32, a1[13], v31);
  }
  while ( v30 != 4 );
  v33 = a1[16];
  v34 = *(_DWORD *)(v33 + 24884);
  if ( v34 )
  {
    sub_30744(v33 + 24864, 0, a1[13], v34);
    v33 = a1[16];
  }
  v35 = *(_DWORD *)(v33 + 25284);
  if ( v35 )
    v35 -= 4;
  while ( v35 != v33 + 25280 )
  {
    v36 = *(_DWORD *)(v35 + 20);
    if ( v36 )
    {
      sub_30744(v35, 0, a1[13], v36);
      v33 = a1[16];
    }
    v37 = *(_DWORD *)(v35 + 4);
    v35 = v37 - 4;
    if ( !v37 )
      v35 = 0;
  }
  if ( (int)a1[17] <= 0 )
    return 0;
LABEL_7:
  if ( !a1[18] )
    return 36;
  v6 = 0;
  v7 = a1;
  for ( i = a2; ; ++i )
  {
    if ( (*(int (__fastcall **)(_DWORD *))(*a2 + 8))(a2) )
    {
      v9 = (int *)v7[18];
      v9[7] = (int)a2;
    }
    else
    {
      v9 = (int *)v7[18];
      v17 = (int)a1[17] > 1 ? (_DWORD *)i[43] : a2;
      v9[7] = (int)v17;
    }
    v9[3] = v6;
    v10 = a2[7];
    v11 = v9[10];
    v9[8] = 0;
    v9[9] = v10;
    v12 = a2[12];
    v9[5] = (int)a1;
    v13 = *v9;
    v9[15] = v12;
    v9[16] = a2[13];
    v9[14] = a2[14];
    v14 = a2[10];
    v9[10] = v11 | 0x2000;
    v9[20] = 0;
    v9[17] = v14;
    result = (*(int (__fastcall **)(int *))(v13 + 36))(v9);
    if ( result )
      break;
    v15 = a2[37];
    ++v6;
    a2[15] |= 4u;
    if ( v15 )
      *(_DWORD *)(v15 + 60) |= 4u;
    if ( a1[17] <= v6 )
      break;
    v16 = v7[19];
    ++v7;
    if ( !v16 )
      return 36;
  }
  return result;
}
