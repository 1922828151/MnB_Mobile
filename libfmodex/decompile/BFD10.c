/*
 * func-name: sub_BFD10
 * func-address: 0xbfd10
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_BFD10(int a1, _DWORD *a2, _DWORD **a3, int a4, int a5, int a6)
{
  int v6; // r5
  int v7; // r12
  int v8; // r6
  int v9; // r7
  bool v10; // zf

  if ( a6 <= 0 )
    return 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  do
  {
    v9 = *(_DWORD *)(a5 + v6);
    ++v8;
    v10 = v9 == 0;
    if ( v9 )
      v9 = *(_DWORD *)(a4 + v6);
    v6 += 4;
    if ( !v10 )
      *(_DWORD *)(a4 + 4 * v7++) = v9;
  }
  while ( v8 != a6 );
  if ( v7 )
    return sub_BFA30(a1, a2, a3, a4, v7, (int (__fastcall *)(int, int, int *, int))sub_BC2E0);
  else
    return 0;
}
