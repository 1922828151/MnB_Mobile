/*
 * func-name: sub_3AA0C
 * func-address: 0x3aa0c
 * export-type: decompile
 * callers: 0xa3e88
 * callees: none
 */

int __fastcall sub_3AA0C(int a1, int a2, int a3)
{
  int v3; // r3

  v3 = a2 - 1;
  if ( (unsigned int)(a2 - 1) > 4 )
    v3 = 37;
  else
    a3 = 21668;
  if ( (unsigned int)(a2 - 1) <= 4 )
  {
    v3 = 0;
    *(_DWORD *)(a1 + a3) = a2;
  }
  return v3;
}
