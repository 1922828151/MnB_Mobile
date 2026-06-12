/*
 * func-name: Curl_inet_pton
 * func-address: 0x33cfa8
 * export-type: decompile
 * callers: 0x33a2ec, 0x34df00, 0x34f218
 * callees: 0x50f68, 0x51244, 0x51760
 */

int __fastcall Curl_inet_pton(int a1, unsigned __int8 *a2, void *a3)
{
  _BYTE *v5; // r7
  int v6; // r8
  int i; // r6
  int v8; // r5
  char *v9; // r0
  unsigned int v10; // r0
  _BYTE src[44]; // [sp+Ch] [bp-2Ch] BYREF

  if ( a1 == 2 )
  {
    src[0] = 0;
    v5 = src;
    v6 = 0;
    for ( i = 0; ; i = 0 )
    {
      v8 = *a2++;
      if ( !v8 )
        break;
      while ( 1 )
      {
        v9 = strchr("0123456789", v8);
        if ( !v9 )
          break;
        if ( i && !*v5 )
          return 0;
        v10 = (unsigned int)&v9[10 * (unsigned __int8)*v5 - (_DWORD)"0123456789"];
        if ( v10 > 0xFF )
          return 0;
        *v5 = v10;
        if ( !i && ++v6 > 4 )
          return 0;
        v8 = *a2;
        i = 1;
        ++a2;
        if ( !v8 )
          goto LABEL_12;
      }
      if ( !i || v8 != 46 || v6 == 4 )
        return 0;
      *++v5 = 0;
    }
LABEL_12:
    if ( v6 <= 3 )
      return 0;
    memcpy(a3, src, 4u);
    return 1;
  }
  else
  {
    *(_DWORD *)_errno() = 97;
    return -1;
  }
}
