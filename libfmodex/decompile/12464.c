/*
 * func-name: fclose
 * func-address: 0x12464
 * export-type: decompile
 * callers: 0xacce8, 0xad438, 0xadf70, 0xb7610
 * callees: none
 */

// attributes: thunk
int fclose(FILE *stream)
{
  return __imp_fclose(stream);
}
