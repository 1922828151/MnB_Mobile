/*
 * func-name: accept
 * func-address: 0x12ee4
 * export-type: decompile
 * callers: 0xae210
 * callees: none
 */

// attributes: thunk
int accept(int a1, struct sockaddr *a2, socklen_t *a3)
{
  return __imp_accept(a1, a2, a3);
}
