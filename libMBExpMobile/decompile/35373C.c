/*
 * func-name: sub_35373C
 * func-address: 0x35373c
 * export-type: decompile
 * callers: none
 * callees: 0x3890fc
 */

int __fastcall sub_35373C(int a1, int a2)
{
  int result; // r0
  int v5; // r0

  if ( *(_BYTE *)(a1 + 120) )
  {
    result = *(_DWORD *)(a1 + 116);
    *(_DWORD *)(a1 + 116) = a2;
  }
  else
  {
    v5 = *(_DWORD *)(a1 + 128);
    if ( !v5 )
      sub_3890FC(0);
    result = (*(int (__fastcall **)(int, int))(*(_DWORD *)v5 + 40))(v5, 32);
    *(_DWORD *)(a1 + 116) = result;
    *(_DWORD *)(a1 + 116) = a2;
    *(_BYTE *)(a1 + 120) = 1;
  }
  return result;
}
