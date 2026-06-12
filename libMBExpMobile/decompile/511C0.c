/*
 * func-name: inet_ntoa
 * func-address: 0x511c0
 * export-type: decompile
 * callers: 0xd0218, 0xd0250, 0x1446b0
 * callees: none
 */

// attributes: thunk
char *inet_ntoa(struct in_addr in)
{
  return __imp_inet_ntoa(in);
}
