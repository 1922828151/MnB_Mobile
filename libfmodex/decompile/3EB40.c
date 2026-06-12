/*
 * func-name: sub_3EB40
 * func-address: 0x3eb40
 * export-type: decompile
 * callers: 0xa3464
 * callees: 0x3ea34, 0xa0444
 */

int __fastcall sub_3EB40(int a1, int a2, _DWORD *a3)
{
  int result; // r0
  int v7; // [sp+0h] [bp-20h] BYREF
  int v8; // [sp+4h] [bp-1Ch] BYREF

  if ( !*(_BYTE *)(a1 + 17) )
    return 79;
  if ( !a3 )
    return 37;
  v8 = 0;
  v7 = 0;
  result = sub_3EA34(a1, &v7);
  if ( result )
    return result;
  if ( a2 < 0 || a2 >= v7 )
    return 37;
  sub_A0444(*(_DWORD *)(a1 + 1360), a2, &v8);
  result = v8;
  if ( v8 )
  {
    result = 0;
    *a3 = *(_DWORD *)(v8 + 40);
  }
  else
  {
    *a3 = 0;
  }
  return result;
}
