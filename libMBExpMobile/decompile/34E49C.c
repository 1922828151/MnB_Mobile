/*
 * func-name: Curl_clone_ssl_config
 * func-address: 0x34e49c
 * export-type: decompile
 * callers: 0x345958
 * callees: none
 */

bool __fastcall Curl_clone_ssl_config(int a1, int a2)
{
  const char *v4; // r0
  char *v5; // r0
  const char *v6; // r0
  char *v7; // r0
  const char *v8; // r0
  char *v9; // r0
  const char *v10; // r0
  char *v11; // r0
  const char *v12; // r0
  char *v13; // r0

  *(_BYTE *)(a2 + 56) = *(_BYTE *)(a1 + 56);
  *(_DWORD *)(a2 + 12) = *(_DWORD *)(a1 + 12);
  *(_DWORD *)(a2 + 8) = *(_DWORD *)(a1 + 8);
  *(_DWORD *)a2 = *(_DWORD *)a1;
  v4 = *(const char **)(a1 + 20);
  if ( !v4 )
  {
    *(_DWORD *)(a2 + 20) = 0;
    v6 = *(const char **)(a1 + 16);
    if ( v6 )
      goto LABEL_4;
LABEL_12:
    *(_DWORD *)(a2 + 16) = v6;
    v8 = *(const char **)(a1 + 40);
    if ( v8 )
      goto LABEL_6;
    goto LABEL_13;
  }
  v5 = Curl_cstrdup(v4);
  *(_DWORD *)(a2 + 20) = v5;
  if ( !v5 )
    return 0;
  v6 = *(const char **)(a1 + 16);
  if ( !v6 )
    goto LABEL_12;
LABEL_4:
  v7 = Curl_cstrdup(v6);
  *(_DWORD *)(a2 + 16) = v7;
  if ( !v7 )
    return 0;
  v8 = *(const char **)(a1 + 40);
  if ( v8 )
  {
LABEL_6:
    v9 = Curl_cstrdup(v8);
    *(_DWORD *)(a2 + 40) = v9;
    if ( !v9 )
      return 0;
    v10 = *(const char **)(a1 + 36);
    if ( v10 )
      goto LABEL_8;
LABEL_14:
    *(_DWORD *)(a2 + 36) = v10;
    v12 = *(const char **)(a1 + 32);
    if ( v12 )
      goto LABEL_10;
LABEL_15:
    *(_DWORD *)(a2 + 32) = v12;
    return 1;
  }
LABEL_13:
  *(_DWORD *)(a2 + 40) = v8;
  v10 = *(const char **)(a1 + 36);
  if ( !v10 )
    goto LABEL_14;
LABEL_8:
  v11 = Curl_cstrdup(v10);
  *(_DWORD *)(a2 + 36) = v11;
  if ( v11 )
  {
    v12 = *(const char **)(a1 + 32);
    if ( v12 )
    {
LABEL_10:
      v13 = Curl_cstrdup(v12);
      *(_DWORD *)(a2 + 32) = v13;
      return v13 != 0;
    }
    goto LABEL_15;
  }
  return 0;
}
