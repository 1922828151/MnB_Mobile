/*
 * func-name: sub_77B58
 * func-address: 0x77b58
 * export-type: decompile
 * callers: 0x77cd8
 * callees: 0x12adc
 */

int __fastcall sub_77B58(int a1, int a2, _DWORD *a3, char *s)
{
  int result; // r0

  switch ( a2 )
  {
    case 0:
      *a3 = *(_DWORD *)(a1 + 308);
      sprintf(s, "%.02f", *(float *)(a1 + 304));
      result = 0;
      break;
    case 1:
      *a3 = *(_DWORD *)(a1 + 324);
      sprintf(s, "%.02f", *(float *)(a1 + 324));
      result = 0;
      break;
    case 2:
      *a3 = *(_DWORD *)(a1 + 328);
      sprintf(s, "%.02f", *(float *)(a1 + 328));
      result = 0;
      break;
    case 3:
      *a3 = *(_DWORD *)(a1 + 332);
      sprintf(s, "%.02f", *(float *)(a1 + 332));
      result = 0;
      break;
    case 4:
      *a3 = *(_DWORD *)(a1 + 348);
      sprintf(s, "%.02f", *(float *)(a1 + 348));
      result = 0;
      break;
    case 5:
      *a3 = *(_DWORD *)(a1 + 356);
      sprintf(s, "%.02f", *(float *)(a1 + 356));
      result = 0;
      break;
    case 6:
      *a3 = *(_DWORD *)(a1 + 300);
      sprintf(s, "%.02f", *(float *)(a1 + 300));
      goto LABEL_3;
    default:
LABEL_3:
      result = 0;
      break;
  }
  return result;
}
