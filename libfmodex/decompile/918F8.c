/*
 * func-name: sub_918F8
 * func-address: 0x918f8
 * export-type: decompile
 * callers: 0x92034, 0x92a00
 * callees: 0x9163c, 0x917dc
 */

int __fastcall sub_918F8(int a1, int *a2)
{
  int v2; // r3
  bool v3; // cc
  unsigned __int8 v6; // r6

  v2 = *a2;
  v3 = *a2 < -10000;
  if ( *a2 < -10000 )
  {
    *a2 = -10000;
    v2 = -10000;
  }
  if ( !v3 && v2 > 0 )
  {
    v2 = 0;
    *a2 = 0;
  }
  **(_DWORD **)(a1 + 1752) = v2;
  v6 = sub_9163C(a1, a2);
  return (unsigned __int8)sub_917DC(a1, a2) | v6;
}
