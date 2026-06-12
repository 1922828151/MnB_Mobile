/*
 * func-name: getpwuid
 * func-address: 0x51ba4
 * export-type: decompile
 * callers: 0x349d90
 * callees: none
 */

// attributes: thunk
struct passwd *getpwuid(__uid_t uid)
{
  return __imp_getpwuid(uid);
}
