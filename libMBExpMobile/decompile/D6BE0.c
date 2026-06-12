/*
 * func-name: _ZN7Mission23calculate_region_countsEPf
 * func-address: 0xd6be0
 * export-type: decompile
 * callers: 0xd6e20, 0x26c880
 * callees: 0x2131cc
 */

int *__fastcall Mission::calculate_region_counts(Mission *this, float *a2)
{
  float *v3; // r8
  float *v4; // r9
  float *v5; // r10
  unsigned int v6; // r5
  int v7; // r0
  unsigned int v8; // r0
  int v9; // r3
  int v10; // r7
  int v11; // r2
  _DWORD *v12; // r1
  int v13; // r7
  int *result; // r0
  int v15; // r2
  float v16; // s0
  float v17; // s2
  float v18; // s10
  unsigned int v19; // r7

  v3 = a2 + 12;
  v4 = a2 + 8;
  v5 = a2 + 4;
  *((_QWORD *)a2 + 6) = 0;
  *((_QWORD *)a2 + 7) = 0;
  *((_QWORD *)a2 + 4) = 0;
  *((_QWORD *)a2 + 5) = 0;
  *((_QWORD *)a2 + 2) = 0;
  *((_QWORD *)a2 + 3) = 0;
  *(_QWORD *)a2 = 0;
  *((_QWORD *)a2 + 1) = 0;
  v6 = *(_DWORD *)(cur_game + 1736);
  if ( *(_DWORD *)(cur_game + 82088) <= v6 )
    rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
  if ( v6 <= 0x2716 )
  {
    v7 = cur_game + 8 * v6;
    if ( *(_DWORD *)(v7 + 2000) == v6 )
      goto LABEL_11;
  }
  v8 = v6 % 0x2717;
  if ( *(_DWORD *)(cur_game + 8 * (v6 % 0x2717) + 2000) == v6 )
    goto LABEL_10;
  v9 = 1;
  do
  {
    v10 = v9;
    v8 = (int)(v8 + 79) % 10007;
    if ( *(_DWORD *)(cur_game + 8 * v8 + 2000) == v6 )
      break;
    ++v9;
  }
  while ( v10 < 1000 );
  v11 = -1;
  if ( v10 < 1000 )
  {
LABEL_10:
    v7 = cur_game + 8 * v8;
LABEL_11:
    v11 = *(_DWORD *)(v7 + 2004);
  }
  v12 = off_7B8F44;
  if ( off_7B8F44 )
  {
    v13 = *((_DWORD *)off_7B8F44 + 46);
    result = *(int **)(v13 + 12);
    if ( (unsigned int)result < *(_DWORD *)(v13 + 16) )
    {
      v15 = 23824 * (v11 & 0xF)
          + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v11 >> 4));
      v16 = *(float *)(v15 + 304);
      v17 = *(float *)(v15 + 308);
      do
      {
        v18 = (float)((float)(*((float *)result + 29) - v16) * (float)(*((float *)result + 29) - v16))
            + (float)((float)(*((float *)result + 30) - v17) * (float)(*((float *)result + 30) - v17));
        if ( v18 < 1.0 )
          v18 = 1.0;
        if ( v18 < 324.0 )
        {
          v19 = result[9];
          if ( v19 <= 0xF )
          {
            a2[v19] = (float)(10.0 / v18) + a2[v19];
            v12 = off_7B8F44;
          }
        }
        result += 34;
      }
      while ( (unsigned int)result < *(_DWORD *)(v12[46] + 16) );
    }
  }
  else
  {
    result = dword_D6DF0;
    *(_QWORD *)a2 = 0x3E4CCCCD3E4CCCCDLL;
    *((_QWORD *)a2 + 1) = 0x3E4CCCCD3E4CCCCDLL;
    *(_QWORD *)v5 = 0x3E4CCCCD3E4CCCCDLL;
    *((_QWORD *)a2 + 3) = 0x3E4CCCCD3E4CCCCDLL;
    *(_QWORD *)v4 = 0x3E4CCCCD3E4CCCCDLL;
    *((_QWORD *)a2 + 5) = 0x3E4CCCCD3E4CCCCDLL;
    *(_QWORD *)v3 = 0x3E4CCCCD3E4CCCCDLL;
    *((_QWORD *)a2 + 7) = 0x3E4CCCCD3E4CCCCDLL;
  }
  return result;
}
