/*
 * func-name: sub_962E4
 * func-address: 0x962e4
 * export-type: decompile
 * callers: 0x962e4, 0x96f48
 * callees: 0x95d10, 0x96138, 0x962e4
 */

int __fastcall sub_962E4(_DWORD *a1, _DWORD *a2, int a3)
{
  int result; // r0
  int v7; // r4
  int v8; // [sp+8h] [bp-20h] BYREF
  int v9; // [sp+Ch] [bp-1Ch] BYREF

  if ( a1 == a2 )
    return 0;
  v7 = sub_95D10((int)a1, &v9, a3);
  if ( v7 || v9 <= 0 )
    return 37;
  while ( 1 )
  {
    result = sub_96138(a1, v7++, 0, &v8, a3);
    if ( result )
      break;
    result = sub_962E4(*(_DWORD *)(v8 + 112), a2, a3);
    if ( !result )
      break;
    if ( v9 <= v7 )
      return 37;
  }
  return result;
}
