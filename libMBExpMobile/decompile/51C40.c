/*
 * func-name: poll
 * func-address: 0x51c40
 * export-type: decompile
 * callers: 0x355488
 * callees: none
 */

// attributes: thunk
int poll(struct pollfd *fds, nfds_t nfds, int timeout)
{
  return __imp_poll(fds, nfds, timeout);
}
