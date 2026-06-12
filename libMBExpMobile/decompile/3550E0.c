/*
 * func-name: sub_3550E0
 * func-address: 0x3550e0
 * export-type: decompile
 * callers: 0x355378, 0x355384
 * callees: 0x51760, 0x518e0
 */

int __fastcall sub_3550E0(int fd, char *buf, size_t n)
{
  size_t v6; // r4
  ssize_t v7; // r0

  v6 = n;
  do
  {
    while ( 1 )
    {
      v7 = write(fd, buf, v6);
      if ( v7 == -1 )
        break;
      v6 -= v7;
      buf += v7;
      if ( !v6 )
        return n - v6;
    }
  }
  while ( *(_DWORD *)_errno() == 4 );
  return n - v6;
}
