/*
 * func-name: Curl_socket_ready
 * func-address: 0x33d8dc
 * export-type: decompile
 * callers: 0x33a118, 0x3462c2, 0x34b570, 0x34bf0c, 0x34e63c, 0x34e6c8, 0x34f398, 0x34f4f4
 * callees: 0x51274, 0x513dc, 0x51760, 0x51c10, 0x51c1c, 0x33d57c, 0x33de90, 0x33def0
 */

int __fastcall Curl_socket_ready(int a1, int a2, int a3)
{
  int v5; // r9
  int v6; // r5
  int v7; // r3
  int v8; // r2
  int v9; // r3
  int v10; // r2
  int v11; // r0
  int v12; // r5
  int v13; // r3
  int v15; // r3
  int v16; // r2
  int v17; // r2
  int v18; // r3
  int nfds; // [sp+24h] [bp-1C4h]
  fd_set s; // [sp+28h] [bp-1C0h] BYREF
  fd_set v22; // [sp+A8h] [bp-140h] BYREF
  fd_set v23; // [sp+128h] [bp-C0h] BYREF
  _DWORD v24[2]; // [sp+1A8h] [bp-40h] BYREF
  int v25; // [sp+1B0h] [bp-38h] BYREF
  int v26; // [sp+1B4h] [bp-34h]
  int v27; // [sp+1B8h] [bp-30h] BYREF
  int v28; // [sp+1BCh] [bp-2Ch]

  if ( a2 == -1 && a1 == -1 )
    return Curl_wait_ms(a3);
  v25 = 0;
  v26 = 0;
  v5 = 0;
  if ( a3 > 0 )
  {
    curlx_tvnow(&v25);
    v5 = a3;
  }
  memset(&s, 0, sizeof(s));
  memset(&v23, 0, sizeof(v23));
  v6 = a1;
  if ( a1 != -1 )
  {
    if ( (unsigned int)a1 > 0x3FF )
      goto LABEL_35;
    v7 = a1 >> 5;
    v8 = 1 << (a1 & 0x1F);
    v6 = a1;
    v23.__fds_bits[v7] |= v8;
    s.__fds_bits[v7] |= v8;
  }
  memset(&v22, 0, sizeof(v22));
  if ( a2 != -1 )
  {
    if ( (unsigned int)a2 <= 0x3FF )
    {
      v9 = a2 >> 5;
      v10 = 1 << (a2 & 0x1F);
      v22.__fds_bits[v9] |= v10;
      s.__fds_bits[v9] |= v10;
      if ( a1 < a2 )
        v6 = a2;
      goto LABEL_11;
    }
LABEL_35:
    *(_DWORD *)_errno() = 22;
    return -1;
  }
LABEL_11:
  nfds = v6 + 1;
  while ( 2 )
  {
    if ( a3 > 0 )
    {
      v27 = v5 / 1000;
      v28 = 1000 * (v5 % 1000);
      goto LABEL_14;
    }
    do
    {
      if ( !a3 )
      {
        v27 = 0;
        v28 = 0;
      }
LABEL_14:
      v11 = select(nfds, &v23, &v22, &s, (struct timeval *)((unsigned int)&v27 & (~a3 >> 31)));
      v12 = v11;
      if ( v11 != -1 )
      {
        if ( v11 < 0 )
          return -1;
        if ( v11 )
        {
          v12 = 0;
          if ( a1 != -1 )
          {
            v15 = 1 << (a1 & 0x1F);
            v16 = a1 >> 5;
            v12 = (v23.__fds_bits[v16] & v15) != 0;
            if ( (v15 & s.__fds_bits[v16]) != 0 )
              v12 |= 4u;
          }
          if ( a2 != -1 )
          {
            v17 = a2 >> 5;
            v18 = 1 << (a2 & 0x1F);
            if ( (v18 & v22.__fds_bits[v17]) != 0 )
              v12 |= 2u;
            if ( (v18 & s.__fds_bits[v17]) != 0 )
              return v12 | 4;
          }
        }
        return v12;
      }
      v13 = *(_DWORD *)_errno();
      if ( v13 != 4 && v13 )
        return v12;
    }
    while ( a3 <= 0 );
    curlx_tvnow(v24);
    v5 = a3 - curlx_tvdiff(v24[0], v24[1], v25, v26);
    if ( v5 > 0 )
      continue;
    return v12;
  }
}
