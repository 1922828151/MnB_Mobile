/*
 * func-name: sub_38B30C
 * func-address: 0x38b30c
 * export-type: decompile
 * callers: 0x38bcf4, 0x38bf14
 * callees: none
 */

int __fastcall sub_38B30C(int a1, int a2)
{
  if ( (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 84) + 24))(*(_DWORD *)(a1 + 84)) )
    return *(_DWORD *)(a1 + 8) - *(_DWORD *)(a1 + 12);
  else
    return *(_DWORD *)(a1 + 88)
         + (*(int (__fastcall **)(_DWORD, int, _DWORD, _DWORD, int))(**(_DWORD **)(a1 + 84) + 28))(
             *(_DWORD *)(a1 + 84),
             a2,
             *(_DWORD *)(a1 + 88),
             *(_DWORD *)(a1 + 96),
             *(_DWORD *)(a1 + 8) - *(_DWORD *)(a1 + 4))
         - *(_DWORD *)(a1 + 100);
}
