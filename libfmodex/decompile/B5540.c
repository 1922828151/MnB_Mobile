/*
 * func-name: sub_B5540
 * func-address: 0xb5540
 * export-type: decompile
 * callers: 0xb7ba0, 0xb8dac
 * callees: 0xb1284, 0xb5528
 */

int __fastcall sub_B5540(int a1, int a2, __int64 *a3)
{
  int v4; // r2
  int (__fastcall *v6)(int, __int64 *, _DWORD); // r3
  __int64 v8; // r6

  v4 = *(_DWORD *)(a2 + 4);
  v6 = *(int (__fastcall **)(int, __int64 *, _DWORD))(v4 + 8);
  if ( !v6 || v6(a2, a3, *(_DWORD *)(v4 + 52)) || !sub_B1284(*(_DWORD *)(*(_DWORD *)(a2 + 4) + 60)) )
    return 0;
  v8 = *a3;
  *a3 = v8 - sub_B5528(a2);
  return 1;
}
