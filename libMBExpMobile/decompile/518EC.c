/*
 * func-name: strcasecmp
 * func-address: 0x518ec
 * export-type: decompile
 * callers: 0x13c89c, 0x34c450
 * callees: none
 */

// attributes: thunk
int strcasecmp(const char *s1, const char *s2)
{
  return __imp_strcasecmp(s1, s2);
}
