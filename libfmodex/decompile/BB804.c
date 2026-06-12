/*
 * func-name: sub_BB804
 * func-address: 0xbb804
 * export-type: decompile
 * callers: 0xbcaf0, 0xbf7dc, 0xbfa30
 * callees: 0xb96a0, 0xb9770
 */

int __fastcall sub_BB804(_DWORD *a1, int *a2)
{
  int v5; // r7
  int v6; // r0
  int v7; // r3
  int v8; // r6
  int v9; // r8
  int v10; // r0
  unsigned int v11; // r3
  unsigned int v12; // t2
  unsigned int v13; // r0
  unsigned int v14; // r12
  unsigned int v15; // r0
  int v16; // r3
  unsigned int i; // r1
  int v18; // r3
  unsigned int v19; // r2
  int v20; // r0
  int v21; // r1

  if ( (int)a1[2] <= 0 )
    return -1;
  v5 = a1[10];
  v6 = sub_B96A0(a2, a1[9]);
  if ( v6 < 0 )
  {
    v9 = a1[2];
    v8 = 0;
  }
  else
  {
    v7 = *(_DWORD *)(a1[8] + 4 * v6);
    if ( v7 >= 0 )
    {
      v8 = v7 - 1;
      sub_B9770(a2, *(unsigned __int8 *)(a1[7] + v7 - 1));
      goto LABEL_6;
    }
    v8 = ((unsigned int)v7 >> 15) & 0x7FFF;
    v9 = a1[2] - (*(_DWORD *)(a1[8] + 4 * v6) & 0x7FFF);
  }
  v10 = sub_B96A0(a2, v5);
  if ( ((v5 > 1) & ((unsigned int)v10 >> 31)) != 0 )
  {
    do
    {
      v10 = sub_B96A0(a2, --v5);
      if ( v5 > 1 )
        v11 = (unsigned int)v10 >> 31;
      else
        v11 = 0;
    }
    while ( v11 );
  }
  if ( v10 < 0 )
    return -1;
  v12 = __ROR4__(v10, 16);
  v13 = (v12 << 8) & 0xFF00FFFF | (v12 >> 8) & 0xFFFF00FF;
  v14 = (16 * v13) & 0xF0F0F0F0 | (v13 >> 4) & 0xF0F0F0F;
  v15 = (4 * v14) & 0xCCCCCCCC | (v14 >> 2) & 0x33333333;
  v16 = v9 - v8;
  for ( i = (2 * v15) & 0xAAAAAAAA | (v15 >> 1) & 0x55555555; v9 - v8 > 1; v16 = v9 - v8 )
  {
    v18 = v16 >> 1;
    v19 = *(_DWORD *)(a1[5] + 4 * (v18 + v8));
    if ( i >= v19 )
      v20 = 0;
    else
      v20 = v18;
    v9 -= v20;
    if ( i < v19 )
      v18 = 0;
    v8 += v18;
  }
  v21 = *(unsigned __int8 *)(a1[7] + v8);
  if ( v21 > v5 )
  {
    sub_B9770(a2, v5);
    return -1;
  }
  sub_B9770(a2, v21);
LABEL_6:
  if ( v8 < 0 )
    return -1;
  return *(_DWORD *)(a1[6] + 4 * v8);
}
