/*
 * func-name: curl_easy_duphandle
 * func-address: 0x339ba0
 * export-type: decompile
 * callers: none
 * callees: 0x339ae8, 0x33ddb0, 0x33ddf4, 0x33fd38, 0x343e68, 0x346b14, 0x34850c, 0x278d9a8, 0x278d9e0, 0x278dd20, 0x278de7c
 */

_DWORD *__fastcall curl_easy_duphandle(int a1)
{
  _DWORD *v2; // r4
  _DWORD *result; // r0
  void *v4; // r0
  int v5; // r3
  int v6; // r0
  int v7; // r0
  const char *v8; // r0
  char *v9; // r0
  const char *v10; // r0
  char *v11; // r0
  int v12; // r0
  void *v13; // r0
  void *v14; // r0
  void *v15; // r0

  v2 = Curl_ccalloc(1u, 0x8690u);
  result = 0;
  if ( !v2 )
    return result;
  v4 = ((void *(__fastcall *)(size_t))Curl_cmalloc)(0x100u);
  v2[299] = v4;
  if ( v4 )
  {
    v2[300] = 256;
    if ( !Curl_dupset(v2, a1) )
    {
      v2[295] = 0;
      v2[298] = -1;
      v2[244] = *(_DWORD *)(a1 + 976);
      *((_BYTE *)v2 + 968) = *(_BYTE *)(a1 + 968);
      v5 = *(_DWORD *)(a1 + 912);
      if ( !v5
        || (v6 = Curl_cookie_init(a1, *(_DWORD *)(v5 + 4), v2[228], *(unsigned __int8 *)(a1 + 448)), (v2[228] = v6) != 0) )
      {
        if ( !*(_DWORD *)(a1 + 904) || (v7 = Curl_slist_duplicate(), (v2[226] = v7) != 0) )
        {
          v8 = *(const char **)(a1 + 888);
          if ( !v8 )
          {
LABEL_11:
            v10 = *(const char **)(a1 + 896);
            if ( !v10 )
            {
LABEL_14:
              Curl_easy_initHandleData(v2);
              result = v2;
              v2[8611] = -1059136595;
              return result;
            }
            v11 = ((char *(__fastcall *)(const char *))Curl_cstrdup)(v10);
            v2[224] = v11;
            if ( v11 )
            {
              *((_BYTE *)v2 + 900) = 1;
              goto LABEL_14;
            }
            goto LABEL_16;
          }
          v9 = ((char *(__fastcall *)(const char *))Curl_cstrdup)(v8);
          v2[222] = v9;
          if ( v9 )
          {
            *((_BYTE *)v2 + 892) = 1;
            goto LABEL_11;
          }
        }
      }
    }
  }
LABEL_16:
  v12 = v2[295];
  if ( v12 && !*(_DWORD *)(v12 + 8) )
  {
    Curl_rm_connc();
    v2[295] = 0;
  }
  curl_slist_free_all((void *)v2[226]);
  v2[226] = 0;
  v13 = (void *)v2[299];
  if ( v13 )
  {
    Curl_cfree(v13);
    v2[299] = 0;
  }
  v14 = (void *)v2[222];
  if ( v14 )
  {
    Curl_cfree(v14);
    v2[222] = 0;
  }
  v15 = (void *)v2[224];
  if ( v15 )
  {
    Curl_cfree(v15);
    v2[224] = 0;
  }
  Curl_freeset(v2);
  Curl_cfree(v2);
  return 0;
}
