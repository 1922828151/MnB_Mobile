/*
 * func-name: Curl_setup_conn
 * func-address: 0x34472c
 * export-type: decompile
 * callers: 0x345b00
 * callees: 0x33a1b8, 0x33a88c, 0x33def0, 0x33ee68, 0x343dd8, 0x344224, 0x344600, 0x3446a8, 0x349d14
 */

int __fastcall Curl_setup_conn(int a1, _BYTE *a2)
{
  int v2; // r5
  double v4; // r0
  const char *v5; // r1
  void *v6; // r0
  int v7; // r0
  const char *v8; // r3
  const char *v9; // r2
  _BYTE *v10; // r3
  int v12; // r6
  timeval v14; // [sp+18h] [bp-38h] BYREF
  int v15; // [sp+20h] [bp-30h] BYREF
  char v16; // [sp+27h] [bp-29h] BYREF

  v2 = *(_DWORD *)a1;
  HIDWORD(v4) = 1;
  LODWORD(v4) = *(_DWORD *)a1;
  Curl_pgrsTime(v4);
  if ( (*(_DWORD *)(*(_DWORD *)(a1 + 448) + 64) & 0x10) != 0 )
  {
    v12 = 0;
    *a2 = 1;
    return v12;
  }
  *a2 = 0;
  *(_BYTE *)(a1 + 427) = 0;
  v5 = *(const char **)(v2 + 788);
  if ( !v5 )
    goto LABEL_7;
  v6 = *(void **)(a1 + 472);
  if ( v6 )
  {
    Curl_cfree(v6);
    *(_DWORD *)(a1 + 472) = 0;
    v5 = *(const char **)(v2 + 788);
  }
  v12 = 27;
  v7 = curl_maprintf("User-Agent: %s\r\n", v5);
  *(_DWORD *)(a1 + 472) = v7;
  if ( v7 )
  {
LABEL_7:
    *(_DWORD *)(v2 + 72) = 0;
    *(_DWORD *)(v2 + 34192) = 0;
    *(_DWORD *)(v2 + 34196) = 0;
    if ( *(_DWORD *)(a1 + 304) != -1 )
    {
      v12 = 0;
LABEL_18:
      Curl_pgrsTime(COERCE_DOUBLE((unsigned int)v2 | 0x200000000LL));
      Curl_pgrsTime(COERCE_DOUBLE((unsigned int)v2 | 0x300000000LL));
      *(_BYTE *)(a1 + 413) = 1;
      *a2 = 1;
      Curl_verboseconnect(a1);
      Curl_updateconninfo((int *)a1, *(_DWORD *)(a1 + 304));
      goto LABEL_19;
    }
    while ( 1 )
    {
      v16 = 0;
      if ( *(_BYTE *)(a1 + 406) )
      {
        v8 = *(const char **)(a1 + 144);
        v9 = "proxy ";
      }
      else
      {
        v8 = *(const char **)(a1 + 128);
        v9 = "";
      }
      Curl_infof(
        v2,
        "About to connect() to %s%s port %ld (#%ld)\n",
        v9,
        v8,
        *(_DWORD *)(a1 + 152),
        *(_DWORD *)(a1 + 52));
      v12 = Curl_connecthost((int *)a1, *(int **)(a1 + 56), (int *)(a1 + 304), &v15, &v16);
      if ( v12 )
        break;
      *(_DWORD *)(a1 + 60) = v15;
      if ( !v16 )
        goto LABEL_13;
      v12 = Curl_connected_proxy(a1);
      if ( v12 )
        break;
      *(_BYTE *)(a1 + 413) = 1;
      Curl_pgrsTime(COERCE_DOUBLE((unsigned int)v2 | 0x200000000LL));
      if ( !v16 )
        goto LABEL_13;
      v12 = Curl_protocol_connect(COERCE_DOUBLE(__PAIR64__((unsigned int)a2, a1)));
      if ( !v12 )
        *(_BYTE *)(a1 + 413) = 1;
LABEL_14:
      if ( !*(_BYTE *)(a1 + 427) )
      {
        if ( v12 )
          return v12;
LABEL_19:
        curlx_tvnow(&v14);
        *(timeval *)(a1 + 288) = v14;
        return v12;
      }
      v10 = *(_BYTE **)(v2 + 224);
      if ( v10 )
        *v10 = 0;
      *(_BYTE *)(v2 + 34016) = 0;
      if ( *(_DWORD *)(a1 + 304) != -1 )
        goto LABEL_18;
    }
    v16 = 0;
    if ( !*(_DWORD *)(a1 + 60) )
    {
      *(_BYTE *)(a1 + 413) = 0;
      return v12;
    }
LABEL_13:
    *(_BYTE *)(a1 + 413) = 0;
    goto LABEL_14;
  }
  return v12;
}
