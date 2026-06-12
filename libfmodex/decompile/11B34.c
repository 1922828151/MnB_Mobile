/*
 * func-name: gethostbyname
 * func-address: 0x11b34
 * export-type: decompile
 * callers: 0xae370
 * callees: none
 */

// attributes: thunk
struct hostent *gethostbyname(const char *name)
{
  return __imp_gethostbyname(name);
}
