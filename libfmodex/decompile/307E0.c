/*
 * func-name: sub_307E0
 * func-address: 0x307e0
 * export-type: decompile
 * callers: 0xa1a7c
 * callees: none
 */

int __fastcall sub_307E0(int a1, _DWORD *a2, float a3, float a4)
{
  bool v4; // zf
  int v5; // r12
  float v6; // s14
  float v7; // s13
  float *v8; // t0
  float v9; // s14
  int result; // r0
  float v11; // s15

  v4 = a2 == 0;
  v5 = a1;
  v6 = a3;
  v7 = *(float *)(a1 + 408);
  if ( a2 )
  {
    a1 = *a2;
    v8 = (float *)(a2 + 1);
    a2 = (_DWORD *)a2[1];
    a3 = v8[1];
  }
  *(float *)(v5 + 404) = v6;
  if ( !v4 )
  {
    *(_DWORD *)(v5 + 392) = a1;
    *(_DWORD *)(v5 + 396) = a2;
    *(float *)(v5 + 400) = a3;
  }
  if ( v6 > v7 )
    *(float *)(v5 + 408) = v6;
  v9 = *(float *)(v5 + 404);
  *(float *)(v5 + 408) = a4;
  result = 0;
  *(_BYTE *)(v5 + 385) = 1;
  if ( a4 < v9 )
  {
    *(float *)(v5 + 404) = a4;
    v11 = 0.0;
  }
  else
  {
    v11 = a4 - v9;
  }
  *(float *)(v5 + 412) = v11;
  return result;
}
