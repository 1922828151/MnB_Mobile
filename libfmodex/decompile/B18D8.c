/*
 * func-name: sub_B18D8
 * func-address: 0xb18d8
 * export-type: decompile
 * callers: 0xb5af8
 * callees: 0xb10bc, 0xb13b8
 */

int __fastcall sub_B18D8(int a1, int *a2, _DWORD *a3)
{
  unsigned int i; // r3
  int v7; // r0
  int v8; // r1
  int v9; // r2
  bool v10; // zf
  int v11; // r2
  int v12; // r12
  unsigned int v13; // r7
  int result; // r0
  int v15; // r1
  int v16; // r2
  unsigned int v17; // r7
  int v18; // r3
  int v19; // r3
  unsigned int v20; // r3
  int v21; // r3
  int v22; // r3

  *a3 = 0;
  for ( i = a2[4]; ; a2[4] = i )
  {
    v7 = a1;
    v8 = (int)a2;
    if ( a2[2] <= i )
      break;
LABEL_8:
    v15 = *a2;
    v16 = a2[5];
    v17 = *(_DWORD *)(*a2 + 4 * i) << v16;
    if ( v17 )
    {
      if ( v17 < 0x10000 )
      {
        if ( v17 > 0xFF )
          v19 = byte_EF834[v17 >> 8] + 16;
        else
          v19 = byte_EF834[v17] + 24;
      }
      else if ( v17 >= 0x1000000 )
      {
        v19 = byte_EF834[HIBYTE(v17)];
      }
      else
      {
        v19 = byte_EF834[HIWORD(v17)] + 8;
      }
      *a3 += v19;
      v20 = a2[5] + 1 + v19;
      a2[5] = v20;
      if ( v20 <= 0x1F )
        return 1;
      sub_B10BC((int)a2, *(_DWORD *)(v15 + 4 * a2[4]));
      result = 1;
      v22 = a2[4] + 1;
      a2[5] = 0;
      a2[4] = v22;
      return result;
    }
    *a3 += 32 - v16;
    sub_B10BC((int)a2, *(_DWORD *)(v15 + 4 * a2[4]));
    v18 = a2[4];
    a2[5] = 0;
    i = v18 + 1;
  }
  while ( 1 )
  {
    v9 = a2[3];
    v10 = v9 == 0;
    v11 = 8 * v9;
    if ( !v10 )
      break;
LABEL_6:
    result = sub_B13B8(v7, v8);
    if ( !result )
      return result;
    i = a2[4];
    v7 = a1;
    v8 = (int)a2;
    if ( a2[2] > i )
      goto LABEL_8;
  }
  v12 = a2[5];
  v13 = (*(_DWORD *)(*a2 + 4 * i) & (-1 << (32 - v11))) << v12;
  if ( !v13 )
  {
    *a3 += v11 - v12;
    a2[5] += v11;
    goto LABEL_6;
  }
  if ( v13 < 0x10000 )
  {
    if ( v13 > 0xFF )
      v21 = byte_EF834[v13 >> 8] + 16;
    else
      v21 = byte_EF834[v13] + 24;
  }
  else if ( v13 >= 0x1000000 )
  {
    v21 = byte_EF834[HIBYTE(v13)];
  }
  else
  {
    v21 = byte_EF834[HIWORD(v13)] + 8;
  }
  result = 1;
  *a3 += v21;
  a2[5] += 1 + v21;
  return result;
}
