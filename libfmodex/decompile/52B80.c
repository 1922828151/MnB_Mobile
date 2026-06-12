/*
 * func-name: sub_52B80
 * func-address: 0x52b80
 * export-type: decompile
 * callers: 0x54520
 * callees: 0x13010
 */

int __fastcall sub_52B80(
        int a1,
        int *a2,
        int a3,
        int a4,
        int a5,
        unsigned int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        char a11)
{
  int v11; // r5
  int v13; // r3
  int v14; // r0
  int v15; // r12
  int v16; // r11
  unsigned int v17; // r10
  int v18; // r11
  int v20; // r3
  int v21; // r1
  _BOOL4 v22; // r2
  bool v23; // zf
  int v24; // r2
  int v25; // r0
  int v26; // r1
  int v27; // r1

  v11 = a2[1];
  if ( v11 < a4 )
  {
    v13 = 2 * v11;
    v14 = *a2;
    v15 = *(unsigned __int8 *)(a5 + 3 * v11 + 1) | (*(unsigned __int8 *)(a5 + 3 * v11 + 2) << 8);
    if ( *a2 != v15 )
    {
      v16 = a2[4] + a2[2];
      a2[2] = v16;
      if ( a6 == 2 )
        v17 = (unsigned int)v16 >> 31;
      else
        v17 = 0;
      if ( v17 )
      {
        v18 = 0;
        a2[2] = 0;
      }
      else
      {
LABEL_8:
        v18 = v16 >> 16;
      }
      goto LABEL_10;
    }
    while ( 1 )
    {
      while ( 1 )
      {
        v20 = v13 + v11;
        v21 = 3 * (v11 + 1);
        v22 = a10 <= v11 && (a6 >> 1) & 1;
        v23 = !v22;
        v24 = *(char *)(a5 + v20);
        v25 = *(char *)(a5 + v21) << 16;
        v26 = *(unsigned __int8 *)(a5 + v21 + 1) | (*(unsigned __int8 *)(a5 + v21 + 2) << 8);
        if ( v23 || *(_BYTE *)(a3 + 652) )
          break;
        if ( a10 == a9 )
        {
          a2[3] = v24;
          return 0;
        }
        a2[1] = a9;
        *a2 = (*(unsigned __int8 *)(a5 + 3 * a9 + 1) | (*(unsigned __int8 *)(a5 + 3 * a9 + 2) << 8)) - 1;
LABEL_16:
        v11 = a2[1];
        v13 = 2 * v11;
        v15 = *(unsigned __int8 *)(a5 + 3 * v11 + 1) | (*(unsigned __int8 *)(a5 + 3 * v11 + 2) << 8);
      }
      v16 = v24 << 16;
      if ( (a6 & 4) != 0 && a8 <= v11 )
      {
        if ( a8 <= a7 )
        {
          a2[3] = *(char *)(a5 + 3 * a7);
          return 0;
        }
        a2[1] = a7;
        *a2 = (*(unsigned __int8 *)(a5 + 3 * a7 + 1) | (*(unsigned __int8 *)(a5 + 3 * a7 + 2) << 8)) - 1;
        goto LABEL_16;
      }
      if ( a4 - 1 == v11 )
      {
        a2[3] = v24;
        *((_BYTE *)a2 + 20) = 1;
        return 0;
      }
      v27 = v26 - v15;
      if ( v27 )
        a2[4] = (v25 - v16) / v27;
      else
        a2[4] = 0;
      a2[1] = ++v11;
      a2[2] = v16;
      v13 = 2 * v11;
      v14 = *a2;
      v15 = *(unsigned __int8 *)(a5 + 3 * v11 + 1) | (*(unsigned __int8 *)(a5 + 3 * v11 + 2) << 8);
      if ( *a2 != v15 )
        goto LABEL_8;
      if ( a4 <= v11 )
      {
        v18 = (__int16)v24;
        goto LABEL_10;
      }
    }
  }
  v18 = *((__int16 *)a2 + 5);
  v14 = *a2;
LABEL_10:
  a2[3] = v18;
  *a2 = v14 + 1;
  *(_BYTE *)(a3 + 524) |= a11;
  return 0;
}
