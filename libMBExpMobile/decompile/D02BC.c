/*
 * func-name: mbnet_socket_create
 * func-address: 0xd02bc
 * export-type: decompile
 * callers: 0xce5e0
 * callees: 0x50f20, 0x512bc, 0x51928, 0x51c70
 */

int __fastcall mbnet_socket_create(int a1)
{
  int v2; // r4
  struct sockaddr v4; // [sp+0h] [bp-30h] BYREF

  v2 = socket(2, 2, 0);
  *(_QWORD *)&v4.sa_data[6] = 0;
  *(_QWORD *)&v4.sa_family = 2;
  if ( a1 )
  {
    *(_WORD *)v4.sa_data = __rev16(*(unsigned __int16 *)(a1 + 4));
    *(_DWORD *)&v4.sa_data[2] = *(_DWORD *)a1;
  }
  else
  {
    *(_WORD *)v4.sa_data = 0;
    *(_DWORD *)&v4.sa_data[2] = 0;
  }
  if ( bind(v2, &v4, 0x10u) == -1 )
  {
    close(v2);
    return -1;
  }
  return v2;
}
