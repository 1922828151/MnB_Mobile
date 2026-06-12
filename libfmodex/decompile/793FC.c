/*
 * func-name: sub_793FC
 * func-address: 0x793fc
 * export-type: decompile
 * callers: 0x3ddac
 * callees: 0x8c5fc
 */

int __fastcall sub_793FC(int a1, _DWORD *a2)
{
  int v4; // r6
  int v5; // r4
  int v6; // r0
  int result; // r0
  int v8; // t1
  int v9; // r3
  char v10; // [sp+6h] [bp-22h] BYREF
  char v11; // [sp+7h] [bp-21h] BYREF

  if ( *(int *)(a1 + 8) <= 0 )
    return 10;
  v4 = a1 + 15;
  v5 = 0;
  while ( 1 )
  {
    sub_8C5FC(*(_DWORD *)(*(_DWORD *)(a1 + 12) + 4 * v5), &v11);
    v6 = *(_DWORD *)(*(_DWORD *)(a1 + 12) + 4 * v5);
    (*(void (__fastcall **)(int, char *))(*(_DWORD *)v6 + 116))(v6, &v10);
    v8 = *(unsigned __int8 *)++v4;
    result = v8;
    if ( !v8 && v11 && v10 )
      break;
    if ( *(_DWORD *)(a1 + 8) <= ++v5 )
      return 10;
  }
  v9 = *(_DWORD *)(a1 + 12);
  *(_BYTE *)(a1 + v5 + 16) = 1;
  *a2 = *(_DWORD *)(v9 + 4 * v5);
  return result;
}
