/*
 * func-name: mbnet_address_get_host_ip
 * func-address: 0xd0218
 * export-type: decompile
 * callers: none
 * callees: 0x511c0, 0x519b8
 */

int __fastcall mbnet_address_get_host_ip(struct in_addr *a1, char *a2, size_t a3)
{
  char *v5; // r1
  int result; // r0

  v5 = inet_ntoa((struct in_addr)a1->s_addr);
  result = -1;
  if ( v5 )
  {
    strncpy(a2, v5, a3);
    return 0;
  }
  return result;
}
