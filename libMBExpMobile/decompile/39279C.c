/*
 * func-name: sub_39279C
 * func-address: 0x39279c
 * export-type: decompile
 * callers: 0x393504, 0x394210
 * callees: 0x392718
 */

int __fastcall sub_39279C(int a1)
{
  int v1; // r3
  int v2; // r1
  int v3; // r4
  int v4; // r3
  int v5; // r0

  v1 = *(_DWORD *)(a1 + 20);
  if ( v1 >= *(_DWORD *)(a1 + 24) )
    return 0;
  v2 = *(_DWORD *)(a1 + 16);
  v3 = v2 + 12 * v1;
  *(_DWORD *)(a1 + 20) = v1 + 1;
  if ( !v3 )
    return 0;
  *(_DWORD *)(v2 + 12 * v1) = 64;
  v5 = sub_392718((unsigned __int8 **)(a1 + 12));
  v4 = v3;
  *(_DWORD *)(v3 + 4) = v5;
  return v4;
}
