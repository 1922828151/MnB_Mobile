/*
 * func-name: sub_364F4
 * func-address: 0x364f4
 * export-type: decompile
 * callers: 0x32f70
 * callees: none
 */

int __fastcall sub_364F4(_DWORD *a1, int a2)
{
  unsigned int v4; // r3
  int v5; // r3
  int v6; // r2
  int v7; // r3
  unsigned int v8; // r2
  unsigned int v9; // r2
  unsigned int v10; // r3
  unsigned int v11; // r3
  unsigned int v12; // r3
  unsigned int v13; // r3
  int result; // r0

  if ( (a2 & 7) != 0 )
  {
    v4 = a1[7] & 0xFFFFFFF8;
    a1[7] = v4;
    if ( (a2 & 1) != 0 )
    {
      a1[7] = v4 | 1;
    }
    else if ( (a2 & 2) != 0 )
    {
      a1[7] = v4 | 2;
    }
    else if ( (a2 & 4) != 0 )
    {
      a1[7] = v4 | 4;
    }
    if ( (*(int (__fastcall **)(_DWORD *))(*a1 + 8))(a1) )
    {
      if ( (a2 & 6) != 0 )
      {
        v5 = a1[15];
        if ( (v5 & 0x80) == 0 )
        {
          v6 = a1[37];
          a1[15] = v5 & 0xFFFFFFB7;
          if ( v6 )
            *(_DWORD *)(v6 + 60) &= 0xFFFFFFB7;
        }
      }
      v7 = a1[85];
      v8 = *(_DWORD *)(v7 + 36) & 0xFFFFFFF8;
      *(_DWORD *)(v7 + 36) = v8;
      *(_DWORD *)(v7 + 36) = v8 | a1[7] & 7;
    }
  }
  if ( (a2 & 0x40000) != 0 )
  {
    v10 = a1[7] & 0xFFF3FFFF | 0x40000;
    a1[7] = v10;
    v9 = v10;
  }
  else
  {
    v9 = a1[7];
    if ( (a2 & 0x80000) != 0 )
      v10 = v9 & 0xFFFBFFFF;
    else
      v10 = a1[7];
    if ( (a2 & 0x80000) != 0 )
    {
      v10 |= 0x80000u;
      a1[7] = v10;
      v9 = v10;
    }
  }
  if ( (a2 & 0x100000) != 0 )
  {
    v11 = v10 & 0xFB8FFFFF | 0x100000;
    a1[7] = v11;
  }
  else if ( (a2 & 0x200000) != 0 )
  {
    v11 = v10 & 0xFB8FFFFF | 0x200000;
    a1[7] = v11;
  }
  else if ( (a2 & 0x400000) != 0 )
  {
    v11 = v10 & 0xFB8FFFFF | 0x400000;
    a1[7] = v11;
  }
  else
  {
    if ( (a2 & 0x4000000) != 0 )
      v11 = v10 & 0xFB8FFFFF;
    else
      v11 = v9;
    if ( (a2 & 0x4000000) != 0 )
    {
      v11 |= 0x4000000u;
      a1[7] = v11;
    }
  }
  if ( (a2 & 0x40000000) != 0 )
    v12 = v11 | 0x40000000;
  else
    v12 = v11 & 0xBFFFFFFF;
  a1[7] = v12;
  if ( a2 >= 0 )
    v13 = v12 & 0x7FFFFFFF;
  else
    v13 = v12 | 0x80000000;
  a1[7] = v13;
  if ( (a2 & 8) != 0 )
  {
    result = 0;
    a1[7] = a1[7] & 0xFFFFFFE7 | 8;
  }
  else
  {
    result = 0;
    if ( (a2 & 0x10) != 0 )
      a1[7] = a1[7] & 0xFFFFFFE7 | 0x10;
  }
  return result;
}
