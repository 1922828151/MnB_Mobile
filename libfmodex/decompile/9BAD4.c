/*
 * func-name: sub_9BAD4
 * func-address: 0x9bad4
 * export-type: decompile
 * callers: 0x9d1b4
 * callees: none
 */

_DWORD *__fastcall sub_9BAD4(_DWORD *result, float a2)
{
  int v2; // s15
  int v3; // r2

  result[351] = 1002525898;
  result[352] = 1006391368;
  v2 = (int)(float)(a2 * 0.0077);
  v3 = (int)(float)(a2 * 0.0059);
  result[353] = v3;
  result[361] = v3 - 1;
  result[354] = v2;
  result[362] = v2 - 1;
  return result;
}
