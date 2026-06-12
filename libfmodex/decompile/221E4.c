/*
 * func-name: sub_221E4
 * func-address: 0x221e4
 * export-type: decompile
 * callers: 0x9dcec
 * callees: none
 */

int __fastcall sub_221E4(_DWORD *a1, _DWORD *a2, _DWORD *a3, _DWORD *a4)
{
  int v4; // s15
  int v5; // r12

  v5 = a1[18];
  if ( !v5 )
    return 36;
  if ( (*(_DWORD *)(v5 + 36) & 0x10) == 0 )
    return 47;
  if ( a2 )
  {
    v4 = a1[100];
    *a2 = v4;
  }
  if ( a3 )
  {
    v4 = a1[101];
    *a3 = v4;
  }
  if ( a4 )
    v4 = a1[102];
  else
    a3 = 0;
  if ( a4 )
  {
    a3 = 0;
    *a4 = v4;
  }
  return (int)a3;
}
