/*
 * func-name: sub_3AEDC
 * func-address: 0x3aedc
 * export-type: decompile
 * callers: 0x243a0, 0x244a4, 0xa3eb8
 * callees: none
 */

int __fastcall sub_3AEDC(_DWORD *a1, _DWORD *a2, _DWORD *a3, _DWORD *a4)
{
  int result; // r0

  if ( a2 )
    *a2 = a1[5420];
  if ( a3 )
    *a3 = a1[5418];
  if ( a4 )
    a3 = a1 + 5419;
  result = 0;
  if ( a4 )
    *a4 = *a3;
  return result;
}
