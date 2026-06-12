/*
 * func-name: sub_2C1D8
 * func-address: 0x2c1d8
 * export-type: decompile
 * callers: 0x28a0c
 * callees: 0x2c108
 */

float *__fastcall sub_2C1D8(float *result, int a2)
{
  _DWORD *v2; // r12
  int v4; // r4
  int v5; // r1
  int v6; // r2
  int v7; // r3
  int v8; // r1

  v2 = *(_DWORD **)result;
  if ( *(_DWORD *)result )
  {
    v4 = v2[14];
    v5 = v2[1];
    v6 = v2[2];
    v7 = v2[3];
    *(_DWORD *)a2 = *v2;
    *(_DWORD *)(a2 + 4) = v5;
    *(_DWORD *)(a2 + 8) = v6;
    *(_DWORD *)(a2 + 12) = v7;
    result = (float *)v2[4];
    v8 = v2[5];
    *(_DWORD *)(a2 + 16) = result;
    for ( *(_DWORD *)(a2 + 20) = v8; v4; v4 = *(_DWORD *)(v4 + 56) )
      result = sub_2C108((float *)v4, (float *)a2, (float *)a2);
  }
  else
  {
    *(_DWORD *)(a2 + 20) = 0;
    *(_DWORD *)a2 = 0;
    *(_DWORD *)(a2 + 4) = 0;
    *(_DWORD *)(a2 + 8) = 0;
    *(_DWORD *)(a2 + 12) = 0;
    *(_DWORD *)(a2 + 16) = 0;
  }
  return result;
}
