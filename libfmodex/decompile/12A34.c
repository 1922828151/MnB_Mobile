/*
 * func-name: inet_addr
 * func-address: 0x12a34
 * export-type: decompile
 * callers: 0xae370
 * callees: none
 */

// attributes: thunk
in_addr_t inet_addr(const char *cp)
{
  return __imp_inet_addr(cp);
}
