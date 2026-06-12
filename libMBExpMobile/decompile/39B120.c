/*
 * func-name: sub_39B120
 * func-address: 0x39b120
 * export-type: decompile
 * callers: 0x35cde4, 0x35d0a4, 0x36d154, 0x36d47c
 * callees: none
 */

int __fastcall sub_39B120(int a1, _BYTE *a2, int a3)
{
  int result; // r0
  _BYTE *v4; // r3
  char *v5; // r1
  _BYTE *v6; // r2
  char v7; // r3
  char v8; // r3

  result = *(_DWORD *)(a1 + 12);
  *a2 = 37;
  if ( (result & 0x800) != 0 )
    v4 = a2 + 2;
  else
    v4 = a2 + 1;
  if ( (result & 0x800) != 0 )
    a2[1] = 43;
  if ( (result & 0x400) != 0 )
    *v4++ = 35;
  *v4 = 46;
  v4[1] = 42;
  if ( a3 )
  {
    v5 = v4 + 3;
    v4[2] = a3;
  }
  else
  {
    v5 = v4 + 2;
  }
  if ( (result & 0x104) == 4 )
  {
    v6 = v5 + 1;
    *v5 = 102;
  }
  else if ( (result & 0x104) == 0x100 )
  {
    v6 = v5 + 1;
    if ( (result & 0x4000) != 0 )
      v8 = 69;
    else
      v8 = 101;
    *v5 = v8;
  }
  else
  {
    v6 = v5 + 1;
    if ( (result & 0x4000) != 0 )
      v7 = 71;
    else
      v7 = 103;
    *v5 = v7;
  }
  *v6 = 0;
  return result;
}
