/*
 * func-name: sub_22BEC
 * func-address: 0x22bec
 * export-type: decompile
 * callers: 0x9d774
 * callees: none
 */

int __fastcall sub_22BEC(int a1, int a2, int a3, int a4)
{
  int v4; // r12
  int v6; // r6

  v4 = *(_DWORD *)(a1 + 72);
  if ( !v4 )
    return 36;
  v6 = *(_DWORD *)(a1 + 68);
  if ( v6 <= 1 )
    return (*(int (__fastcall **)(int))(*(_DWORD *)v4 + 152))(v4);
  if ( (v6 <= a4) | ((unsigned int)a4 >> 31) )
    return 37;
  return (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 4 * (a4 + 18)) + 152))(*(_DWORD *)(a1 + 4 * (a4 + 18)));
}
