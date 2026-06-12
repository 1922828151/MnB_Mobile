/*
 * func-name: sub_87494
 * func-address: 0x87494
 * export-type: decompile
 * callers: 0x874b0
 * callees: none
 */

int __fastcall sub_87494(int a1, float *a2, float *dest, int a4, int a5)
{
  float *v5; // r12
  float v6; // s11
  float v7; // s13
  float v8; // s12
  int v9; // r5
  int v10; // r8
  int i; // r7
  float v12; // s14
  int j; // r1
  float v14; // s15
  float v15; // s14
  int v16; // r1
  float v17; // s15

  if ( a1 )
    a1 -= 28;
  v5 = a2;
  v6 = *(float *)(a1 + 308);
  v7 = *(float *)(a1 + 296);
  v8 = *(float *)(a1 + 300);
  if ( !a2 )
    return 0;
  v9 = *(unsigned __int16 *)(a1 + 36);
  if ( (v9 & ~(-1 << a5)) != 0 )
  {
    if ( a4 )
    {
      v10 = 4 * a5;
      for ( i = 0; i != a4; ++i )
      {
        v12 = *(float *)(a1 + 312) - v6;
        if ( v7 > v12 )
          v12 = v7;
        *(float *)(a1 + 312) = v12;
        if ( a5 )
        {
          for ( j = 0; j != a5; ++j )
          {
            if ( ((v9 >> j) & 1) != 0 )
            {
              v14 = fabsf(v5[j]);
              if ( v14 > v12 )
                *(float *)(a1 + 312) = v14;
              else
                v14 = v12;
            }
            else
            {
              v14 = *(float *)(a1 + 312);
            }
            v12 = v14;
          }
          v15 = 1.0 / v14;
          v16 = 0;
          if ( (float)(1.0 / v14) > v8 )
            v15 = v8;
          do
          {
            v17 = v5[v16];
            if ( ((v9 >> v16) & 1) != 0 )
              v17 = v15 * v17;
            dest[v16++] = v17;
          }
          while ( v16 != a5 );
        }
        v5 = (float *)((char *)v5 + v10);
        dest = (float *)((char *)dest + v10);
      }
    }
    return 0;
  }
  memcpy(dest, a2, a5 * 4 * a4);
  return 0;
}
