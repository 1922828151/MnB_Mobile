/*
 * func-name: sub_33A118
 * func-address: 0x33a118
 * export-type: decompile
 * callers: 0x33a2ec, 0x33a9bc
 * callees: 0x33d8dc, 0x33e778
 */

int __fastcall sub_33A118(int a1, int a2, int a3)
{
  int v6; // r2
  int v7; // r5

  while ( 1 )
  {
    v6 = a3;
    if ( a3 > 1000 )
      v6 = 1000;
    v7 = Curl_socket_ready(-1, a2, v6);
    if ( Curl_pgrsUpdate(a1) )
      return 3;
    if ( v7 == -1 )
      return -1;
    if ( v7 )
      break;
    a3 -= 1000;
    if ( a3 <= 0 )
      return 1;
  }
  return 2 * ((unsigned int)(v7 << 29) >> 31);
}
