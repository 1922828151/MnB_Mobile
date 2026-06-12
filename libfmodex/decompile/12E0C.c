/*
 * func-name: __errno
 * func-address: 0x12e0c
 * export-type: decompile
 * callers: 0xadff8, 0xae158, 0xae210, 0xae370, 0xc16dc, 0xc9eb8
 * callees: none
 */

// attributes: thunk
int _errno()
{
  return __errno();
}
