/*
 * func-name: Curl_follow
 * func-address: 0x34a8b8
 * export-type: decompile
 * callers: 0x33b54e, 0x34bf0c
 * callees: 0x50e84, 0x50f68, 0x51028, 0x51244, 0x512bc, 0x51c64, 0x51c7c, 0x33e448, 0x33ee68, 0x3439ec, 0x343dd8, 0x34a684, 0x34a6c4
 */

int __fastcall Curl_follow(int a1, char *s, int a3)
{
  const char *v5; // r0
  char *v6; // r11
  char *v7; // r0
  const char *v8; // r8
  int v9; // r4
  char *v10; // r0
  char *v11; // r0
  char *v12; // r0
  char *v13; // r4
  int v14; // r6
  char *v15; // r3
  const char *v16; // r4
  int v17; // r6
  char *v18; // r8
  char *v19; // r0
  char *v20; // r3
  int v21; // r6
  size_t v22; // r10
  char *v23; // r0
  char *v24; // r6
  int v25; // r3
  int v26; // r3
  void *v27; // r0
  int v28; // r2
  int v29; // r2
  void *v30; // r0
  char *v31; // r0
  char *v32; // r0
  int v33; // r0
  char *v34; // r0
  char *v35; // r4
  char *v36; // r0
  char *v37; // r3
  const char *v38; // r2
  int v39; // r3
  char *v40; // r6
  char *v41; // r0
  char *v42; // r0
  int result; // r0
  size_t v45; // [sp+Ch] [bp-44h]
  char v46; // [sp+13h] [bp-3Dh] BYREF
  char v47; // [sp+14h] [bp-3Ch] BYREF

  if ( a3 == 3 )
  {
    v29 = *(_DWORD *)(a1 + 264);
    if ( v29 != -1 && v29 <= *(_DWORD *)(a1 + 260) )
    {
      Curl_failf(a1, "Maximum (%ld) redirects followed", v29);
      return 47;
    }
    *(_BYTE *)(a1 + 33984) = 1;
    ++*(_DWORD *)(a1 + 260);
    if ( *(_BYTE *)(a1 + 630) )
    {
      if ( *(_BYTE *)(a1 + 900) )
      {
        v30 = *(void **)(a1 + 896);
        if ( v30 )
        {
          Curl_cfree(v30);
          *(_DWORD *)(a1 + 896) = 0;
        }
        *(_BYTE *)(a1 + 900) = 0;
      }
      v31 = Curl_cstrdup(*(const char **)(a1 + 888));
      *(_DWORD *)(a1 + 896) = v31;
      if ( !v31 )
        return 27;
      *(_BYTE *)(a1 + 900) = 1;
    }
  }
  if ( sscanf(s, "%15[^?&/:]://%c", &v47, &v46) != 2 )
  {
    v5 = Curl_cstrdup(*(const char **)(a1 + 888));
    v6 = (char *)v5;
    if ( !v5 )
      return 27;
    v7 = strstr(v5, "//");
    v8 = v7 + 2;
    if ( !v7 )
      v8 = v6;
    v9 = (unsigned __int8)*s;
    if ( v9 == 47 )
    {
      if ( s[1] == 47 )
      {
        *v8 = 0;
        v13 = s + 2;
      }
      else
      {
        v40 = strchr(v8, 47);
        if ( v40 )
        {
          v41 = strchr(v8, 63);
          if ( v41 >= v40 || !v41 )
            v41 = v40;
          *v41 = 0;
          v13 = s;
        }
        else
        {
          v42 = strchr(v8, 63);
          v13 = s;
          if ( v42 )
            *v42 = 0;
        }
      }
LABEL_23:
      v21 = sub_34A684(v13);
      v22 = strlen(v6);
      v45 = v22;
      v23 = (char *)Curl_cmalloc(v21 + v22 + 2);
      v24 = v23;
      if ( !v23 )
      {
        Curl_cfree(v6);
        return 27;
      }
      memcpy(v23, v6, v22);
      v25 = (unsigned __int8)*v13;
      if ( v25 != 47 && (!v8 || *v8) && v25 != 63 )
      {
        v24[v22] = 47;
        v45 = v22 + 1;
      }
      sub_34A6C4((int)&v24[v45], v13);
      Curl_cfree(v6);
      Curl_cfree(s);
      s = v24;
      v26 = 0;
LABEL_29:
      if ( a3 == 1 )
      {
LABEL_54:
        result = 0;
        *(_DWORD *)(a1 + 34328) = s;
        return result;
      }
      goto LABEL_30;
    }
    v10 = strchr(v8, 63);
    if ( v10 )
    {
      *v10 = 0;
      v9 = (unsigned __int8)*s;
    }
    if ( v9 != 63 )
    {
      v11 = strrchr(v8, 47);
      if ( v11 )
      {
        *v11 = 0;
        v9 = (unsigned __int8)*s;
      }
    }
    v12 = strchr(v8, 47);
    v8 = v12 != 0 ? v12 + 1 : 0;
    if ( v9 != 46 )
    {
      v13 = s;
      v14 = 0;
      goto LABEL_15;
    }
    v39 = (unsigned __int8)s[1];
    v13 = s;
    if ( v39 == 47 )
    {
      v13 = s + 2;
      if ( s[2] != 46 )
        goto LABEL_87;
      v39 = (unsigned __int8)s[3];
    }
    if ( v39 == 46 && v13[2] == 47 )
    {
      v14 = 0;
      do
      {
        v13 += 3;
        ++v14;
      }
      while ( *v13 == 46 && v13[1] == 46 && v13[2] == 47 );
LABEL_15:
      if ( v8 && v14 )
      {
        v15 = v13;
        v16 = v12 != 0 ? v12 + 1 : 0;
        v17 = v14 - 1;
        v18 = v15;
        while ( 1 )
        {
          v19 = strrchr(v16, 47);
          if ( !v19 )
            break;
          *v19 = 0;
          if ( !v17 )
          {
            v37 = v18;
            v8 = v16;
            v13 = v37;
            goto LABEL_23;
          }
          --v17;
        }
        v20 = v18;
        v8 = v16;
        v13 = v20;
        *v8 = 0;
      }
      goto LABEL_23;
    }
LABEL_87:
    v14 = 0;
    goto LABEL_15;
  }
  v32 = strchr(s, 32);
  v26 = 1;
  if ( !v32 )
    goto LABEL_29;
  v33 = sub_34A684(s);
  v34 = (char *)Curl_cmalloc(v33 + 1);
  v35 = v34;
  if ( !v34 )
    return 27;
  sub_34A6C4((int)v34, s);
  v36 = s;
  s = v35;
  Curl_cfree(v36);
  v26 = 1;
  if ( a3 == 1 )
    goto LABEL_54;
LABEL_30:
  if ( v26 )
    *(_BYTE *)(a1 + 34024) = 0;
  if ( *(_BYTE *)(a1 + 892) )
  {
    v27 = *(void **)(a1 + 888);
    if ( v27 )
    {
      Curl_cfree(v27);
      *(_DWORD *)(a1 + 888) = 0;
    }
    *(_BYTE *)(a1 + 892) = 0;
  }
  *(_DWORD *)(a1 + 888) = s;
  *(_BYTE *)(a1 + 892) = 1;
  Curl_infof(a1, "Issue another request to this URL: '%s'\n", s);
  v28 = *(_DWORD *)(a1 + 34284);
  if ( v28 == 302 )
  {
    if ( (unsigned int)(*(_DWORD *)(a1 + 492) - 2) <= 1 && !*(_BYTE *)(a1 + 269) )
    {
      Curl_infof(a1, "Violate RFC 2616/10.3.3 and switch from POST to GET\n");
      *(_DWORD *)(a1 + 492) = 1;
    }
  }
  else if ( v28 == 303 )
  {
    if ( *(_DWORD *)(a1 + 492) != 1 )
    {
      *(_DWORD *)(a1 + 492) = 1;
      if ( *(_BYTE *)(a1 + 631) )
        v38 = "HEAD";
      else
        v38 = "GET";
      Curl_infof(a1, "Disables POST, goes with %s\n", v38);
    }
  }
  else if ( v28 == 301 && (unsigned int)(*(_DWORD *)(a1 + 492) - 2) <= 1 && !*(_BYTE *)(a1 + 268) )
  {
    Curl_infof(a1, "Violate RFC 2616/10.3.2 and switch from POST to GET\n");
    *(_DWORD *)(a1 + 492) = 1;
  }
  Curl_pgrsTime(COERCE_DOUBLE((unsigned int)a1 | 0x800000000LL));
  Curl_pgrsResetTimes((_DWORD *)a1);
  return 0;
}
