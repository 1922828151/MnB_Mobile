/*
 * func-name: sub_3403D8
 * func-address: 0x3403d8
 * export-type: decompile
 * callers: 0x3410c0, 0x3412f4, 0x3418ee
 * callees: 0x51c7c, 0x34ef8c
 */

int __fastcall sub_3403D8(int a1, int a2)
{
  _DWORD *v2; // r4
  size_t v4; // r0

  v2 = *(_DWORD **)(a1 + 580);
  if ( !v2 )
    return Curl_raw_nequal("HTTP/", a2, 5) != 0;
  while ( 1 )
  {
    v4 = strlen((const char *)*v2);
    if ( Curl_raw_nequal(*v2, a2, v4) )
      break;
    v2 = (_DWORD *)v2[1];
    if ( !v2 )
      return Curl_raw_nequal("HTTP/", a2, 5) != 0;
  }
  return 1;
}
