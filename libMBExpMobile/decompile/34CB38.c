/*
 * func-name: sub_34CB38
 * func-address: 0x34cb38
 * export-type: decompile
 * callers: 0x34cbbc, 0x34d008
 * callees: none
 */

void __fastcall sub_34CB38(int a1)
{
  void *v2; // r0
  void *v3; // r0
  void *v4; // r0
  void *v5; // r0
  void *v6; // r0
  void *v7; // r0

  v2 = *(void **)a1;
  if ( v2 )
    Curl_cfree(v2);
  v3 = *(void **)(a1 + 4);
  *(_DWORD *)a1 = 0;
  if ( v3 )
    Curl_cfree(v3);
  v4 = *(void **)(a1 + 8);
  *(_DWORD *)(a1 + 4) = 0;
  if ( v4 )
    Curl_cfree(v4);
  v5 = *(void **)(a1 + 20);
  *(_DWORD *)(a1 + 8) = 0;
  if ( v5 )
    Curl_cfree(v5);
  v6 = *(void **)(a1 + 24);
  *(_DWORD *)(a1 + 20) = 0;
  if ( v6 )
    Curl_cfree(v6);
  v7 = *(void **)(a1 + 28);
  *(_DWORD *)(a1 + 24) = 0;
  if ( v7 )
    Curl_cfree(v7);
  *(_DWORD *)(a1 + 28) = 0;
  *(_DWORD *)(a1 + 32) = 0;
  *(_DWORD *)(a1 + 12) = 0;
  *(_BYTE *)(a1 + 16) = 0;
}
