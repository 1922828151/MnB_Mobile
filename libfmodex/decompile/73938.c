/*
 * func-name: sub_73938
 * func-address: 0x73938
 * export-type: decompile
 * callers: 0x73de4, 0x746e8
 * callees: 0x13010
 */

int __fastcall sub_73938(
        int a1,
        int *a2,
        int a3,
        int a4,
        int a5,
        char a6,
        int a7,
        int a8,
        unsigned __int8 a9,
        char a10)
{
  int v11; // r3
  int v14; // r7
  int v15; // r2
  int v17; // r12
  int v18; // r2
  int v19; // r7
  int v20; // r1
  int v21; // r2
  bool v22; // zf

  v11 = a2[1];
  if ( v11 >= a4 )
  {
    v14 = a2[2];
    v15 = *a2;
LABEL_3:
    *a2 = v15 + 1;
    a2[3] = v14 >> 16;
    *(_BYTE *)(a3 + 524) |= a10;
    return 0;
  }
  v15 = *a2;
  if ( *a2 && v15 != *(unsigned __int16 *)(a5 + 4 * v11) )
  {
    v14 = a2[4] + a2[2];
    a2[2] = v14;
    goto LABEL_3;
  }
  v17 = 2 * a7;
  while ( 1 )
  {
    if ( (a6 & 4) != 0 )
    {
      v21 = a8;
      v22 = a8 == v11;
      if ( a8 == v11 )
      {
        v11 = a5 + 4 * a7;
      }
      else
      {
        v21 = 4 * v11;
        v17 = 2 * v11;
      }
      if ( v22 )
      {
        v17 = 2 * a7;
        v18 = *(unsigned __int16 *)v11;
        v11 = a7;
        *a2 = v18;
        a2[1] = a7;
      }
      else
      {
        v18 = *(unsigned __int16 *)(a5 + v21);
      }
    }
    else
    {
      v11 = a2[1];
      v17 = 2 * v11;
      v18 = *(unsigned __int16 *)(a5 + 4 * v11);
    }
    v17 = a5 + 2 * v17;
    v19 = *(unsigned __int16 *)(v17 + 2);
    if ( a4 - 1 == v11 )
      break;
    if ( (a6 & 2) != 0 )
    {
      v17 = a9;
      if ( a9 == v11 && !*(_BYTE *)(a3 + 652) )
      {
        a2[3] = v19;
        *(_BYTE *)(a3 + 524) |= a10;
        return 0;
      }
    }
    v20 = *(unsigned __int16 *)(a5 + 4 * (v11 + 1)) - v18;
    v14 = v19 << 16;
    if ( v20 )
      a2[4] = ((*(unsigned __int16 *)(a5 + 4 * (v11 + 1) + 2) << 16) - v14) / v20;
    else
      a2[4] = 0;
    v15 = *a2;
    v11 = a2[1] + 1;
    a2[1] = v11;
    a2[2] = v14;
    if ( v15 != *(unsigned __int16 *)(a5 + 4 * v11) || a4 <= v11 )
      goto LABEL_3;
  }
  a2[3] = v19;
  *((_BYTE *)a2 + 20) = 1;
  *(_BYTE *)(a3 + 524) |= a10;
  return 0;
}
