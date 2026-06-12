/*
 * func-name: sub_22290
 * func-address: 0x22290
 * export-type: decompile
 * callers: 0x9dc70
 * callees: none
 */

int __fastcall sub_22290(_DWORD *a1, _DWORD *a2)
{
  int v2; // r12
  int v3; // r2
  int v5; // r1
  int v6; // r2

  v3 = a1[18];
  if ( !v3 )
    return 36;
  if ( (*(_DWORD *)(v3 + 36) & 0x10) == 0 )
    return 47;
  if ( a2 )
    a1 += 103;
  else
    v2 = 0;
  if ( a2 )
  {
    v2 = 0;
    v5 = a1[1];
    v6 = a1[2];
    *a2 = *a1;
    a2[1] = v5;
    a2[2] = v6;
  }
  return v2;
}
