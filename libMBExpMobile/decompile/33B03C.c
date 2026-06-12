/*
 * func-name: curl_multi_assign
 * func-address: 0x33b03c
 * export-type: decompile
 * callers: none
 * callees: 0x33abec
 */

int __fastcall curl_multi_assign(int a1, int a2, int a3)
{
  int v4; // r0
  int v6; // [sp+4h] [bp-Ch] BYREF

  v6 = a2;
  if ( a2 == -1 )
    return 5;
  v4 = Curl_hash_pick(*(int **)(a1 + 92), (int)&v6, 4);
  if ( !v4 )
    return 5;
  *(_DWORD *)(v4 + 16) = a3;
  return 0;
}
