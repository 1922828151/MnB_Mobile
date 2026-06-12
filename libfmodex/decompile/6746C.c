/*
 * func-name: sub_6746C
 * func-address: 0x6746c
 * export-type: decompile
 * callers: 0x6a140
 * callees: 0x6296c
 */

int __fastcall sub_6746C(int a1, int *a2, _DWORD *a3, int a4, _DWORD *a5)
{
  unsigned int v7; // r11
  int v8; // r3
  int v9; // r7
  int v10; // r6
  char *v11; // r7
  int v12; // r10
  int v13; // r3
  int result; // r0
  int v15; // r3
  int v16; // r5
  int v17; // r3
  int v18; // r3
  bool v19; // zf
  int v20; // r3
  int v21; // [sp+4h] [bp-2Ch]

  *a5 = 0;
  if ( !a4 )
  {
    v7 = dword_116574[a3[3]];
    v17 = a3[4];
    a3[19] = (v7 >> 15) & 1;
    if ( v17 != 2 )
    {
      v21 = 0;
      v9 = 0;
      goto LABEL_5;
    }
LABEL_20:
    v18 = a3[5];
    v19 = v18 == 0;
    if ( v18 )
      v20 = 4;
    else
      v20 = 2;
    if ( v19 )
      v9 = 1;
    else
      v9 = 2;
    v21 = v20;
    goto LABEL_5;
  }
  v7 = dword_11709C[a3[3] >> 1];
  v8 = a3[4];
  a3[19] = (v7 >> 15) & 1;
  if ( v8 == 2 )
    goto LABEL_20;
  v21 = 0;
  v9 = 0;
LABEL_5:
  v10 = 0;
  v11 = (char *)&unk_F6A3C + 24 * v9 + 4 * ((v7 >> 12) & 7);
  do
  {
    while ( 1 )
    {
      v12 = v7 & 7;
      v7 >>= 3;
      if ( v12 )
        break;
      if ( v11[v10] )
      {
        do
        {
          *a2++ = 0;
          ++v12;
        }
        while ( (unsigned __int8)v11[v10] > v12 );
      }
      if ( ++v10 == 4 )
        goto LABEL_10;
    }
    v15 = (unsigned __int8)v11[v10];
    if ( v11[v10] )
    {
      v16 = 0;
      do
      {
        ++v16;
        *a2++ = sub_6296C(a1, v12);
        v15 = (unsigned __int8)v11[v10];
      }
      while ( v15 > v16 );
    }
    ++v10;
    *a5 += v12 * v15;
  }
  while ( v10 != 4 );
LABEL_10:
  v13 = 0;
  result = 0;
  do
  {
    ++v13;
    *a2++ = 0;
  }
  while ( v21 >= v13 );
  return result;
}
