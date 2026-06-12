/*
 * func-name: sub_B1CC0
 * func-address: 0xb1cc0
 * export-type: decompile
 * callers: 0xb5af8
 * callees: 0xb1b1c
 */

int __fastcall sub_B1CC0(int a1, int *a2, __int64 *a3, int a4, int *a5)
{
  int v6; // r2
  unsigned int v7; // r3
  __int64 v8; // r8
  int v9; // r10
  int v10; // r5
  int v11; // r2
  char v12; // r3
  int result; // r0
  _DWORD v17[2]; // [sp+14h] [bp+0h] BYREF

  if ( !sub_B1B1C(a1, a2, v17, 8u) )
    return 0;
  if ( a4 )
    v6 = *a5;
  v7 = v17[0];
  if ( a4 )
  {
    *(_BYTE *)(a4 + v6) = v17[0];
    *a5 = v6 + 1;
  }
  if ( (v7 & 0x80) == 0 )
  {
    v8 = v7;
LABEL_22:
    result = 1;
    *a3 = v8;
    return result;
  }
  if ( (v7 & 0xC0) != 0 && (v7 & 0x20) == 0 )
  {
    v9 = 1;
    v8 = v7 & 0x1F;
    goto LABEL_17;
  }
  if ( (v7 & 0xE0) != 0 && (v7 & 0x10) == 0 )
  {
    v9 = 2;
    v8 = v7 & 0xF;
    goto LABEL_17;
  }
  if ( (v7 & 0xF0) != 0 && (v7 & 8) == 0 )
  {
    v9 = 3;
    v8 = v7 & 7;
LABEL_17:
    while ( sub_B1B1C(a1, a2, v17, 8u) )
    {
      v10 = v8 >> 26;
      if ( a4 )
        v11 = *a5;
      v12 = v17[0];
      if ( a4 )
      {
        *(_BYTE *)(a4 + v11) = v17[0];
        *a5 = v11 + 1;
      }
      if ( (v12 & 0xC0) != 0x80 )
        goto LABEL_34;
      --v9;
      LODWORD(v8) = ((_DWORD)v8 << 6) | v12 & 0x3F;
      HIDWORD(v8) = v10;
      if ( !v9 )
        goto LABEL_22;
    }
    return 0;
  }
  if ( (v7 & 0xF8) != 0 && (v7 & 4) == 0 )
  {
    v9 = 4;
    v8 = v7 & 3;
    goto LABEL_17;
  }
  if ( (v7 & 0xFC) != 0 && (v7 & 2) == 0 )
  {
    v9 = 5;
    v8 = v7 & 1;
    goto LABEL_17;
  }
  if ( (v7 & 0xFE) != 0 && (v7 & 1) == 0 )
  {
    v9 = 6;
    v8 = 0;
    goto LABEL_17;
  }
LABEL_34:
  result = 1;
  *a3 = -1;
  return result;
}
