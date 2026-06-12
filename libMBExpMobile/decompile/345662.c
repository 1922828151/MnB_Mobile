/*
 * func-name: sub_345662
 * func-address: 0x345662
 * export-type: decompile
 * callers: 0x345642, 0x345e56
 * callees: 0x345f66, 0x3460ee
 */

int __fastcall sub_345662(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        int a12,
        int a13,
        int a14,
        int a15)
{
  int v15; // r5
  int v16; // r8
  int v17; // r0
  int v18; // r0
  int v19; // r1
  int v20; // r2
  int v21; // r3

  v17 = *(_DWORD *)(v15 + 752);
  if ( !v17 )
    v17 = sub_345F66();
  v18 = (**(int (__fastcall ***)(int))(v16 + 3200))(v17);
  if ( !v18 )
    v18 = sub_3460EE();
  return sub_345686(v18, v19, v20, v21, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15);
}
