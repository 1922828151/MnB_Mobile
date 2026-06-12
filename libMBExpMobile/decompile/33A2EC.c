/*
 * func-name: sub_33A2EC
 * func-address: 0x33a2ec
 * export-type: decompile
 * callers: 0x33a88c, 0x33a9bc
 * callees: 0x51244, 0x51280, 0x512bc, 0x513dc, 0x515d4, 0x51760, 0x51928, 0x51c04, 0x51c70, 0x51c7c, 0x339f5c, 0x33a074, 0x33a0c0, 0x33a118, 0x33a174, 0x33a1b8, 0x33b184, 0x33cfa8, 0x33d45c, 0x33de20, 0x33def0, 0x33dfa8, 0x33e114, 0x33e3bc, 0x3439ec, 0x343dd8, 0x348880
 */

int __fastcall sub_33A2EC(int *a1, int a2, int a3, int *a4, _BYTE *a5)
{
  int v5; // r4
  int v6; // r8
  int v7; // r2
  size_t v8; // r2
  int (__fastcall *v9)(_DWORD, _DWORD, int *); // r3
  int result; // r0
  int (__fastcall *v11)(_DWORD, int, _DWORD); // r3
  int v12; // r0
  unsigned int v13; // r10
  int v14; // r6
  char *v15; // r3
  int v16; // r11
  int v17; // r8
  int v18; // r4
  unsigned int v19; // r3
  int v20; // r10
  const char *v21; // r0
  int v22; // r9
  int v23; // r6
  int v24; // r6
  _BOOL4 v25; // r0
  const char *v26; // r0
  int *v27; // r0
  int v28; // r5
  const char *v29; // r0
  int *v30; // r0
  int v31; // r5
  const char *v32; // r0
  size_t v33; // r0
  _DWORD *v34; // r0
  const char *v35; // r0
  int v36; // r0
  const char *v37; // r0
  const char *v38; // r0
  int v39; // [sp+10h] [bp-2F8h]
  char *v40; // [sp+14h] [bp-2F4h]
  socklen_t len; // [sp+20h] [bp-2E8h]
  const char *v43; // [sp+24h] [bp-2E4h]
  int v45; // [sp+2Ch] [bp-2DCh]
  int v46; // [sp+30h] [bp-2D8h]
  int v47; // [sp+34h] [bp-2D4h]
  int v48; // [sp+34h] [bp-2D4h]
  _DWORD v49[2]; // [sp+38h] [bp-2D0h] BYREF
  socklen_t v50; // [sp+40h] [bp-2C8h] BYREF
  _DWORD *optval; // [sp+44h] [bp-2C4h] BYREF
  int v52; // [sp+48h] [bp-2C0h] BYREF
  int v53[64]; // [sp+4Ch] [bp-2BCh] BYREF
  int domain; // [sp+14Ch] [bp-1BCh] BYREF
  int v55; // [sp+150h] [bp-1B8h]
  int v56; // [sp+154h] [bp-1B4h]
  socklen_t v57; // [sp+158h] [bp-1B0h]
  struct sockaddr v58[8]; // [sp+15Ch] [bp-1ACh] BYREF
  struct sockaddr v59[8]; // [sp+1DCh] [bp-12Ch] BYREF
  struct sockaddr v60[8]; // [sp+25Ch] [bp-ACh] BYREF

  v5 = (int)a1;
  v52 = 0;
  v6 = *a1;
  *a4 = -1;
  v7 = 17;
  domain = *(_DWORD *)(a2 + 4);
  v55 = a1[29];
  if ( v55 != 2 )
    v7 = *(_DWORD *)(a2 + 12);
  v56 = v7;
  v8 = *(_DWORD *)(a2 + 16);
  v57 = v8;
  if ( v8 > 0x80 )
  {
    v57 = 128;
    v8 = 128;
  }
  memcpy(v58, *(const void **)(a2 + 24), v8);
  *a5 = 0;
  v9 = *(int (__fastcall **)(_DWORD, _DWORD, int *))(v6 + 340);
  if ( v9 )
    v22 = v9(*(_DWORD *)(v6 + 344), 0, &domain);
  else
    v22 = socket(domain, v55, v56);
  result = 0;
  if ( v22 != -1 )
  {
    if ( !sub_33A0C0((const char *)v58, (_BYTE *)(v5 + 158), (_DWORD *)(v5 + 204)) )
    {
      v52 = *(_DWORD *)_errno();
      v21 = (const char *)Curl_strerror(v5, v52);
      Curl_failf(v6, "sa_addr inet_ntop() failed with errno %d: %s", v52, v21);
      Curl_closesocket(v5, v22);
      return 0;
    }
    v43 = (const char *)(v5 + 64);
    memcpy((void *)(v5 + 64), (const void *)(v5 + 158), 0x2Eu);
    Curl_infof(v6, "  Trying %s... ", (const char *)(v5 + 64));
    Curl_persistconninfo((_DWORD *)v5);
    if ( *(_BYTE *)(v6 + 662) )
    {
      v23 = *(_DWORD *)v5;
      optval = (_DWORD *)*(unsigned __int8 *)(*(_DWORD *)v5 + 662);
      if ( setsockopt(v22, 6, 1, &optval, 4u) >= 0 )
      {
        Curl_infof(v23, "TCP_NODELAY set\n");
      }
      else
      {
        v34 = (_DWORD *)_errno();
        v35 = (const char *)Curl_strerror(v5, *v34);
        Curl_infof(v23, "Could not set TCP_NODELAY: %s\n", v35);
      }
    }
    v11 = *(int (__fastcall **)(_DWORD, int, _DWORD))(v6 + 332);
    if ( v11 )
    {
      v12 = v11(*(_DWORD *)(v6 + 336), v22, 0);
      v52 = v12;
      v45 = 1;
      if ( v12 == 2 )
        goto LABEL_17;
      if ( v12 )
        goto LABEL_36;
    }
    v45 = 0;
LABEL_17:
    v46 = domain;
    v39 = *(_DWORD *)v5;
    optval = 0;
    v13 = *(unsigned __int16 *)(v39 + 288);
    v14 = *(_DWORD *)(v39 + 292);
    v15 = *(char **)(v39 + 708);
    memset(v53, 0, sizeof(v53));
    v40 = v15;
    if ( v13 || v15 )
    {
      memset(v60, 0, sizeof(v60));
      if ( v40 && strlen(v40) <= 0xFE )
      {
        if ( Curl_if2ip(domain, v40) )
        {
          Curl_infof(v39, "Local Interface %s is ip %s using address family %i\n", v40, (const char *)v53, v46);
          v33 = strlen(v40);
          if ( setsockopt(v22, 1, 25, v40, v33 + 1) )
          {
            v48 = *(_DWORD *)_errno();
            v38 = (const char *)Curl_strerror(v5, v48);
            Curl_infof(v39, "SO_BINDTODEVICE %s failed with errno %d: %s; will do regular bind\n", v40, v48, v38);
          }
        }
        else
        {
          v47 = *(_DWORD *)(v5 + 456);
          if ( v46 == 2 )
            *(_DWORD *)(v5 + 456) = 1;
          Curl_resolv(v5, v40, 0, &optval);
          *(_DWORD *)(v5 + 456) = v47;
          if ( !optval )
          {
            Curl_failf(v39, "Couldn't bind to '%s'", v40);
            goto LABEL_48;
          }
          Curl_printable_address(*optval, v53, 256);
          Curl_infof(
            v39,
            "Name '%s' family %i resolved to '%s' family %i\n",
            v40,
            v46,
            (const char *)v53,
            *(_DWORD *)(*optval + 4));
          Curl_resolv_unlock(v39, optval);
        }
        if ( v46 == 2 && Curl_inet_pton(2, v53, &v60[0].sa_data[2]) > 0 )
        {
          v60[0].sa_family = 2;
          *(_WORD *)v60[0].sa_data = (v13 >> 8) | ((_WORD)v13 << 8);
          len = 16;
        }
        else
        {
          len = 0;
        }
      }
      else
      {
        len = 0;
        if ( domain == 2 )
        {
          v60[0].sa_family = 2;
          *(_WORD *)v60[0].sa_data = (v13 >> 8) | ((_WORD)v13 << 8);
          len = 16;
        }
      }
      v16 = v6;
      v17 = v5;
      v18 = v13;
      while ( bind(v22, v60, len) < 0 )
      {
        if ( --v14 <= 0 )
        {
          v30 = (int *)_errno();
          v31 = *v30;
          v5 = v17;
          *(_DWORD *)(v39 + 34020) = *v30;
          v32 = (const char *)Curl_strerror(v17, v31);
          Curl_failf(v39, "bind failed with errno %d: %s", v31, v32);
          goto LABEL_48;
        }
        Curl_infof(v39, "Bind to local port %hu failed, trying next\n", v18);
        v19 = (v18 + 1) << 16;
        v18 = (unsigned __int16)(v18 + 1);
        if ( v60[0].sa_family == 2 )
          *(_WORD *)v60[0].sa_data = HIBYTE(v19) | ((_WORD)v18 << 8);
      }
      v50 = 128;
      memset(v59, 0, sizeof(v59));
      v20 = v18;
      v5 = v17;
      v6 = v16;
      if ( getsockname(v22, v59, &v50) < 0 )
      {
        v27 = (int *)_errno();
        v28 = *v27;
        *(_DWORD *)(v39 + 34020) = *v27;
        v29 = (const char *)Curl_strerror(v5, v28);
        Curl_failf(v39, "getsockname() failed with errno %d: %s", v28, v29);
LABEL_48:
        Curl_closesocket(v5, v22);
        return 45;
      }
      Curl_infof(v39, "Local port: %hu\n", v20);
      *(_BYTE *)(v5 + 428) = 1;
    }
    curlx_nonblock(v22, 1);
    if ( v45 )
      goto LABEL_33;
    v24 = 0;
    if ( *(_DWORD *)(v5 + 116) != 1 )
    {
LABEL_42:
      v25 = sub_33A174(v22, &v52);
      if ( v24 )
      {
        if ( v24 == 1 )
        {
          Curl_infof(v6, "Timeout\n");
LABEL_47:
          Curl_closesocket(v5, v22);
          return 0;
        }
      }
      else if ( v25 )
      {
LABEL_33:
        *a5 = 1;
        Curl_infof(v6, "connected\n");
        Curl_updateconninfo((int *)v5, v22);
LABEL_34:
        result = 0;
        *a4 = v22;
        return result;
      }
      *(_DWORD *)(v6 + 34020) = v52;
      v26 = (const char *)Curl_strerror(v5, v52);
      Curl_infof(v6, "%s\n", v26);
      goto LABEL_47;
    }
    v36 = connect(v22, v58, v57);
    v24 = v36;
    if ( v36 == -1 )
      v52 = *(_DWORD *)_errno();
    curlx_tvnow(v49);
    *(_DWORD *)(v5 + 432) = v49[0];
    *(_DWORD *)(v5 + 436) = v49[1];
    if ( *(int *)(v5 + 440) > 1 )
      Curl_expire(v6, *(_DWORD *)(v5 + 444));
    if ( v24 != -1 )
      goto LABEL_64;
    if ( v52 != 11 && v52 != 115 )
    {
      v37 = (const char *)Curl_strerror(v5, v52);
      Curl_failf(v6, "Failed to connect to %s: %s", v43, v37);
      *(_DWORD *)(v6 + 34020) = v52;
      goto LABEL_42;
    }
    v24 = sub_33A118(v5, v22, a3);
    if ( v24 != 3 )
    {
LABEL_64:
      if ( v24 == 1 && *(_DWORD *)(v6 + 1176) == 2 )
        goto LABEL_34;
      goto LABEL_42;
    }
LABEL_36:
    Curl_closesocket(v5, v22);
    return 42;
  }
  return result;
}
