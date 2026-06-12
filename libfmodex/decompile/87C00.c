/*
 * func-name: sub_87C00
 * func-address: 0x87c00
 * export-type: decompile
 * callers: 0x87cb0
 * callees: 0x12adc
 */

int __fastcall sub_87C00(float *a1, int a2, _DWORD *a3, char *s)
{
  if ( a2 == 1 )
  {
    *a3 = *((_DWORD *)a1 + 78);
    sprintf(s, "%.02f", a1[78]);
    return 0;
  }
  else if ( a2 == 2 )
  {
    *a3 = *((_DWORD *)a1 + 79);
    sprintf(s, "%.02f", a1[79]);
    return 0;
  }
  else
  {
    if ( !a2 )
    {
      *a3 = *((_DWORD *)a1 + 77);
      sprintf(s, "%.02f", a1[77]);
    }
    return 0;
  }
}
