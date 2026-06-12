/*
 * func-name: Curl_hash_delete
 * func-address: 0x33acf0
 * export-type: decompile
 * callers: 0x33c62c
 * callees: 0x34c83c
 */

int __fastcall Curl_hash_delete(int *a1, int a2, int a3)
{
  int v4; // r4
  _DWORD **v7; // r0
  _DWORD *v8; // r4
  _DWORD **v9; // r8
  int result; // r0

  v4 = *a1;
  v7 = *(_DWORD ***)(4 * ((int (__fastcall *)(int, int, int))a1[1])(a2, a3, a1[4]) + v4);
  v8 = *v7;
  v9 = v7;
  if ( !*v7 )
    return 1;
  while ( !((int (__fastcall *)(_DWORD, _DWORD, int, int))a1[2])(*(_DWORD *)(*v8 + 4), *(_DWORD *)(*v8 + 8), a2, a3) )
  {
    v8 = (_DWORD *)v8[2];
    if ( !v8 )
      return 1;
  }
  Curl_llist_remove(v9, v8, a1);
  result = 0;
  --a1[5];
  return result;
}
