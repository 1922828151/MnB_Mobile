/*
 * func-name: curl_easy_perform
 * func-address: 0x339d58
 * export-type: decompile
 * callers: 0x1d2718
 * callees: 0x33ad8c, 0x33df58, 0x33e3f8, 0x343efc, 0x34c3e0
 */

int __fastcall curl_easy_perform(int a1)
{
  int result; // r0
  int v3; // r3
  int v4; // r3
  int v5; // r0
  int v6; // r0

  result = 43;
  if ( a1 )
  {
    v3 = *(_DWORD *)(a1 + 16);
    if ( !v3 || !*(_DWORD *)(v3 + 20) )
    {
      if ( !*(_BYTE *)(a1 + 661) )
        goto LABEL_20;
      v4 = *(_DWORD *)(a1 + 4);
      if ( v4 == 2 )
        goto LABEL_20;
      if ( v4 == 1 )
      {
        Curl_hash_destroy(*(_DWORD *)a1);
        *(_DWORD *)(a1 + 4) = 0;
        *(_DWORD *)a1 = 0;
      }
      result = Curl_global_host_cache_init();
      if ( result )
      {
        *(_DWORD *)a1 = result;
        *(_DWORD *)(a1 + 4) = 2;
      }
      else
      {
LABEL_20:
        if ( !*(_DWORD *)a1 )
        {
          *(_DWORD *)(a1 + 4) = 1;
          v6 = Curl_mk_dnscache(result);
          *(_DWORD *)a1 = v6;
          if ( !v6 )
            return 27;
        }
      }
    }
    if ( *(_DWORD *)(a1 + 1180) )
      return Curl_perform(a1);
    v5 = Curl_mk_connc(0, -1);
    *(_DWORD *)(a1 + 1180) = v5;
    if ( v5 )
      return Curl_perform(a1);
    else
      return 27;
  }
  return result;
}
