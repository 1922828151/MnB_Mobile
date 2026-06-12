/*
 * func-name: sub_2BEE0
 * func-address: 0x2bee0
 * export-type: decompile
 * callers: 0x2c0dc, 0x54498, 0x5fb58, 0x5fc10, 0x601d4, 0x6ea78, 0x6eb30, 0x6efa4, 0x75f38, 0x75ff0
 * callees: 0x12938, 0x21494, 0x2b664, 0x2be24
 */

int __fastcall sub_2BEE0(int a1, int a2)
{
  int v4; // r9
  int v5; // r2
  void *v6; // r0
  int v7; // r12
  int v8; // r3
  int v9; // r8
  int v10; // r5
  int v11; // r6
  _DWORD *v12; // r4
  _DWORD *v13; // t1
  int v14; // s16
  int v15; // r3
  int v16; // t1
  int v17; // r3
  int v18; // r6
  int v19; // r5
  _DWORD *v20; // r4
  int v21; // r3
  int v22; // r3

  v4 = sub_2BE24(a1);
  if ( !v4 )
  {
    v5 = *(_DWORD *)(a1 + 1288);
    v6 = *(void **)(a1 + 544);
    *(_DWORD *)(a1 + 2176) = *(unsigned __int8 *)(a1 + 1424);
    v7 = *(_DWORD *)(a1 + 540);
    *(_DWORD *)(a1 + 2192) = v5;
    if ( a2 )
      v5 = 1;
    v8 = a1 + 1088;
    if ( a2 )
      *(_DWORD *)(a1 + 1284) = v5;
    *(_DWORD *)(a1 + 1164) = 1065353216;
    *(_DWORD *)(a1 + 1092) = v8;
    *(_DWORD *)(a1 + 1084) = off_F2600;
    *(_DWORD *)(a1 + 1088) = v8;
    *(_DWORD *)(a1 + 2200) = 0;
    *(_DWORD *)(a1 + 2204) = 0;
    *(_DWORD *)(a1 + 2220) = 0;
    *(_DWORD *)(a1 + 2216) = 0;
    *(_DWORD *)(a1 + 1272) = 0;
    *(_DWORD *)(a1 + 2188) = 0;
    *(_DWORD *)(a1 + 2208) = 0;
    *(_DWORD *)(a1 + 2212) = 0;
    *(_DWORD *)(a1 + 1280) = 0;
    *(_BYTE *)(a1 + 2185) = 0;
    *(_DWORD *)(a1 + 1132) = a1 + 1128;
    *(_DWORD *)(a1 + 1116) = v7;
    *(_DWORD *)(a1 + 1156) = 0;
    *(_DWORD *)(a1 + 1096) = 0;
    *(_DWORD *)(a1 + 1128) = a1 + 1128;
    *(_DWORD *)(a1 + 1136) = 0;
    *(_DWORD *)(a1 + 1152) = 1065353216;
    *(_DWORD *)(a1 + 1148) = 1065353216;
    *(_DWORD *)(a1 + 1176) = 1065353216;
    *(_DWORD *)(a1 + 1172) = 1065353216;
    *(_DWORD *)(a1 + 1160) = 0;
    *(_DWORD *)(a1 + 1168) = 1065353216;
    *(_DWORD *)(a1 + 1112) = v7;
    if ( v6 )
      memset(v6, 0, *(_DWORD *)(a1 + 1428) << 8);
    sub_2B664(a1, *(_DWORD *)(a1 + 1292));
    if ( *(int *)(a1 + 804) > 0 )
    {
      v9 = a1 + 804;
      v10 = a1 + 1359;
      v11 = 0;
      do
      {
        v13 = *(_DWORD **)(v9 + 4);
        v9 += 4;
        v12 = v13;
        v14 = v13[174];
        ++v11;
        memset(v13, 0, 0x2F8u);
        *v13 = v13;
        v13[1] = v13;
        v16 = *(unsigned __int8 *)++v10;
        v15 = v16;
        if ( a2 )
          v14 = 1065353216;
        v12[173] = v15;
        v17 = *(unsigned __int8 *)(v10 - 64);
        v12[174] = v14;
        v12[170] = v17;
      }
      while ( *(_DWORD *)(a1 + 804) > v11 );
    }
    if ( *(int *)(a1 + 1064) > 0 )
    {
      v18 = 0;
      v19 = 0;
      do
      {
        v20 = (_DWORD *)(*(_DWORD *)(a1 + 1068) + v18);
        v18 += 664;
        memset(v20, 0, 0x298u);
        sub_21494(v20 + 6);
        v21 = v20[41];
        v20[3] = v19;
        v20[19] = v19;
        v20[41] = v21 | 0x800;
        ++v19;
        v22 = *(_DWORD *)(a1 + 1064);
        v20[129] = a1;
      }
      while ( v22 > v19 );
    }
    *(_BYTE *)(a1 + 2184) = 1;
  }
  return v4;
}
