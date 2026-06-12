/*
 * func-name: sub_B1514
 * func-address: 0xb1514
 * export-type: decompile
 * callers: 0xb7774
 * callees: 0xb10bc, 0xb13b8
 */

int __fastcall sub_B1514(int a1, _DWORD *a2, unsigned int *a3, int a4, unsigned int a5)
{
  int result; // r0
  unsigned int v9; // r6
  unsigned int v10; // r10
  unsigned int v11; // r2
  unsigned int v12; // r7
  unsigned int i; // r11
  int v14; // r3
  int v15; // r3
  unsigned int v16; // r2
  unsigned int v17; // r1
  int v18; // r3
  unsigned int v19; // r10
  unsigned int v20; // r11
  unsigned int v21; // r9
  int v22; // r3
  int v23; // r3
  unsigned int v24; // r3
  int v25; // r3
  unsigned int v26; // r9
  int v27; // r2
  unsigned int v28; // r3
  bool v29; // zf
  char v30; // r3
  unsigned int v31; // r10
  unsigned int v32; // r2
  unsigned int v33; // r1
  int v34; // [sp+4h] [bp-44h]
  unsigned int *v35; // [sp+8h] [bp-40h]

  v34 = a4;
  if ( !a4 )
    return 1;
  v9 = a2[4];
  v10 = 0;
  v11 = a2[2];
  v12 = a2[5];
  v35 = a3;
  for ( i = 8 * (a2[3] + 4 * (v11 - v9)) - v12; ; i = v10 + 8 * (a2[3] + 4 * (v11 - v9)) - v12 )
  {
LABEL_4:
    if ( v9 < v11 )
    {
      while ( 1 )
      {
        v17 = *(_DWORD *)(*a2 + 4 * v9);
        v21 = v17 << v12;
        if ( !(v17 << v12) )
        {
          v10 = v10 + 32 - v12;
          sub_B10BC((int)a2, v17);
          ++v9;
          v11 = a2[2];
          v12 = 0;
          goto LABEL_4;
        }
        if ( v21 >= 0x10000 )
          break;
        if ( v21 > 0xFF )
        {
          v23 = byte_EF834[v21 >> 8] + 16;
          goto LABEL_26;
        }
        v22 = byte_EF834[v21] + 24;
        v12 += 1 + v22;
        v19 = v22 + v10;
        if ( v12 > 0x1F )
          goto LABEL_20;
LABEL_27:
        v20 = i - 1 - v19;
        if ( a5 )
          goto LABEL_28;
LABEL_14:
        v29 = v34-- == 1;
        *v35 = ((int)(v19 << 31) >> 31) ^ (v19 >> 1);
        if ( v29 )
        {
          a2[4] = v9;
          result = 1;
          a2[5] = v12;
          return result;
        }
        i = v20 - a5;
        v10 = 0;
        ++v35;
        if ( v9 >= a2[2] )
          goto LABEL_5;
      }
      if ( v21 < 0x1000000 )
        v23 = byte_EF834[HIWORD(v21)] + 8;
      else
        v23 = byte_EF834[HIBYTE(v21)];
LABEL_26:
      v19 = v23 + v10;
      v12 += 1 + v23;
      if ( v12 <= 0x1F )
        goto LABEL_27;
LABEL_20:
      ++v9;
      sub_B10BC((int)a2, v17);
      v12 = 0;
      goto LABEL_27;
    }
LABEL_5:
    v14 = a2[3];
    if ( !v14 )
      goto LABEL_22;
    v15 = 8 * v14;
    v16 = (*(_DWORD *)(*a2 + 4 * v9) & ~(0xFFFFFFFF >> v15)) << v12;
    if ( v16 )
      break;
    v10 = v10 + v15 - v12;
    v12 += v15;
LABEL_22:
    a2[4] = v9;
    a2[5] = v12;
    if ( !sub_B13B8(a1, (int)a2) )
      return 0;
    v11 = a2[2];
    v9 = a2[4];
  }
  if ( v16 < 0x10000 )
  {
    v17 = (unsigned int)byte_EF834;
    if ( v16 > 0xFF )
      v25 = byte_EF834[v16 >> 8];
    else
      v25 = byte_EF834[v16];
    if ( v16 > 0xFF )
      v18 = v25 + 16;
    else
      v18 = v25 + 24;
  }
  else
  {
    v17 = (unsigned int)byte_EF834;
    if ( v16 >= 0x1000000 )
      v18 = byte_EF834[HIBYTE(v16)];
    else
      v18 = byte_EF834[HIWORD(v16)];
    if ( v16 < 0x1000000 )
      v18 += 8;
  }
  v19 = v18 + v10;
  v12 += 1 + v18;
  v20 = i - 1 - v19;
  if ( !a5 )
    goto LABEL_14;
LABEL_28:
  if ( v20 >= a5 )
  {
    v24 = a2[2];
LABEL_43:
    if ( v9 >= v24 )
    {
      v29 = v12 == 0;
      if ( v12 )
        v17 = -1;
      v30 = 32 - a5;
      if ( v12 )
        v30 -= v12;
      v31 = v19 << a5;
      if ( !v12 )
        v12 = a5;
      v32 = *(_DWORD *)(*a2 + 4 * v9);
      if ( !v29 )
      {
        v32 &= v17 >> v12;
        v12 += a5;
      }
      v19 = v31 | (v32 >> v30);
    }
    else if ( v12 )
    {
      v26 = 32 - v12;
      v27 = *(_DWORD *)(*a2 + 4 * v9);
      if ( a5 >= 32 - v12 )
      {
        v33 = *(_DWORD *)(*a2 + 4 * v9++);
        v19 = v27 & (0xFFFFFFFF >> v12) | (v19 << v26);
        sub_B10BC((int)a2, v33);
        v12 = a5 - v26;
        if ( a5 != v26 )
          v19 = (*(_DWORD *)(*a2 + 4 * v9) >> (32 - v12)) | (v19 << v12);
      }
      else
      {
        v28 = v27 & (0xFFFFFFFF >> v12);
        v12 += a5;
        v19 = (v28 >> (v26 - a5)) | (v19 << a5);
      }
    }
    else
    {
      v12 = a5;
      v19 = (*(_DWORD *)(*a2 + 4 * v9) >> (32 - a5)) | (v19 << a5);
    }
    goto LABEL_14;
  }
  while ( 1 )
  {
    a2[4] = v9;
    a2[5] = v12;
    if ( !sub_B13B8(a1, (int)a2) )
      return 0;
    v9 = a2[4];
    v24 = a2[2];
    v17 = v24 - v9;
    v20 = 8 * (a2[3] + 4 * (v24 - v9)) - v12;
    if ( a5 <= v20 )
      goto LABEL_43;
  }
}
