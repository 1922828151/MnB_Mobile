/*
 * func-name: sub_367FC
 * func-address: 0x367fc
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_367FC(int a1, _DWORD *a2)
{
  int result; // r0
  int v3; // r0
  int (__fastcall *v4)(int); // r3

  if ( !a2 )
    return 37;
  v3 = *(_DWORD *)(a1 + 64);
  if ( v3 )
  {
    v4 = *(int (__fastcall **)(int))(v3 + 192);
    if ( v4 )
      return v4(v3 + 28);
  }
  result = 25;
  *a2 = 0;
  return result;
}
