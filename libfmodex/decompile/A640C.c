/*
 * func-name: sub_A640C
 * func-address: 0xa640c
 * export-type: decompile
 * callers: none
 * callees: 0xa4a68, 0xaa180, 0xaa1a8, 0xaa670, 0xadf8c
 */

int __fastcall sub_A640C(int a1, int a2, int a3)
{
  int result; // r0
  _BYTE v7[2072]; // [sp+8h] [bp-818h] BYREF

  if ( (*(_DWORD *)(a1 + 396) & 4) != 0 )
  {
    if ( sub_AA670(a2) )
      goto LABEL_3;
    return 23;
  }
  if ( !sub_AA180(a2) )
    return 23;
LABEL_3:
  sub_AA1A8(v7, a2);
  result = sub_A4A68(a1, (int)v7);
  if ( !result )
    return sub_ADF8C(a2, "rb", (*(_DWORD *)(a1 + 396) >> 2) & 1, a3, a1 + 452);
  return result;
}
