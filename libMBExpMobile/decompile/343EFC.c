/*
 * func-name: Curl_mk_connc
 * func-address: 0x343efc
 * export-type: decompile
 * callers: 0x339d58, 0x33c4e8, 0x346a64
 * callees: none
 */

_DWORD *__fastcall Curl_mk_connc(int a1, int a2)
{
  size_t v2; // r5
  _DWORD *v3; // r4
  void *v4; // r0
  void *v6; // r0

  if ( a1 )
  {
    v2 = 10;
    if ( a2 > 0 )
    {
      v2 = a2;
      if ( a2 > 0x1FFFFFFF )
        goto LABEL_4;
    }
  }
  else
  {
    v2 = 5;
    if ( a2 > 0 )
    {
      v2 = a2;
      if ( a2 > 0x1FFFFFFF )
LABEL_4:
        v2 = 0x1FFFFFFF;
    }
  }
  v3 = Curl_ccalloc(1u, 0xCu);
  if ( v3 )
  {
    v4 = Curl_ccalloc(v2, 4u);
    *v3 = v4;
    if ( v4 )
    {
      v3[1] = v2;
    }
    else
    {
      v6 = v3;
      v3 = 0;
      Curl_cfree(v6);
    }
  }
  return v3;
}
