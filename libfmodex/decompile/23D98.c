/*
 * func-name: sub_23D98
 * func-address: 0x23d98
 * export-type: decompile
 * callers: 0x26590
 * callees: 0x30744
 */

int __fastcall sub_23D98(_DWORD *a1, int a2, int a3)
{
  _DWORD *v3; // r6
  _DWORD *v4; // r4
  int result; // r0
  int v7; // r12
  int v8; // r1
  _DWORD *i; // r3
  int v10; // r12
  _DWORD *v11; // r2
  int v12; // r3
  _DWORD *v13; // r1
  int v14; // r3
  unsigned int v15; // r6
  int v16; // r1
  int v17; // r3
  unsigned int v18; // r6
  int v19; // r6
  int v20; // r3
  int v21; // r1
  int v22; // r2
  int v23; // r3
  int v24; // r6
  int v25; // r3
  int v26; // r3
  _DWORD *v27; // r7
  int v28; // r6
  int v29; // t1

  v3 = (_DWORD *)a1[18];
  v4 = a1;
  if ( !v3 )
    return 36;
  v7 = a1[17];
  if ( v7 > 0 )
  {
    v8 = 0;
    for ( i = (_DWORD *)a1[18]; ; v3 = i )
    {
      v10 = i[10];
      ++a1;
      v3[3] = v8++;
      i[15] = 0;
      i[10] = v10 | 0x2000;
      i[16] = -1;
      i[14] = -1;
      i[9] = 72;
      v7 = v4[17];
      i[7] = 0;
      i[8] = a2;
      i[5] = v4;
      if ( v7 <= v8 )
        break;
      i = (_DWORD *)a1[18];
    }
  }
  if ( a3 )
  {
    v11 = (_DWORD *)v4[16];
    if ( v11 )
    {
      v12 = v11[5602];
      v4[42] = v11[5539];
      v4[58] = v12;
    }
    v13 = v4 + 69;
    v14 = 0;
    v15 = v4[35] & 0xFFFFFFB4;
    v4[35] = v15;
    do
    {
      ++v14;
      v13[1] = 1065353216;
      ++v13;
    }
    while ( v14 != 16 );
    v4[48] = 0;
    v16 = v11[505];
    v17 = v11[504];
    v4[56] = 1065353216;
    v18 = v15 & 0xFFFFFFEF;
    v4[51] = v16;
    v4[50] = v17;
    if ( v11 )
    {
      v16 = v11[505];
      v17 = v11[504];
    }
    v4[118] = 1065353216;
    if ( !v11 )
      v4[51] = 0;
    v4[88] = 1065353216;
    if ( !v11 )
      v4[50] = 0;
    v4[99] = 1065353216;
    if ( v11 )
    {
      v4[50] = v17;
      v4[51] = v16;
    }
    v4[89] = 1065353216;
    v4[87] = 1065353216;
    v4[97] = 1065353216;
    v4[102] = 1065353216;
    v4[105] = 1065353216;
    v4[117] = 1065353216;
    v4[35] = v18;
    v4[119] = 0;
    v4[106] = 0;
    v4[96] = 0;
    v4[103] = 0;
    v4[104] = 0;
    v4[114] = 0;
    v4[115] = 0;
    v4[101] = 1135869952;
    v4[100] = 1135869952;
    v4[98] = 1176256512;
    v4[120] = v11[5514];
    if ( v11 )
    {
      v19 = 1;
      sub_30744(v11 + 5699, 0, v4[13], 22056);
      do
      {
        v21 = v19++;
        sub_30744(v4[16] + 22796, v21, v4[13], v20);
      }
      while ( v19 != 4 );
      v22 = v4[16];
      v23 = *(_DWORD *)(v22 + 24884);
      if ( v23 )
      {
        sub_30744(v22 + 24864, 0, v4[13], v23);
        v22 = v4[16];
      }
      v24 = *(_DWORD *)(v22 + 25284);
      if ( v24 )
        v24 -= 4;
      while ( v24 != v22 + 25280 )
      {
        v25 = *(_DWORD *)(v24 + 20);
        if ( v25 )
        {
          sub_30744(v24, 0, v4[13], v25);
          v22 = v4[16];
        }
        v26 = *(_DWORD *)(v24 + 4);
        v24 = v26 - 4;
        if ( !v26 )
          v24 = 0;
      }
      v7 = v4[17];
    }
  }
  if ( v7 <= 0 )
    return 0;
  v27 = v4 + 17;
  v28 = 0;
  do
  {
    v29 = v27[1];
    ++v27;
    ++v28;
    result = (*(int (__fastcall **)(int, int))(*(_DWORD *)v29 + 40))(v29, a2);
  }
  while ( !result && v4[17] > v28 );
  return result;
}
