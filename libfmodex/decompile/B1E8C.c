/*
 * func-name: sub_B1E8C
 * func-address: 0xb1e8c
 * export-type: decompile
 * callers: 0xb5af8
 * callees: 0xb1b1c
 */

int __fastcall sub_B1E8C(int a1, int *a2, int *a3, int a4, int *a5)
{
  int v9; // r1
  int v10; // r2
  int v11; // r3
  int v12; // r5
  int result; // r0
  int v14; // r4
  int v15; // r2
  char v16; // r3
  _DWORD v17[11]; // [sp+4h] [bp-2Ch] BYREF

  if ( !sub_B1B1C(a1, a2, v17, 8u) )
    return 0;
  if ( a4 )
    v10 = *a5;
  v11 = v17[0];
  if ( a4 )
  {
    v9 = v10 + 1;
    *(_BYTE *)(a4 + v10) = v17[0];
  }
  v12 = v11;
  if ( a4 )
    *a5 = v9;
  if ( (v11 & 0x80) == 0 )
  {
LABEL_9:
    *a3 = v12;
    return 1;
  }
  if ( (v11 & 0xC0) != 0 && (v11 & 0x20) == 0 )
  {
    v12 = v11 & 0x1F;
    v14 = 1;
    goto LABEL_20;
  }
  if ( (v11 & 0xE0) != 0 && (v11 & 0x10) == 0 )
  {
    v12 = v11 & 0xF;
    v14 = 2;
LABEL_20:
    while ( sub_B1B1C(a1, a2, v17, 8u) )
    {
      if ( a4 )
        v15 = *a5;
      v16 = v17[0];
      if ( a4 )
      {
        *(_BYTE *)(a4 + v15) = v17[0];
        *a5 = v15 + 1;
      }
      v12 = v16 & 0x3F | (v12 << 6);
      if ( (v16 & 0xC0) != 0x80 )
        goto LABEL_35;
      if ( !--v14 )
        goto LABEL_9;
    }
    return 0;
  }
  if ( (v11 & 0xF0) != 0 && (v11 & 8) == 0 )
  {
    v12 = v11 & 7;
    v14 = 3;
    goto LABEL_20;
  }
  if ( (v11 & 0xF8) != 0 && (v11 & 4) == 0 )
  {
    v12 = v11 & 3;
    v14 = 4;
    goto LABEL_20;
  }
  if ( (v11 & 0xFC) != 0 && (v11 & 2) == 0 )
  {
    v12 = v11 & 1;
    v14 = 5;
    goto LABEL_20;
  }
LABEL_35:
  result = 1;
  *a3 = -1;
  return result;
}
