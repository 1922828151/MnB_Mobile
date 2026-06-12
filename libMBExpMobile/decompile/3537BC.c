/*
 * func-name: sub_3537BC
 * func-address: 0x3537bc
 * export-type: decompile
 * callers: none
 * callees: 0x3890fc
 */

int __fastcall sub_3537BC(int a1)
{
  int v1; // r0

  v1 = *(_DWORD *)(a1 + 128);
  if ( !v1 )
    sub_3890FC(0);
  return (*(int (__fastcall **)(int))(*(_DWORD *)v1 + 40))(v1);
}
