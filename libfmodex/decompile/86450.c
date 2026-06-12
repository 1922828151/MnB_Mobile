/*
 * func-name: sub_86450
 * func-address: 0x86450
 * export-type: decompile
 * callers: 0x864c8
 * callees: 0x12adc
 */

int __fastcall sub_86450(int a1, int a2, _DWORD *a3, char *s)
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
