/*
 * func-name: Curl_blockread_all
 * func-address: 0x34e63c
 * export-type: decompile
 * callers: 0x34e6c8, 0x34ec04
 * callees: 0x339fcc, 0x33d8dc, 0x343920
 */

int __fastcall Curl_blockread_all(_DWORD **a1, int a2, char *a3, size_t a4, _DWORD *a5)
{
  int v7; // r8
  int v10; // r2
  int result; // r0
  ssize_t v12[9]; // [sp+4h] [bp-24h] BYREF

  *a5 = 0;
  v7 = 0;
LABEL_2:
  v10 = Curl_timeleft(*a1, 0, 1);
  if ( v10 < 0 )
    return 28;
  while ( 1 )
  {
    if ( Curl_socket_ready(a2, -1, v10) <= 0 )
      return -1;
    result = Curl_read_plain(a2, a3, a4, v12);
    if ( result == 81 )
      goto LABEL_2;
    if ( result )
      return result;
    if ( a4 == v12[0] )
      break;
    if ( !v12[0] )
      return -1;
    a4 -= v12[0];
    a3 += v12[0];
    v7 += v12[0];
    v10 = Curl_timeleft(*a1, 0, 1);
    if ( v10 < 0 )
      return 28;
  }
  *a5 = a4 + v7;
  return result;
}
