/*
 * func-name: sub_383A2C
 * func-address: 0x383a2c
 * export-type: decompile
 * callers: none
 * callees: 0x352714, 0x352dec, 0x3896c8
 */

char *__fastcall sub_383A2C(unsigned int a1, int a2, int a3)
{
  unsigned int v4; // r4
  char *v6; // r6
  int v7; // r8
  int v8; // r7
  int v9; // r0
  int v10; // r2
  int v11; // r3
  int v12; // r12
  int v13; // r9
  char *v14; // r8
  int v15; // r9
  int v16; // r3
  char *v17; // r1
  _DWORD *v18; // r2
  int v19; // r0
  int v20; // r1
  char *result; // r0
  int v22; // r2
  int v23; // r3

  v4 = a1;
  v6 = (char *)(a1 + 36);
  if ( a2 <= 7 )
  {
    v8 = 8;
LABEL_17:
    result = &v6[8 * a2];
    *(_DWORD *)(v4 + 104) = v6;
    *(_DWORD *)(v4 + 100) = v8;
    return result;
  }
  if ( a2 != 0x7FFFFFFF )
  {
    v7 = a2 + 1;
    if ( (unsigned int)(a2 + 1) <= 0xFE00000 )
      a1 = 8 * v7;
    v8 = a2 + 1;
    if ( (unsigned int)(a2 + 1) > 0xFE00000 )
      a1 = -1;
    v9 = operator new[](a1);
    v10 = 0;
    v11 = v9 + 8;
    v12 = v9;
    do
    {
      ++v10;
      *(_DWORD *)(v11 - 8) = 0;
      *(_DWORD *)(v11 - 4) = 0;
      v11 += 8;
    }
    while ( v10 != v7 );
    v13 = *(_DWORD *)(v4 + 100);
    v14 = *(char **)(v4 + 104);
    if ( v13 > 0 )
    {
      v15 = 8 * v13;
      v16 = 0;
      do
      {
        v17 = &v14[v16];
        v18 = (_DWORD *)(v12 + v16);
        v16 += 8;
        v19 = *(_DWORD *)v17;
        v20 = *((_DWORD *)v17 + 1);
        *v18 = v19;
        v18[1] = v20;
      }
      while ( v16 != v15 );
    }
    if ( !v14 || v6 == v14 )
    {
      v6 = (char *)v12;
    }
    else
    {
      v6 = (char *)v12;
      operator delete[](v14);
    }
    goto LABEL_17;
  }
  v22 = *(_DWORD *)(a1 + 16);
  v23 = *(_DWORD *)(a1 + 20) | 1;
  *(_DWORD *)(a1 + 20) = v23;
  if ( (v23 & v22) != 0 )
    sub_3896C8("ios_base::_M_grow_words is not valid");
  result = (char *)(a1 + 28);
  if ( a3 )
    *((_DWORD *)result + 1) = 0;
  else
    *(_DWORD *)result = 0;
  return result;
}
