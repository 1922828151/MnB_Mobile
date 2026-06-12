/*
 * func-name: wctype
 * func-address: 0x51748
 * export-type: decompile
 * callers: 0x39fad4
 * callees: none
 */

// attributes: thunk
wctype_t wctype(const char *property)
{
  return __imp_wctype(property);
}
