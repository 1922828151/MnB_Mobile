/*
 * func-name: Curl_open
 * func-address: 0x344510
 * export-type: decompile
 * callers: 0x339eac
 * callees: 0x339ae8, 0x343e68, 0x343f64
 */

int __fastcall Curl_open(_DWORD *a1)
{
  _DWORD *v2; // r4
  int result; // r0
  void *v4; // r0
  int inited; // r0
  int v6; // r9
  void *v7; // r0

  v2 = Curl_ccalloc(1u, 0x8690u);
  result = 27;
  if ( v2 )
  {
    v2[8611] = -1059136595;
    v4 = Curl_cmalloc(0x100u);
    v2[299] = v4;
    if ( v4 )
    {
      Curl_easy_initHandleData(v2);
      inited = Curl_init_userdefined((int)(v2 + 54));
      v2[300] = 256;
      v2[298] = -1;
      v6 = inited;
      v2[244] |= 0x10u;
      v2[8494] = -1;
      v2[8495] = -1;
      v2[8564] = 0;
      v2[8567] = 0;
      v2[218] = 0;
      if ( !inited )
      {
        *a1 = v2;
        return 0;
      }
      v7 = (void *)v2[299];
      if ( v7 )
        Curl_cfree(v7);
    }
    else
    {
      v6 = 27;
    }
    Curl_freeset((int)v2);
    Curl_cfree(v2);
    return v6;
  }
  return result;
}
