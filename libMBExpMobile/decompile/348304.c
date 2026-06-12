/*
 * func-name: Curl_close
 * func-address: 0x348304
 * export-type: decompile
 * callers: 0x339d4c, 0x33c0a4, 0x33cb10
 * callees: 0x33ad8c, 0x33b184, 0x33cb10, 0x33fed0, 0x343e68, 0x344f08, 0x346b14, 0x34c8a0, 0x34c974, 0x34c99c, 0x34cbbc
 */

int __fastcall Curl_close(int a1)
{
  int v1; // r6
  void *v3; // r0
  int v4; // r3
  int v5; // r6
  void *v7; // r0
  void *v8; // r0
  void *v9; // r0
  void *v10; // r0
  void *v11; // r0
  void *v12; // r0
  void *v13; // r0
  void *v14; // r0
  void *v15; // r0

  v1 = *(_DWORD *)(a1 + 8);
  Curl_expire((_DWORD *)a1, 0);
  if ( v1 )
    curl_multi_remove_handle(*(_DWORD **)(a1 + 8), (_DWORD *)a1);
  v3 = *(void **)(a1 + 34172);
  if ( v3 )
  {
    Curl_llist_destroy(v3);
    *(_DWORD *)(a1 + 34172) = 0;
  }
  *(_DWORD *)(a1 + 34444) = 0;
  v4 = *(_DWORD *)(a1 + 1180);
  if ( v4 && !*(_DWORD *)(v4 + 8) )
  {
    while ( sub_344F08(a1) != -1 )
      ;
    Curl_rm_connc(*(_DWORD **)(a1 + 1180));
    *(_DWORD *)(a1 + 1180) = 0;
    v5 = *(_DWORD *)(a1 + 34200);
    if ( v5 )
      goto LABEL_8;
  }
  else
  {
    v5 = *(_DWORD *)(a1 + 34200);
    if ( v5 )
    {
LABEL_8:
      *(_BYTE *)(a1 + 34204) = 1;
      return 0;
    }
  }
  if ( *(_DWORD *)(a1 + 4) == 1 )
  {
    Curl_hash_destroy(*(void **)a1);
    *(_DWORD *)(a1 + 4) = v5;
    *(_DWORD *)a1 = v5;
  }
  if ( *(_BYTE *)(a1 + 34218) )
    Curl_cfree(*(void **)(a1 + 34220));
  v7 = *(void **)(a1 + 34208);
  if ( v7 )
  {
    Curl_cfree(v7);
    *(_DWORD *)(a1 + 34208) = 0;
  }
  *(_DWORD *)(a1 + 34212) = 0;
  v8 = *(void **)(a1 + 34244);
  if ( v8 )
  {
    Curl_cfree(v8);
    *(_DWORD *)(a1 + 34244) = 0;
  }
  v9 = *(void **)(a1 + 33988);
  if ( v9 )
  {
    Curl_cfree(v9);
    *(_DWORD *)(a1 + 33988) = 0;
  }
  v10 = *(void **)(a1 + 34012);
  if ( v10 )
  {
    Curl_cfree(v10);
    *(_DWORD *)(a1 + 34012) = 0;
  }
  if ( *(_BYTE *)(a1 + 900) )
  {
    v11 = *(void **)(a1 + 896);
    if ( v11 )
    {
      Curl_cfree(v11);
      *(_DWORD *)(a1 + 896) = 0;
    }
    *(_BYTE *)(a1 + 900) = 0;
  }
  *(_DWORD *)(a1 + 896) = 0;
  if ( *(_BYTE *)(a1 + 892) )
  {
    v12 = *(void **)(a1 + 888);
    if ( v12 )
    {
      Curl_cfree(v12);
      *(_DWORD *)(a1 + 888) = 0;
    }
    *(_BYTE *)(a1 + 892) = 0;
  }
  *(_DWORD *)(a1 + 888) = 0;
  v13 = *(void **)(a1 + 1196);
  if ( v13 )
  {
    Curl_cfree(v13);
    *(_DWORD *)(a1 + 1196) = 0;
  }
  Curl_flush_cookies((_DWORD *)a1, 1);
  Curl_digest_cleanup(a1);
  v14 = *(void **)(a1 + 34324);
  if ( v14 )
  {
    Curl_cfree(v14);
    *(_DWORD *)(a1 + 34324) = 0;
  }
  v15 = *(void **)(a1 + 34328);
  if ( v15 )
  {
    Curl_cfree(v15);
    *(_DWORD *)(a1 + 34328) = 0;
  }
  if ( *(_DWORD *)(a1 + 16) )
  {
    Curl_share_lock(a1, 1, 2);
    --*(_DWORD *)(*(_DWORD *)(a1 + 16) + 4);
    Curl_share_unlock(a1, 1);
  }
  Curl_freeset(a1);
  Curl_cfree((void *)a1);
  return 0;
}
