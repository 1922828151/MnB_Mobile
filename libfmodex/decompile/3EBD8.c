/*
 * func-name: sub_3EBD8
 * func-address: 0x3ebd8
 * export-type: decompile
 * callers: 0x42394, 0xa33f4
 * callees: 0x3ea34, 0xa0274, 0xa0444
 */

int __fastcall sub_3EBD8(int a1, int a2)
{
  int result; // r0
  int v5; // r2
  int v6; // [sp+0h] [bp-18h] BYREF
  int v7; // [sp+4h] [bp-14h] BYREF

  if ( !*(_BYTE *)(a1 + 17) )
    return 79;
  v6 = 0;
  v7 = 0;
  result = sub_3EA34(a1, &v7);
  if ( !result )
  {
    if ( a2 >= 0 && a2 < v7 )
    {
      result = sub_A0444(*(_DWORD *)(a1 + 1360), a2, &v6);
      if ( !result )
      {
        if ( v6 )
          return sub_A0274(*(_DWORD *)(a1 + 1360), v6, v5);
        else
          return 0;
      }
    }
    else
    {
      return 37;
    }
  }
  return result;
}
