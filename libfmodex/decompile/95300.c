/*
 * func-name: sub_95300
 * func-address: 0x95300
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_95300(int a1)
{
  int (__fastcall *v1)(int); // r3

  v1 = *(int (__fastcall **)(int))(a1 + 156);
  if ( !v1 )
    return 80;
  *(_DWORD *)(a1 + 28) = a1;
  return v1(a1 + 28);
}
