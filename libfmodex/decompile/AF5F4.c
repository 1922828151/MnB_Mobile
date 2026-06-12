/*
 * func-name: sub_AF5F4
 * func-address: 0xaf5f4
 * export-type: decompile
 * callers: 0xaf65c
 * callees: none
 */

int __fastcall sub_AF5F4(int a1)
{
  int (__fastcall ***v1)(_DWORD, int); // r3
  int v3; // r3

  v1 = *(int (__fastcall ****)(_DWORD, int))(a1 + 672);
  if ( v1 && (**v1)(*(_DWORD *)(a1 + 672), 1) )
    return 33;
  v3 = *(_DWORD *)(a1 + 676);
  if ( v3 && (*(int (__fastcall **)(_DWORD))(*(_DWORD *)v3 + 4))(*(_DWORD *)(a1 + 676)) )
    return 33;
  else
    return sub_AB8C0(a1);
}
