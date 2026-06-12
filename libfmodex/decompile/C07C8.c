/*
 * func-name: sub_C07C8
 * func-address: 0xc07c8
 * export-type: decompile
 * callers: 0xbb9e0, 0xc08b4
 * callees: 0x11c6c, 0x12da0
 */

int __fastcall sub_C07C8(int *a1)
{
  int v1; // r4
  int v2; // r5
  float v3; // s15
  float v4; // s15
  int result; // r0
  int v6; // r2
  int v7; // r1
  int v8; // r3

  v1 = *a1;
  v2 = a1[1];
  v3 = pow((float)v2, (float)(1.0 / (float)*a1));
  v4 = floor(v3);
  for ( result = (int)v4; ; ++result )
  {
    while ( 1 )
    {
      if ( v1 > 0 )
      {
        v6 = 1;
        v8 = 0;
        v7 = 1;
        do
        {
          ++v8;
          v7 *= result;
          v6 *= result + 1;
        }
        while ( v8 != v1 );
      }
      else
      {
        v6 = 1;
        v7 = 1;
      }
      if ( v2 >= v7 )
        break;
      --result;
    }
    if ( v2 < v6 )
      break;
  }
  return result;
}
