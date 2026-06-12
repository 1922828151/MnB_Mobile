/*
 * func-name: sub_3EAA8
 * func-address: 0x3eaa8
 * export-type: decompile
 * callers: 0xa33bc
 * callees: 0x3ea34, 0xa0444
 */

int __fastcall sub_3EAA8(int a1, int a2, char *a3)
{
  int result; // r0
  char v7; // r3
  bool v8; // zf
  int v9; // [sp+0h] [bp-20h] BYREF
  int v10; // [sp+4h] [bp-1Ch] BYREF

  if ( !*(_BYTE *)(a1 + 17) )
    return 79;
  if ( !a3 )
    return 37;
  v10 = 0;
  v9 = 0;
  result = sub_3EA34(a1, &v9);
  if ( result )
    return result;
  if ( a2 < 0 || a2 >= v9 )
    return 37;
  sub_A0444(*(_DWORD *)(a1 + 1360), a2, &v10);
  result = v10;
  v8 = v10 == 0;
  if ( v10 )
  {
    v7 = 1;
    result = 0;
  }
  else
  {
    *a3 = 0;
  }
  if ( !v8 )
    *a3 = v7;
  return result;
}
