/*
 * func-name: sub_375A60
 * func-address: 0x375a60
 * export-type: decompile
 * callers: 0x356f10, 0x356f68, 0x356fbc, 0x3570e8, 0x376efc
 * callees: 0x352b90
 */

int __fastcall sub_375A60(int a1)
{
  _DWORD *v2; // r4
  int v3; // r3
  _DWORD *v4; // r2
  char *v5; // r0
  int v6; // r1
  _DWORD *v7; // r2
  int v8; // r3
  char *v9; // r0
  int v10; // r1
  int result; // r0
  _DWORD *v12; // r0

  v2 = *(_DWORD **)(a1 + 8);
  if ( !v2 )
  {
    v12 = operator new(0x128u);
    v12[1] = 0;
    v12[2] = 0;
    v12[3] = 0;
    *((_BYTE *)v12 + 16) = 0;
    v12[5] = 0;
    v12[6] = 0;
    v12[7] = 0;
    v12[8] = 0;
    v12[9] = 0;
    v12[10] = 0;
    *((_BYTE *)v12 + 292) = 0;
    v2 = v12;
    *v12 = off_3D5860;
    *(_DWORD *)(a1 + 8) = v12;
  }
  v3 = 0;
  v2[3] = 0;
  *((_BYTE *)v2 + 16) = 0;
  v2[2] = "";
  v2[9] = 46;
  v2[10] = 44;
  v4 = v2 + 10;
  v5 = off_3D94AC[0];
  do
  {
    v6 = (unsigned __int8)v5[v3++];
    v4[1] = v6;
    ++v4;
  }
  while ( v3 != 36 );
  v7 = v2 + 46;
  v8 = 0;
  v9 = off_3D94A8[0];
  do
  {
    v10 = (unsigned __int8)v9[v8++];
    v7[1] = v10;
    ++v7;
  }
  while ( v8 != 26 );
  result = 4;
  v2[6] = 4;
  v2[5] = "t";
  v2[7] = "f";
  v2[8] = 5;
  return result;
}
