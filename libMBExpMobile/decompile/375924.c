/*
 * func-name: sub_375924
 * func-address: 0x375924
 * export-type: decompile
 * callers: 0x367120, 0x367178, 0x3671cc, 0x3672f8, 0x376efc
 * callees: 0x352b90
 */

const char *__fastcall sub_375924(int a1)
{
  _DWORD *v2; // r5
  int v3; // r0
  int v4; // r3
  char *v5; // r0
  char v6; // r1
  int v7; // r2
  int v8; // r3
  char *v9; // r0
  char v10; // r1
  int v11; // r2
  _DWORD *v12; // r3
  const char *result; // r0
  _DWORD *v14; // r0

  v2 = *(_DWORD **)(a1 + 8);
  if ( !v2 )
  {
    v14 = operator new(0x68u);
    v14[1] = 0;
    v14[2] = 0;
    v14[3] = 0;
    *((_BYTE *)v14 + 16) = 0;
    v14[5] = 0;
    v14[6] = 0;
    v14[7] = 0;
    v14[8] = 0;
    *((_BYTE *)v14 + 36) = 0;
    *((_BYTE *)v14 + 37) = 0;
    *((_BYTE *)v14 + 100) = 0;
    v2 = v14;
    *v14 = off_3D5D90;
    *(_DWORD *)(a1 + 8) = v14;
  }
  *((_BYTE *)v2 + 36) = 46;
  v3 = *(_DWORD *)(a1 + 8);
  v4 = 0;
  v2[3] = 0;
  *((_BYTE *)v2 + 16) = 0;
  v2[2] = "";
  *(_BYTE *)(v3 + 37) = 44;
  v5 = off_3D94AC[0];
  do
  {
    v6 = v5[v4];
    v7 = *(_DWORD *)(a1 + 8) + v4++;
    *(_BYTE *)(v7 + 38) = v6;
  }
  while ( v4 != 36 );
  v8 = 0;
  v9 = off_3D94A8[0];
  do
  {
    v10 = v9[v8];
    v11 = *(_DWORD *)(a1 + 8) + v8++;
    *(_BYTE *)(v11 + 74) = v10;
  }
  while ( v8 != 26 );
  v12 = *(_DWORD **)(a1 + 8);
  result = "true";
  v12[6] = 4;
  v12[5] = "true";
  v12[7] = "false";
  v12[8] = 5;
  return result;
}
