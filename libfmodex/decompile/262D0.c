/*
 * func-name: sub_262D0
 * func-address: 0x262d0
 * export-type: decompile
 * callers: 0x26590, 0x267a0
 * callees: 0x12938, 0x21724, 0x21abc, 0x23034, 0x25bc4
 */

int __fastcall sub_262D0(int *a1)
{
  int v1; // r2
  int v4; // r7
  int v5; // r5
  float v6; // s11
  int v7; // r6
  float v8; // s17
  int v9; // r1
  float v10; // s16
  float v11; // s13
  float v12; // s14
  float v13; // s12
  float v14; // s13
  unsigned int v15; // r2
  unsigned int v16; // r2
  unsigned int v17; // r2
  int v18; // r1
  int v19; // r2
  int v20; // r3
  bool v21; // zf
  int *v22; // r0
  int v23; // r2
  int v24[24]; // [sp+18h] [bp-60h] BYREF

  v1 = a1[18];
  if ( !v1 )
    return 36;
  v4 = *(_DWORD *)(v1 + 28);
  if ( v4 )
  {
    v5 = a1[17];
    v6 = *(float *)(v4 + 76);
    v7 = *(_DWORD *)(v4 + 88);
    v8 = *(float *)(v4 + 72);
    v9 = *(_DWORD *)(v4 + 84);
    v10 = *(float *)(v4 + 80);
    v11 = *(float *)(v4 + 92);
    v12 = *(float *)(v4 + 96);
    v13 = *(float *)(v4 + 100);
    if ( v5 <= 1 )
      v5 = *(_DWORD *)(v4 + 68);
    v4 = v7 & 0xFFFFF;
  }
  else
  {
    v23 = *(_DWORD *)(v1 + 32);
    if ( !v23 )
      return 33;
    v13 = 0.0;
    v9 = *(_DWORD *)(v23 + 260);
    v7 = 0;
    v5 = 0;
    v10 = *(float *)(v23 + 256);
    v6 = *(float *)(v23 + 252);
    v8 = *(float *)(v23 + 248);
    v12 = 0.0;
    v11 = 0.0;
  }
  a1[37] = v9;
  a1[113] = 0;
  a1[106] = 0;
  a1[108] = 0;
  a1[110] = 0;
  a1[107] = 0;
  a1[109] = 0;
  a1[111] = 0;
  a1[112] = 0;
  if ( v11 > 0.0 )
  {
    v15 = 214013 * *(int *)((char *)&dword_58 + (_DWORD)_data_start) + 2531011;
    *(int *)((char *)&dword_58 + (_DWORD)_data_start) = v15;
    v14 = (float)((float)((float)((float)(HIWORD(v15) & 0x7FFF) * 0.000061035) * v11) - v11) + v6;
  }
  else
  {
    v14 = v6;
  }
  if ( v12 > 0.0 )
  {
    v16 = 214013 * *(int *)((char *)&dword_58 + (_DWORD)_data_start) + 2531011;
    *(int *)((char *)&dword_58 + (_DWORD)_data_start) = v16;
    v8 = (float)((float)((float)((float)(HIWORD(v16) & 0x7FFF) * 0.000061035) * v12) - v12) + v8;
  }
  if ( v13 > 0.0 )
  {
    v17 = 214013 * *(int *)((char *)&dword_58 + (_DWORD)_data_start) + 2531011;
    *(int *)((char *)&dword_58 + (_DWORD)_data_start) = v17;
    v10 = v10 + (float)(v13 * (float)((float)((float)(HIWORD(v17) & 0x7FFF) * 0.00012207) + -2.0));
  }
  sub_23034((int)a1, v14);
  sub_25BC4((int)a1, v8, 0);
  if ( v4 )
  {
    memset(v24, 0, 0x40u);
    if ( v5 > 0 )
    {
      v18 = 0;
      v19 = 1;
      v20 = 0;
      do
      {
        v21 = (v19 & v7) == 0;
        ++v20;
        v19 *= 2;
        v22 = &v24[v18 + 16];
        if ( !v21 )
        {
          ++v18;
          *(v22 - 16) = 1065353216;
        }
      }
      while ( v20 != v5 );
    }
    sub_21ABC(
      (int)a1,
      *(float *)v24,
      *(float *)&v24[1],
      *(float *)&v24[2],
      *(float *)&v24[3],
      *(float *)&v24[4],
      *(float *)&v24[5],
      *(float *)&v24[6],
      *(float *)&v24[7],
      1);
    return 0;
  }
  else
  {
    sub_21724(a1, v10, 1);
    return 0;
  }
}
