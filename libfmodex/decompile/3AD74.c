/*
 * func-name: sub_3AD74
 * func-address: 0x3ad74
 * export-type: decompile
 * callers: 0xa3cf8
 * callees: none
 */

int __fastcall sub_3AD74(int a1, unsigned int a2, int a3, _DWORD *a4, _BYTE *a5)
{
  if ( a2 > 7 )
    return 37;
  if ( a3 )
    *(_DWORD *)a3 = *(_DWORD *)(a1 + 44 * a2 + 22416);
  if ( a4 )
  {
    a3 = a1 + 44 * a2 + 22416;
    *a4 = *(_DWORD *)(a1 + 44 * a2 + 22424);
  }
  if ( a5 )
    a3 = 44;
  else
    a4 = 0;
  if ( a5 )
  {
    a4 = 0;
    *a5 = *(_BYTE *)(a1 + a3 * a2 + 22448);
  }
  return (int)a4;
}
