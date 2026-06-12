/*
 * func-name: Curl_if2ip
 * func-address: 0x348880
 * export-type: decompile
 * callers: 0x33a2ec
 * callees: 0x50f20, 0x51244, 0x512bc, 0x51928, 0x51a0c, 0x51c7c, 0x33d4ec
 */

char *__fastcall Curl_if2ip(int a1, char *s, char *a3, size_t a4)
{
  __int16 v5; // r7
  char *v8; // r6
  size_t v10; // r10
  int fd; // [sp+4h] [bp-54h]
  int v12; // [sp+8h] [bp-50h] BYREF
  _DWORD dest[4]; // [sp+Ch] [bp-4Ch] BYREF
  int v14; // [sp+1Ch] [bp-3Ch]
  int v15; // [sp+20h] [bp-38h]
  int v16; // [sp+24h] [bp-34h]
  int v17; // [sp+28h] [bp-30h]

  v5 = a1;
  if ( !s )
    return 0;
  if ( a1 != 2 )
    return 0;
  v10 = strlen(s);
  if ( v10 > 0xF )
    return 0;
  fd = socket(2, 1, 0);
  if ( fd == -1 )
    return 0;
  memset(dest, 0, sizeof(dest));
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  memcpy(dest, s, v10 + 1);
  LOWORD(v14) = v5;
  if ( ioctl(fd, 0x8915u) < 0 )
  {
    close(fd);
    return 0;
  }
  else
  {
    v12 = v15;
    v8 = Curl_inet_ntop((unsigned __int16)v14, (unsigned __int8 *)&v12, a3, a4);
    close(fd);
  }
  return v8;
}
