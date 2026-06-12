/*
 * func-name: sub_3DD74
 * func-address: 0x3dd74
 * export-type: decompile
 * callers: 0xa4660
 * callees: 0xae60c
 */

int __fastcall sub_3DD74(int a1, _DWORD *a2)
{
  int result; // r0
  int v3; // r4

  if ( !a2 )
    return 37;
  v3 = *(_DWORD *)(a1 + 1364);
  if ( v3 )
  {
    result = 0;
    *a2 = v3;
  }
  else
  {
    sub_AE60C(a2);
    return 0;
  }
  return result;
}
