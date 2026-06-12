/*
 * func-name: sub_BBD6C
 * func-address: 0xbbd6c
 * export-type: decompile
 * callers: 0xbf7dc
 * callees: 0x13010, 0xb96a0, 0xb9770
 */

int __fastcall sub_BBD6C(int *a1, int a2, int a3, int a4, int *a5, int a6)
{
  int v7; // r11
  int v8; // r8
  int v9; // r9
  int v10; // r6
  int v11; // r0
  int v12; // r3
  int v13; // r5
  int v14; // r3
  float *v15; // r5
  int v16; // r1
  float v17; // s15
  int v18; // r2
  bool v19; // zf
  float v20; // s15
  int v22; // r10
  int v23; // r0
  unsigned int v24; // r3
  unsigned int v25; // t2
  unsigned int v26; // r0
  unsigned int v27; // r1
  unsigned int v28; // r2
  int v29; // r3
  unsigned int i; // r1
  int v31; // r3
  unsigned int v32; // r2
  int v33; // r12
  int v34; // r1

  if ( a1[2] <= 0 )
    return 0;
  v7 = 0;
  v8 = a3 / a4;
  v9 = (a6 + a3) / a4;
LABEL_3:
  if ( v8 >= v9 )
    return 0;
  while ( 1 )
  {
    v10 = a1[10];
    v11 = sub_B96A0(a5, a1[9]);
    if ( v11 < 0 )
    {
      v22 = a1[2];
      v13 = 0;
    }
    else
    {
      v12 = *(_DWORD *)(a1[8] + 4 * v11);
      if ( v12 >= 0 )
      {
        v13 = v12 - 1;
        sub_B9770(a5, *(unsigned __int8 *)(a1[7] + v12 - 1));
        goto LABEL_7;
      }
      v13 = ((unsigned int)v12 >> 15) & 0x7FFF;
      v22 = a1[2] - (*(_DWORD *)(a1[8] + 4 * v11) & 0x7FFF);
    }
    v23 = sub_B96A0(a5, v10);
    if ( ((v10 > 1) & ((unsigned int)v23 >> 31)) != 0 )
    {
      do
      {
        v23 = sub_B96A0(a5, --v10);
        if ( v10 > 1 )
          v24 = (unsigned int)v23 >> 31;
        else
          v24 = 0;
      }
      while ( v24 );
    }
    if ( v23 < 0 )
      return -1;
    v25 = __ROR4__(v23, 16);
    v26 = (v25 << 8) & 0xFF00FFFF | (v25 >> 8) & 0xFFFF00FF;
    v27 = (16 * v26) & 0xF0F0F0F0 | (v26 >> 4) & 0xF0F0F0F;
    v28 = (4 * v27) & 0xCCCCCCCC | (v27 >> 2) & 0x33333333;
    v29 = v22 - v13;
    for ( i = (2 * v28) & 0xAAAAAAAA | (v28 >> 1) & 0x55555555; v22 - v13 > 1; v29 = v22 - v13 )
    {
      v31 = v29 >> 1;
      v32 = *(_DWORD *)(a1[5] + 4 * (v31 + v13));
      if ( i >= v32 )
        v33 = 0;
      else
        v33 = v31;
      v22 -= v33;
      if ( i < v32 )
        v31 = 0;
      v13 += v31;
    }
    v34 = *(unsigned __int8 *)(a1[7] + v13);
    if ( v34 > v10 )
      break;
    sub_B9770(a5, v34);
LABEL_7:
    if ( v13 == -1 )
      return -1;
    v14 = *a1;
    v15 = (float *)(a1[4] + 4 * *a1 * v13);
    if ( *a1 <= 0 )
      goto LABEL_3;
    v16 = 0;
    do
    {
      v17 = *v15++;
      ++v16;
      v18 = *(_DWORD *)(a2 + 4 * v7++);
      v19 = v7 == a4;
      v20 = *(float *)(v18 + 4 * v8) + v17;
      if ( v7 == a4 )
        v7 = 0;
      *(float *)(v18 + 4 * v8) = v20;
      if ( v19 )
        ++v8;
    }
    while ( v14 > v16 );
    if ( v8 >= v9 )
      return 0;
  }
  sub_B9770(a5, v10);
  return -1;
}
