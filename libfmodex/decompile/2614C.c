/*
 * func-name: sub_2614C
 * func-address: 0x2614c
 * export-type: decompile
 * callers: 0x9e1e8
 * callees: 0x21724, 0x21abc, 0x23a40, 0x25bc4
 */

int __fastcall sub_2614C(int a1, int a2, int a3)
{
  int v5; // r3
  int v6; // r2
  float *v7; // r0
  int v8; // r12
  float v9; // s14
  float v10; // s15
  int v11; // r3
  int v12; // r5
  int v13; // r2
  int v14; // r3
  int v15; // r3
  signed int v16; // r5
  int v17; // r12
  unsigned int v18; // r1
  int v19; // r3

  if ( a3 > 16 )
    return 77;
  if ( !a2 )
    return 37;
  if ( a3 <= 0 )
    goto LABEL_12;
  v5 = 0;
  v6 = 4 * a3;
  v7 = (float *)(a1 + 280);
  v8 = 0;
  do
  {
    v9 = *v7++;
    v10 = *(float *)(a2 + v5);
    v5 += 4;
    *(v7 - 1) = v10;
    if ( v9 != v10 )
      ++v8;
  }
  while ( v5 != v6 );
  if ( v8 )
  {
    v11 = *(_DWORD *)(a1 + 140);
  }
  else
  {
LABEL_12:
    v11 = *(_DWORD *)(a1 + 140);
    if ( (v11 & 0x80) != 0 )
      return 0;
  }
  *(_DWORD *)(a1 + 140) = v11 | 0x80;
  sub_25BC4(a1, *(float *)(a1 + 236), 0);
  v12 = *(_DWORD *)(a1 + 144);
  if ( !v12 )
  {
    sub_21724((int *)a1, *(float *)(a1 + 244), 1);
    return 0;
  }
  if ( v12 == 1 )
  {
    sub_21ABC(
      a1,
      *(float *)(a1 + 248),
      *(float *)(a1 + 252),
      *(float *)(a1 + 256),
      *(float *)(a1 + 260),
      *(float *)(a1 + 264),
      *(float *)(a1 + 268),
      *(float *)(a1 + 272),
      *(float *)(a1 + 276),
      1);
    return 0;
  }
  if ( v12 != 2 )
    return 0;
  v13 = *(_DWORD *)(a1 + 344);
  if ( !v13 )
    return 0;
  v14 = *(_DWORD *)(a1 + 64);
  if ( *(int *)(v14 + 1384) <= 0 )
    return 0;
  v15 = *(_DWORD *)(v14 + 1380);
  v16 = 0;
  while ( 1 )
  {
    v17 = v16 * v15;
    v18 = v16++;
    sub_23A40((_DWORD *)a1, v18, v13 + 4 * v17, v15, 1);
    v19 = *(_DWORD *)(a1 + 64);
    if ( *(_DWORD *)(v19 + 1384) <= v16 )
      break;
    v15 = *(_DWORD *)(v19 + 1380);
    v13 = *(_DWORD *)(a1 + 344);
  }
  return 0;
}
