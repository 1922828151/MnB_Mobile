/*
 * func-name: Curl_proxyCONNECT
 * func-address: 0x34f4f4
 * export-type: decompile
 * callers: 0x3409f4
 * callees: 0x51058, 0x5110c, 0x51c64, 0x339f5c, 0x33d8dc, 0x33de90, 0x33def0, 0x33e778, 0x34011c, 0x340420, 0x34052c, 0x340754, 0x340a60, 0x340c04, 0x340d94, 0x340f1c, 0x341f88, 0x3436c0, 0x3437b0, 0x3439ec, 0x343a88, 0x343dd8, 0x349d14, 0x34c4e4, 0x34c4f0, 0x34ef8c
 */

int __fastcall Curl_proxyCONNECT(_BYTE *a1, int a2, const char *a3, int a4)
{
  int v4; // r5
  int v5; // r9
  int v6; // r4
  void *v7; // r0
  void *v8; // r10
  char *v9; // r6
  char *v10; // r4
  int v11; // r8
  int v12; // r11
  timeval *v13; // r4
  int v14; // r6
  int v16; // r2
  int v17; // r0
  int v18; // r10
  char *v19; // r9
  int v20; // r0
  signed int v21; // r2
  __int64 v22; // r0
  int v23; // r2
  int v24; // r0
  void *v25; // r0
  char *v26; // r9
  timeval *v27; // r10
  int *v28; // r11
  char *v29; // r7
  char *v30; // r8
  signed int v31; // r4
  size_t v32; // r5
  int v33; // r0
  int v34; // r3
  unsigned __int8 *v35; // r5
  int v36; // r1
  char *v37; // r3
  char *v38; // r0
  int v39; // r7
  signed int v40; // r11
  __int64 v41; // r0
  char *dest; // [sp+1Ch] [bp-CCh]
  unsigned int v43; // [sp+24h] [bp-C4h]
  int v44; // [sp+28h] [bp-C0h]
  int v45; // [sp+2Ch] [bp-BCh]
  int v46; // [sp+30h] [bp-B8h]
  int v47; // [sp+34h] [bp-B4h]
  char *v48; // [sp+3Ch] [bp-ACh]
  unsigned __int8 v49; // [sp+3Ch] [bp-ACh]
  __int64 v50; // [sp+40h] [bp-A8h]
  int v53; // [sp+58h] [bp-90h]
  size_t v54; // [sp+5Ch] [bp-8Ch]
  size_t v56; // [sp+6Ch] [bp-7Ch]
  int v57; // [sp+7Ch] [bp-6Ch]
  int v58; // [sp+94h] [bp-54h]
  char v59; // [sp+A4h] [bp-44h] BYREF
  timeval v60; // [sp+ACh] [bp-3Ch] BYREF
  size_t v61; // [sp+B4h] [bp-34h] BYREF
  size_t n; // [sp+B8h] [bp-30h] BYREF
  int v63; // [sp+BCh] [bp-2Ch] BYREF

  v63 = 0;
  v4 = (int)a1;
  v45 = *(_DWORD *)a1;
  v46 = *(_DWORD *)(*(_DWORD *)a1 + 380);
  if ( !v46 )
    v46 = 3600000;
  v57 = a2 + 76;
  v44 = *(_DWORD *)&a1[4 * a2 + 304];
  v5 = 0;
  a1[427] = 0;
  v50 = 0;
  while ( 2 )
  {
    v6 = *(unsigned __int8 *)(v4 + 418);
    if ( !*(_BYTE *)(v4 + 418) )
    {
      Curl_infof(v45, "Establish HTTP proxy tunnel to %s:%hu\n", a3, a4);
      v7 = *(void **)(v45 + 196);
      if ( v7 )
      {
        free(v7);
        *(_DWORD *)(v45 + 196) = v6;
      }
      v8 = Curl_add_buffer_init();
      if ( !v8 )
        return 27;
      v9 = curl_maprintf("%s:%hu", a3, a4);
      if ( !v9 )
      {
        free(v8);
        return 27;
      }
      v39 = Curl_http_output_auth(v4, (int)"CONNECT", (int)v9, 1);
      if ( v39 )
      {
        free(v9);
        free(v8);
        return v39;
      }
      if ( Curl_checkheaders(v45, "Host:") )
      {
        v10 = "";
      }
      else
      {
        v38 = curl_maprintf("Host: %s\r\n", v9);
        v10 = v38;
        if ( !v38 )
        {
          free(v8);
          free(v9);
          return 27;
        }
      }
      Curl_checkheaders(v45, "Proxy-Connection:");
      Curl_checkheaders(v45, "User-Agent:");
      v39 = Curl_add_bufferf((void **)v8, (int)"CONNECT %s:%hu HTTP/%s\r\n%s%s%s%s");
      if ( *v10 )
        free(v10);
      if ( v39
        || (v24 = Curl_add_custom_headers(v4, (void **)v8),
            (v39 = v24) != 0
         || (v39 = Curl_add_bufferf((void **)v8, (int)"\r\n")) != 0
         || (v39 = Curl_add_buffer_send((const void **)v8, (_DWORD *)v4, (_DWORD *)(v45 + 34308), 0, a2)) != 0) )
      {
        Curl_failf(v45, "Failed sending CONNECT to proxy");
      }
      free(v9);
      if ( v39 )
        return v39;
      *(_BYTE *)(v4 + 418) = 1;
    }
    curlx_tvnow(&v60);
    v11 = v4 + 288;
    if ( v46 - curlx_tvdiff(v60.tv_sec, v60.tv_usec, *(_DWORD *)(v4 + 288), *(_DWORD *)(v4 + 292)) <= 0 )
    {
LABEL_38:
      v39 = 56;
      Curl_failf(v45, "Proxy CONNECT aborted due to timeout");
      return v39;
    }
    if ( *(_DWORD *)(v45 + 1176) == 2 && !Curl_socket_ready(v44, -1, 0) )
      return 0;
    *(_BYTE *)(v4 + 418) = 0;
    v47 = 1;
    v48 = (char *)(v45 + 1204);
    dest = (char *)(v45 + 1204);
    v54 = 0;
    v43 = 0;
    v12 = 0;
    v53 = 0;
    v13 = (timeval *)&v59;
    v14 = v5;
    while ( 1 )
    {
      if ( v12 )
        return 56;
      if ( !v47 )
      {
        v5 = v14;
        goto LABEL_30;
      }
      curlx_tvnow(v13);
      v16 = v46 - curlx_tvdiff(v13->tv_sec, v13->tv_usec, *(_DWORD *)(v4 + 288), *(_DWORD *)(v11 + 4));
      if ( v16 <= 0 )
        goto LABEL_38;
      if ( v16 > 1000 )
        v16 = 1000;
      v17 = Curl_socket_ready(v44, -1, v16);
      if ( v17 == -1 )
      {
        v18 = v14;
        Curl_failf(v45, "Proxy CONNECT aborted due to select/poll error", 0);
        v12 = 1;
        v19 = dest;
        if ( Curl_pgrsUpdate((int *)v4) )
          return 42;
        goto LABEL_45;
      }
      if ( !v17 )
      {
        v18 = v14;
        v19 = dest;
        v12 = 0;
        goto LABEL_44;
      }
      v20 = Curl_read(v4, v44, v48, 0x4000 - v43, &n);
      if ( v20 != 81 )
        break;
      v19 = dest;
      v12 = 0;
LABEL_46:
      dest = v19;
    }
    if ( v20 )
    {
      v18 = v14;
      v19 = dest;
      v47 = 0;
      v12 = 0;
      goto LABEL_44;
    }
    v21 = n;
    v56 = n;
    if ( (int)n > 0 )
    {
      if ( v47 != 1 )
      {
        if ( !v50 )
        {
          v61 = 0;
          if ( Curl_httpchunk_read((int *)v4, (char *)(v45 + 1204), n, &v61) != -1 )
          {
            Curl_infof(v45, "Read %zd bytes of chunk, continue\n", v61);
            v19 = dest;
            v48 = (char *)(v45 + 1204);
            v18 = v14;
            v43 = 0;
            v12 = 0;
            goto LABEL_44;
          }
          Curl_infof(v45, "chunk reading DONE\n");
          v19 = dest;
          goto LABEL_109;
        }
        v22 = v50 - (int)n;
        v50 = v22;
        if ( v22 > 0 )
        {
          v19 = dest;
          v48 = (char *)(v45 + 1204);
          v18 = v14;
          v43 = 0;
          v12 = 0;
          goto LABEL_44;
        }
        goto LABEL_106;
      }
      v26 = v48;
      v27 = v13;
      v28 = (int *)v4;
      v29 = dest;
      v58 = v11;
      v30 = v48;
      v31 = 0;
      v32 = v54;
      while ( 2 )
      {
        while ( 1 )
        {
          ++v32;
          ++v30;
          if ( v26[v31] == 10 )
            break;
          if ( v21 <= ++v31 )
            goto LABEL_98;
        }
        if ( *(_BYTE *)(v45 + 640) )
          Curl_debug(v45, 1u, v29, v32, (int)v28);
        v33 = Curl_client_write((int)v28, ((*(unsigned __int8 *)(v45 + 628) | 0x300000000uLL) - 1) >> 32, v29, v32);
        if ( v33 )
          return v33;
        v34 = (unsigned __int8)*v29;
        if ( v34 == 10 || v34 == 13 )
        {
          dest = v29;
          v54 = v32;
          v4 = (int)v28;
          v11 = v58;
          v40 = v31;
          v13 = v27;
          v18 = v14;
          if ( *(_DWORD *)(v45 + 144) == 407 && !*(_BYTE *)(v45 + 34132) )
          {
            if ( !v50 )
            {
              if ( !v14 )
              {
                v19 = v29;
                v48 = (char *)(v45 + 1204);
                v47 = 0;
                v43 = 0;
                v12 = 0;
                goto LABEL_44;
              }
              *(_BYTE *)(v45 + 189) = 1;
              Curl_infof(v45, "%zd bytes of chunk left\n", n - v40);
              v19 = v29 + 1;
              if ( v29[1] == 10 )
                ++v40;
              else
                v19 = v29;
              if ( Curl_httpchunk_read((int *)v4, v19 + 1, n - v40, &n) != -1 )
              {
                Curl_infof(v45, "Read %zd bytes of chunk, continue\n", n);
                v48 = (char *)(v45 + 1204);
                v18 = v14;
                v47 = 2;
                v43 = 0;
                v12 = 0;
                goto LABEL_44;
              }
              Curl_infof(v45, "chunk reading DONE\n");
LABEL_109:
              v18 = v14;
              v48 = (char *)(v45 + 1204);
              v47 = 0;
              v43 = 0;
              v12 = 0;
              goto LABEL_44;
            }
            Curl_infof(v45, "Ignore %lld bytes of response-body\n", v50);
            v41 = v50 - (int)(n - v40);
            v50 = v41;
            if ( v41 > 0 )
            {
              v19 = v29;
              v48 = (char *)(v45 + 1204);
              v18 = v14;
              v47 = 2;
              v43 = 0;
              v12 = 0;
              goto LABEL_44;
            }
          }
LABEL_106:
          v19 = dest;
          v48 = (char *)(v45 + 1204);
          v18 = v14;
          v47 = 0;
          v43 = 0;
          v12 = 0;
          goto LABEL_44;
        }
        v35 = (unsigned __int8 *)&v29[v32];
        v49 = *v35;
        *v35 = 0;
        if ( Curl_raw_nequal("WWW-Authenticate:", v29, 17) && (v36 = *(_DWORD *)(v45 + 144), v36 == 401)
          || Curl_raw_nequal("Proxy-authenticate:", v29, 19) && (v36 = *(_DWORD *)(v45 + 144), v36 == 407) )
        {
          v33 = Curl_http_input_auth(v28, v36, (int)v29);
          if ( v33 )
            return v33;
          goto LABEL_97;
        }
        if ( Curl_raw_nequal("Content-Length:", v29, 15) )
        {
          v50 = strtoll(v29 + 15, 0, 10);
          goto LABEL_97;
        }
        if ( Curl_compareheader((int)v29, "Connection:", "close") )
        {
LABEL_102:
          v53 = 1;
        }
        else if ( Curl_compareheader((int)v29, "Transfer-Encoding:", "chunked") )
        {
          v14 = 1;
          Curl_infof(v45, "CONNECT responded chunked\n");
          Curl_httpchunk_init(v28);
        }
        else
        {
          if ( Curl_compareheader((int)v29, "Proxy-Connection:", "close") )
            goto LABEL_102;
          if ( sscanf(v29, "HTTP/1.%d %d", &v63, v45 + 144) == 2 )
            *(_DWORD *)(v45 + 34288) = *(_DWORD *)(v45 + 144);
        }
LABEL_97:
        ++v31;
        v29 = v30;
        *v35 = v49;
        v21 = n;
        v32 = 0;
        if ( (int)n <= v31 )
        {
LABEL_98:
          v19 = v29;
          v37 = v30;
          v54 = v32;
          v13 = v27;
          v4 = (int)v28;
          v11 = v58;
          v18 = v14;
          v43 += v56;
          v48 = v37;
          v12 = 0;
          goto LABEL_44;
        }
        continue;
      }
    }
    if ( *(_DWORD *)(v45 + 256) && *(_DWORD *)(v45 + 34124) )
    {
      *(_BYTE *)(v4 + 427) = 1;
      v18 = v14;
      v47 = 0;
      v19 = dest;
      v12 = 0;
    }
    else
    {
      Curl_failf(v45, "Proxy CONNECT aborted");
      v18 = v14;
      v19 = dest;
      v47 = 0;
      v12 = 1;
    }
LABEL_44:
    if ( Curl_pgrsUpdate((int *)v4) )
      return 42;
LABEL_45:
    v14 = v18;
    if ( v43 <= 0x3FFF )
      goto LABEL_46;
    v5 = v18;
    if ( v12 )
      return 56;
LABEL_30:
    if ( *(_DWORD *)(v45 + 34288) == 200 )
      goto LABEL_34;
    v39 = Curl_http_auth_act((int *)v4);
    if ( !v39 )
    {
      if ( *(_BYTE *)(v4 + 404) )
      {
        v53 = 1;
LABEL_66:
        if ( *(_DWORD *)(v45 + 196) )
        {
          Curl_closesocket(v4, *(_DWORD *)(4 * v57 + v4));
          *(_DWORD *)(4 * v57 + v4) = -1;
        }
        goto LABEL_68;
      }
LABEL_34:
      if ( v53 )
        goto LABEL_66;
      if ( !*(_DWORD *)(v45 + 196) )
      {
LABEL_68:
        v23 = *(_DWORD *)(v45 + 144);
        if ( v23 == 200 )
        {
          v25 = *(void **)(v4 + 468);
          if ( v25 )
          {
            free(v25);
            *(_DWORD *)(v4 + 468) = 0;
          }
          *(_DWORD *)(v4 + 468) = 0;
          v39 = 0;
          *(_BYTE *)(v45 + 34128) = 1;
          Curl_infof(v45, "Proxy replied OK to CONNECT request\n");
          *(_BYTE *)(v45 + 189) = 0;
        }
        else
        {
          Curl_failf(v45, "Received HTTP code %d from proxy after CONNECT", v23);
          if ( v53 && *(_DWORD *)(v45 + 196) )
          {
            v39 = 56;
            *(_BYTE *)(v4 + 427) = 1;
            return v39;
          }
          return 56;
        }
        return v39;
      }
      continue;
    }
    return v39;
  }
}
