/*
 * func-name: sub_3485C0
 * func-address: 0x3485c0
 * export-type: decompile
 * callers: none
 * callees: 0x50f68, 0x51058, 0x343948, 0x3439ec, 0x343dd8, 0x348550, 0x34a728, 0x34ef8c
 */

int __fastcall sub_3485C0(int *a1, _BYTE *a2)
{
  int v2; // r11
  int v3; // r8
  const char *v5; // r4
  char *v6; // r0
  char *v7; // r9
  char *v8; // r6
  char *v9; // r0
  char *v10; // r4
  char *v11; // r5
  char *v12; // r0
  char *v13; // r0
  _BYTE *v14; // r6
  int v15; // r4
  char *v17; // r0
  char *v18; // r4
  char *v19; // r6
  char *v20; // r5
  char *v21; // r0
  char *v22; // r0
  _BYTE *v23; // r5
  char *v24; // r0
  _BYTE *i; // r2

  v2 = a1[76];
  v3 = *a1;
  v5 = *(const char **)(*a1 + 34212);
  *a2 = 1;
  if ( !Curl_raw_nequal(v5, "/MATCH:", 7) && !Curl_raw_nequal(v5, "/M:", 3) && !Curl_raw_nequal(v5, "/FIND:", 6) )
  {
    if ( !Curl_raw_nequal(v5, "/DEFINE:", 8) && !Curl_raw_nequal(v5, "/D:", 3) && !Curl_raw_nequal(v5, "/LOOKUP:", 8) )
    {
      v24 = strchr(v5, 47);
      v15 = 0;
      if ( !v24 )
        return v15;
      for ( i = v24 + 1; *i; ++i )
      {
        if ( *i == 58 )
          *i = 32;
      }
      v15 = Curl_sendf(v2, a1, (int)"CLIENT libcurl 7.23.1\r\n%s\r\nQUIT\r\n", (int)(v24 + 1));
      if ( v15 )
        goto LABEL_48;
      goto LABEL_15;
    }
    v17 = strchr(v5, 58);
    v18 = 0;
    v19 = v17;
    if ( !v17 )
      goto LABEL_32;
    v20 = v17 + 1;
    v21 = strchr(v17 + 1, 58);
    v18 = v21;
    if ( v21 )
    {
      *v21 = 0;
      v18 = v21 + 1;
      v22 = strchr(v21 + 1, 58);
      if ( v22 )
        *v22 = 0;
    }
    if ( !v20 || !v19[1] )
    {
LABEL_32:
      Curl_infof(v3, "lookup word is missing");
      v20 = "default";
    }
    if ( !v18 || !*v18 )
      v18 = "!";
    v23 = sub_348550(v3, v20);
    if ( v23 )
    {
      v15 = Curl_sendf(v2, a1, (int)"CLIENT libcurl 7.23.1\r\nDEFINE %s %s\r\nQUIT\r\n", (int)v18);
      free(v23);
      if ( v15 )
        goto LABEL_48;
      goto LABEL_15;
    }
    return 27;
  }
  v6 = strchr(v5, 58);
  v7 = v6;
  if ( !v6 )
  {
    v10 = 0;
    v11 = 0;
    goto LABEL_18;
  }
  v8 = v6 + 1;
  v9 = strchr(v6 + 1, 58);
  v10 = 0;
  v11 = v9;
  if ( v9 )
  {
    *v9 = 0;
    v11 = v9 + 1;
    v12 = strchr(v9 + 1, 58);
    v10 = v12;
    if ( v12 )
    {
      *v12 = 0;
      v10 = v12 + 1;
      v13 = strchr(v12 + 1, 58);
      if ( v13 )
        *v13 = 0;
    }
  }
  if ( v7 == (char *)-1 || !v7[1] )
  {
LABEL_18:
    Curl_infof(v3, "lookup word is missing");
    v8 = "default";
    if ( !v11 )
      goto LABEL_19;
    goto LABEL_10;
  }
  if ( !v11 )
    goto LABEL_19;
LABEL_10:
  if ( *v11 )
  {
    if ( !v10 )
      goto LABEL_20;
    goto LABEL_12;
  }
LABEL_19:
  v11 = "!";
  if ( !v10 )
  {
LABEL_20:
    v14 = sub_348550(v3, v8);
    if ( !v14 )
      return 27;
    goto LABEL_14;
  }
LABEL_12:
  if ( !*v10 )
    goto LABEL_20;
  v14 = sub_348550(v3, v8);
  if ( !v14 )
    return 27;
LABEL_14:
  v15 = Curl_sendf(v2, a1, (int)"CLIENT libcurl 7.23.1\r\nMATCH %s %s %s\r\nQUIT\r\n", (int)v11);
  free(v14);
  if ( v15 )
  {
LABEL_48:
    Curl_failf(v3, "Failed sending DICT request");
    return v15;
  }
LABEL_15:
  Curl_setup_transfer(a1, 0, -1, -1);
  return v15;
}
