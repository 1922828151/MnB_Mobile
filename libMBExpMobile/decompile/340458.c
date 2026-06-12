/*
 * func-name: sub_340458
 * func-address: 0x340458
 * export-type: decompile
 * callers: 0x3412f4, 0x342232
 * callees: 0x50f68, 0x51244
 */

_BYTE *__fastcall sub_340458(char *s)
{
  int v1; // r3
  char *v2; // r4
  char *v3; // r0
  size_t v4; // r7
  _BYTE *v5; // r0
  _BYTE *v6; // r6

  v1 = (unsigned __int8)*s;
  if ( v1 == 58 )
  {
LABEL_18:
    v2 = s + 1;
  }
  else
  {
    while ( v1 )
    {
      v1 = (unsigned __int8)*++s;
      if ( v1 == 58 )
        goto LABEL_18;
    }
    v2 = s;
  }
  for ( ; *v2 && (*(_BYTE *)(ctype_ + (unsigned __int8)*v2 + 1) & 8) != 0; ++v2 )
    ;
  v3 = strchr(v2, 13);
  if ( v3 || (v3 = strchr(v2, 10)) != 0 || (v3 = strchr(v2, 0), v6 = 0, v3) )
  {
    if ( v3 > v2 && (*(_BYTE *)(ctype_ + (unsigned __int8)*v3 + 1) & 8) != 0 && --v3 != v2 )
    {
      do
      {
        if ( (*(_BYTE *)(ctype_ + (unsigned __int8)*v3 + 1) & 8) == 0 )
          break;
        --v3;
      }
      while ( v3 != v2 );
    }
    v4 = v3 - v2 + 1;
    v5 = Curl_cmalloc(v3 - v2 + 2);
    v6 = v5;
    if ( v5 )
    {
      memcpy(v5, v2, v4);
      v6[v4] = 0;
    }
  }
  return v6;
}
