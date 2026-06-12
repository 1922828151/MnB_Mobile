/*
 * func-name: Curl_getaddrinfo_ex
 * func-address: 0x34f244
 * export-type: decompile
 * callers: 0x34df00
 * callees: 0x51010, 0x51244, 0x51a18, 0x34f008
 */

int __fastcall Curl_getaddrinfo_ex(const char *a1, const char *a2, const struct addrinfo *a3, int **a4)
{
  int v5; // r11
  struct addrinfo *v6; // r4
  int *v7; // r7
  int *v8; // r5
  int ai_protocol; // r3
  void *v10; // r0
  int v11; // r0
  int *ptr; // [sp+4h] [bp-3Ch]
  struct addrinfo *pai; // [sp+14h] [bp-2Ch] BYREF

  *a4 = 0;
  v5 = getaddrinfo(a1, a2, a3, &pai);
  if ( !v5 )
  {
    v6 = pai;
    if ( pai )
    {
      ptr = 0;
      v7 = 0;
      while ( 1 )
      {
        while ( v6->ai_family != 2 || !v6->ai_canonname || (int)v6->ai_addrlen < 16 )
        {
          v6 = v6->ai_next;
          if ( !v6 )
            goto LABEL_18;
        }
        v8 = (int *)Curl_cmalloc(32);
        if ( !v8 )
          goto LABEL_27;
        *v8 = v6->ai_flags;
        v8[1] = v6->ai_family;
        v8[2] = v6->ai_socktype;
        ai_protocol = v6->ai_protocol;
        v8[6] = 0;
        v8[5] = 0;
        v8[3] = ai_protocol;
        v8[4] = 16;
        v8[7] = 0;
        v10 = Curl_cmalloc(16);
        v8[6] = (int)v10;
        if ( !v10 )
        {
          Curl_cfree(v8);
LABEL_27:
          v5 = 6;
          goto LABEL_18;
        }
        memcpy(v10, v6->ai_canonname, 0x10u);
        if ( v6->ai_addr )
        {
          v11 = ((int (*)(void))Curl_cstrdup)();
          v8[5] = v11;
          if ( !v11 )
            break;
        }
        if ( !ptr )
          ptr = v8;
        if ( v7 )
          v7[7] = (int)v8;
        v6 = v6->ai_next;
        v7 = v8;
        if ( !v6 )
          goto LABEL_18;
      }
      Curl_cfree((void *)v8[6]);
      Curl_cfree(v8);
      v5 = 6;
LABEL_18:
      if ( pai )
        freeaddrinfo(pai);
      if ( v5 )
      {
        Curl_freeaddrinfo(ptr);
        ptr = 0;
      }
      else if ( !ptr )
      {
        v5 = 8;
      }
    }
    else
    {
      v5 = 8;
      ptr = 0;
    }
    *a4 = ptr;
  }
  return v5;
}
