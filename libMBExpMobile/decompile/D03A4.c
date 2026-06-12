/*
 * func-name: mbnet_socket_set_option
 * func-address: 0xd03a4
 * export-type: decompile
 * callers: 0xce5e0
 * callees: 0x515d4, 0x5182c
 */

int __fastcall mbnet_socket_set_option(int fd, int a2, int a3)
{
  int result; // r0
  int v5; // r0
  _DWORD optval[3]; // [sp+4h] [bp-Ch] BYREF

  result = -1;
  optval[0] = a3;
  switch ( a2 )
  {
    case 1:
      v5 = fcntl(fd, 3);
      result = fcntl(fd, 4, v5 | 0x800);
      break;
    case 2:
      result = setsockopt(fd, 1, 6, optval, 4u);
      break;
    case 3:
      result = setsockopt(fd, 1, 8, optval, 4u);
      break;
    case 4:
      result = setsockopt(fd, 1, 7, optval, 4u);
      break;
    default:
      break;
  }
  if ( result != -1 )
    return 0;
  return result;
}
