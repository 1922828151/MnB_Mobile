/*
 * func-name: Curl_pretransfer
 * func-address: 0x34ad18
 * export-type: decompile
 * callers: 0x33b4bc, 0x34bf0c
 * callees: 0x512bc, 0x51c64, 0x33b184, 0x33e060, 0x33e4f0, 0x33fe84, 0x3439ec, 0x343dd8, 0x34a018, 0x34c974, 0x34c99c, 0x34f008, 0x34f218
 */

int __fastcall Curl_pretransfer(int a1)
{
  void *v2; // r0
  const char **v3; // r4
  const char *v4; // r0
  int v5; // r6
  int v6; // r1
  int v7; // r1
  int result; // r0
  void *ptr; // [sp+10h] [bp-238h]
  int v10; // [sp+18h] [bp-230h] BYREF
  char v11[256]; // [sp+1Ch] [bp-22Ch] BYREF
  char v12[256]; // [sp+11Ch] [bp-12Ch] BYREF

  if ( *(_DWORD *)(a1 + 888) )
  {
    *(_DWORD *)(a1 + 260) = 0;
    *(_BYTE *)(a1 + 33984) = 0;
    *(_BYTE *)(a1 + 34016) = 0;
    *(_DWORD *)(a1 + 34184) = 0;
    *(_BYTE *)(a1 + 34252) = 0;
    *(_BYTE *)(a1 + 34132) = 0;
    *(_DWORD *)(a1 + 34100) = *(_DWORD *)(a1 + 252);
    *(_DWORD *)(a1 + 34116) = *(_DWORD *)(a1 + 256);
    v2 = *(void **)(a1 + 34328);
    if ( v2 )
    {
      Curl_cfree(v2);
      *(_DWORD *)(a1 + 34328) = 0;
    }
    *(_DWORD *)(a1 + 34328) = 0;
    if ( *(_DWORD *)(a1 + 904) )
      Curl_cookie_loadfiles(a1);
    v3 = *(const char ***)(a1 + 908);
    if ( v3 )
    {
      do
      {
        v4 = *v3;
        if ( *v3 && *v4 != 45 && sscanf(v4, "%255[^:]:%d:%255s", v12, &v10, v11) == 3 )
        {
          ptr = (void *)Curl_str2addr(v11, v10);
          if ( ptr )
          {
            Curl_infof(a1, "Added %s:%d:%s to DNS cache\n", v12, v10, v11);
            if ( *(_DWORD *)(a1 + 16) )
              Curl_share_lock(a1, 3, 2);
            v5 = Curl_cache_addr((int **)a1, (int)ptr, v12, v10);
            if ( *(_DWORD *)(a1 + 16) )
              Curl_share_unlock(a1, 3);
            if ( !v5 )
            {
              Curl_freeaddrinfo(ptr);
              return 27;
            }
          }
          else
          {
            Curl_infof(a1, "Resolve %s found illegal!\n", *v3);
          }
        }
        v3 = (const char **)v3[1];
      }
      while ( v3 );
      *(_DWORD *)(a1 + 908) = 0;
    }
    *(_BYTE *)(a1 + 34024) = 1;
    Curl_initinfo(a1);
    Curl_pgrsStartNow((timeval *)a1);
    v6 = *(_DWORD *)(a1 + 380);
    if ( v6 )
      Curl_expire((_DWORD *)a1, v6);
    v7 = *(_DWORD *)(a1 + 384);
    result = 0;
    if ( v7 )
    {
      Curl_expire((_DWORD *)a1, v7);
      return 0;
    }
  }
  else
  {
    Curl_failf(a1, "No URL set!");
    return 3;
  }
  return result;
}
