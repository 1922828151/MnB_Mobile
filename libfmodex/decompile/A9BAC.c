/*
 * func-name: sub_A9BAC
 * func-address: 0xa9bac
 * export-type: decompile
 * callers: 0xa6dcc, 0xa9db8
 * callees: none
 */

int __fastcall sub_A9BAC(unsigned __int8 *a1, int a2, int a3)
{
  bool v3; // zf
  int v4; // r6
  int v5; // r12
  int v6; // r7
  int v7; // t1
  int v8; // r4
  int v9; // r5
  int v10; // r3
  int v11; // r8
  unsigned int v12; // r9
  unsigned int v13; // r11
  int v14; // r7
  int result; // r0

  v3 = a1 == 0;
  if ( a1 )
    v3 = a2 == 0;
  v4 = v3;
  if ( v3 )
    return 37;
  v5 = v4;
  v6 = v4;
  while ( 1 )
  {
    v7 = *a1++;
    v8 = v4 + 1;
    v9 = v4 + 2;
    v10 = v6 + v7;
    v11 = v4 + 3;
    v12 = ((unsigned int)(v6 + v7) >> 12) & 0x3F;
    v13 = ((unsigned int)(v6 + v7) >> 6) & 0x3F;
    if ( !v7 )
      break;
    ++v5;
    v6 = v10 << 8;
    if ( v5 == 3 )
    {
      v5 = 0;
      v6 = 0;
      if ( v4 == a3 )
        return 37;
      *(_BYTE *)(a2 + v4) = aAbcdefghijklmn[v10 >> 18];
      v4 += 4;
      if ( v8 == a3 )
        return 37;
      *(_BYTE *)(a2 + v8) = aAbcdefghijklmn[v12];
      if ( v9 == a3 )
        return 37;
      *(_BYTE *)(a2 + v9) = aAbcdefghijklmn[v13];
      if ( v11 == a3 )
        return 37;
      *(_BYTE *)(a2 + v11) = aAbcdefghijklmn[v10 & 0x3F];
    }
  }
  if ( v5 )
  {
    if ( v4 == a3 )
      return 37;
    v14 = v6 << (8 * (2 - v5));
    *(_BYTE *)(a2 + v4) = aAbcdefghijklmn[v14 >> 18];
    if ( v4 + 1 == a3 )
      return 37;
    *(_BYTE *)(a2 + v4 + 1) = aAbcdefghijklmn[((unsigned int)v14 >> 12) & 0x3F];
    if ( v5 == 1 )
    {
      if ( v9 == a3 )
        return 37;
      *(_BYTE *)(a2 + v9) = 61;
      if ( v11 == a3 )
        return 37;
      v4 += 4;
      *(_BYTE *)(a2 + v11) = 61;
    }
    else
    {
      if ( v9 == a3 )
        return 37;
      *(_BYTE *)(a2 + v9) = aAbcdefghijklmn[((unsigned int)v14 >> 6) & 0x3F];
      if ( v4 + 3 == a3 )
        return 37;
      v4 += 4;
      *(_BYTE *)(a2 + v9 + 1) = 61;
    }
  }
  if ( v4 != a3 )
  {
    result = 0;
    *(_BYTE *)(a2 + v4) = 0;
    return result;
  }
  return 37;
}
