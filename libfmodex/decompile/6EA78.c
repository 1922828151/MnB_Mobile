/*
 * func-name: sub_6EA78
 * func-address: 0x6ea78
 * export-type: decompile
 * callers: 0x6eb24
 * callees: 0x2be24, 0x2bee0, 0x6e970
 */

int __fastcall sub_6EA78(int a1, int a2, unsigned int a3, int a4)
{
  int result; // r0
  unsigned int v7; // r3
  int v8; // r6
  char v9; // r6
  char v10; // r5

  if ( a4 == 256 )
  {
    sub_2BEE0(a1, 0);
    *(_DWORD *)(a1 + 2220) = a3;
    *(_DWORD *)(a1 + 2204) = a3;
    return 0;
  }
  else if ( a4 == 2 )
  {
    v7 = *(_DWORD *)(a1 + 1280);
    if ( v7 == a3 )
      return 0;
    if ( a3 < v7 )
    {
      v8 = 1;
      sub_2BEE0(a1, 0);
      v7 = *(_DWORD *)(a1 + 1280);
    }
    else
    {
      v8 = 0;
    }
    while ( a3 > v7 )
    {
      sub_6E970(a1, (int *)((char *)&dword_0 + 1));
      v7 = *(_DWORD *)(a1 + 1280);
    }
    if ( v8 )
    {
      v9 = *(_BYTE *)(a1 + 2184);
      v10 = *(_BYTE *)(a1 + 2185);
      sub_2BE24(a1);
      result = 0;
      *(_BYTE *)(a1 + 2184) = v9;
      *(_BYTE *)(a1 + 2185) = v10;
    }
    else
    {
      return 0;
    }
  }
  else
  {
    return 25;
  }
  return result;
}
