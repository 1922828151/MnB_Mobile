/*
 * func-name: Curl_retry_request
 * func-address: 0x34afd4
 * export-type: decompile
 * callers: 0x33b54e, 0x34bf0c
 * callees: 0x343dd8, 0x34aefc
 */

int __fastcall Curl_retry_request(int a1, char **a2)
{
  int v2; // r5
  char *v5; // r3
  int result; // r0

  v2 = *(_DWORD *)a1;
  *a2 = 0;
  if ( (!*(_BYTE *)(v2 + 633) || (*(_DWORD *)(*(_DWORD *)(a1 + 448) + 60) & 0x40001) != 0)
    && (*(_BYTE *)(v2 + 34252)
     || !(*(int *)(v2 + 72) + *(_QWORD *)(v2 + 56))
     && *(_BYTE *)(a1 + 405)
     && !*(_BYTE *)(v2 + 631)
     && *(_DWORD *)(v2 + 852) != 11) )
  {
    Curl_infof(*(_DWORD *)a1, "Connection died, retrying a fresh connect\n");
    v5 = Curl_cstrdup(*(const char **)(*(_DWORD *)a1 + 888));
    *a2 = v5;
    result = 27;
    if ( !v5 )
      return result;
    *(_BYTE *)(a1 + 404) = 1;
    *(_BYTE *)(a1 + 416) = 1;
    if ( *(_QWORD *)(*(_DWORD *)(v2 + 34244) + 40) )
      return Curl_readrewind(a1);
  }
  return 0;
}
