/*
 * func-name: usleep
 * func-address: 0x11c90
 * export-type: decompile
 * callers: 0xade1c
 * callees: none
 */

// attributes: thunk
int usleep(__useconds_t useconds)
{
  return __imp_usleep(useconds);
}
