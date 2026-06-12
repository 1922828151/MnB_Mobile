/*
 * func-name: qsort
 * func-address: 0x12968
 * export-type: decompile
 * callers: 0xbcea8, 0xbd0ec, 0xc0b20, 0xc5424
 * callees: none
 */

// attributes: thunk
void qsort(void *a1, size_t a2, size_t a3, int (*a4)(const void *, const void *))
{
  __imp_qsort(a1, a2, a3, a4);
}
