/*
 * func-name: Curl_SOCKS5
 * func-address: 0x34e6c8
 * export-type: decompile
 * callers: 0x3446a8
 * callees: 0x51244, 0x512bc, 0x51c64, 0x51c7c, 0x339fcc, 0x33d8dc, 0x33de20, 0x33dfa8, 0x33e114, 0x33e3bc, 0x3439ec, 0x343db4, 0x343dd8, 0x34e63c
 */

int __fastcall Curl_SOCKS5(const char *a1, const char *a2, char *s, int a4, int a5, int *a6)
{
  _DWORD *v7; // r8
  int v8; // r9
  size_t v9; // r0
  size_t v10; // r11
  int v11; // r6
  int v12; // r0
  int v13; // r6
  int v15; // r0
  int v16; // r2
  int v17; // r0
  char *v18; // r3
  size_t v19; // r6
  size_t v20; // r3
  int v21; // r6
  size_t v22; // r6
  int v23; // r0
  int v24; // r3
  int v25; // r10
  int v26; // [sp+14h] [bp-2FCh]
  int v27; // [sp+14h] [bp-2FCh]
  size_t n; // [sp+2Ch] [bp-2E4h]
  size_t v32; // [sp+34h] [bp-2DCh]
  unsigned __int8 v33; // [sp+38h] [bp-2D8h] BYREF
  unsigned __int8 v34; // [sp+3Ah] [bp-2D6h] BYREF
  unsigned __int8 v35; // [sp+3Ch] [bp-2D4h] BYREF
  unsigned __int8 v36; // [sp+3Eh] [bp-2D2h] BYREF
  int *v37; // [sp+40h] [bp-2D0h] BYREF
  ssize_t v38; // [sp+44h] [bp-2CCh] BYREF
  int v39; // [sp+48h] [bp-2C8h] BYREF
  unsigned __int8 v40; // [sp+4Ch] [bp-2C4h] BYREF
  unsigned __int8 v41; // [sp+4Dh] [bp-2C3h]
  char v42; // [sp+4Eh] [bp-2C2h] BYREF
  char v43; // [sp+4Fh] [bp-2C1h]
  unsigned __int8 v44; // [sp+50h] [bp-2C0h]
  unsigned __int8 v45; // [sp+51h] [bp-2BFh] BYREF
  unsigned __int8 v46; // [sp+52h] [bp-2BEh]
  unsigned __int8 v47; // [sp+53h] [bp-2BDh]
  unsigned __int8 v48; // [sp+54h] [bp-2BCh]
  unsigned __int8 v49; // [sp+55h] [bp-2BBh]
  char v50[590]; // [sp+56h] [bp-2BAh] BYREF
  char v51[64]; // [sp+2A4h] [bp-6Ch] BYREF

  v7 = (_DWORD *)*a6;
  v8 = a6[a5 + 76];
  v9 = strlen(s);
  v10 = v9;
  v26 = 1;
  if ( a6[69] != 5 )
  {
    v26 = 0;
    if ( v9 > 0xFF )
    {
      Curl_infof((int)v7, "SOCKS5: server resolving disabled for hostnames of length > 255 [actual len=%zu]\n", v9);
      v26 = 1;
    }
  }
  v11 = Curl_timeleft(v7, 0, 1);
  if ( v11 < 0 )
  {
    v13 = 28;
    Curl_failf((int)v7, "Connection time-out");
    return v13;
  }
  curlx_nonblock(v8, 1);
  v12 = Curl_socket_ready(-1, v8, v11);
  if ( v12 == -1 )
  {
    v13 = 7;
    Curl_failf(*a6, "SOCKS5: no connection here");
    return v13;
  }
  if ( !v12 )
  {
    v13 = 28;
    Curl_failf(*a6, "SOCKS5: connection timeout");
    return v13;
  }
  if ( (v12 & 4) != 0 )
  {
    v13 = 7;
    Curl_failf(*a6, "SOCKS5: error occurred during connection");
    return v13;
  }
  v40 = 5;
  v42 = 0;
  v41 = (a1 != 0) + 1;
  v43 = 2;
  curlx_nonblock(v8, 0);
  if ( Curl_write_plain(a6, v8, &v40, v41 + 2, &v38) || v41 + 2 != v38 )
  {
    v13 = 7;
    Curl_failf((int)v7, "Unable to send initial SOCKS5 request.");
    return v13;
  }
  curlx_nonblock(v8, 1);
  v15 = Curl_socket_ready(v8, -1, v11);
  v16 = v15 + 1;
  if ( v15 == -1 )
  {
    v13 = 7;
    Curl_failf(*a6, "SOCKS5 nothing to read", v16);
    return v13;
  }
  if ( !v15 )
  {
    v13 = 28;
    Curl_failf(*a6, "SOCKS5 read timeout", v16);
    return v13;
  }
  if ( (v15 & 4) != 0 )
  {
    v13 = 56;
    Curl_failf(*a6, "SOCKS5 read error occurred", v16);
    return v13;
  }
  curlx_nonblock(v8, 0);
  if ( Curl_blockread_all((_DWORD **)a6, v8, (char *)&v40, 2u, &v39) || v39 != 2 )
  {
    v13 = 7;
    Curl_failf((int)v7, "Unable to receive initial SOCKS5 response.");
    return v13;
  }
  if ( v40 != 5 )
  {
    v13 = 7;
    Curl_failf((int)v7, "Received invalid version in initial SOCKS5 response.");
    return v13;
  }
  switch ( v41 )
  {
    case 0u:
LABEL_33:
      v40 = 5;
      v41 = 1;
      v42 = 0;
      if ( v26 )
      {
        v17 = Curl_resolv(a6, s, a4, (int *)&v37);
        if ( v17 == -1 || v17 == 1 )
          return 6;
        v43 = 1;
        if ( !v37 || !*v37 )
          goto LABEL_41;
        Curl_printable_address(*v37, v51, 0x40u);
        if ( sscanf(v51, "%hu.%hu.%hu.%hu", &v33, &v34, &v35, &v36) != 4 )
        {
          Curl_resolv_unlock((int)v7, (int)v37);
LABEL_41:
          Curl_failf((int)v7, "Failed to resolve \"%s\" for SOCKS5 connect.", s);
          return 6;
        }
        v44 = v33;
        v45 = v34;
        v46 = v35;
        v47 = v36;
        Curl_resolv_unlock((int)v7, (int)v37);
        v48 = BYTE1(a4);
        v49 = a4;
        v27 = 10;
        v23 = Curl_write_plain(a6, v8, &v40, 0xAu, &v38);
      }
      else
      {
        v27 = v10 + 7;
        v43 = 3;
        v44 = v10;
        memcpy(&v45, s, v10);
        v18 = (char *)(&v40 + v10);
        v18[5] = BYTE1(a4);
        v18[6] = a4;
        v23 = Curl_write_plain(a6, v8, &v40, v10 + 7, &v38);
      }
      v13 = v23;
      if ( v23 || v38 != v27 )
      {
        v13 = 7;
        Curl_failf((int)v7, "Failed to send SOCKS5 connect request.");
        return v13;
      }
      if ( Curl_blockread_all((_DWORD **)a6, v8, (char *)&v40, 0xAu, &v39) || v39 != 10 )
      {
LABEL_49:
        v13 = 7;
        Curl_failf((int)v7, "Failed to receive SOCKS5 connect request ack.");
        return v13;
      }
      if ( v40 != 5 )
      {
        v13 = 7;
        Curl_failf((int)v7, "SOCKS5 reply has wrong version, version should be 5.");
        return v13;
      }
      if ( v41 )
      {
        v13 = 7;
        Curl_failf(
          (int)v7,
          "Can't complete SOCKS5 connection to %d.%d.%d.%d:%d. (%d)",
          v44,
          v45,
          v46,
          v47,
          v49 | (v48 << 8),
          v41);
        return v13;
      }
      if ( v43 == 3 )
      {
        v24 = v44 + 7;
        if ( v24 <= 10 )
          goto LABEL_74;
      }
      else
      {
        if ( v43 != 4 )
          goto LABEL_74;
        v24 = 22;
      }
      v25 = v24 - 10;
      if ( Curl_blockread_all((_DWORD **)a6, v8, v50, v24 - 10, &v39) || v39 != v25 )
        goto LABEL_49;
LABEL_74:
      curlx_nonblock(v8, 1);
      return v13;
    case 2u:
      if ( a2 && a1 )
      {
        v19 = strlen(a1);
        n = strlen(a2);
        v32 = n;
        v40 = 1;
        v41 = v19;
        if ( v19 )
          memcpy(&v42, a1, v19);
        v20 = v19 + 2;
        v21 = v19 + 3;
        *(&v40 + v20) = n;
        if ( n )
          memcpy(&v40 + v21, a2, n);
      }
      else
      {
        v21 = 3;
        v40 = 1;
        v41 = 0;
        v42 = 0;
        v32 = 0;
      }
      v22 = v32 + v21;
      if ( Curl_write_plain(a6, v8, &v40, v22, &v38) || v22 != v38 )
      {
        v13 = 7;
        Curl_failf((int)v7, "Failed to send SOCKS5 sub-negotiation request.");
        return v13;
      }
      if ( Curl_blockread_all((_DWORD **)a6, v8, (char *)&v40, 2u, &v39) || v39 != 2 )
      {
        v13 = 7;
        Curl_failf((int)v7, "Unable to receive SOCKS5 sub-negotiation response.");
        return v13;
      }
      if ( v41 )
      {
        Curl_failf((int)v7, "User was rejected by the SOCKS5 server (%d %d).", v40, v41);
        return 7;
      }
      goto LABEL_33;
    case 1u:
      v13 = 7;
      Curl_failf((int)v7, "SOCKS5 GSSAPI per-message authentication is not supported.");
      break;
    case 0xFFu:
      if ( a1 && *a1 )
      {
        v13 = 7;
        Curl_failf((int)v7, "No authentication method was acceptable.");
      }
      else
      {
        v13 = 7;
        Curl_failf(
          (int)v7,
          "No authentication method was acceptable. (It is quite likely that the SOCKS5 server wanted a username/password"
          ", since none was supplied to the server on this connection.)");
      }
      break;
    default:
      v13 = 7;
      Curl_failf((int)v7, "Undocumented SOCKS5 mode attempted to be used by server.");
      break;
  }
  return v13;
}
