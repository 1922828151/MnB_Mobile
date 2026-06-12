/*
 * func-name: sub_2B998
 * func-address: 0x2b998
 * export-type: decompile
 * callers: 0x53e90, 0x5ea88, 0x6d600, 0x74348
 * callees: none
 */

int __fastcall sub_2B998(int a1, _DWORD *a2, int a3, int a4)
{
  int result; // r0
  int v5; // r3
  int v6; // r3

  if ( a1 )
    a1 -= 28;
  if ( a3 == 256 )
  {
    v5 = *(_DWORD *)(a1 + 2204);
    result = 0;
    *a2 = v5;
  }
  else if ( a3 == 1024 )
  {
    v6 = *(unsigned __int8 *)(a1 + *(_DWORD *)(a1 + 2204) + 548);
    result = 0;
    *a2 = v6;
  }
  else
  {
    if ( a3 == 512 )
      a4 = *(_DWORD *)(a1 + 2200);
    result = 0;
    if ( a3 == 512 )
      *a2 = a4;
  }
  return result;
}
