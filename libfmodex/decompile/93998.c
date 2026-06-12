/*
 * func-name: sub_93998
 * func-address: 0x93998
 * export-type: decompile
 * callers: 0x93b4c
 * callees: 0x12adc
 */

int __fastcall sub_93998(float *a1, int a2, _DWORD *a3, char *s)
{
  int result; // r0

  switch ( a2 )
  {
    case 0:
      *a3 = *((_DWORD *)a1 + 75);
      sprintf(s, "%.02f", a1[75]);
      result = 0;
      break;
    case 1:
      *a3 = *((_DWORD *)a1 + 77);
      sprintf(s, "%.02f", a1[77]);
      result = 0;
      break;
    case 2:
      *a3 = *((_DWORD *)a1 + 79);
      sprintf(s, "%.02f", a1[79]);
      result = 0;
      break;
    case 3:
      *a3 = *((_DWORD *)a1 + 81);
      sprintf(s, "%.02f", a1[81]);
      result = 0;
      break;
    case 4:
      *a3 = *((_DWORD *)a1 + 83);
      sprintf(s, "%.02f", a1[83]);
      result = 0;
      break;
    case 5:
      *a3 = *((_DWORD *)a1 + 85);
      sprintf(s, "%.02f", a1[85]);
      result = 0;
      break;
    case 6:
      *a3 = *((_DWORD *)a1 + 87);
      sprintf(s, "%.02f", a1[87]);
      result = 0;
      break;
    case 7:
      *a3 = *((_DWORD *)a1 + 90);
      sprintf(s, "%.02f", a1[90]);
      goto LABEL_3;
    default:
LABEL_3:
      result = 0;
      break;
  }
  return result;
}
