/*
 * func-name: socket
 * func-address: 0x12ba8
 * export-type: decompile
 * callers: 0xae284, 0xae370
 * callees: none
 */

// attributes: thunk
int socket(int a1, int a2, int a3)
{
  return __imp_socket(a1, a2, a3);
}
