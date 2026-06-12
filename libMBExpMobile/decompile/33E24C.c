/*
 * func-name: Curl_resolv_timeout
 * func-address: 0x33e24c
 * export-type: decompile
 * callers: 0x346844
 * callees: 0x50d58, 0x50e18, 0x51400, 0x51b5c, 0x51c10, 0x33de74, 0x33de90, 0x33def0, 0x33e114, 0x3439ec
 */

int __fastcall Curl_resolv_timeout(int *a1, const char *a2, int a3, int *a4, int a5)
{
  int v5; // r0
  int v6; // r4
  unsigned int v8; // r0
  unsigned int v9; // r0
  signed int v10; // r0
  int v13; // [sp+Ch] [bp-54h]
  _DWORD v16[2]; // [sp+1Ch] [bp-44h] BYREF
  int v17; // [sp+24h] [bp-3Ch]
  int v18; // [sp+28h] [bp-38h]
  _DWORD v19[4]; // [sp+2Ch] [bp-34h] BYREF
  timeval v20; // [sp+3Ch] [bp-24h] BYREF
  signed int v21; // [sp+44h] [bp-1Ch]
  int v22; // [sp+48h] [bp-18h]
  char v23; // [sp+4Fh] [bp-11h]

  v23 = 0;
  v21 = 0;
  v5 = *a1;
  v13 = v5;
  *a4 = 0;
  if ( a5 < 0 )
    return -2;
  if ( *(_BYTE *)(v5 + 660) )
    v22 = 0;
  else
    v22 = a5;
  if ( !v22 )
    return Curl_resolv(a1, a2, a3, a4);
  if ( v22 <= 999 )
    return -2;
  sigaction(14, 0, (struct sigaction *)v16);
  v19[0] = v16[0];
  v19[1] = v16[1];
  v19[2] = v17;
  v19[3] = v18;
  v23 = 1;
  v16[0] = sub_33DFF4;
  v17 &= ~0x10000000u;
  sigaction(14, (const struct sigaction *)v16, 0);
  curlx_sltoui();
  v21 = alarm(v8);
  if ( sigsetjmp() )
  {
    Curl_failf(v13, "name lookup timed out");
    v6 = -1;
  }
  else
  {
    v6 = Curl_resolv(a1, a2, a3, a4);
  }
  if ( !v21 )
    alarm(0);
  if ( v23 )
    sigaction(14, (const struct sigaction *)v19, 0);
  if ( v21 )
  {
    curlx_tvnow(&v20);
    v9 = curlx_tvdiff(v20.tv_sec, v20.tv_usec, a1[74], a1[75]);
    v10 = v21 - v9 / 0x3E8;
    if ( v10 && (v10 >= 0 || v21 < 0) )
    {
      alarm(v10);
    }
    else
    {
      alarm(1u);
      Curl_failf(v13, "Previous alarm fired off!");
      return -2;
    }
  }
  return v6;
}
