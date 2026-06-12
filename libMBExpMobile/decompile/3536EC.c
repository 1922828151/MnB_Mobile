/*
 * func-name: sub_3536EC
 * func-address: 0x3536ec
 * export-type: decompile
 * callers: none
 * callees: 0x3890fc
 */

int __fastcall sub_3536EC(int a1)
{
  int result; // r0
  int v3; // r0

  if ( *(_BYTE *)(a1 + 120) )
    return *(_DWORD *)(a1 + 116);
  v3 = *(_DWORD *)(a1 + 128);
  if ( !v3 )
    sub_3890FC(0);
  result = (*(int (__fastcall **)(int, int))(*(_DWORD *)v3 + 40))(v3, 32);
  *(_DWORD *)(a1 + 116) = result;
  *(_BYTE *)(a1 + 120) = 1;
  return result;
}
