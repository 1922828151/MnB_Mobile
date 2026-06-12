/*
 * func-name: select
 * func-address: 0x12314
 * export-type: decompile
 * callers: 0xae370
 * callees: none
 */

// attributes: thunk
int select(int nfds, fd_set *readfds, fd_set *writefds, fd_set *exceptfds, struct timeval *timeout)
{
  return __imp_select(nfds, readfds, writefds, exceptfds, timeout);
}
