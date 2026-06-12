/*
 * func-name: _ZN14rglWidget_base17set_text_positionERK7rglVec2
 * func-address: 0x13403c
 * export-type: decompile
 * callers: none
 * callees: none
 */

_DWORD *__fastcall rglWidget_base::set_text_position(_DWORD *result, int *a2)
{
  int v2; // r2
  int v3; // r2
  int v4; // r1

  v2 = result[167];
  if ( (v2 & 1) != 0 )
    result[167] = v2 & 0xFFFFFFFE;
  v3 = *a2;
  v4 = a2[1];
  result[162] = v3;
  result[163] = v4;
  return result;
}
