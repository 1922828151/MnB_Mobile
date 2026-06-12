/*
 * func-name: sub_79360
 * func-address: 0x79360
 * export-type: decompile
 * callers: 0x3f5e4, 0x3fea0
 * callees: 0x8c5fc
 */

int __fastcall sub_79360(int a1)
{
  int v2; // r6
  int v3; // r4
  int v4; // r3
  int result; // r0
  int v6; // t1
  char v7; // [sp+6h] [bp-1Ah] BYREF
  char v8; // [sp+7h] [bp-19h] BYREF

  if ( *(int *)(a1 + 8) <= 0 )
    return 10;
  v2 = a1 + 15;
  v3 = 0;
  while ( 1 )
  {
    sub_8C5FC(*(_DWORD *)(*(_DWORD *)(a1 + 12) + 4 * v3), &v8);
    v4 = *(_DWORD *)(*(_DWORD *)(a1 + 12) + 4 * v3++);
    (*(void (__fastcall **)(int, char *))(*(_DWORD *)v4 + 116))(v4, &v7);
    v6 = *(unsigned __int8 *)++v2;
    result = v6;
    if ( !v6 && v8 && v7 )
      break;
    if ( *(_DWORD *)(a1 + 8) <= v3 )
      return 10;
  }
  return result;
}
