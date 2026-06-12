/*
 * func-name: Curl_add_custom_headers
 * func-address: 0x340c04
 * export-type: decompile
 * callers: 0x342640, 0x34f4f4
 * callees: 0x50f68, 0x340a60, 0x34ef8c
 */

int __fastcall Curl_add_custom_headers(int a1, void **a2)
{
  int i; // r4
  const char *v5; // r6
  char *v6; // r0
  unsigned __int8 *v7; // r2
  int result; // r0
  char *v9; // r0
  _BYTE *v10; // r2
  int v11; // r3
  _BYTE *v12; // r2

  for ( i = *(_DWORD *)(*(_DWORD *)a1 + 440); i; i = *(_DWORD *)(i + 4) )
  {
    v5 = *(const char **)i;
    v6 = strchr(*(const char **)i, 58);
    if ( v6 )
    {
      v7 = (unsigned __int8 *)(v6 + 1);
      if ( v6[1] )
      {
        if ( (*(_BYTE *)(ctype_ + (unsigned __int8)v6[1] + 1) & 8) != 0 )
        {
          while ( *++v7 )
          {
            if ( (*(_BYTE *)(ctype_ + *v7 + 1) & 8) == 0 )
              goto LABEL_7;
          }
          continue;
        }
LABEL_7:
        if ( *(_DWORD *)(a1 + 492) )
        {
          if ( Curl_raw_nequal("Host:", v5, 5) )
            continue;
          v5 = *(const char **)i;
        }
        if ( *(_DWORD *)(*(_DWORD *)a1 + 492) == 3 )
        {
          if ( Curl_raw_nequal("Content-Type:", v5, 13) )
            continue;
          v5 = *(const char **)i;
        }
        if ( *(_BYTE *)(a1 + 419) )
        {
          if ( Curl_raw_nequal("Content-Length", v5, 14) )
            continue;
          v5 = *(const char **)i;
        }
        if ( !*(_DWORD *)(a1 + 504) || !Curl_raw_nequal("Connection", v5, 10) )
        {
          result = Curl_add_bufferf(a2, (int)"%s\r\n");
          if ( result )
            return result;
        }
      }
    }
    else
    {
      v9 = strchr(v5, 59);
      if ( v9 )
      {
        v10 = v9 + 1;
        if ( v9[1] )
        {
          if ( (*(_BYTE *)(ctype_ + (unsigned __int8)v9[1] + 1) & 8) == 0 )
            continue;
          v10 = v9 + 2;
          v11 = (unsigned __int8)v9[2];
          if ( v9[2] )
          {
            while ( (*(_BYTE *)(ctype_ + v11 + 1) & 8) != 0 )
            {
              v11 = (unsigned __int8)*++v10;
              if ( !*v10 )
                goto LABEL_24;
            }
            continue;
          }
        }
LABEL_24:
        v12 = v10 - 1;
        if ( *v12 == 59 )
        {
          *v12 = 58;
          result = Curl_add_bufferf(a2, (int)"%s\r\n");
          if ( result )
            return result;
        }
      }
    }
  }
  return 0;
}
