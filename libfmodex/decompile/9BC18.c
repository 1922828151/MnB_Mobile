/*
 * func-name: sub_9BC18
 * func-address: 0x9bc18
 * export-type: decompile
 * callers: 0x9d1b4
 * callees: none
 */

_DWORD *__fastcall sub_9BC18(_DWORD *result)
{
  _DWORD *v1; // r1
  int v2; // r2

  v1 = result + 238;
  v2 = 0;
  result[341] = 0;
  result[305] = 0;
  result[359] = 0;
  result[360] = 0;
  do
  {
    ++v2;
    v1[1] = 0;
    ++v1;
  }
  while ( v2 != 8 );
  return result;
}
