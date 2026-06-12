/*
 * func-name: sub_945F8
 * func-address: 0x945f8
 * export-type: decompile
 * callers: 0x1b278
 * callees: none
 */

int __fastcall sub_945F8(_DWORD *a1, _BYTE *a2)
{
  int v2; // r3
  int result; // r0

  v2 = a1[89];
  if ( !v2 || a1[88] < *(_DWORD *)(v2 + 272) || (a1[69] & 8) != 0 )
  {
    result = 0;
    *a2 = 1;
  }
  else
  {
    *a2 = 0;
    return 0;
  }
  return result;
}
