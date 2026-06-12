/*
 * func-name: mbnet_socket_send
 * func-address: 0xd047c
 * export-type: decompile
 * callers: 0xce6ac, 0xceb48, 0xced58, 0xcf268
 * callees: 0x512bc, 0x5155c, 0x51760
 */

ssize_t __fastcall mbnet_socket_send(int a1, int a2, struct iovec *a3)
{
  ssize_t result; // r0
  int v4; // r1
  _QWORD v5[2]; // [sp+0h] [bp-40h] BYREF
  msghdr message; // [sp+10h] [bp-30h] BYREF

  memset(&message, 0, sizeof(message));
  if ( a2 )
  {
    v5[0] = 2;
    v5[1] = 0;
    WORD1(v5[0]) = __rev16(*(unsigned __int16 *)(a2 + 4));
    HIDWORD(v5[0]) = *(_DWORD *)a2;
    message.msg_name = v5;
    message.msg_namelen = 16;
  }
  message.msg_iov = a3;
  message.msg_iovlen = 1;
  result = sendmsg(a1, &message, 0x4000);
  if ( result == -1 )
  {
    v4 = *(_DWORD *)_errno();
    result = 0;
    if ( v4 != 11 )
      return -1;
  }
  return result;
}
