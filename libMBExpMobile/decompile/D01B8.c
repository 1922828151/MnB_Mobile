/*
 * func-name: mbnet_address_set_host
 * func-address: 0xd01b8
 * export-type: decompile
 * callers: 0x143870, 0x1446b0
 * callees: 0x514a8, 0x51b2c
 */

int __fastcall mbnet_address_set_host(struct in_addr *a1, char *name)
{
  struct hostent *v4; // r0
  int result; // r0
  int v6; // r1

  v4 = gethostbyname(name);
  if ( v4 && v4->h_addrtype == 2 )
  {
    a1->s_addr = (*(struct in_addr **)v4->h_addr_list)->s_addr;
    return 0;
  }
  else
  {
    v6 = inet_aton(name, a1);
    result = 0;
    if ( !v6 )
      return -1;
  }
  return result;
}
