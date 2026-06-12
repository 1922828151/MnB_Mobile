/*
 * func-name: sub_872C0
 * func-address: 0x872c0
 * export-type: decompile
 * callers: 0x87370
 * callees: 0x12adc
 */

int __fastcall sub_872C0(float *a1, int a2, _DWORD *a3, char *s)
{
  if ( a2 == 1 )
  {
    *a3 = *((_DWORD *)a1 + 74);
    sprintf(s, "%.02f", a1[74]);
    return 0;
  }
  else if ( a2 == 2 )
  {
    *a3 = *((_DWORD *)a1 + 75);
    sprintf(s, "%.02f", a1[75]);
    return 0;
  }
  else
  {
    if ( !a2 )
    {
      *a3 = *((_DWORD *)a1 + 76);
      sprintf(s, "%.02f", a1[76]);
    }
    return 0;
  }
}
