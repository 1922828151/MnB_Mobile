/*
 * func-name: Curl_poll
 * func-address: 0x33d634
 * export-type: decompile
 * callers: none
 * callees: 0x51274, 0x513dc, 0x51760, 0x51c10, 0x51c1c, 0x33d57c, 0x33de90, 0x33def0
 */

int __fastcall Curl_poll(int *a1, int a2, int a3)
{
  int v5; // r3
  int v6; // r8
  int *v7; // r3
  int v8; // r1
  int v9; // r2
  __int16 v10; // r5
  int v11; // r5
  int v12; // r11
  int v13; // r0
  int v14; // r3
  int i; // r0
  int v17; // r3
  int v18; // r1
  int v19; // r2
  int v20; // r4
  int v21; // [sp+10h] [bp-1E0h]
  int nfds; // [sp+1Ch] [bp-1D4h]
  int v24; // [sp+24h] [bp-1CCh]
  int v25; // [sp+2Ch] [bp-1C4h]
  fd_set v26; // [sp+30h] [bp-1C0h] BYREF
  fd_set v27; // [sp+B0h] [bp-140h] BYREF
  fd_set s; // [sp+130h] [bp-C0h] BYREF
  _DWORD v29[2]; // [sp+1B0h] [bp-40h] BYREF
  int v30; // [sp+1B8h] [bp-38h] BYREF
  int v31; // [sp+1BCh] [bp-34h]
  int v32; // [sp+1C0h] [bp-30h] BYREF
  int v33; // [sp+1C4h] [bp-2Ch]

  if ( !a1 || !a2 )
    return Curl_wait_ms(a3);
  v5 = 0;
  if ( *a1 == -1 )
  {
    while ( ++v5 != a2 )
    {
      if ( a1[2 * v5] != -1 )
        goto LABEL_8;
    }
    return Curl_wait_ms(a3);
  }
LABEL_8:
  v30 = 0;
  v31 = 0;
  v24 = 0;
  if ( a3 > 0 )
  {
    curlx_tvnow(&v30);
    v24 = a3;
  }
  memset(&s, 0, sizeof(s));
  memset(&v27, 0, sizeof(v27));
  memset(&v26, 0, sizeof(v26));
  v21 = -1;
  v7 = a1;
  nfds = (int)a1;
  v8 = 0;
  do
  {
    v9 = *v7;
    *((_WORD *)v7 + 3) = 0;
    if ( v9 != -1 )
    {
      if ( (unsigned int)v9 > 0x3FF )
      {
        *(_DWORD *)_errno() = 22;
        return -1;
      }
      v10 = *((_WORD *)v7 + 2);
      if ( (v10 & 0x1C7) != 0 )
      {
        if ( v21 < v9 )
          v21 = v9;
        if ( (v10 & 0x41) != 0 )
        {
          s.__fds_bits[v9 >> 5] |= 1 << (v9 & 0x1F);
          v10 = *((_WORD *)v7 + 2);
        }
        if ( (v10 & 0x104) != 0 )
        {
          v27.__fds_bits[v9 >> 5] |= 1 << (v9 & 0x1F);
          v10 = *((_WORD *)v7 + 2);
        }
        if ( (v10 & 0x82) != 0 )
          v26.__fds_bits[v9 >> 5] |= 1 << (v9 & 0x1F);
      }
    }
    ++v8;
    v7 += 2;
  }
  while ( v8 != a2 );
  v11 = nfds;
  v25 = a2;
  v12 = v24;
LABEL_25:
  if ( a3 > 0 )
  {
    v32 = v12 / 1000;
    v33 = 1000 * (v12 % 1000);
    goto LABEL_27;
  }
  while ( 1 )
  {
    if ( !a3 )
    {
      v32 = 0;
      v33 = 0;
    }
LABEL_27:
    v13 = select(v21 + 1, &s, &v27, &v26, (struct timeval *)((unsigned int)&v32 & (~a3 >> 31)));
    if ( v13 != -1 )
      break;
    v14 = *(_DWORD *)_errno();
    if ( v14 != 4 && v14 )
      return -1;
    if ( a3 > 0 )
    {
      curlx_tvnow(v29);
      v12 = a3 - curlx_tvdiff(v29[0], v29[1], v30, v31);
      if ( v12 <= 0 )
        return -1;
      goto LABEL_25;
    }
  }
  v6 = v13;
  if ( v13 < 0 )
    return -1;
  if ( v13 )
  {
    v6 = 0;
    for ( i = 0; i != v25; ++i )
    {
      *(_WORD *)(v11 + 6) = 0;
      v17 = *(_DWORD *)v11;
      if ( *(_DWORD *)v11 != -1 )
      {
        v18 = v17 >> 5;
        v19 = 1 << (v17 & 0x1F);
        v20 = 0;
        if ( (v19 & s.__fds_bits[v18]) != 0 )
        {
          *(_WORD *)(v11 + 6) = 1;
          v20 = 1;
        }
        if ( (v19 & v27.__fds_bits[v18]) != 0 )
        {
          v20 = (unsigned __int16)v20 | 4;
          *(_WORD *)(v11 + 6) = v20;
          v19 = 1 << (v17 & 0x1F);
          v18 = v17 >> 5;
        }
        if ( (v19 & v26.__fds_bits[v18]) != 0 )
        {
          *(_WORD *)(v11 + 6) = v20 | 2;
        }
        else if ( !v20 )
        {
          goto LABEL_41;
        }
        ++v6;
      }
LABEL_41:
      v11 += 8;
    }
  }
  return v6;
}
