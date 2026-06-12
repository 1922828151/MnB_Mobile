/*
 * func-name: Curl_SOCKS4
 * func-address: 0x34ec04
 * export-type: decompile
 * callers: 0x3446a8
 * callees: 0x5107c, 0x512bc, 0x51574, 0x51c64, 0x51c7c, 0x339fcc, 0x33de20, 0x33dfa8, 0x33e114, 0x33e3bc, 0x3439ec, 0x343db4, 0x343dd8, 0x34e63c
 */

int __fastcall Curl_SOCKS4(int a1, char *a2, int a3, int a4, int *a5, char a6)
{
  int v7; // r8
  int v8; // r11
  size_t v9; // r0
  size_t v10; // r6
  int v11; // r3
  int result; // r0
  size_t v13; // r6
  const char *v14; // r2
  size_t v16; // [sp+14h] [bp-194h]
  char *v18; // [sp+1Ch] [bp-18Ch]
  unsigned __int8 v19; // [sp+24h] [bp-184h] BYREF
  unsigned __int8 v20; // [sp+26h] [bp-182h] BYREF
  unsigned __int8 v21; // [sp+28h] [bp-180h] BYREF
  unsigned __int8 v22; // [sp+2Ah] [bp-17Eh] BYREF
  ssize_t v23; // [sp+2Ch] [bp-17Ch] BYREF
  int *v24; // [sp+30h] [bp-178h] BYREF
  char v25; // [sp+34h] [bp-174h] BYREF
  unsigned __int8 v26; // [sp+35h] [bp-173h]
  char v27; // [sp+36h] [bp-172h]
  char v28; // [sp+37h] [bp-171h]
  unsigned __int8 v29; // [sp+38h] [bp-170h]
  unsigned __int8 v30; // [sp+39h] [bp-16Fh]
  unsigned __int8 v31; // [sp+3Ah] [bp-16Eh]
  unsigned __int8 v32; // [sp+3Bh] [bp-16Dh]
  char s; // [sp+3Ch] [bp-16Ch] BYREF
  unsigned __int8 v34; // [sp+3Dh] [bp-16Bh]
  char v35[64]; // [sp+13Ch] [bp-6Ch] BYREF

  v7 = *a5;
  v8 = a5[a4 + 76];
  if ( Curl_timeleft((_DWORD *)*a5, 0, 1) < 0 )
  {
    Curl_failf(v7, "Connection time-out");
    return 28;
  }
  curlx_nonblock(v8, 0);
  v25 = 4;
  v26 = 1;
  v27 = BYTE1(a3);
  v28 = a3;
  if ( a6 )
    goto LABEL_4;
  v11 = Curl_resolv(a5, a2, a3, (int *)&v24);
  result = 5;
  if ( v11 == -1 )
    return result;
  if ( !v24 || !*v24 )
  {
LABEL_18:
    Curl_failf(v7, "Failed to resolve \"%s\" for SOCKS4 connect.", a2);
    return 6;
  }
  Curl_printable_address(*v24, v35, 0x40u);
  if ( sscanf(v35, "%hu.%hu.%hu.%hu", &v19, &v20, &v21, &v22) != 4 )
  {
    Curl_resolv_unlock(v7, (int)v24);
    goto LABEL_18;
  }
  v29 = v19;
  v30 = v20;
  v31 = v21;
  v32 = v22;
  Curl_resolv_unlock(v7, (int)v24);
LABEL_4:
  s = 0;
  if ( a1 )
    strlcat();
  v16 = strlen(&s) + 9;
  if ( a6
    && (v29 = 0, v30 = 0,
                 v31 = 0,
                 v32 = 1,
                 v9 = strlen(a2) + 1,
                 v10 = v9 + v16,
                 v18 = (char *)v9,
                 (int)(v9 + v16) <= 262) )
  {
    strcpy(&v25 + v16, a2);
  }
  else
  {
    v10 = v16;
    v18 = 0;
  }
  if ( Curl_write_plain(a5, v8, &v25, v10, &v23)
    || v10 != v23
    || a6 && !v18 && ((v13 = strlen(a2) + 1, Curl_write_plain(a5, v8, a2, v13, &v23)) || v23 != v13) )
  {
    Curl_failf(v7, "Failed to send SOCKS4 connect request.");
    return 7;
  }
  if ( Curl_blockread_all((_DWORD **)a5, v8, &v25, 8u, &v24) || v24 != (int *)byte_8 )
  {
    Curl_failf(v7, "Failed to receive SOCKS4 connect request ack.");
    return 7;
  }
  if ( v25 )
  {
    Curl_failf(v7, "SOCKS4 reply has wrong version, version should be 4.");
    return 7;
  }
  if ( v26 == 91 )
  {
    Curl_failf(
      v7,
      "Can't complete SOCKS4 connection to %d.%d.%d.%d:%d. (%d), request rejected or failed.",
      v29,
      v30,
      v31,
      v32,
      v34 | ((unsigned __int8)s << 8),
      91);
    return 7;
  }
  if ( v26 > 0x5Bu )
  {
    if ( v26 == 92 )
    {
      Curl_failf(
        v7,
        "Can't complete SOCKS4 connection to %d.%d.%d.%d:%d. (%d), request rejected because SOCKS server cannot connect t"
        "o identd on the client.",
        v29,
        v30,
        v31,
        v32,
        v34 | ((unsigned __int8)s << 8),
        92);
      return 7;
    }
    if ( v26 == 93 )
    {
      Curl_failf(
        v7,
        "Can't complete SOCKS4 connection to %d.%d.%d.%d:%d. (%d), request rejected because the client program and identd"
        " report different user-ids.",
        v29,
        v30,
        v31,
        v32,
        v34 | ((unsigned __int8)s << 8),
        93);
      return 7;
    }
LABEL_33:
    Curl_failf(
      v7,
      "Can't complete SOCKS4 connection to %d.%d.%d.%d:%d. (%d), Unknown.",
      v29,
      v30,
      v31,
      v32,
      v34 | ((unsigned __int8)s << 8),
      v26);
    return 7;
  }
  if ( v26 != 90 )
    goto LABEL_33;
  if ( a6 )
    v14 = "a";
  else
    v14 = "";
  Curl_infof(v7, "SOCKS4%s request granted.\n", v14);
  curlx_nonblock(v8, 1);
  return 0;
}
