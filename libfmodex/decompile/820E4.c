/*
 * func-name: sub_820E4
 * func-address: 0x820e4
 * export-type: decompile
 * callers: 0x8215c
 * callees: 0x12adc
 */

int __fastcall sub_820E4(int a1, int a2, _DWORD *a3, char *s)
{
  if ( !a2 )
  {
    *a3 = *(_DWORD *)(a1 + 300);
    sprintf(s, "%.02f", *(float *)(a1 + 300));
    return 0;
  }
  if ( a2 != 1 )
    return 0;
  *a3 = *(_DWORD *)(a1 + 312);
  sprintf(s, "%.02f", *(float *)(a1 + 312));
  return 0;
}
