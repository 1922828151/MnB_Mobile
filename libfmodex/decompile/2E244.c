/*
 * func-name: sub_2E244
 * func-address: 0x2e244
 * export-type: decompile
 * callers: 0x2e2ec, 0x49ba4, 0x50024
 * callees: none
 */

_DWORD *__fastcall sub_2E244(_DWORD *result)
{
  int *v1; // r8

  v1 = _data_start;
  *result = &off_F31C0;
  result[2] = result + 1;
  result[14] = sub_2E058;
  result[6] = v1;
  result[31] = result + 30;
  result[33] = -1;
  result[67] = 0;
  result[12] = sub_2E098;
  result[13] = sub_2E090;
  result[1] = result + 1;
  result[3] = 0;
  result[4] = -1;
  result[30] = result + 30;
  result[32] = 0;
  result[17] = 0;
  return result;
}
