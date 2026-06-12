/*
 * func-name: sub_933B4
 * func-address: 0x933b4
 * export-type: decompile
 * callers: 0x93ed8, 0x9400c
 * callees: none
 */

int __fastcall sub_933B4(int result)
{
  int v1; // r2
  int v2; // r4
  int v3; // r12
  int i; // r3
  float v5; // r1
  float v6; // s12
  float v7; // s13
  float v8; // s14
  int v9; // r2
  int v10; // r1
  float v11; // s11
  int v12; // r3

  v1 = 0;
  v2 = *(_DWORD *)(result + 776);
  v3 = -1;
  for ( i = 0; i != 4; ++i )
  {
    v5 = flt_EEDF8[v1];
    v1 += 9;
    if ( LODWORD(v5) == v2 && v2 <= 8 )
      v3 = i;
  }
  if ( v2 > 0 )
  {
    v6 = *(float *)(result + 344);
    v7 = *(float *)(result + 356);
    v8 = *(float *)(result + 396);
    v9 = result;
    result = *(_DWORD *)(result + 400);
    v10 = 0;
    v11 = v6 - (float)((float)(4.0 / (float)v2) * v7);
    do
    {
      if ( v3 == -1 )
      {
        *(_DWORD *)(v9 + 448) = (int)(float)(v11 * v8);
        v12 = (int)(float)(v11 * v8);
      }
      else
      {
        v12 = (int)(float)((float)(v6 - (float)(v7 * flt_EEDF8[9 * v3 + 1 + v10])) * v8);
        *(_DWORD *)(v9 + 448) = v12;
      }
      if ( result > v12 )
      {
        if ( v12 < 0 )
          *(_DWORD *)(v9 + 448) = v12 + result;
      }
      else
      {
        *(_DWORD *)(v9 + 448) = v12 - result;
      }
      ++v10;
      v9 += 4;
    }
    while ( v10 < v2 );
  }
  return result;
}
