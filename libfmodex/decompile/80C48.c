/*
 * func-name: sub_80C48
 * func-address: 0x80c48
 * export-type: decompile
 * callers: 0x80d40
 * callees: 0x12adc
 */

int __fastcall sub_80C48(int a1, int a2, _DWORD *a3, char *s)
{
  int result; // r0

  switch ( a2 )
  {
    case 0:
      *a3 = *(_DWORD *)(a1 + 308);
      sprintf(s, "%.1f", (float)(*(float *)(a1 + 304) * 100.0));
      result = 0;
      break;
    case 1:
      *a3 = *(_DWORD *)(a1 + 316);
      sprintf(s, "%.1f", (float)(*(float *)(a1 + 312) * 100.0));
      result = 0;
      break;
    case 2:
      *a3 = *(_DWORD *)(a1 + 300);
      sprintf(s, "%.02f", *(float *)(a1 + 296));
      result = 0;
      break;
    case 3:
      *a3 = *(_DWORD *)(a1 + 324);
      sprintf(s, "%.02f", *(float *)(a1 + 320));
      goto LABEL_3;
    default:
LABEL_3:
      result = 0;
      break;
  }
  return result;
}
