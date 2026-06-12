/*
 * func-name: strcoll
 * func-address: 0x5185c
 * export-type: decompile
 * callers: 0x39bbec
 * callees: none
 */

// attributes: thunk
int strcoll(const char *s1, const char *s2)
{
  return __imp_strcoll(s1, s2);
}
