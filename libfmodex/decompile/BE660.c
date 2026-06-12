/*
 * func-name: sub_BE660
 * func-address: 0xbe660
 * export-type: decompile
 * callers: 0xbb328
 * callees: 0x124e8, 0x12c08, 0x12cf8, 0x12f68, 0x6b1d0
 */

int __fastcall sub_BE660(int a1, int a2, int a3)
{
  float v4; // s24
  int v5; // r9
  int v6; // r10
  int v8; // r11
  float v9; // s14
  double v10; // r0
  bool v11; // zf
  int v12; // r4
  float v13; // s15
  int v14; // r9
  int v15; // r10
  float *v16; // r5
  int v17; // r7
  double v18; // d7
  double v19; // d9
  double v20; // d10
  double v21; // d8
  double v22; // d6
  float v23; // s15
  float v24; // s18
  float v25; // s15
  int v26; // r6
  float v27; // s15
  int v28; // r5
  double v29; // d7
  float *v30; // r8
  int v31; // r4
  double v32; // d10
  double v33; // d7
  double v34; // d8
  _DWORD *v35; // r6
  int v36; // r12
  int v37; // r2
  int v38; // r3
  int v39; // r0
  int v40; // r1
  char v41; // r3
  int v44; // [sp+8h] [bp-58h]
  int v45; // [sp+Ch] [bp-54h]

  v4 = (float)a3;
  v5 = a3 / 4;
  v6 = a3 >> 1;
  v44 = sub_6B1D0(a1, 4 * (a3 / 4));
  v8 = sub_6B1D0(a1, 4 * (v5 + a3));
  v9 = log(v4);
  v10 = rint((float)(v9 * 1.4427));
  v11 = v44 == 0;
  if ( v44 )
    v11 = v8 == 0;
  v12 = v11;
  v13 = v10;
  if ( v11 )
    LODWORD(v10) = -139;
  v45 = (int)v13;
  *(_DWORD *)(a2 + 4) = (int)v13;
  if ( !v11 )
  {
    *(_DWORD *)a2 = a3;
    *(_DWORD *)(a2 + 8) = v8;
    *(_DWORD *)(a2 + 12) = v44;
    if ( v5 > 0 )
    {
      v14 = 2 * v5;
      v15 = v8 + 4 * v6;
      v16 = (float *)v8;
      v17 = v12;
      v18 = 0.0;
      v19 = 1.0;
      v20 = 3.14159265 / (double)(2 * a3);
      while ( 1 )
      {
        v22 = (double)(v12 + 1);
        v12 += 2;
        v23 = v18;
        v24 = v19;
        *v16 = v24;
        v16[1] = -v23;
        v16 += 2;
        v25 = cos(v22 * v20);
        *(float *)(v15 + v17) = v25;
        v26 = v15 + v17;
        v17 += 8;
        v27 = sin(v22 * v20);
        *(float *)(v26 + 4) = v27;
        if ( v12 == v14 )
          break;
        v21 = (double)(2 * v12) * (3.14159265 / (double)a3);
        v19 = cos(v21);
        v18 = sin(v21);
      }
    }
    v28 = a3 / 8;
    if ( a3 / 8 > 0 )
    {
      v29 = (double)a3;
      v30 = (float *)(v8 + 4 * a3);
      v31 = 2;
      v32 = 3.14159265 / v29;
      do
      {
        v33 = (double)v31;
        v31 += 4;
        v34 = v33 * v32;
        *((float *)&v33 + 1) = cos(v33 * v32);
        *v30 = *((float *)&v33 + 1) * 0.5;
        *((float *)&v33 + 1) = sin(v34);
        v30[1] = *((float *)&v33 + 1) * -0.5;
        v30 += 2;
      }
      while ( v31 != 4 * v28 + 2 );
      v35 = (_DWORD *)v44;
      v36 = 0;
      v37 = 1 << (v45 - 2);
      do
      {
        if ( v37 )
        {
          v39 = 0;
          v40 = 1 << (v45 - 2);
          v41 = 0;
          do
          {
            if ( (v40 & v36) != 0 )
              v39 |= 1 << v41;
            v40 = v37 >> ++v41;
          }
          while ( v37 >> v41 );
          v38 = ~v39;
        }
        else
        {
          v38 = -1;
          v39 = 0;
        }
        ++v36;
        v35[1] = v39;
        *v35 = (v38 & ((1 << (v45 - 1)) - 1)) - 1;
        v35 += 2;
      }
      while ( v36 != v28 );
    }
    LODWORD(v10) = 0;
    *(float *)(a2 + 16) = 4.0 / v4;
  }
  return LODWORD(v10);
}
