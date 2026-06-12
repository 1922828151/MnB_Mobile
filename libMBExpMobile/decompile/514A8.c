/*
 * func-name: gethostbyname
 * func-address: 0x514a8
 * export-type: decompile
 * callers: 0xd01b8, 0x1d2674
 * callees: none
 */

// attributes: thunk
struct hostent *gethostbyname(const char *name)
{
  return __imp_gethostbyname(name);
}
