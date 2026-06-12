/*
 * func-name: _Z13base64_decodeRK9rglString
 * func-address: 0x2428d0
 * export-type: decompile
 * callers: none
 * callees: 0x51a9c, 0x51be0, 0x20ddcc, 0x20e07c, 0x20e888, 0x386bc0
 */

void __fastcall base64_decode(const rglString *a1, int a2)
{
  int v3; // r4
  unsigned int v4; // r6
  int v5; // r8
  int v6; // r4
  char *v7; // r0
  unsigned __int8 v8; // r4
  unsigned int v9; // r5
  unsigned int v10; // r7
  unsigned __int8 v11; // r4
  int v12; // r5
  unsigned int v13; // r6
  unsigned int v14; // r7
  int v15; // r1
  int v16; // r6
  char *i; // r5
  char v18; // t1
  int v19; // [sp+4h] [bp-3Ch]
  int v21; // [sp+Ch] [bp-34h] BYREF
  int v22; // [sp+10h] [bp-30h] BYREF
  unsigned __int8 v23; // [sp+15h] [bp-2Bh]
  char v24; // [sp+16h] [bp-2Ah] BYREF
  unsigned __int8 v25; // [sp+17h] [bp-29h]
  unsigned __int8 v26; // [sp+18h] [bp-28h] BYREF
  unsigned __int8 v27; // [sp+19h] [bp-27h]
  unsigned __int8 v28; // [sp+1Ah] [bp-26h]
  unsigned __int8 v29; // [sp+1Bh] [bp-25h]

  v3 = *(_DWORD *)(a2 + 12);
  v19 = v3;
  rglString::rglString(a1);
  if ( v3 )
  {
    v4 = 0;
    v5 = 0;
    do
    {
      if ( *(_BYTE *)rglString::operator[](a2, v4) == 61 )
        break;
      v6 = *(unsigned __int8 *)rglString::operator[](a2, v4);
      if ( !isalnum(v6) && (v6 | 4) != 0x2F )
        break;
      v7 = (char *)rglString::operator[](a2, v4++);
      *(&v26 + v5++) = *v7;
      if ( v5 == 4 )
      {
        v5 = 0;
        v8 = sub_386BC0(&dword_2786EE8, v26, 0);
        v26 = v8;
        v9 = sub_386BC0(&dword_2786EE8, v27, 0);
        v27 = v9;
        v10 = sub_386BC0(&dword_2786EE8, v28, 0);
        v28 = v10;
        v29 = sub_386BC0(&dword_2786EE8, v29, 0);
        v23 = (v9 >> 4) & 3 | (4 * v8);
        v11 = v29 + ((_BYTE)v10 << 6);
        LOBYTE(v9) = (v10 >> 2) & 0xF | (16 * v9);
        v22 = v23;
        v24 = v9;
        v25 = v11;
        rglString::append(a1, &v22);
        v22 = (unsigned __int8)v9;
        rglString::append(a1, &v22);
        v22 = v11;
        rglString::append(a1, &v22);
      }
    }
    while ( v19 != v4 );
    if ( v5 )
    {
      if ( v5 <= 3 )
        memset(&v26 + v5, 0, 4 - v5);
      v12 = sub_386BC0(&dword_2786EE8, v26, 0);
      v26 = v12;
      v13 = sub_386BC0(&dword_2786EE8, v27, 0);
      v27 = v13;
      v14 = sub_386BC0(&dword_2786EE8, v28, 0);
      v28 = v14;
      v29 = sub_386BC0(&dword_2786EE8, v29, 0);
      v15 = (v13 >> 4) & 3 | (4 * v12);
      v23 = (v13 >> 4) & 3 | (4 * v12);
      v24 = (v14 >> 2) & 0xF | (16 * v13);
      v25 = v29 + ((_BYTE)v14 << 6);
      if ( v5 - 1 >= 1 )
      {
        v16 = v5 - 2;
        for ( i = &v24; ; ++i )
        {
          v21 = (unsigned __int8)v15;
          rglString::append(a1, &v21);
          if ( !v16 )
            break;
          v18 = *i;
          LOBYTE(v15) = v18;
          --v16;
        }
      }
    }
  }
}
