/*
 * func-name: sub_38E0B0
 * func-address: 0x38e0b0
 * export-type: decompile
 * callers: 0x38ea9c, 0x38ec9c
 * callees: none
 */

int __fastcall sub_38E0B0(int a1, int a2)
{
  if ( (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 88) + 24))(*(_DWORD *)(a1 + 88)) )
    return (*(_DWORD *)(a1 + 8) - *(_DWORD *)(a1 + 12)) >> 2;
  else
    return *(_DWORD *)(a1 + 92)
         + (*(int (__fastcall **)(_DWORD, int, _DWORD, _DWORD, int))(**(_DWORD **)(a1 + 88) + 28))(
             *(_DWORD *)(a1 + 88),
             a2,
             *(_DWORD *)(a1 + 92),
             *(_DWORD *)(a1 + 100),
             (*(_DWORD *)(a1 + 8) - *(_DWORD *)(a1 + 4)) >> 2)
         - *(_DWORD *)(a1 + 104);
}
