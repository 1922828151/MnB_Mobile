/*
 * func-name: _Z13base64_encodePKhj
 * func-address: 0x24272c
 * export-type: decompile
 * callers: none
 * callees: 0x51be0, 0x20ddcc, 0x20ea94
 */

void __fastcall base64_encode(rglString *a1, char *a2, int a3)
{
  int v6; // r4
  char v7; // t1
  int v8; // r4
  unsigned int v9; // r7
  unsigned int v10; // r8
  int v11; // r0
  char *v12; // r5
  int i; // r7
  char v14; // t1
  int v15; // r4
  char v16; // [sp+6h] [bp-2Ah] BYREF
  char v17; // [sp+7h] [bp-29h]
  char v18; // [sp+8h] [bp-28h]
  unsigned __int8 v19; // [sp+9h] [bp-27h] BYREF
  unsigned __int8 v20; // [sp+Ah] [bp-26h]
  unsigned __int8 v21; // [sp+Bh] [bp-25h]

  rglString::rglString(a1);
  if ( a3 )
  {
    v6 = 0;
    do
    {
      v7 = *a2++;
      --a3;
      *(&v19 + v6++) = v7;
      if ( v6 == 3 )
      {
        v8 = v21 & 0x3F;
        v9 = (v21 >> 6) & 0xFFFFFFC3 | (4 * (v20 & 0xF));
        v10 = (v20 >> 4) & 0xFFFFFFCF | (16 * (v19 & 3));
        v16 = (v20 >> 4) & 0xCF | (16 * (v19 & 3));
        v17 = (v21 >> 6) & 0xC3 | (4 * (v20 & 0xF));
        v18 = v21 & 0x3F;
        rglString::append(a1, *(_BYTE *)(dword_2786EE8 + (v19 >> 2)));
        rglString::append(a1, *(_BYTE *)(dword_2786EE8 + v10));
        rglString::append(a1, *(_BYTE *)(dword_2786EE8 + v9));
        rglString::append(a1, *(_BYTE *)(dword_2786EE8 + v8));
        v6 = 0;
      }
    }
    while ( a3 );
    if ( v6 )
    {
      if ( v6 <= 2 )
        memset(&v19 + v6, 0, 3 - v6);
      v11 = v19 >> 2;
      v16 = (v20 >> 4) & 0xCF | (16 * (v19 & 3));
      v17 = (v21 >> 6) & 0xC3 | (4 * (v20 & 0xF));
      v18 = v21 & 0x3F;
      if ( v6 >= 0 )
      {
        v12 = &v16;
        for ( i = v6; ; --i )
        {
          rglString::append(a1, *(_BYTE *)(dword_2786EE8 + (unsigned __int8)v11));
          if ( !i )
            break;
          v14 = *v12++;
          LOBYTE(v11) = v14;
        }
      }
      if ( v6 <= 2 )
      {
        v15 = 3 - v6;
        do
        {
          rglString::append(a1, 61);
          --v15;
        }
        while ( v15 );
      }
    }
  }
}
