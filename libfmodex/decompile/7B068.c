/*
 * func-name: sub_7B068
 * func-address: 0x7b068
 * export-type: decompile
 * callers: 0x7a364
 * callees: none
 */

int __fastcall sub_7B068(int a1, _DWORD *a2)
{
  int result; // r0
  int v3; // r3

  if ( !a2 )
    return 37;
  v3 = *(_DWORD *)(a1 + 128);
  result = 0;
  *a2 = v3;
  return result;
}
