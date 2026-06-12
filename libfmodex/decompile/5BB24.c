/*
 * func-name: sub_5BB24
 * func-address: 0x5bb24
 * export-type: decompile
 * callers: 0x5d3e8, 0x5d888
 * callees: 0x5bab4
 */

int __fastcall sub_5BB24(_DWORD *a1, int a2)
{
  int v3; // r0
  int v5; // r1
  int v6; // r3
  int v7; // r3
  int v8; // r5
  int v9; // r6
  int *v10; // r0
  _DWORD *v11; // r3
  int v12; // r2
  int v13; // r0
  int v14; // r0
  char *v15; // r0
  int result; // r0

  v3 = a1[3180];
  if ( v3 > 0 )
  {
    v5 = 0;
    v6 = a1[3186];
    do
    {
      ++v5;
      *(_DWORD *)(v6 + 8) = 0;
      *(_DWORD *)(v6 + 24) = 0;
      *(_BYTE *)(v6 + 28) = 0;
      *(_BYTE *)(v6 + 30) = 0;
      *(_BYTE *)(v6 + 20) = 0;
      v6 += 32;
    }
    while ( v5 != v3 );
  }
  v7 = a1[73];
  v8 = 0;
  a1[3197] = a1 + 3196;
  a1[3196] = a1 + 3196;
  a1[3198] = 0;
  if ( v7 > 0 )
  {
    v9 = 0;
    do
    {
      ++v9;
      v10 = (int *)(a1[99] + v8);
      *v10 = (int)v10;
      v10[1] = (int)v10;
      v8 += 696;
      v10[2] = 0;
      sub_5BAB4(v10);
    }
    while ( a1[73] > v9 );
  }
  v11 = a1;
  v12 = 1;
  do
  {
    v13 = 3 * v12;
    *((_BYTE *)v11 + 1112) = v12++;
    v14 = v13 << 8;
    if ( a2 )
      v11[103] = 0;
    v11[106] = 0;
    v15 = (char *)a1 + v14 - 352;
    v11[105] = v15;
    v11[104] = v15;
    if ( a2 )
      v11[284] = 1065353216;
    v11[290] = 64;
    v11[289] = 100;
    v11[291] = 127;
    v11[280] = 0;
    *((_BYTE *)v11 + 1124) = 0;
    v11[286] = 512;
    v11[282] = -1;
    v11 += 192;
  }
  while ( v12 != 17 );
  result = 0;
  a1[3178] = 0;
  a1[3174] = 0;
  a1[3190] = 0;
  a1[3191] = 1065353216;
  a1[3188] = 0;
  return result;
}
