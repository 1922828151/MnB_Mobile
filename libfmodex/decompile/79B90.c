/*
 * func-name: sub_79B90
 * func-address: 0x79b90
 * export-type: decompile
 * callers: 0x79cb0
 * callees: 0x12bf0, 0x12da0
 */

int __fastcall sub_79B90(int a1, int a2, float a3)
{
  float v4; // s14
  float v5; // s15
  int result; // r0
  float v7; // s15
  float v8; // s15
  float v9; // s15

  v4 = (float)*(int *)(*(_DWORD *)(a1 + 20) + 1372);
  *(float *)(a1 + 296) = 10.0 / v4;
  switch ( a2 )
  {
    case 0:
      *(float *)(a1 + 316) = a3;
      v9 = pow(10.0, (float)(a3 * 0.05));
      result = 0;
      *(float *)(a1 + 320) = v9;
      break;
    case 1:
      *(float *)(a1 + 300) = a3;
      v8 = exp((float)(-1000.0 / (float)(a3 * v4)));
      result = 0;
      *(float *)(a1 + 304) = v8;
      break;
    case 2:
      *(float *)(a1 + 308) = a3;
      v7 = exp((float)(-1000.0 / (float)(a3 * v4)));
      result = 0;
      *(float *)(a1 + 312) = v7;
      break;
    case 3:
      *(float *)(a1 + 324) = a3;
      v5 = pow(10.0, (float)(a3 * 0.05));
      *(float *)(a1 + 328) = v5;
      goto LABEL_3;
    default:
LABEL_3:
      result = 0;
      break;
  }
  return result;
}
