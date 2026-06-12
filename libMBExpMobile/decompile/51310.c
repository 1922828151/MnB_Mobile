/*
 * func-name: qsort
 * func-address: 0x51310
 * export-type: decompile
 * callers: 0x33f2dc
 * callees: none
 */

// attributes: thunk
void qsort(void *base, size_t nmemb, size_t size, __compar_fn_t compar)
{
  __imp_qsort(base, nmemb, size, compar);
}
