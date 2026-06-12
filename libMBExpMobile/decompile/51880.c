/*
 * func-name: gethostbyaddr
 * func-address: 0x51880
 * export-type: decompile
 * callers: 0xd0250
 * callees: none
 */

// attributes: thunk
struct hostent *gethostbyaddr(const void *addr, __socklen_t len, int type)
{
  return __imp_gethostbyaddr(addr, len, type);
}
