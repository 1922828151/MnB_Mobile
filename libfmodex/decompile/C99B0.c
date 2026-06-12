/*
 * func-name: sub_C99B0
 * func-address: 0xc99b0
 * export-type: decompile
 * callers: 0xc7928
 * callees: 0xc49d4, 0xc4a14, 0xc4a28
 */

unsigned int __fastcall sub_C99B0(int a1, int *a2)
{
  int v3; // r2
  int v4; // r3
  int v5; // r10
  int v6; // r2
  int v7; // r8
  unsigned int v8; // r3
  _BYTE *v9; // r10
  _BYTE *v10; // r4
  char v11; // r5
  int v12; // r2
  int v13; // r3
  int v14; // r5
  int v15; // r4
  int v16; // r3
  int v17; // r0
  bool v18; // zf
  unsigned int result; // r0
  _BYTE v20[28]; // [sp+0h] [bp-1Ch] BYREF

  sub_C49D4(a2, 16);
  sub_C49D4(a2, 24);
  sub_C49D4(a2, 24);
  sub_C49D4(a2, 24);
  v5 = sub_C4A28(a2, 6, v3, v4);
  sub_C49D4(a2, 8);
  v7 = v5 + 1;
  v8 = (v5 + 15) & 0xFFFFFFF8;
  if ( v5 + 1 > 0 )
  {
    v9 = &v20[v5];
    v10 = &v20[-1];
    do
    {
      while ( 1 )
      {
        v11 = sub_C4A28(a2, 3, v6, v8);
        if ( sub_C4A28(a2, 1, v12, v13) )
          break;
        *++v10 = v11;
        if ( v10 == v9 )
          goto LABEL_6;
      }
      *++v10 = v11 | (8 * sub_C4A28(a2, 5, v6, v8));
    }
    while ( v10 != v9 );
LABEL_6:
    v14 = 0;
    do
    {
      v15 = 0;
      do
      {
        while ( 1 )
        {
          v16 = (int)(unsigned __int8)v20[v14] >> v15++;
          if ( (v16 & 1) != 0 )
            break;
          if ( v15 == 8 )
            goto LABEL_11;
        }
        sub_C49D4(a2, 8);
      }
      while ( v15 != 8 );
LABEL_11:
      ++v14;
    }
    while ( v7 > v14 );
  }
  v17 = sub_C4A14((int)a2);
  v18 = v17 == 0;
  if ( v17 )
    result = -1;
  else
    result = v7 + 3;
  if ( v18 )
    return (result & 0xFFFFFFFC) + 8 * v7;
  return result;
}
