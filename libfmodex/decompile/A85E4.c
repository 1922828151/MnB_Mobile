/*
 * func-name: sub_A85E4
 * func-address: 0xa85e4
 * export-type: decompile
 * callers: 0xa87e0, 0xa8b18, 0xa8e60
 * callees: 0x12938
 */

int __fastcall sub_A85E4(int result, int a2, int a3, int a4)
{
  int v4; // r12
  int v5; // r8
  int v7; // r2
  int *v9; // r4
  int v11; // r7
  int v12; // r8
  int v13; // r10
  int v14; // r3
  int v15; // r1
  int v16; // r10
  int v17; // r11
  int v18; // r1
  size_t v19; // r2
  int i; // r10
  int v21; // r1
  int v22; // r1
  int v23; // r3
  int v24; // r5
  int v25; // r2
  int v26; // r12
  _BOOL4 v27; // r1
  int v28; // r3
  int v29; // r1

  v5 = a2 + 7;
  if ( a2 >= 0 )
    v5 = a2;
  v7 = a2 & 0x1F;
  v9 = (int *)result;
  v11 = a2 & 7;
  v12 = v5 >> 3;
  if ( (a2 & 0x1F) == 0 )
    goto LABEL_48;
  v13 = 32 - v7;
  if ( 32 - v7 >= a4 )
    v13 = a4;
  if ( v13 )
  {
    v14 = v13;
    result = 1;
    do
    {
      v15 = *v9;
      if ( a3 )
        v7 = *(unsigned __int8 *)(v15 + v12);
      else
        v4 = *(unsigned __int8 *)(v15 + v12);
      if ( a3 )
        v7 |= 1 << v11;
      else
        v4 &= ~(1 << v11);
      ++v11;
      if ( a3 )
        *(_BYTE *)(v15 + v12) = v7;
      else
        *(_BYTE *)(v15 + v12) = v4;
      if ( v11 == 8 )
      {
        ++v12;
        v11 = 0;
      }
      --v14;
    }
    while ( v14 );
    v16 = a4 - v13;
  }
  else
  {
LABEL_48:
    v16 = a4;
  }
  v17 = v16 / 8;
  if ( v16 / 8 )
  {
    if ( a3 )
      v18 = 255;
    else
      v18 = 0;
    v19 = v16 / 8;
    v16 %= 8;
    result = (int)memset((void *)(*v9 + v12), v18, v19);
    v12 += v17;
  }
  for ( i = v16 & 0x1F; i; --i )
  {
    v21 = *(unsigned __int8 *)(*v9 + v12);
    if ( a3 )
      v22 = v21 | (1 << v11);
    else
      v22 = v21 & ~(1 << v11);
    ++v11;
    *(_BYTE *)(*v9 + v12) = v22;
    if ( v11 == 8 )
    {
      ++v12;
      v11 = 0;
    }
  }
  if ( a3 )
  {
    v23 = v9[9];
    v24 = *v9;
    if ( v23 == a2 )
    {
      v23 = a2 + a4;
      v9[9] = a2 + a4;
    }
    if ( (((int)*(unsigned __int8 *)(v24 + v23 / 8) >> (v23 & 7)) & 1) != 0 )
    {
      result = v23 >> 3;
      v25 = 0;
      v26 = 1 << (v23 & 7);
      while ( 1 )
      {
        v27 = v9[4] > v23;
        if ( v25 )
          v27 = 0;
        if ( !v27 )
        {
          if ( v25 == 1 )
            v28 = v23 - 1;
          else
            v28 = -1;
          v9[9] = v28;
          return result;
        }
        if ( (*(_BYTE *)(v24 + result) & (unsigned __int8)v26) != 0 )
        {
          v29 = v23 & 0x1F;
          v25 = 0;
        }
        else
        {
          v29 = v23 & 0x1F;
          if ( (v23 & 0x1F) == 0 && *(_DWORD *)(v24 + result) == -1 )
          {
            v25 = v23 & 0x1F;
            goto LABEL_60;
          }
          v25 = 1;
        }
        if ( v29 || *(_DWORD *)(v24 + result) != -1 )
        {
          if ( (++v23 & 7) != 0 )
          {
            LOBYTE(v26) = 2 * v26;
          }
          else
          {
            ++result;
            LOBYTE(v26) = 1;
          }
        }
        else
        {
LABEL_60:
          result += 4;
          v23 += 32;
        }
      }
    }
  }
  else if ( a2 < v9[9] )
  {
    v9[9] = a2;
  }
  return result;
}
