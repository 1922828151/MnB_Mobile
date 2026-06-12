/*
 * func-name: sub_6AB14
 * func-address: 0x6ab14
 * export-type: decompile
 * callers: none
 * callees: 0xa52b0
 */

int __fastcall sub_6AB14(int a1, int a2, int a3, int a4)
{
  int v4; // r0
  bool v5; // zf
  int v7; // [sp+Ch] [bp-Ch] BYREF

  v4 = sub_A52B0(a4, a1, a2, a3, &v7);
  v5 = v4 == 22;
  if ( v4 != 22 )
    v5 = v4 == 0;
  if ( v5 )
    return v7;
  else
    return -1;
}
