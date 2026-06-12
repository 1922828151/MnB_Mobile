/*
 * func-name: sub_953B0
 * func-address: 0x953b0
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_953B0(int a1)
{
  int (__fastcall *v1)(int); // r3

  v1 = *(int (__fastcall **)(int))(a1 + 184);
  if ( !v1 )
    return 80;
  *(_DWORD *)(a1 + 28) = a1;
  return v1(a1 + 28);
}
