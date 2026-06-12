/*
 * func-name: sub_87680
 * func-address: 0x87680
 * export-type: decompile
 * callers: 0x87a90
 * callees: none
 */

int __fastcall sub_87680(int a1, int a2, float a3)
{
  int v3; // r3
  float v4; // s15
  int result; // r0

  if ( a1 )
    a1 -= 28;
  v3 = a1;
  v4 = a3;
  if ( a2 )
  {
    if ( a2 == 1 )
      *(float *)(a1 + 304) = a3;
    else
      v4 = *(float *)(a1 + 304);
  }
  else
  {
    *(_DWORD *)(a1 + 312) = 0;
    v4 = *(float *)(a1 + 304);
    *(_DWORD *)(a1 + 300) = (int)a3;
  }
  result = 0;
  *(float *)(v3 + 296) = v4 / (float)*(int *)(*(_DWORD *)(v3 + 20) + 1372);
  return result;
}
