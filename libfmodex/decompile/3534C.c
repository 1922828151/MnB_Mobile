/*
 * func-name: sub_3534C
 * func-address: 0x3534c
 * export-type: decompile
 * callers: 0x17400, 0x1edac, 0x36f20, 0x37448, 0x44910
 * callees: 0x34b70, 0x394d0
 */

int __fastcall sub_3534C(_DWORD *a1)
{
  int v1; // r3
  unsigned int v3; // r2
  unsigned int v4; // r5
  int result; // r0
  bool v6; // zf
  int v7; // r0
  unsigned int v8; // r2

  v1 = a1[86];
  if ( !v1 )
    goto LABEL_12;
  if ( (a1[7] & 0x400) != 0 )
  {
    v3 = *(_DWORD *)(v1 + 40);
LABEL_5:
    v4 = v3;
    goto LABEL_6;
  }
  v4 = a1[10];
  v3 = *(_DWORD *)(v1 + 40);
  if ( v4 > v3 || a1[39] || (*(_DWORD *)(v1 + 28) & 0x40) == 0 )
    goto LABEL_5;
LABEL_6:
  result = sub_34B70(a1, 0, v4, 0, 0);
  v6 = result == 22;
  if ( result != 22 )
    v6 = result == 0;
  if ( v6 )
  {
    v7 = a1[86];
    v8 = *(_DWORD *)(v7 + 40);
    if ( v4 < v8 )
      sub_394D0(v7, v4, v8 - v4);
LABEL_12:
    result = 0;
    a1[15] &= ~0x10u;
  }
  return result;
}
