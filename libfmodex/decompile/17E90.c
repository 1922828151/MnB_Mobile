/*
 * func-name: sub_17E90
 * func-address: 0x17e90
 * export-type: decompile
 * callers: none
 * callees: 0x1829c
 */

int __fastcall sub_17E90(int a1)
{
  int v2; // r4
  int v3; // r3

  v2 = sub_1829C();
  if ( !v2 )
  {
    v3 = *(_DWORD *)(a1 + 380);
    if ( v3 )
    {
      (*(void (__fastcall **)(_DWORD, _DWORD))(*(_DWORD *)v3 + 32))(*(_DWORD *)(a1 + 380), 0);
      *(_DWORD *)(a1 + 380) = 0;
    }
  }
  return v2;
}
