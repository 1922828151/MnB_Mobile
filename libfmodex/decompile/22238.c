/*
 * func-name: sub_22238
 * func-address: 0x22238
 * export-type: decompile
 * callers: 0x9dcbc
 * callees: none
 */

int __fastcall sub_22238(_DWORD *a1, int *a2)
{
  int v2; // r4
  _DWORD *v3; // r12
  int v4; // r2
  int v6; // r0
  int v7; // r1
  int v8; // r2
  _DWORD *v9; // t0

  v4 = a1[18];
  if ( !v4 )
    return 36;
  if ( (*(_DWORD *)(v4 + 36) & 0x10) == 0 )
    return 47;
  if ( a2 )
    v3 = a1 + 103;
  else
    v2 = 37;
  if ( a2 )
  {
    v6 = *a2;
    v9 = a2 + 1;
    v7 = a2[1];
    v8 = v9[1];
    v2 = 0;
    a1[35] |= 0x10u;
    *v3 = v6;
    v3[1] = v7;
    v3[2] = v8;
  }
  return v2;
}
