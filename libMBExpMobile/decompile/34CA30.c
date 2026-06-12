/*
 * func-name: curl_share_setopt
 * func-address: 0x34ca30
 * export-type: decompile
 * callers: none
 * callees: 0x33ad8c, 0x33df58, 0x33f0d4, 0x33fd38
 */

int __fastcall curl_share_setopt(_DWORD *a1, int a2, int a3)
{
  int v3; // r3
  int result; // r0
  _DWORD *v6; // r0
  _DWORD *v7; // r0
  void *v8; // r0
  int v9; // r0

  v3 = a1[1];
  result = 2;
  if ( !v3 )
  {
    switch ( a2 )
    {
      case 1:
        *a1 |= 1 << a3;
        switch ( a3 )
        {
          case 3:
            if ( a1[5] )
              return 0;
            v7 = Curl_mk_dnscache();
            a1[5] = v7;
            if ( v7 )
              return 0;
            break;
          case 4:
            return 5;
          case 2:
            if ( a1[6] )
              return 0;
            v9 = Curl_cookie_init(0, 0, 0, 1);
            a1[6] = v9;
            if ( v9 )
              return 0;
            break;
          default:
            return 1;
        }
        return 4;
      case 2:
        *a1 &= ~(1 << a3);
        if ( a3 == 3 )
        {
          v8 = (void *)a1[5];
          if ( v8 )
          {
            Curl_hash_destroy(v8);
            a1[5] = 0;
            return 0;
          }
        }
        else if ( a3 > 3 )
        {
          if ( a3 == 4 )
            return 5;
          if ( a3 != 5 )
            return 1;
        }
        else
        {
          if ( a3 != 2 )
            return 1;
          v6 = (_DWORD *)a1[6];
          if ( v6 )
          {
            Curl_cookie_cleanup(v6);
            a1[6] = 0;
            return 0;
          }
        }
        return 0;
      case 3:
        result = 0;
        a1[2] = a3;
        return result;
      case 4:
        result = 0;
        a1[3] = a3;
        return result;
      case 5:
        result = 0;
        a1[4] = a3;
        return result;
      default:
        return 1;
    }
  }
  return result;
}
