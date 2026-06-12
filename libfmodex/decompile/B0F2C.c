/*
 * func-name: sub_B0F2C
 * func-address: 0xb0f2c
 * export-type: decompile
 * callers: 0xa8e60
 * callees: 0x11c9c, 0xafc7c, 0xafeb0, 0xb04ec
 */

_DWORD *__fastcall sub_B0F2C(int *a1, _DWORD *a2, unsigned int a3)
{
  _DWORD *v6; // r4
  char *v7; // r4
  unsigned int v8; // r2
  unsigned int v9; // r8
  int v10; // r3
  char *v11; // r1
  unsigned int v12; // r3
  unsigned int v13; // r8
  _DWORD *v15; // r0
  size_t v16; // r2
  unsigned int v17; // r1
  char *v18; // r0
  int v19; // r1

  if ( !a2 )
    return sub_B04EC(a1, a3);
  if ( a3 > 0xFFFFFFBF )
    return 0;
  if ( sub_AFC7C() )
    return 0;
  v7 = (char *)(a2 - 2);
  v8 = *(a2 - 1);
  if ( a1[4] > (unsigned int)(a2 - 2) )
    return 0;
  v9 = v8 & 0xFFFFFFFC;
  v10 = (v8 >> 1) & 1;
  v11 = &v7[v8 & 0xFFFFFFFC];
  if ( v7 >= v11 )
    v10 = 0;
  if ( !v10 || (*((_DWORD *)v11 + 1) & 1) == 0 )
    return 0;
  if ( a3 <= 0xA )
    v12 = 16;
  else
    v12 = a3 + 11;
  if ( a3 > 0xA )
    v12 &= 0xFFFFFFF8;
  if ( v9 < v12 )
  {
    if ( v11 == (char *)a1[6] && (v17 = v9 + a1[3], v12 < v17) )
    {
      v18 = &v7[v12];
      v19 = v17 - v12;
      a1[6] = (int)&v7[v12];
      *(a2 - 1) = v8 & 1 | 2 | v12;
      v6 = a2;
      *((_DWORD *)v18 + 1) = v19 | 1;
      a1[3] = v19;
    }
    else
    {
      v15 = sub_B04EC(a1, a3);
      v6 = v15;
      if ( v15 )
      {
        v16 = v9 - 4;
        if ( a3 < v9 - 4 )
          v16 = a3;
        memcpy(v15, a2, v16);
        sub_AFEB0((unsigned int)a1, (int)a2);
      }
    }
  }
  else
  {
    v13 = v9 - v12;
    if ( v13 > 0xF )
    {
      *(a2 - 1) = *(a2 - 1) & 1 | 2 | v12;
      *(_DWORD *)&v7[v12 + 4] = v13 | 3;
      *(_DWORD *)&v7[v12 + 4 + v13] |= 1u;
      if ( (_DWORD *)((char *)a2 + v12) )
        sub_AFEB0((unsigned int)a1, (int)a2 + v12);
    }
    return a2;
  }
  return v6;
}
