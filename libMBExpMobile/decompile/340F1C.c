/*
 * func-name: Curl_http_input_auth
 * func-address: 0x340f1c
 * export-type: decompile
 * callers: 0x341ce0, 0x34f4f4
 * callees: 0x343dd8, 0x34d008, 0x34ef8c
 */

int __fastcall Curl_http_input_auth(int *a1, int a2, int a3)
{
  int v4; // r9
  int v5; // r3
  int v7; // r2
  _BYTE *v8; // r4
  _DWORD *v9; // r6
  int v10; // r5
  _BOOL4 v11; // [sp+0h] [bp-30h]

  v4 = *a1;
  if ( a2 == 407 )
  {
    v8 = (_BYTE *)(a3 + 19);
    v9 = (_DWORD *)(v4 + 34312);
    v10 = v4 + 34116;
  }
  else
  {
    v8 = (_BYTE *)(a3 + 17);
    v9 = (_DWORD *)(v4 + 34316);
    v10 = v4 + 34100;
  }
  v5 = (unsigned __int8)*v8;
  if ( *v8 )
  {
    if ( (*(_BYTE *)(ctype_ + v5 + 1) & 8) != 0 )
    {
      while ( 1 )
      {
        v5 = (unsigned __int8)*++v8;
        if ( !*v8 )
          break;
        if ( (*(_BYTE *)(ctype_ + v5 + 1) & 8) == 0 )
          goto LABEL_8;
      }
    }
    else
    {
LABEL_8:
      v11 = a2 == 407;
      while ( v5 )
      {
        if ( Curl_raw_nequal("Digest", v8, 6) )
        {
          if ( (*(_DWORD *)(v10 + 8) & 2) != 0 )
          {
            Curl_infof(v4, "Ignoring duplicate digest auth header.\n");
          }
          else
          {
            *v9 |= 2u;
            *(_DWORD *)(v10 + 8) |= 2u;
            if ( Curl_input_digest(a1, v11, v8) != 4 )
            {
              Curl_infof(v4, "Authentication problem. Ignoring this.\n");
              *(_BYTE *)(v4 + 34132) = 1;
            }
          }
        }
        else if ( Curl_raw_nequal("Basic", v8, 5) )
        {
          *v9 |= 1u;
          v7 = *(_DWORD *)(v10 + 4);
          *(_DWORD *)(v10 + 8) |= 1u;
          if ( v7 == 1 )
          {
            *(_DWORD *)(v10 + 8) = 0;
            Curl_infof(v4, "Authentication problem. Ignoring this.\n");
            *(_BYTE *)(v4 + 34132) = 1;
          }
        }
        v5 = (unsigned __int8)*v8;
        if ( v5 == 44 )
        {
LABEL_22:
          v5 = (unsigned __int8)*++v8;
        }
        else
        {
          while ( v5 )
          {
            v5 = (unsigned __int8)*++v8;
            if ( v5 == 44 )
              goto LABEL_22;
          }
        }
        if ( v5 && (*(_BYTE *)(ctype_ + v5 + 1) & 8) != 0 )
        {
          do
            v5 = (unsigned __int8)*++v8;
          while ( *v8 && (*(_BYTE *)(ctype_ + v5 + 1) & 8) != 0 );
        }
      }
    }
  }
  return 0;
}
