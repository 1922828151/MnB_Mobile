/*
 * func-name: sub_3673C
 * func-address: 0x3673c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_3673C(int a1)
{
  int v1; // r0
  int (__fastcall *v2)(int); // r3

  v1 = *(_DWORD *)(a1 + 64);
  if ( v1 && (v2 = *(int (__fastcall **)(int))(v1 + 168)) != 0 )
    return v2(v1 + 28);
  else
    return 25;
}
