/*
 * func-name: Curl_getconnectinfo
 * func-address: 0x339f78
 * export-type: decompile
 * callers: 0x33990c, 0x34a0b8
 * callees: 0x512e0
 */

int __fastcall Curl_getconnectinfo(int a1, _DWORD *a2)
{
  int v2; // r3
  int v3; // r4
  int v5; // r3
  char v6; // [sp+7h] [bp-9h] BYREF

  v2 = *(_DWORD *)(a1 + 1192);
  if ( v2 == -1 )
    return -1;
  v5 = *(_DWORD *)(4 * v2 + **(_DWORD **)(a1 + 1180));
  if ( !v5 )
    return -1;
  if ( a2 )
    *a2 = v5;
  v3 = *(_DWORD *)(v5 + 304);
  if ( *(_BYTE *)(v5 + 328) || !recv(v3, &v6, 1u, 2) )
    return -1;
  return v3;
}
