/*
 * func-name: sub_63C2C
 * func-address: 0x63c2c
 * export-type: decompile
 * callers: 0x61f78
 * callees: 0xaa2f8
 */

int __fastcall sub_63C2C(int a1, _BYTE *a2, int a3, int *a4)
{
  int v7; // r3
  _BYTE *v8; // r6
  int result; // r0
  unsigned __int8 *v10; // r1
  char v11; // r3
  int v12; // r2
  int v13; // r2
  int v14; // r2
  int i; // r3

  v7 = (unsigned __int8)a2[3] >> 6;
  if ( (a2[1] & 8) != 0 )
  {
    if ( v7 != 3 )
    {
      v8 = a2 + 36;
      goto LABEL_5;
    }
  }
  else if ( v7 == 3 )
  {
    v8 = a2 + 13;
    goto LABEL_5;
  }
  v8 = a2 + 21;
LABEL_5:
  if ( sub_AA2F8(v8, "Xing", 4) )
    return 25;
  v10 = v8 + 8;
  v11 = v8[7];
  if ( (v11 & 1) != 0 )
  {
    if ( a4 )
    {
      v12 = *v10;
      v10 = v8 + 12;
      v12 <<= 8;
      *a4 = v12;
      v13 = ((unsigned __int8)v8[9] | v12) << 8;
      *a4 = v13;
      v14 = (v13 | (unsigned __int8)v8[10]) << 8;
      *a4 = v14;
      *a4 = v14 | (unsigned __int8)v8[11];
    }
    *(_BYTE *)(*(_DWORD *)(a1 + 280) + 18728) = 1;
  }
  result = v11 & 4;
  if ( (v11 & 4) != 0 )
  {
    if ( a3 )
    {
      for ( i = 0; i != 100; ++i )
        *(_BYTE *)(a3 + i) = v10[i];
    }
    result = 0;
    *(_BYTE *)(*(_DWORD *)(a1 + 280) + 18729) = 1;
  }
  return result;
}
