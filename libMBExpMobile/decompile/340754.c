/*
 * func-name: Curl_http_auth_act
 * func-address: 0x340754
 * export-type: decompile
 * callers: 0x3410c0, 0x34f4f4
 * callees: 0x340054, 0x340090, 0x3405d0, 0x3439ec
 */

int __fastcall Curl_http_auth_act(int *a1)
{
  int v1; // r4
  int v2; // r3
  int result; // r0
  int v5; // r7
  int v6; // r3
  int v7; // r0
  void *v8; // r0
  char *v9; // r0
  int v10; // r3
  int v11; // r3
  char *v12; // r0

  v1 = *a1;
  v2 = *(_DWORD *)(*a1 + 144);
  if ( (unsigned int)(v2 - 100) <= 0x63 )
    return 0;
  if ( *(_BYTE *)(v1 + 34132) )
  {
    result = 22;
    if ( *(_BYTE *)(v1 + 624) )
      return result;
    return 0;
  }
  if ( *((_BYTE *)a1 + 408) && (v2 == 401 || *((_BYTE *)a1 + 419) && v2 <= 299) )
  {
    v5 = sub_340054((_DWORD *)(v1 + 34100));
    if ( !v5 )
      *(_BYTE *)(v1 + 34132) = 1;
  }
  else
  {
    v5 = 0;
  }
  if ( *((_BYTE *)a1 + 409) && ((v6 = *(_DWORD *)(v1 + 144), v6 == 407) || *((_BYTE *)a1 + 419) && v6 <= 299) )
  {
    v7 = sub_340054((_DWORD *)(v1 + 34116));
    if ( !v7 )
      *(_BYTE *)(v1 + 34132) = 1;
  }
  else
  {
    v7 = 0;
  }
  if ( !v5 && !v7 )
  {
    if ( *(int *)(v1 + 144) <= 299 && !*(_BYTE *)(v1 + 34112) )
    {
      if ( *((_BYTE *)a1 + *(unsigned __int8 *)(v1 + 34112) + 419) )
      {
        v11 = *(_DWORD *)(v1 + 492);
        if ( v11 != 5 && v11 != 1 )
        {
          v12 = Curl_cstrdup(*(const char **)(v1 + 888));
          *(_DWORD *)(v1 + 196) = v12;
          if ( v12 )
          {
            *(_BYTE *)(v1 + 34112) = 1;
            goto LABEL_23;
          }
          return 27;
        }
      }
    }
    goto LABEL_23;
  }
  v8 = *(void **)(v1 + 196);
  if ( v8 )
  {
    Curl_cfree(v8);
    *(_DWORD *)(v1 + 196) = 0;
  }
  v9 = Curl_cstrdup(*(const char **)(v1 + 888));
  *(_DWORD *)(v1 + 196) = v9;
  if ( !v9 )
    return 27;
  v10 = *(_DWORD *)(v1 + 492);
  if ( v10 == 5 || v10 == 1 || *((_BYTE *)a1 + 420) || (result = sub_3405D0(a1)) == 0 )
  {
LABEL_23:
    if ( sub_340090(a1) )
    {
      Curl_failf(v1, "The requested URL returned error: %d", *(_DWORD *)(v1 + 144));
      return 22;
    }
    return 0;
  }
  return result;
}
