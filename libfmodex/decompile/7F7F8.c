/*
 * func-name: sub_7F7F8
 * func-address: 0x7f7f8
 * export-type: decompile
 * callers: 0x7fa70
 * callees: 0x13010
 */

int __fastcall sub_7F7F8(int a1, int a2)
{
  float v2; // s9
  float v3; // s10
  int v5; // r11
  int v6; // r6
  int v7; // r9
  float *v8; // r4
  int v9; // r7
  int v10; // r10
  unsigned int v11; // r0
  int v12; // r3
  int v13; // r2
  float v14; // s15
  int v15; // r3
  int v16; // r3
  int v17; // r2
  int v18; // r3
  float *v19; // r3
  int v20; // s15
  int v21; // r3
  int v22; // r3
  int v23; // r2
  int v24; // r3
  float *v25; // r3
  float *v26; // r3
  float *v27; // r2
  float v28; // s14
  float v29; // s12
  float v30; // s13
  float v31; // s15
  float v32; // s14
  float v33; // s11
  int v35; // [sp+4h] [bp-44h]
  int v36; // [sp+Ch] [bp-3Ch]

  if ( a2 > 0 )
  {
    v35 = 1;
    v5 = (1 << a2) / 2;
    v36 = 0;
    while ( 1 )
    {
      if ( v35 > 0 )
      {
        v6 = 0;
        v7 = 2 * v5;
        v8 = (float *)(a1 + 8 * v5);
        v9 = v5;
        v10 = 0;
        while ( 1 )
        {
          v11 = v6 / v5;
          v12 = 0;
          v13 = 0;
          do
          {
            ++v12;
            v13 = v11 & 1 | (2 * v13);
            v11 >>= 1;
          }
          while ( v12 != a2 );
          v14 = (float)v13 * (float)(1.0 / (float)(1 << a2));
          v15 = (int)(float)(v14 * 32768.0);
          if ( v15 < 0 )
            v15 = -v15;
          v16 = v15 & 0x7FFF;
          v17 = v16 >> 13;
          if ( v16 >> 13 == 2 )
          {
            v2 = -*(float *)(a1 + 4 * (v16 + 0x4000));
          }
          else if ( v17 == 3 )
          {
            v2 = *(float *)(a1 + 4 * (0xFFFF - v16));
          }
          else
          {
            if ( v17 == 1 )
              v18 = 48896 - v16;
            else
              v18 = v16 + 0x8000;
            if ( v17 == 1 )
            {
              v19 = (float *)(v18 + 255);
            }
            else
            {
              v19 = (float *)(a1 + 4 * v18);
              v2 = *v19;
            }
            if ( v17 == 1 )
              v2 = -*(float *)(a1 + 4 * (_DWORD)v19);
          }
          v20 = (int)(float)((float)(v14 + -0.25) * 32768.0);
          LOWORD(v21) = v20;
          if ( v20 < 0 )
            v21 = -v20;
          v22 = v21 & 0x7FFF;
          v23 = v22 >> 13;
          if ( v22 >> 13 == 2 )
          {
            v3 = -*(float *)(a1 + 4 * (v22 + 0x4000));
          }
          else if ( v23 == 3 )
          {
            v3 = *(float *)(a1 + 4 * (0xFFFF - v22));
          }
          else
          {
            if ( v23 == 1 )
              v24 = 48896 - v22;
            else
              v24 = v22 + 0x8000;
            if ( v23 == 1 )
            {
              v25 = (float *)(v24 + 255);
            }
            else
            {
              v25 = (float *)(a1 + 4 * v24);
              v3 = *v25;
            }
            if ( v23 == 1 )
              v3 = -*(float *)(a1 + 4 * (_DWORD)v25);
          }
          v3 = -v3;
          if ( v6 < v9 )
          {
            v26 = (float *)(a1 + 8 * v6);
            v27 = (float *)(a1 + 8 * v9);
            do
            {
              v28 = v27[1];
              v29 = *v26;
              v30 = v26[1];
              v31 = (float)(v2 * v28) + (float)(v3 * *v27);
              v32 = (float)(v2 * *v27) - (float)(v3 * v28);
              v33 = v32 + *v26;
              v26[1] = v31 + v30;
              *v26 = v33;
              v26 += 2;
              *v27 = v29 - v32;
              v27[1] = v30 - v31;
              v27 += 2;
            }
            while ( v8 != v26 );
          }
          ++v10;
          v8 += 4 * v5;
          if ( v10 == v35 )
            break;
          v6 += v7;
          v9 += v7;
        }
      }
      if ( ++v36 == a2 )
        break;
      v5 = (unsigned int)v5 >> 1;
      v35 *= 2;
    }
  }
  return 0;
}
