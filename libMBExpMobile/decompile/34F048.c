/*
 * func-name: Curl_he2ai
 * func-address: 0x34f048
 * export-type: decompile
 * callers: 0x34f160
 * callees: 0x51244, 0x34f008
 */

_DWORD *__fastcall Curl_he2ai(int a1, unsigned __int16 a2)
{
  _DWORD *v3; // r11
  const void *v4; // r9
  int v5; // r8
  _DWORD *v6; // r7
  void *v7; // r4
  char *v8; // r0
  void *v9; // r0
  int v10; // r3
  _WORD *v11; // r7
  __int16 v13; // [sp+4h] [bp-2Ch]

  v3 = 0;
  if ( a1 )
  {
    v4 = **(const void ***)(a1 + 16);
    if ( v4 )
    {
      v5 = 4;
      v13 = HIBYTE(a2) | (a2 << 8);
      v6 = 0;
      while ( 1 )
      {
        v7 = Curl_ccalloc(1, 32);
        if ( !v7 )
          goto LABEL_15;
        v8 = Curl_cstrdup(*(const char **)a1);
        *((_DWORD *)v7 + 5) = v8;
        if ( !v8 )
        {
          Curl_cfree(v7);
LABEL_15:
          Curl_freeaddrinfo(v3);
          return 0;
        }
        v9 = Curl_ccalloc(1, 16);
        *((_DWORD *)v7 + 6) = v9;
        if ( !v9 )
          break;
        if ( !v3 )
          v3 = v7;
        if ( v6 )
          v6[7] = v7;
        v10 = *(_DWORD *)(a1 + 8);
        *((_DWORD *)v7 + 2) = 1;
        *((_DWORD *)v7 + 1) = v10;
        *((_DWORD *)v7 + 4) = 16;
        if ( v10 == 2 )
        {
          v11 = (_WORD *)*((_DWORD *)v7 + 6);
          memcpy(v11 + 2, v4, 4u);
          *v11 = *(_DWORD *)(a1 + 8);
          v11[1] = v13;
        }
        v6 = v7;
        v4 = *(const void **)(*(_DWORD *)(a1 + 16) + v5);
        v5 += 4;
        if ( !v4 )
          return v3;
      }
      Curl_cfree(*((void **)v7 + 5));
      Curl_cfree(v7);
      Curl_freeaddrinfo(v3);
      return 0;
    }
  }
  return v3;
}
