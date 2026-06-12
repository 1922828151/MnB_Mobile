/*
 * func-name: sub_2266C
 * func-address: 0x2266c
 * export-type: decompile
 * callers: 0x9d94c
 * callees: none
 */

int __fastcall sub_2266C(_DWORD *a1, bool *a2, _DWORD *a3, _DWORD *a4)
{
  int v4; // s15
  int v5; // r12

  v5 = a1[18];
  if ( !v5 )
    return 36;
  if ( (*(_DWORD *)(v5 + 36) & 0x10) == 0 )
    return 47;
  if ( a2 )
    *a2 = (a1[35] & 0x1000) != 0;
  if ( a3 )
  {
    v4 = a1[119];
    *a3 = v4;
  }
  if ( a4 )
    v4 = a1[120];
  else
    a3 = 0;
  if ( a4 )
  {
    a3 = 0;
    *a4 = v4;
  }
  return (int)a3;
}
