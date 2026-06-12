/*
 * func-name: Curl_output_digest
 * func-address: 0x34cc04
 * export-type: decompile
 * callers: 0x341d88
 * callees: 0x50f68, 0x512bc, 0x51c7c, 0x33def0, 0x348d68, 0x349d14, 0x34cbdc, 0x34dea8, 0x34ef44, 0x3505d4
 */

int __fastcall Curl_output_digest(int *a1, int a2, const char *a3, const char *a4)
{
  int v4; // r7
  const char *v5; // r3
  char *v6; // r10
  char *v7; // r10
  char *v8; // r0
  char *v9; // r7
  const char *v10; // r0
  const char *v11; // r2
  char *v12; // r7
  const char *v13; // r2
  const char *v14; // r2
  size_t v15; // r0
  const char *v16; // r0
  char *v17; // r4
  char *v18; // r0
  const char **v19; // r4
  const char *v20; // r11
  void **v21; // r6
  const char *v22; // r8
  void *v23; // r0
  const char *v24; // r1
  char *v25; // r0
  char *v26; // r7
  char *v27; // r9
  size_t v28; // r0
  int result; // r0
  const char *v30; // r1
  int v32; // [sp+24h] [bp-ACh]
  timeval v35; // [sp+34h] [bp-9Ch] BYREF
  char v36[8]; // [sp+3Ch] [bp-94h] BYREF
  int v37; // [sp+44h] [bp-8Ch] BYREF
  const char *v38; // [sp+48h] [bp-88h] BYREF
  char v39[36]; // [sp+4Ch] [bp-84h] BYREF
  char v40[36]; // [sp+70h] [bp-60h] BYREF
  _BYTE v41[16]; // [sp+94h] [bp-3Ch] BYREF

  v38 = 0;
  v37 = 0;
  v4 = *a1;
  if ( a2 )
  {
    v19 = (const char **)(v4 + 34064);
    v20 = (const char *)a1[67];
    v32 = v4 + 34116;
    v21 = (void **)(a1 + 117);
    v22 = (const char *)a1[68];
    v23 = (void *)a1[117];
  }
  else
  {
    v19 = (const char **)(v4 + 34028);
    v20 = (const char *)a1[65];
    v32 = v4 + 34100;
    v21 = (void **)(a1 + 120);
    v22 = (const char *)a1[66];
    v23 = (void *)a1[120];
  }
  if ( v23 )
  {
    Curl_cfree(v23);
    *v21 = 0;
  }
  if ( !v20 )
    v20 = "";
  if ( v22 )
  {
    v5 = *v19;
    if ( *v19 )
      goto LABEL_10;
LABEL_52:
    result = 0;
    *(_BYTE *)(v32 + 12) = (_BYTE)v5;
    return result;
  }
  v5 = *v19;
  v22 = "";
  if ( !*v19 )
    goto LABEL_52;
LABEL_10:
  *(_BYTE *)(v32 + 12) = 1;
  if ( !v19[8] )
    v19[8] = (_BYTE *)(&dword_0 + 1);
  if ( v19[1] )
  {
LABEL_14:
    v6 = curl_maprintf("%s:%s:%s", v20, v19[2], v22);
    if ( !v6 )
      return 27;
    Curl_md5it(v41, v6);
    Curl_cfree(v6);
    v7 = (char *)Curl_cmalloc(0x21u);
    if ( !v7 )
      return 27;
    sub_34CBDC((int)v41, (int)v7);
    if ( v19[3] == (_BYTE *)&dword_0 + 1 )
    {
      v25 = curl_maprintf("%s:%s:%s", v7, *v19, v19[1]);
      v26 = v25;
      if ( !v25 )
        return 27;
      Curl_md5it(v41, v25);
      Curl_cfree(v26);
      sub_34CBDC((int)v41, (int)v7);
      if ( !*(_BYTE *)(v32 + 14) )
        goto LABEL_47;
    }
    else if ( !*(_BYTE *)(v32 + 14) )
    {
      goto LABEL_47;
    }
    v8 = strchr(a4, 63);
    if ( v8 )
    {
      v9 = curl_maprintf("%s:%.*s", a3, v8 - a4, a4);
      goto LABEL_21;
    }
LABEL_47:
    v9 = curl_maprintf("%s:%s", a3, a4);
LABEL_21:
    if ( !v9 )
    {
      Curl_cfree(v7);
      return 27;
    }
    v10 = v19[6];
    if ( v10 )
      Curl_raw_equal(v10, "auth-int");
    Curl_md5it(v41, v9);
    Curl_cfree(v9);
    sub_34CBDC((int)v41, (int)v39);
    if ( v19[6] )
      v27 = curl_maprintf("%s:%s:%08x:%s:%s:%s", v7, *v19, v19[8], v19[1], v19[6], v39);
    else
      v27 = curl_maprintf("%s:%s:%s", v7, *v19, v39);
    Curl_cfree(v7);
    if ( !v27 )
      return 27;
    Curl_md5it(v41, v27);
    Curl_cfree(v27);
    sub_34CBDC((int)v41, (int)v40);
    v11 = v19[6];
    if ( v11 )
    {
      v24 = a2 ? "Proxy-" : "";
      *v21 = curl_maprintf(
               "%sAuthorization: Digest username=\"%s\", realm=\"%s\", nonce=\"%s\", uri=\"%s\", cnonce=\"%s\", nc=%08x, "
               "qop=\"%s\", response=\"%s\"",
               v24,
               v20,
               v19[2],
               *v19,
               a4,
               v19[1],
               v19[8],
               v11,
               v40);
      if ( Curl_raw_equal(v19[6], "auth") )
        ++v19[8];
      v12 = (char *)*v21;
    }
    else
    {
      v30 = a2 ? "Proxy-" : "";
      v12 = curl_maprintf(
              "%sAuthorization: Digest username=\"%s\", realm=\"%s\", nonce=\"%s\", uri=\"%s\", response=\"%s\"",
              v30,
              v20,
              v19[2],
              *v19,
              a4,
              v40);
      *v21 = v12;
    }
    if ( !v12 )
      return 27;
    v13 = v19[5];
    if ( v13 )
    {
      v12 = curl_maprintf("%s, opaque=\"%s\"", v12, v13);
      if ( !v12 )
        return 27;
      Curl_cfree(*v21);
      *v21 = v12;
    }
    v14 = v19[7];
    if ( !v14 )
      goto LABEL_43;
    v12 = curl_maprintf("%s, algorithm=\"%s\"", v12, v14);
    if ( v12 )
    {
      Curl_cfree(*v21);
      *v21 = v12;
LABEL_43:
      v15 = strlen(v12);
      v16 = (const char *)Curl_crealloc(v12, v15 + 3);
      v17 = (char *)v16;
      if ( v16 )
      {
        v18 = (char *)&v16[strlen(v16)];
        *v18 = 13;
        v18[1] = 10;
        v18[2] = 0;
        *v21 = v17;
        return 0;
      }
    }
    return 27;
  }
  curlx_tvnow(&v35);
  curl_msnprintf((int)v36, 7, "%06ld", v35.tv_sec);
  v28 = strlen(v36);
  result = Curl_base64_encode(v4, v36, v28, (int)&v38, (int)&v37);
  if ( !result )
  {
    v19[1] = v38;
    goto LABEL_14;
  }
  return result;
}
