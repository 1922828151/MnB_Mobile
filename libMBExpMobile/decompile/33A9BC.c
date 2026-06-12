/*
 * func-name: Curl_is_connected
 * func-address: 0x33a9bc
 * export-type: decompile
 * callers: 0x33b54e
 * callees: 0x51760, 0x339f5c, 0x339fcc, 0x33a118, 0x33a174, 0x33a1b8, 0x33a2ec, 0x33d45c, 0x33de90, 0x33def0, 0x33ee68, 0x3439ec, 0x343dd8, 0x344224, 0x3446a8
 */

int __fastcall Curl_is_connected(int *a1, int a2, _BYTE *a3)
{
  int v5; // r2
  int v6; // r3
  int v7; // r1
  int v8; // r9
  _DWORD *v10; // r11
  int v11; // r8
  int v12; // r6
  int v14; // r0
  int v15; // r9
  int v16; // r5
  const char *v17; // r5
  int v18; // r7
  const char *v19; // r0
  int v20; // r0
  int v21; // r2
  const char *v22; // r0
  int fd; // [sp+Ch] [bp-44h]
  _DWORD v24[2]; // [sp+10h] [bp-40h] BYREF
  int v25; // [sp+18h] [bp-38h] BYREF
  int v26; // [sp+1Ch] [bp-34h]
  int v27; // [sp+20h] [bp-30h] BYREF
  _DWORD v28[11]; // [sp+24h] [bp-2Ch] BYREF

  v5 = a2 + 76;
  v6 = a1[a2 + 76];
  v7 = *a1;
  fd = v6;
  v28[0] = 0;
  *a3 = 0;
  v8 = (int)a1 + a2 + 408;
  v10 = (_DWORD *)v7;
  v11 = v5;
  if ( *((_BYTE *)a1 + a2 + 413) )
  {
    *a3 = 1;
    return 0;
  }
  curlx_tvnow(v24);
  v25 = v24[0];
  v26 = v24[1];
  if ( Curl_timeleft(v10, &v25, 1) < 0 )
  {
    v12 = 28;
    Curl_failf(v10, "Connection time-out");
    return v12;
  }
  v14 = sub_33A118((int)a1, fd, 0);
  if ( v14 == 1 )
  {
    v20 = curlx_tvdiff(v25, v26, a1[108], a1[109]);
    v21 = a1[111];
    v12 = 0;
    if ( v20 < v21 )
      return v12;
    Curl_infof(v10, "After %ldms connect time, move on!\n", v21);
  }
  else
  {
    if ( v14 )
    {
      if ( v14 == 2 )
      {
        sub_33A174(fd, v28);
        v22 = (const char *)Curl_strerror(a1, v28[0]);
        Curl_infof(v10, "%s\n", v22);
      }
      else
      {
        Curl_infof(v10, "Connection failed\n");
      }
    }
    else if ( sub_33A174(fd, v28) )
    {
      v12 = Curl_connected_proxy(a1);
      if ( !v12 )
      {
        *(_BYTE *)(v8 + 5) = 1;
        *a3 = 1;
        if ( !a2 )
          Curl_pgrsTime(v10, 2);
        Curl_verboseconnect(a1);
        Curl_updateconninfo(a1, fd);
      }
      return v12;
    }
    if ( v28[0] )
    {
      v10[8505] = v28[0];
      *(_DWORD *)_errno() = v28[0];
    }
  }
  v15 = a1[v11];
  a1[v11] = -1;
  *a3 = 0;
  if ( a2 || (v16 = *(_DWORD *)(a1[15] + 28)) == 0 )
  {
LABEL_20:
    Curl_closesocket((int)a1, v15);
    v12 = 7;
  }
  else
  {
    while ( 1 )
    {
      v12 = sub_33A2EC(a1, v16, 0, &v27, a3);
      if ( v12 )
        break;
      if ( v27 != -1 )
      {
        a1[76] = v27;
        a1[15] = v16;
        Curl_closesocket((int)a1, v15);
        return v12;
      }
      v16 = *(_DWORD *)(v16 + 28);
      if ( !v16 )
        goto LABEL_20;
    }
  }
  v28[0] = *(_DWORD *)_errno();
  v10[8505] = v28[0];
  v17 = (const char *)a1[32];
  v18 = a1[38];
  v19 = (const char *)Curl_strerror(a1, v28[0]);
  Curl_failf(v10, "Failed connect to %s:%ld; %s", v17, v18, v19);
  return v12;
}
