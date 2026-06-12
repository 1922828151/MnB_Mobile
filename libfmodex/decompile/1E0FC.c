/*
 * func-name: sub_1E0FC
 * func-address: 0x1e0fc
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_1E0FC(int a1)
{
  int v1; // r3
  int result; // r0
  int v4; // r4
  int v5; // r5
  int v6; // r3

  v1 = *(_DWORD *)(a1 + 132);
  if ( !v1 )
    return 36;
  if ( *(int *)(a1 + 128) <= 0 )
    return 0;
  v4 = a1;
  v5 = 0;
  while ( 1 )
  {
    result = (*(int (__fastcall **)(int))(*(_DWORD *)v1 + 44))(v1);
    ++v5;
    if ( result )
      break;
    v6 = *(_DWORD *)(v4 + 132);
    v4 += 4;
    *(_DWORD *)(v6 + 40) = *(_DWORD *)(v6 + 40) & 0xFFFFFF2F | 0x40;
    if ( *(_DWORD *)(a1 + 128) <= v5 )
      break;
    v1 = *(_DWORD *)(v4 + 132);
  }
  return result;
}
