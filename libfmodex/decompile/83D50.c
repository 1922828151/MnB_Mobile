/*
 * func-name: sub_83D50
 * func-address: 0x83d50
 * export-type: decompile
 * callers: 0x83dc8
 * callees: 0x12adc
 */

int __fastcall sub_83D50(int a1, int a2, _DWORD *a3, char *s)
{
  if ( !a2 )
  {
    *a3 = *(_DWORD *)(a1 + 308);
    sprintf(s, "%.02f", *(float *)(a1 + 308));
    return 0;
  }
  if ( a2 != 1 )
    return 0;
  *a3 = *(_DWORD *)(a1 + 300);
  sprintf(s, "%.02f", *(float *)(a1 + 300));
  return 0;
}
