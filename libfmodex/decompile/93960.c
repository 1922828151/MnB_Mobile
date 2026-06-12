/*
 * func-name: sub_93960
 * func-address: 0x93960
 * export-type: decompile
 * callers: 0x93df0
 * callees: none
 */

int __fastcall sub_93960(int a1, int a2, float a3)
{
  int result; // r0

  if ( a1 )
    a1 -= 28;
  switch ( a2 )
  {
    case 0:
      *(float *)(a1 + 300) = a3;
      result = 0;
      break;
    case 1:
      *(float *)(a1 + 308) = a3;
      result = 0;
      break;
    case 2:
      *(float *)(a1 + 316) = a3;
      result = 0;
      break;
    case 3:
      *(float *)(a1 + 324) = a3;
      result = 0;
      break;
    case 4:
      *(float *)(a1 + 332) = a3;
      result = 0;
      break;
    case 5:
      *(float *)(a1 + 340) = a3;
      result = 0;
      break;
    case 6:
      *(float *)(a1 + 348) = a3;
      *(_BYTE *)(a1 + 352) = a3 > 0.0;
      result = 0;
      break;
    case 7:
      *(float *)(a1 + 360) = a3;
      goto LABEL_5;
    default:
LABEL_5:
      result = 0;
      break;
  }
  return result;
}
