/*
 * func-name: sub_AFD84
 * func-address: 0xafd84
 * export-type: decompile
 * callers: 0xa8a94
 * callees: 0x12938, 0xafc7c
 */

_DWORD *__fastcall sub_AFD84(int a1, unsigned int a2)
{
  int v4; // r7
  _DWORD *v5; // r7
  int v6; // r2
  int *v7; // r1
  int v8; // r3
  int v9; // r3
  char *v10; // r3
  int v11; // r0
  int v12; // r2
  char *v13; // r3
  int v14; // r2
  int v15; // r2
  _DWORD *result; // r0

  sub_AFC7C();
  if ( a2 <= 0x1F8 || a2 >= -504 - *(_DWORD *)(dword_134360 + 4) )
    return 0;
  v4 = a1 & 7;
  if ( (a1 & 7) != 0 )
    v4 = (8 - (_BYTE)v4) & 7;
  v5 = (_DWORD *)(a1 + v4);
  memset(v5 + 2, 0, 0x1D0u);
  v5[1] = 467;
  v6 = 0;
  v5[110] = a2;
  v7 = (int *)dword_134360;
  v5[109] = a2;
  v5[113] = a2;
  v8 = *v7;
  v5[6] = a1;
  v5[112] = a1;
  v5[10] = v8;
  v5[111] = v7[5] | 4;
  do
  {
    v9 = (int)&v5[2 * v6++ + 2];
    v9 += 36;
    *(_DWORD *)(v9 + 8) = v9;
    *(_DWORD *)(v9 + 12) = v9;
  }
  while ( v6 != 32 );
  v10 = (char *)v5 + (v5[1] & 0xFFFFFFFC);
  v11 = (unsigned __int8)v10 & 7;
  if ( ((unsigned __int8)v10 & 7) != 0 )
    v11 = 8 - v11;
  v12 = a1 + a2 - (_DWORD)v10 - 40;
  if ( ((unsigned __int8)v10 & 7) != 0 )
    v11 &= 7u;
  v13 = &v10[v11];
  v14 = v12 - v11;
  v5[5] = v14;
  *((_DWORD *)v13 + 1) = v14 | 1;
  *(_DWORD *)&v13[v14 + 4] = 40;
  v15 = v7[4];
  result = v5 + 2;
  v5[8] = v13;
  v5[115] = 8;
  v5[9] = v15;
  return result;
}
