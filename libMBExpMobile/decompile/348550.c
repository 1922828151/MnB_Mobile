/*
 * func-name: sub_348550
 * func-address: 0x348550
 * export-type: decompile
 * callers: 0x3485c0
 * callees: 0x51058, 0x51dfc, 0x348a74
 */

_BYTE *__fastcall sub_348550(int a1, char *a2)
{
  _BYTE *v2; // r5
  _BYTE *v3; // r4
  _BYTE *v4; // r0
  unsigned int v5; // r3
  int v6; // r2
  _BYTE *v7; // r1
  int v8; // r2
  int v10; // [sp+4h] [bp-14h]

  v2 = 0;
  v3 = (_BYTE *)curl_easy_unescape(a1, a2);
  if ( v3 )
  {
    v4 = malloc(2 * v10 + 1);
    v2 = v4;
    if ( v4 )
    {
      v5 = (unsigned __int8)*v3;
      v6 = 0;
      if ( *v3 )
      {
        v7 = v3;
        do
        {
          while ( v5 != 127 && v5 > 0x20 && v5 != 34 && v5 != 39 && v5 != 92 )
          {
            v4[v6] = v5;
            v5 = (unsigned __int8)*++v7;
            ++v6;
            if ( !*v7 )
              goto LABEL_12;
          }
          v4[v6] = 92;
          v8 = v6 + 1;
          v4[v8] = v5;
          v5 = (unsigned __int8)*++v7;
          v6 = v8 + 1;
        }
        while ( *v7 );
      }
LABEL_12:
      v4[v6] = 0;
      free(v3);
    }
  }
  return v2;
}
