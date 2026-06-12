/*
 * func-name: Curl_ip2addr
 * func-address: 0x34f160
 * export-type: decompile
 * callers: 0x34df00, 0x34f218
 * callees: 0x51244, 0x34f048
 */

_DWORD *__fastcall Curl_ip2addr(int a1, const void *a2, const char *a3, unsigned __int16 a4)
{
  char **v8; // r4
  _DWORD *v9; // r6
  char *v10; // r0
  char *v11; // r7

  v8 = (char **)Curl_cmalloc(0x20u);
  v9 = 0;
  if ( v8 )
  {
    v10 = Curl_cstrdup(a3);
    v11 = v10;
    if ( v10 )
    {
      if ( a1 == 2 )
      {
        memcpy(v8 + 5, a2, sizeof(char *));
        v8[2] = (_BYTE *)(&dword_0 + 2);
        v8[3] = &byte_4;
        v8[1] = 0;
        v8[4] = (char *)(v8 + 6);
        v8[6] = (char *)(v8 + 5);
        *v8 = v11;
        v8[7] = 0;
        v9 = Curl_he2ai((int)v8, a4);
        Curl_cfree(v11);
      }
      else
      {
        v9 = 0;
        Curl_cfree(v10);
      }
    }
    Curl_cfree(v8);
  }
  return v9;
}
