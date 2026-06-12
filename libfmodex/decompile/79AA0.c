/*
 * func-name: sub_79AA0
 * func-address: 0x79aa0
 * export-type: decompile
 * callers: 0x79b84
 * callees: 0x12adc
 */

int __fastcall sub_79AA0(float *a1, int a2, _DWORD *a3, char *s)
{
  int result; // r0

  switch ( a2 )
  {
    case 0:
      *a3 = *((_DWORD *)a1 + 79);
      sprintf(s, "%.02f", a1[79]);
      result = 0;
      break;
    case 1:
      *a3 = *((_DWORD *)a1 + 75);
      sprintf(s, "%.02f", a1[75]);
      result = 0;
      break;
    case 2:
      *a3 = *((_DWORD *)a1 + 77);
      sprintf(s, "%.02f", a1[77]);
      result = 0;
      break;
    case 3:
      *a3 = *((_DWORD *)a1 + 81);
      sprintf(s, "%.02f", a1[81]);
      goto LABEL_3;
    default:
LABEL_3:
      result = 0;
      break;
  }
  return result;
}
