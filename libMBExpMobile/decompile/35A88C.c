/*
 * func-name: sub_35A88C
 * func-address: 0x35a88c
 * export-type: decompile
 * callers: 0x35a9dc, 0x35aa94, 0x35aae4, 0x35b194
 * callees: none
 */

_DWORD *__fastcall sub_35A88C(_DWORD *result, int a2, unsigned __int8 *a3, int a4, char *a5, char *a6)
{
  int v6; // r7
  unsigned int v7; // r3
  int v8; // r4
  unsigned int v9; // r6
  char *v10; // r5
  bool v12; // cf
  char *v13; // r3
  _DWORD *v14; // r4
  int v15; // t1
  unsigned int v16; // r3
  _DWORD *v17; // r9
  unsigned __int8 v18; // r8
  int v19; // r3
  int *v20; // r12
  int v21; // t1
  int v22; // r3
  unsigned __int8 *v23; // r7
  _DWORD *v24; // r8
  char v25; // r4
  int v26; // t1
  int v27; // r3
  int *v28; // r2
  int v29; // t1
  int v30; // r3

  v6 = 0;
  v7 = a4 - 1;
  v8 = *a3;
  v9 = 0;
  v10 = a5;
  while ( v8 < (a6 - a5) >> 2 && (char)v8 > 0 )
  {
    v12 = v9 >= v7;
    a6 -= 4 * v8;
    if ( v9 >= v7 )
      ++v6;
    else
      ++v9;
    if ( !v12 )
      v8 = a3[v9];
  }
  if ( a6 != a5 )
  {
    v13 = a5;
    v14 = result;
    do
    {
      v15 = *(_DWORD *)v13;
      v13 += 4;
      *v14++ = v15;
    }
    while ( a6 != v13 );
    v16 = ((a6 - (a5 + 4)) & 0xFFFFFFFC) + 4;
    result = (_DWORD *)((char *)result + v16);
    v10 = &a5[v16];
  }
  while ( 1 )
  {
    v12 = v6-- != 0;
    if ( !v12 )
      break;
    while ( 1 )
    {
      *result = a2;
      v17 = result + 1;
      v18 = a3[v9];
      if ( !v18 )
        break;
      LOBYTE(v19) = a3[v9];
      v20 = (int *)v10;
      do
      {
        v21 = *v20++;
        v19 = (unsigned __int8)(v19 - 1);
        result[1] = v21;
        ++result;
      }
      while ( v19 );
      v12 = v6-- != 0;
      v22 = (unsigned __int8)(v18 - 1) + 1;
      result = &v17[v22];
      v10 += v22 * 4;
      if ( !v12 )
        goto LABEL_20;
    }
    ++result;
  }
LABEL_20:
  v23 = &a3[v9];
  while ( 1 )
  {
    v12 = v9-- != 0;
    if ( !v12 )
      break;
    while ( 1 )
    {
      *result = a2;
      v24 = result + 1;
      v26 = *--v23;
      v25 = v26;
      if ( !v26 )
        break;
      LOBYTE(v27) = v25;
      v28 = (int *)v10;
      do
      {
        v29 = *v28++;
        v27 = (unsigned __int8)(v27 - 1);
        result[1] = v29;
        ++result;
      }
      while ( v27 );
      v12 = v9-- != 0;
      v30 = (unsigned __int8)(v25 - 1) + 1;
      result = &v24[v30];
      v10 += v30 * 4;
      if ( !v12 )
        return result;
    }
    ++result;
  }
  return result;
}
