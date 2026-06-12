/*
 * func-name: mbnet_socket_receive
 * func-address: 0xd054c
 * export-type: decompile
 * callers: 0xcf268
 * callees: 0x50ecc, 0x512bc, 0x51760
 */

ssize_t __fastcall mbnet_socket_receive(int a1, int a2, struct iovec *a3)
{
  ssize_t result; // r0
  int v5; // r1
  _WORD v6[2]; // [sp+0h] [bp-40h] BYREF
  int v7; // [sp+4h] [bp-3Ch]
  struct msghdr message; // [sp+10h] [bp-30h] BYREF

  memset(&message, 0, sizeof(message));
  if ( a2 )
  {
    message.msg_name = v6;
    message.msg_namelen = 16;
  }
  message.msg_iov = a3;
  message.msg_iovlen = 1;
  result = recvmsg(a1, &message, 0x4000);
  if ( result == -1 )
  {
    v5 = *(_DWORD *)_errno();
    result = 0;
    if ( v5 != 11 )
      return -1;
  }
  else if ( a2 )
  {
    *(_DWORD *)a2 = v7;
    *(_WORD *)(a2 + 4) = __rev16(v6[1]);
  }
  return result;
}
