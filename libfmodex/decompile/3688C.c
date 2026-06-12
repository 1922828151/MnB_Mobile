/*
 * func-name: sub_3688C
 * func-address: 0x3688c
 * export-type: decompile
 * callers: 0x36d38, 0x391a8, 0x4900c, 0x4f0ac, 0x6114c, 0x71784
 * callees: none
 */

int __fastcall sub_3688C(int a1)
{
  int v2; // r4
  int v3; // r0
  int v4; // r3
  int v6; // [sp+0h] [bp-18h] BYREF
  int v7; // [sp+4h] [bp-14h] BYREF

  v7 = 0;
  v2 = (*(int (__fastcall **)(int, int *))(*(_DWORD *)a1 + 132))(a1, &v7);
  if ( !v2 && v7 > 0 )
  {
    do
    {
      v3 = (*(int (__fastcall **)(int, int, int *))(*(_DWORD *)a1 + 136))(a1, v2, &v6);
      v4 = v7;
      if ( !v3 )
        *(_WORD *)(v6 + 30) = v2;
      ++v2;
    }
    while ( v4 > v2 );
  }
  return 0;
}
