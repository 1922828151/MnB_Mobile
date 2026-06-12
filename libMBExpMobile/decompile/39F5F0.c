/*
 * func-name: sub_39F5F0
 * func-address: 0x39f5f0
 * export-type: decompile
 * callers: 0x3667dc, 0x366838, 0x366890, 0x366d64, 0x376efc
 * callees: 0x352b90
 */

char *__fastcall sub_39F5F0(int a1)
{
  _DWORD *v2; // r5
  int v3; // r3
  _DWORD *v4; // r2
  char *result; // r0
  char v6; // r1
  int v7; // r2
  _DWORD *v8; // r0

  v2 = *(_DWORD **)(a1 + 8);
  if ( !v2 )
  {
    v8 = operator new(0x44u);
    v8[1] = 0;
    v8[2] = 0;
    v8[3] = 0;
    *((_BYTE *)v8 + 16) = 0;
    *((_BYTE *)v8 + 17) = 0;
    *((_BYTE *)v8 + 18) = 0;
    v8[5] = 0;
    v8[6] = 0;
    v8[7] = 0;
    v8[8] = 0;
    v8[9] = 0;
    v8[10] = 0;
    v8[11] = 0;
    *((_BYTE *)v8 + 48) = 0;
    *((_BYTE *)v8 + 49) = 0;
    *((_BYTE *)v8 + 50) = 0;
    *((_BYTE *)v8 + 51) = 0;
    *((_BYTE *)v8 + 52) = 0;
    *((_BYTE *)v8 + 53) = 0;
    *((_BYTE *)v8 + 54) = 0;
    *((_BYTE *)v8 + 55) = 0;
    *((_BYTE *)v8 + 67) = 0;
    v2 = v8;
    *v8 = off_3D5D70;
    *(_DWORD *)(a1 + 8) = v8;
  }
  *((_BYTE *)v2 + 17) = 46;
  v3 = 0;
  *(_BYTE *)(*(_DWORD *)(a1 + 8) + 18) = 44;
  v4 = *(_DWORD **)(a1 + 8);
  v4[2] = "";
  v4[5] = "";
  v4[7] = "";
  v4[9] = "";
  v4[3] = 0;
  v4[6] = 0;
  v4[8] = 0;
  v4[10] = 0;
  v4[11] = 0;
  v4[12] = 67109634;
  *(_DWORD *)(*(_DWORD *)(a1 + 8) + 52) = 67109634;
  result = off_3D94B0[0];
  do
  {
    v6 = result[v3];
    v7 = *(_DWORD *)(a1 + 8) + v3++;
    *(_BYTE *)(v7 + 56) = v6;
  }
  while ( v3 != 11 );
  return result;
}
