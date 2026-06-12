/*
 * func-name: sub_A581C
 * func-address: 0xa581c
 * export-type: decompile
 * callers: 0x601d4, 0x6efa4
 * callees: 0xa52b0
 */

int __fastcall sub_A581C(int a1, _DWORD *a2)
{
  int result; // r0
  int v4; // [sp+8h] [bp-10h] BYREF
  unsigned __int16 v5; // [sp+Eh] [bp-Ah] BYREF

  result = sub_A52B0(a1, (char *)&v5, 2u, 1, &v4);
  if ( a2 )
    *a2 = v5;
  return result;
}
