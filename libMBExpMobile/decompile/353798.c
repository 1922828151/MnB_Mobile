/*
 * func-name: sub_353798
 * func-address: 0x353798
 * export-type: decompile
 * callers: none
 * callees: 0x3890fc
 */

int __fastcall sub_353798(int a1)
{
  int v1; // r0

  v1 = *(_DWORD *)(a1 + 128);
  if ( !v1 )
    sub_3890FC(0);
  return (*(int (__fastcall **)(int))(*(_DWORD *)v1 + 48))(v1);
}
