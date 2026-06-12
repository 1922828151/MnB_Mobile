/*
 * func-name: sub_392164
 * func-address: 0x392164
 * export-type: decompile
 * callers: 0x392364, 0x392904, 0x392d88, 0x393054, 0x393504, 0x394210, 0x39a1a4
 * callees: none
 */

int __fastcall sub_392164(_DWORD *a1, int a2, int a3)
{
  int v3; // r3
  int v4; // r4
  int v5; // r5
  _BOOL4 v6; // r6
  int result; // r0

  v3 = a1[5];
  if ( v3 >= a1[6] )
    return 0;
  v4 = a1[4];
  v5 = v4 + 12 * v3;
  v6 = v5 == 0;
  if ( !a2 )
    v6 = 1;
  a1[5] = v3 + 1;
  if ( v6 || !a3 )
    return 0;
  *(_DWORD *)(v4 + 12 * v3) = 0;
  result = v4 + 12 * v3;
  *(_DWORD *)(v5 + 4) = a2;
  *(_DWORD *)(v5 + 8) = a3;
  return result;
}
