/*
 * func-name: getaddrinfo
 * func-address: 0x51a18
 * export-type: decompile
 * callers: 0x34f244
 * callees: none
 */

// attributes: thunk
int getaddrinfo(const char *name, const char *service, const struct addrinfo *req, struct addrinfo **pai)
{
  return __imp_getaddrinfo(name, service, req, pai);
}
