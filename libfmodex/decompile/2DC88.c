/*
 * func-name: sub_2DC88
 * func-address: 0x2dc88
 * export-type: decompile
 * callers: 0x2e7bc, 0x49ba4, 0x50024, 0x7959c
 * callees: 0x11c9c
 */

int __fastcall sub_2DC88(int *a1, int a2, void *dest)
{
  int v3; // r3
  int v5; // r12
  _BOOL4 v6; // r4

  v3 = a1[1];
  if ( !v3 )
    return 33;
  if ( a2 < 0 )
    return 37;
  v5 = *a1;
  v6 = !*a1 && a2 > 0;
  if ( v6 || v5 > 0 && a2 >= v5 )
    return 37;
  memcpy(dest, (const void *)(v3 + 296 * a2), 0x128u);
  return 0;
}
