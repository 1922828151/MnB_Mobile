/*
 * func-name: sub_832D4
 * func-address: 0x832d4
 * export-type: decompile
 * callers: 0x83428
 * callees: 0x12adc, 0x13178
 */

int __fastcall sub_832D4(int a1, int a2, float *a3, char *s)
{
  int v4; // r1
  int v5; // s15
  int result; // r0
  const char *v7; // r1

  switch ( a2 )
  {
    case 0:
      *a3 = *(float *)(a1 + 296) * 100.0;
      sprintf(s, "%.1f", (float)(*(float *)(a1 + 296) * 100.0));
      result = 0;
      break;
    case 1:
      *a3 = *(float *)(a1 + 300) * 100.0;
      sprintf(s, "%.1f", (float)(*(float *)(a1 + 300) * 100.0));
      result = 0;
      break;
    case 2:
      *a3 = *(float *)(a1 + 304);
      sprintf(s, "%.02f", *(float *)(a1 + 304));
      result = 0;
      break;
    case 3:
      *a3 = *(float *)(a1 + 308);
      sprintf(s, "%.02f", *(float *)(a1 + 308));
      result = 0;
      break;
    case 4:
      v4 = *(unsigned __int8 *)(a1 + 312);
      v5 = 0;
      if ( *(_BYTE *)(a1 + 312) )
        v5 = 1065353216;
      *(_DWORD *)a3 = v5;
      if ( v4 )
        v7 = "on";
      else
        v7 = "off";
      strcpy(s, v7);
      goto LABEL_8;
    default:
LABEL_8:
      result = 0;
      break;
  }
  return result;
}
