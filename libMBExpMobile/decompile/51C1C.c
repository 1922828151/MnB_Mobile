/*
 * func-name: select
 * func-address: 0x51c1c
 * export-type: decompile
 * callers: 0x33d57c, 0x33d634, 0x33d8dc
 * callees: none
 */

// attributes: thunk
int select(int nfds, fd_set *readfds, fd_set *writefds, fd_set *exceptfds, struct timeval *timeout)
{
  return __imp_select(nfds, readfds, writefds, exceptfds, timeout);
}
