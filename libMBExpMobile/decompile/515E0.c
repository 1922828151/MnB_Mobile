/*
 * func-name: difftime
 * func-address: 0x515e0
 * export-type: decompile
 * callers: 0x1f42e4
 * callees: none
 */

// attributes: thunk
double difftime(time_t time1, time_t time0)
{
  return __imp_difftime(time1, time0);
}
