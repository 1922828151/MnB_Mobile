/*
 * func-name: sub_827FC
 * func-address: 0x827fc
 * export-type: decompile
 * callers: 0x8283c
 * callees: 0x12adc
 */

int __fastcall sub_827FC(int a1, int a2, _DWORD *a3, char *s)
{
  if ( !a2 )
  {
    *a3 = *(_DWORD *)(a1 + 300);
    sprintf(s, "%.02f", *(float *)(a1 + 300));
  }
  return 0;
}
