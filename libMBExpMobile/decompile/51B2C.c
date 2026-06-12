/*
 * func-name: inet_aton
 * func-address: 0x51b2c
 * export-type: decompile
 * callers: 0xd01b8
 * callees: none
 */

// attributes: thunk
int inet_aton(const char *cp, struct in_addr *inp)
{
  return __imp_inet_aton(cp, inp);
}
