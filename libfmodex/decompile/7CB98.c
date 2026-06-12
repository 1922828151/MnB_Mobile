/*
 * func-name: sub_7CB98
 * func-address: 0x7cb98
 * export-type: decompile
 * callers: 0x7cc20
 * callees: 0x12adc
 */

int __fastcall sub_7CB98(int a1, unsigned int a2, _DWORD *a3, char *s)
{
  float *v7; // r3

  if ( a2 == 16 )
  {
    *a3 = *(_DWORD *)(a1 + 300);
    sprintf(s, "%.02f", *(float *)(a1 + 300));
    return 0;
  }
  else
  {
    if ( a2 <= 0xF )
    {
      v7 = (float *)(a1 + 4 * (a2 + 92));
      *a3 = *(_DWORD *)v7;
      sprintf(s, "%.02f", *v7);
    }
    return 0;
  }
}
