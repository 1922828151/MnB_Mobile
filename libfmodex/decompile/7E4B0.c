/*
 * func-name: sub_7E4B0
 * func-address: 0x7e4b0
 * export-type: decompile
 * callers: 0x7e5e8
 * callees: 0x12adc
 */

int __fastcall sub_7E4B0(float *a1, int a2, float *a3, char *s)
{
  int result; // r0
  int v5; // s13

  switch ( a2 )
  {
    case 0:
      *a3 = a1[79];
      sprintf(s, "%.02f", a1[79]);
      result = 0;
      break;
    case 1:
      *a3 = a1[80];
      sprintf(s, "%.1f", (float)(a1[80] * 100.0));
      result = 0;
      break;
    case 2:
      v5 = *((_DWORD *)a1 + 78);
      *a3 = (float)v5;
      sprintf(s, "%d", v5);
      result = 0;
      break;
    case 3:
      *a3 = a1[81];
      sprintf(s, "%.1f", (float)(a1[81] * 100.0));
      result = 0;
      break;
    case 4:
      *a3 = a1[82];
      sprintf(s, "%.1f", (float)(a1[82] * 100.0));
      goto LABEL_3;
    default:
LABEL_3:
      result = 0;
      break;
  }
  return result;
}
