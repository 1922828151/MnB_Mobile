/*
 * func-name: strncpy
 * func-address: 0x127ac
 * export-type: decompile
 * callers: 0x5d888
 * callees: none
 */

// attributes: thunk
char *strncpy(char *a1, const char *a2, size_t a3)
{
  return __imp_strncpy(a1, a2, a3);
}
