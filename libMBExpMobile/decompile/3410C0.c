/*
 * func-name: Curl_http_readwrite_headers
 * func-address: 0x3410c0
 * export-type: decompile
 * callers: 0x34b570
 * callees: 0x518bc, 0x33e498, 0x340090, 0x340178, 0x3418ee, 0x341a30, 0x341a44, 0x343a88
 */

int __fastcall Curl_http_readwrite_headers(int a1, int a2, size_t *a3, _BYTE *a4)
{
  const void *v4; // r5
  void *v8; // r0
  int v9; // r3
  int v10; // r2
  unsigned __int8 *v11; // r1
  int v12; // r3
  void *v13; // r2
  size_t v14; // r9
  int v15; // r5
  size_t v16; // r3
  int v17; // r1
  int v18; // r2
  int v19; // r3
  _DWORD *v20; // r0
  __int64 v21; // r2
  int v22; // r3
  int v23; // r3
  int v25; // r3
  __int64 v26; // r0
  int v27; // r0
  int v28; // r0
  __int64 v29; // r2
  __int64 v30; // r0
  int v31; // r2
  int v32; // r2
  int v33; // r3
  int v34; // r2
  _BYTE *v35; // r5
  int v36; // r3
  int v37; // r0
  int v38; // r3
  int v39; // r5
  int v40; // r3
  _BYTE *v41; // r5
  int v42; // r0
  int v43; // r0
  int v44; // r3
  const char *i; // r0
  int v46; // r0
  int v47; // r0
  int v49; // [sp+1Ch] [bp-4Ch]
  int v50; // [sp+24h] [bp-44h]
  int v51; // [sp+28h] [bp-40h]
  int v52; // [sp+2Ch] [bp-3Ch]
  int v53; // [sp+38h] [bp-30h] BYREF
  int v54; // [sp+3Ch] [bp-2Ch] BYREF

  v49 = a1 + 24;
  v4 = *(const void **)(a1 + 116);
  v51 = a2 + 280;
  v50 = a1 + 144;
  v52 = a2 + 284;
  *(_DWORD *)(a1 + 120) = v4;
  v8 = memchr(v4, 10, *a3);
  *(_DWORD *)(a1 + 124) = v8;
  if ( !v8 )
    v8 = (void *)sub_3418EE();
  *a3 -= (unsigned int)v8 + 1 - (_DWORD)v4;
  v9 = *(_DWORD *)(a1 + 120);
  v10 = *(_DWORD *)(a1 + 124) + 1;
  *(_DWORD *)(a1 + 116) = v10;
  if ( sub_340178(a1, v49, v10 - v9) )
    JUMPOUT(0x3413B0);
  *(_DWORD *)(a1 + 124) = *(_DWORD *)(a1 + 108);
  v11 = *(unsigned __int8 **)(a1 + 1196);
  *(_DWORD *)(a1 + 128) = v11;
  if ( !*(_DWORD *)(a1 + 104) && *(_DWORD *)(a1 + 112) > 5u )
    JUMPOUT(0x34146C);
  v12 = *v11;
  if ( v12 == 13 )
  {
    *(_DWORD *)(a1 + 128) = ++v11;
    v12 = *v11;
    goto LABEL_8;
  }
  if ( v12 != 10 )
  {
    v22 = *(_DWORD *)(a1 + 104);
    *(_DWORD *)(a1 + 104) = v22 + 1;
    if ( v22 )
    {
LABEL_30:
      if ( *(_BYTE *)(a1 + 190)
        || *(_BYTE *)(a1 + 663)
        || !Curl_raw_nequal("Content-Length:", *(_DWORD *)(a1 + 128), 15) )
      {
        goto LABEL_32;
      }
      v29 = strtoll((const char *)(*(_DWORD *)(a1 + 128) + 15), 0, 10);
      v30 = *(_QWORD *)(a1 + 592);
      if ( !v30 || v29 <= v30 )
      {
        if ( v29 < 0 )
          JUMPOUT(0x341A4C);
        *(_QWORD *)(a1 + 24) = v29;
        *(_QWORD *)(a1 + 40) = v29;
        LODWORD(v26) = Curl_pgrsSetDownloadSize((_DWORD *)a1, SHIDWORD(v30), v29, SHIDWORD(v29));
        return sub_3412F4(v26);
      }
      v20 = (_DWORD *)Curl_failf(a1, "Maximum file size exceeded");
      return sub_341284(v20);
    }
    v23 = *(_DWORD *)(*(_DWORD *)(a2 + 448) + 60);
    if ( (v23 & 1) == 0 )
    {
      v20 = (_DWORD *)(v23 << 13);
      if ( (v23 & 0x40000) != 0 )
      {
        v20 = (_DWORD *)sscanf(*(const char **)(a1 + 128), " RTSP/%d.%d %3d", &v53, v52, v50);
        if ( v20 == (int *)((char *)&dword_0 + 3) )
        {
          *(_DWORD *)(a2 + 284) += 10 * v53;
          *(_DWORD *)(a2 + 280) = 11;
          goto LABEL_58;
        }
      }
LABEL_29:
      *(_BYTE *)(a1 + 96) = 0;
      return sub_341284(v20);
    }
    if ( sscanf(*(const char **)(a1 + 128), " HTTP/%d.%d %3d", &v54, v51, v50) == 3 )
    {
      *(_DWORD *)(a2 + 280) += 10 * v54;
      goto LABEL_58;
    }
    v37 = sscanf(*(const char **)(a1 + 128), " HTTP %3d", v50);
    *(_DWORD *)(a2 + 280) = 10;
    if ( !v37 )
    {
      v20 = (_DWORD *)sub_3403D8(a1, *(_DWORD *)(a1 + 128));
      if ( !v20 )
        goto LABEL_29;
      *(_DWORD *)(a1 + 144) = 200;
      *(_DWORD *)(a2 + 280) = 10;
    }
LABEL_58:
    *(_DWORD *)(a1 + 34284) = *(_DWORD *)(a1 + 144);
    *(_DWORD *)(a1 + 34292) = *(_DWORD *)(a2 + 280);
    v31 = *(_DWORD *)(a1 + 34184);
    if ( v31 )
    {
      v38 = *(_DWORD *)(a2 + 280);
      if ( v31 <= v38 )
      {
LABEL_62:
        if ( *(_BYTE *)(a1 + 624) )
        {
          v32 = *(_DWORD *)(a1 + 144);
          if ( v32 > 399 )
          {
            if ( v32 == 401 )
            {
              if ( *(_BYTE *)(a2 + 408) )
                goto LABEL_69;
            }
            else if ( v32 == 407 && *(_BYTE *)(a2 + 409) )
            {
              goto LABEL_69;
            }
            if ( !*(_QWORD *)(a1 + 34224) || *(_DWORD *)(a1 + 492) != 1 || v32 != 416 )
              JUMPOUT(0x341BF2);
          }
        }
LABEL_69:
        v33 = *(_DWORD *)(a2 + 280);
        if ( v33 == 10 )
        {
          Curl_infof(a1, "HTTP 1.0, assume close after body\n");
          *(_BYTE *)(a2 + 404) = 1;
        }
        else if ( v33 > 10 && !*(_BYTE *)(a2 + 404) )
        {
          *(_BYTE *)(a2 + 514) = 1;
        }
        v34 = *(_DWORD *)(a1 + 144);
        if ( v34 == 204 || v34 == 304 )
        {
          if ( *(_DWORD *)(a1 + 484) )
            *(_BYTE *)(a1 + 34300) = 1;
          *(_DWORD *)(a1 + 24) = 0;
          *(_DWORD *)(a1 + 28) = 0;
          *(_DWORD *)(a1 + 40) = 0;
          *(_DWORD *)(a1 + 44) = 0;
          *(_BYTE *)(a1 + 190) = 1;
LABEL_32:
          if ( Curl_raw_nequal("Content-Type:", *(_DWORD *)(a1 + 128), 13) )
            JUMPOUT(0x341438);
          v25 = *(_DWORD *)(a2 + 280);
          if ( v25 == 10 )
          {
            if ( !*(_BYTE *)(a2 + 407) )
              goto LABEL_80;
            if ( Curl_compareheader(*(_DWORD *)(a1 + 128), "Proxy-Connection:", "keep-alive") )
            {
              *(_BYTE *)(a2 + 404) = 0;
              v46 = Curl_infof(a1, "HTTP/1.0 proxy connection set to keep alive!\n");
              sub_3412F4(v46);
              goto LABEL_138;
            }
            v25 = *(_DWORD *)(a2 + 280);
          }
          if ( v25 != 11 )
            goto LABEL_35;
          if ( !*(_BYTE *)(a2 + 407) )
            goto LABEL_36;
          if ( !Curl_compareheader(*(_DWORD *)(a1 + 128), "Proxy-Connection:", "close") )
          {
            v25 = *(_DWORD *)(a2 + 280);
LABEL_35:
            if ( v25 != 10 )
            {
LABEL_36:
              LODWORD(v26) = Curl_compareheader(*(_DWORD *)(a1 + 128), "Connection:", "close");
              if ( (_DWORD)v26 )
              {
                *(_BYTE *)(a2 + 404) = 1;
                return sub_3412F4(v26);
              }
              if ( Curl_raw_nequal("Transfer-Encoding:", *(_DWORD *)(a1 + 128), 18) )
              {
                v35 = (_BYTE *)(*(_DWORD *)(a1 + 128) + 18);
                while ( 1 )
                {
                  while ( 1 )
                  {
                    v36 = (unsigned __int8)*v35;
                    if ( !*v35 || (*(_BYTE *)(ctype_ + v36 + 1) & 8) == 0 && v36 != 44 )
                      break;
                    ++v35;
                  }
                  LODWORD(v26) = Curl_raw_nequal("chunked", v35, 7);
                  if ( (_DWORD)v26 )
                  {
                    *(_BYTE *)(a1 + 208) = 1;
                    LODWORD(v26) = Curl_httpchunk_init(a2);
                    v35 += 7;
                  }
                  if ( *(_DWORD *)(a1 + 160) )
                    break;
                  if ( Curl_raw_nequal("identity", v35, 8) )
                  {
                    *(_DWORD *)(a1 + 160) = 0;
                    v35 += 8;
                  }
                  else if ( Curl_raw_nequal("deflate", v35, 7) )
                  {
                    *(_DWORD *)(a1 + 160) = 1;
                    v35 += 7;
                  }
                  else if ( Curl_raw_nequal("gzip", v35, 4) )
                  {
                    *(_DWORD *)(a1 + 160) = 2;
                    v35 += 4;
                  }
                  else if ( Curl_raw_nequal("x-gzip", v35, 6) )
                  {
                    *(_DWORD *)(a1 + 160) = 2;
                    v35 += 6;
                  }
                  else
                  {
                    if ( !Curl_raw_nequal("compress", v35, 8) )
                      JUMPOUT(0x341C02);
                    *(_DWORD *)(a1 + 160) = 3;
                    v35 += 8;
                  }
                }
                return sub_3412F4(v26);
              }
              if ( Curl_raw_nequal("Content-Encoding:", *(_DWORD *)(a1 + 128), 17) && *(_DWORD *)(a1 + 712) )
              {
                v39 = *(_DWORD *)(a1 + 128);
                v40 = *(unsigned __int8 *)(v39 + 17);
                v41 = (_BYTE *)(v39 + 17);
                if ( v40 && (*(_BYTE *)(ctype_ + v40 + 1) & 8) != 0 )
                {
                  do
                    ++v41;
                  while ( *v41 && (*(_BYTE *)(ctype_ + (unsigned __int8)*v41 + 1) & 8) != 0 );
                }
                LODWORD(v26) = Curl_raw_nequal("identity", v41, 8);
                if ( !(_DWORD)v26 )
                {
                  if ( Curl_raw_nequal("deflate", v41, 7) )
                  {
                    *(_DWORD *)(a1 + 160) = 1;
                    ((void (*)(void))sub_3412F4)();
                    JUMPOUT(0x341BDE);
                  }
                  JUMPOUT(0x341CC6);
                }
                *(_DWORD *)(a1 + 160) = 0;
                return sub_3412F4(v26);
              }
              if ( !Curl_raw_nequal("Content-Range:", *(_DWORD *)(a1 + 128), 14) )
                JUMPOUT(0x341AF2);
              v43 = *(_DWORD *)(a1 + 128);
              v44 = *(unsigned __int8 *)(v43 + 14);
              for ( i = (const char *)(v43 + 14); ; v44 = *(unsigned __int8 *)i )
              {
                if ( (unsigned __int8)(v44 - 48) > 9u )
                  goto LABEL_136;
                do
                {
                  v26 = strtoll(i, 0, 10);
                  *(_QWORD *)(a1 + 136) = v26;
                  if ( *(_DWORD *)(a1 + 34224) != (_DWORD)v26 )
                    return sub_3412F4(v26);
                  if ( *(_DWORD *)(a1 + 34228) != HIDWORD(v26) )
                    LODWORD(v26) = ((int (*)(void))sub_3412F4)();
                  *(_BYTE *)(a1 + 132) = 1;
                  i = (const char *)sub_3412F4(v26);
LABEL_136:
                  ;
                }
                while ( !v44 );
                ++i;
              }
            }
LABEL_80:
            if ( Curl_compareheader(*(_DWORD *)(a1 + 128), "Connection:", "keep-alive") )
            {
              *(_BYTE *)(a2 + 404) = 0;
              LODWORD(v26) = Curl_infof(a1, "HTTP/1.0 connection set to keep alive!\n");
              return sub_3412F4(v26);
            }
            goto LABEL_36;
          }
LABEL_138:
          *(_BYTE *)(a2 + 404) = 1;
          v47 = Curl_infof(a1, "HTTP/1.1 proxy connection set close!\n");
          sub_3412F4(v47);
          JUMPOUT(0x341AEC);
        }
        goto LABEL_30;
      }
    }
    else
    {
      v38 = *(_DWORD *)(a2 + 280);
    }
    *(_DWORD *)(a1 + 34184) = v38;
    goto LABEL_62;
  }
LABEL_8:
  if ( v12 == 10 )
    *(_DWORD *)(a1 + 128) = v11 + 1;
  if ( (unsigned int)(*(_DWORD *)(a1 + 144) - 100) > 0x63 )
    JUMPOUT(0x34133E);
  *(_BYTE *)(a1 + 96) = 1;
  *(_DWORD *)(a1 + 104) = 0;
  if ( *(_DWORD *)(a1 + 156) )
    JUMPOUT(0x3413B4);
  if ( sub_340090((_BYTE *)a2) )
    ((void (*)(void))sub_341A30)();
  v13 = *(void **)(a1 + 1196);
  v14 = *(_DWORD *)(a1 + 128) - (_DWORD)v13;
  v15 = Curl_client_write(a2, ((*(unsigned __int8 *)(a1 + 628) | 0x300000000uLL) - 1) >> 32, v13, v14);
  if ( v15 )
    sub_341A44();
  *(_DWORD *)(a1 + 34304) += v14;
  v16 = *(_DWORD *)(a1 + 72) + v14;
  *(_DWORD *)(a1 + 72) = v16;
  *(_DWORD *)(a1 + 76) = v16 & -(v15 + ((unsigned int)(*(_DWORD *)(a1 + 144) - 100) <= 0x63) + v15);
  v17 = (int)a4;
  if ( *a4 )
  {
LABEL_18:
    if ( *(_BYTE *)(a1 + 96) )
      JUMPOUT(0x341394);
    if ( !*(_BYTE *)(a1 + 631) )
      JUMPOUT(0x3413C2);
    *a4 = 1;
    v18 = *(_DWORD *)(a1 + 24);
    v19 = *(_DWORD *)(a1 + 28);
    if ( v18 == -1 && v19 == -1 )
      JUMPOUT(0x3413DA);
    v20 = Curl_pgrsSetDownloadSize((_DWORD *)a1, v17, v18, v19);
    v21 = *(_QWORD *)(a1 + 24);
    *(_QWORD *)(a1 + 40) = v21;
    if ( v21 )
      JUMPOUT(0x3413E4);
    *a4 = 1;
    *(_DWORD *)(a1 + 184) &= ~1u;
    if ( *(_BYTE *)(a1 + 640) )
      JUMPOUT(0x3413FA);
    return sub_341284(v20);
  }
  v27 = Curl_http_auth_act((int *)a2);
  if ( v27 )
  {
    v42 = sub_341284(v27);
    return sub_341A30(v42);
  }
  if ( *(int *)(a1 + 144) > 299 && !*(_BYTE *)(a2 + 419) )
  {
    v17 = 404;
    if ( !*(_BYTE *)(a2 + 404) )
    {
      if ( *(_BYTE *)(a2 + 420) )
        JUMPOUT(0x341520);
      if ( (unsigned int)(*(_DWORD *)(a1 + 492) - 2) <= 2 && !*(_BYTE *)(a1 + 188) )
      {
        v28 = Curl_infof(a1, "HTTP error before end of send, stop sending\n");
        *(_BYTE *)(a2 + 404) = 1;
        *(_BYTE *)(a1 + 188) = 1;
        *(_DWORD *)(a1 + 184) &= ~2u;
        if ( *(_BYTE *)(a1 + 34188) )
          sub_341CE0(v28);
        return sub_34151A();
      }
      goto LABEL_18;
    }
  }
  return sub_34151A();
}
