/*
 * func-name: sub_AE158
 * func-address: 0xae158
 * export-type: decompile
 * callers: 0x2eb94, 0xa7150
 * callees: 0x11da4, 0x12e0c
 */

int __fastcall sub_AE158(int fd, char *buf, size_t n, _DWORD *a4)
{
  char *v5; // r5
  bool v7; // zf
  size_t v8; // r4
  ssize_t v9; // r0

  v5 = buf;
  if ( fd == -1 )
    return 51;
  v7 = buf == 0;
  if ( buf )
    v7 = n == 0;
  if ( v7 || !a4 )
    return 37;
  v8 = n;
  *a4 = 0;
  while ( 1 )
  {
    v9 = send(fd, v5, v8, 0);
    v5 += v9;
    if ( v9 == -1 )
      break;
    v8 -= v9;
    *a4 += v9;
    if ( !v8 )
      return 0;
  }
  if ( *(_DWORD *)_errno() != 11 )
    return 51;
  return 53;
}
