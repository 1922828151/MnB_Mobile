/*
 * func-name: sub_1A550
 * func-address: 0x1a550
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_1A550(_DWORD *a1)
{
  _DWORD *v1; // r3
  int v2; // r2
  _BYTE *v3; // r3
  _BYTE *v4; // r1
  _BYTE *v5; // r1
  _BYTE *v6; // r1
  _BYTE *v7; // r1
  _BYTE *v8; // r1
  _BYTE *v9; // r2

  v1 = (_DWORD *)a1[98];
  if ( v1 )
  {
    v1[83] = *(_DWORD *)(a1[5] + 204);
    v1[82] = *(_DWORD *)(a1[5] + 200);
    v1[85] = *(_DWORD *)(a1[5] + 212);
    v1[84] = *(_DWORD *)(a1[5] + 208);
    v1[87] = *(_DWORD *)(a1[5] + 220);
    v1[86] = *(_DWORD *)(a1[5] + 216);
  }
  v2 = a1[194];
  if ( v2 || (v2 = a1[190]) != 0 )
  {
    v3 = (_BYTE *)a1[5];
    v4 = *(_BYTE **)(v2 + 384);
    v4[4] = v3[204];
    v4[5] = v3[205];
    v4[6] = v3[206];
    v4[7] = v3[207];
    v5 = *(_BYTE **)(v2 + 384);
    *v5 = v3[200];
    v5[1] = v3[201];
    v5[2] = v3[202];
    v5[3] = v3[203];
    v6 = *(_BYTE **)(v2 + 384);
    v6[12] = v3[212];
    v6[13] = v3[213];
    v6[14] = v3[214];
    v6[15] = v3[215];
    v7 = *(_BYTE **)(v2 + 384);
    v7[8] = v3[208];
    v7[9] = v3[209];
    v7[10] = v3[210];
    v7[11] = v3[211];
    v8 = *(_BYTE **)(v2 + 384);
    v8[20] = v3[220];
    v8[21] = v3[221];
    v8[22] = v3[222];
    v8[23] = v3[223];
    v9 = *(_BYTE **)(v2 + 384);
    v9[16] = v3[216];
    v9[17] = v3[217];
    v9[18] = v3[218];
    v9[19] = v3[219];
  }
  return 0;
}
