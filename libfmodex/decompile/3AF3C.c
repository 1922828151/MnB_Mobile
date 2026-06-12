/*
 * func-name: sub_3AF3C
 * func-address: 0x3af3c
 * export-type: decompile
 * callers: 0xa3c28
 * callees: none
 */

int __fastcall sub_3AF3C(int a1, int a2)
{
  int v3; // r3
  int (__fastcall *v4)(int); // r2

  if ( !a2 )
    return 37;
  v3 = *(_DWORD *)(a1 + 1360);
  if ( !v3 )
    return 79;
  v4 = *(int (__fastcall **)(int))(v3 + 208);
  if ( !v4 )
    return 0;
  *(_DWORD *)(v3 + 32) = sub_A18C8;
  return v4(v3 + 28);
}
