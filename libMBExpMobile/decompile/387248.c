/*
 * func-name: sub_387248
 * func-address: 0x387248
 * export-type: decompile
 * callers: none
 * callees: none
 */

int *__fastcall sub_387248(int *result, int a2)
{
  if ( result != &dword_2788890 )
  {
    result[2] = 0;
    *result = a2;
    *((_BYTE *)result + a2 + 12) = 0;
  }
  return result;
}
