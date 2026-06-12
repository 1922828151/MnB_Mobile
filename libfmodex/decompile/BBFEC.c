/*
 * func-name: sub_BBFEC
 * func-address: 0xbbfec
 * export-type: decompile
 * callers: 0xbfd84
 * callees: 0x13010, 0xb96a0, 0xb9770
 */

int __fastcall sub_BBFEC(signed int *a1, float *a2, int *a3, int a4)
{
  int v6; // r0
  int v7; // r6
  signed int v8; // r3
  int *v9; // r9
  int v10; // r10
  int *v11; // r6
  int v12; // r8
  int v13; // r0
  int v14; // r2
  int v15; // r7
  bool v16; // zf
  float *v17; // r7
  signed int v18; // r5
  int *v19; // r10
  int v20; // r8
  int *v21; // r0
  float *v22; // r1
  int i; // r2
  int v24; // t1
  int result; // r0
  int v26; // r3
  int v27; // r0
  int v28; // r3
  unsigned int v29; // r3
  unsigned int v30; // t2
  unsigned int v31; // lr
  int v32; // r2
  unsigned int j; // r0
  int v34; // r2
  unsigned int v35; // r1
  int v36; // r12
  int v37; // r1
  int v38; // [sp+0h] [bp-44h] BYREF
  unsigned int v39; // [sp+4h] [bp-40h]
  int v40; // [sp+8h] [bp-3Ch]
  int v41; // [sp+Ch] [bp-38h]
  float *v42; // [sp+10h] [bp-34h]
  int *v43; // [sp+14h] [bp-30h]
  int v44; // [sp+18h] [bp-2Ch]
  int v45; // [sp+1Ch] [bp-28h]

  v42 = a2;
  if ( a1[2] <= 0 )
    return 0;
  v6 = a4 / *a1;
  v7 = a4 / *a1;
  v8 = (4 * v6 + 14) & 0xFFFFFFF8;
  v44 = 4 * v6;
  v9 = &v38;
  if ( v6 <= 0 )
    v8 = *a1;
  v43 = &v38;
  if ( v6 <= 0 )
  {
LABEL_12:
    if ( v8 > 0 )
    {
      v17 = v42;
      v18 = 0;
      v19 = v43;
      v20 = v44;
      do
      {
        if ( v7 > 0 )
        {
          v21 = v19;
          v22 = v17;
          for ( i = 0; i != v7; ++i )
          {
            v24 = *v21++;
            *v22 = *(float *)(v24 + 4 * v18) + *v22;
            ++v22;
          }
        }
        ++v18;
        v17 = (float *)((char *)v17 + v20);
      }
      while ( v8 > v18 );
    }
    return 0;
  }
  v10 = 0;
  v45 = v6;
  v11 = v43;
  while ( 1 )
  {
    v12 = a1[10];
    v13 = sub_B96A0(a3, a1[9]);
    if ( v13 < 0 )
    {
      v26 = a1[2];
      v15 = 0;
    }
    else
    {
      v14 = *(_DWORD *)(a1[8] + 4 * v13);
      if ( v14 >= 0 )
      {
        v15 = v14 - 1;
        sub_B9770(a3, *(unsigned __int8 *)(a1[7] + v14 - 1));
        *v9++ = v15;
        if ( v15 == -1 )
          return v15;
        goto LABEL_9;
      }
      v15 = ((unsigned int)v14 >> 15) & 0x7FFF;
      v26 = a1[2] - (*(_DWORD *)(a1[8] + 4 * v13) & 0x7FFF);
    }
    v40 = v26;
    v27 = sub_B96A0(a3, v12);
    v28 = v40;
    if ( ((v12 > 1) & ((unsigned int)v27 >> 31)) != 0 )
    {
      v41 = v40;
      do
      {
        v27 = sub_B96A0(a3, --v12);
        if ( v12 > 1 )
          v29 = (unsigned int)v27 >> 31;
        else
          v29 = 0;
      }
      while ( v29 );
      v28 = v41;
    }
    if ( v27 < 0 )
      goto LABEL_40;
    v30 = __ROR4__(v27, 16);
    v39 = (v30 << 8) & 0xFF00FFFF | (v30 >> 8) & 0xFFFF00FF;
    v41 = 16 * v39;
    v39 >>= 4;
    v31 = (4 * (v41 & 0xF0F0F0F0 | v39 & 0xF0F0F0F)) & 0xCCCCCCCC
        | ((v41 & 0xF0F0F0F0 | v39 & 0xF0F0F0F) >> 2) & 0x33333333;
    v32 = v28 - v15;
    for ( j = (2 * v31) & 0xAAAAAAAA | (v31 >> 1) & 0x55555555; v28 - v15 > 1; v32 = v28 - v15 )
    {
      v34 = v32 >> 1;
      v35 = *(_DWORD *)(a1[5] + 4 * (v34 + v15));
      if ( j >= v35 )
        v36 = 0;
      else
        v36 = v34;
      v28 -= v36;
      if ( j < v35 )
        v34 = 0;
      v15 += v34;
    }
    v37 = *(unsigned __int8 *)(a1[7] + v15);
    if ( v12 < v37 )
      break;
    sub_B9770(a3, v37);
    *v9++ = v15;
    if ( v15 == -1 )
      return v15;
LABEL_9:
    v8 = *a1;
    v16 = ++v10 == v45;
    *v11++ = a1[4] + 4 * *a1 * v15;
    if ( v16 )
    {
      v7 = v45;
      goto LABEL_12;
    }
  }
  sub_B9770(a3, v12);
LABEL_40:
  result = -1;
  *v9 = -1;
  return result;
}
