/*
 * func-name: Curl_updateconninfo
 * func-address: 0x33a1b8
 * export-type: decompile
 * callers: 0x33a2ec, 0x33a9bc, 0x34472c
 * callees: 0x51280, 0x512bc, 0x51760, 0x51d9c, 0x33a074, 0x33a0c0, 0x33d45c, 0x3439ec
 */

void *__fastcall Curl_updateconninfo(int *a1, int fd)
{
  int v4; // r8
  int v6; // r7
  const char *v7; // r0
  int v8; // r7
  const char *v9; // r0
  int v10; // r7
  const char *v11; // r0
  int v12; // r7
  const char *v13; // r0
  socklen_t v14; // [sp+0h] [bp-130h] BYREF
  struct sockaddr v15; // [sp+4h] [bp-12Ch] BYREF
  sockaddr addr; // [sp+84h] [bp-ACh] BYREF

  v4 = *a1;
  if ( *((_BYTE *)a1 + 405) )
    return Curl_persistconninfo(a1);
  v14 = 128;
  if ( getpeername(fd, &addr, &v14) )
  {
    v6 = *(_DWORD *)_errno();
    v7 = (const char *)Curl_strerror(a1, v6);
    return (void *)Curl_failf(v4, "getpeername() failed with errno %d: %s", v6, v7);
  }
  v14 = 128;
  if ( getsockname(fd, &v15, &v14) )
  {
    v8 = *(_DWORD *)_errno();
    v9 = (const char *)Curl_strerror(a1, v8);
    return (void *)Curl_failf(v4, "getsockname() failed with errno %d: %s", v8, v9);
  }
  if ( !sub_33A0C0((const char *)&addr, (_BYTE *)a1 + 158, a1 + 51) )
  {
    v10 = *(_DWORD *)_errno();
    v11 = (const char *)Curl_strerror(a1, v10);
    return (void *)Curl_failf(v4, "ssrem inet_ntop() failed with errno %d: %s", v10, v11);
  }
  if ( sub_33A0C0((const char *)&v15, (_BYTE *)a1 + 208, a1 + 64) )
    return Curl_persistconninfo(a1);
  v12 = *(_DWORD *)_errno();
  v13 = (const char *)Curl_strerror(a1, v12);
  return (void *)Curl_failf(v4, "ssloc inet_ntop() failed with errno %d: %s", v12, v13);
}
