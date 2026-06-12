/*
 * func-name: Curl_hash_pick
 * func-address: 0x33abec
 * export-type: decompile
 * callers: 0x33b03c, 0x33c62c, 0x33c8dc, 0x33e114
 * callees: none
 */

int __fastcall Curl_hash_pick(int *a1, int a2, int a3)
{
  int v4; // r4
  _DWORD *v7; // r4
  int v8; // r5

  v4 = *a1;
  v7 = **(_DWORD ***)(4 * ((int (__fastcall *)(int, int, int))a1[1])(a2, a3, a1[4]) + v4);
  if ( !v7 )
    return 0;
  while ( 1 )
  {
    v8 = *v7;
    if ( ((int (__fastcall *)(_DWORD, _DWORD, int, int))a1[2])(*(_DWORD *)(*v7 + 4), *(_DWORD *)(*v7 + 8), a2, a3) )
      break;
    v7 = (_DWORD *)v7[2];
    if ( !v7 )
      return 0;
  }
  return *(_DWORD *)v8;
}
