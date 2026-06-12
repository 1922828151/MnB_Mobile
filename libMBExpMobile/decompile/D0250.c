/*
 * func-name: mbnet_address_get_host
 * func-address: 0xd0250
 * export-type: decompile
 * callers: none
 * callees: 0x511c0, 0x51880, 0x519b8
 */

int __fastcall mbnet_address_get_host(struct in_addr *a1, char *a2, size_t a3)
{
  struct hostent *v6; // r0
  char *h_name; // r1
  int result; // r0
  struct in_addr v9; // [sp+0h] [bp-18h] BYREF

  v9.s_addr = a1->s_addr;
  v6 = gethostbyaddr(&v9, 4u, 2);
  if ( v6 )
  {
    h_name = v6->h_name;
  }
  else
  {
    h_name = inet_ntoa((struct in_addr)a1->s_addr);
    result = -1;
    if ( !h_name )
      return result;
  }
  strncpy(a2, h_name, a3);
  return 0;
}
