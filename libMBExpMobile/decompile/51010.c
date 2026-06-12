/*
 * func-name: freeaddrinfo
 * func-address: 0x51010
 * export-type: decompile
 * callers: 0x34f244
 * callees: none
 */

// attributes: thunk
void freeaddrinfo(struct addrinfo *ai)
{
  __imp_freeaddrinfo(ai);
}
