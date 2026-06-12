/*
 * func-name: _ZN17rglIO_text_streamrsERy
 * func-address: 0xc53b0
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0x20dff4, 0x20f3c4, 0x20f4b8, 0x2131cc
 */

int __fastcall rglIO_text_stream::operator>>(int a1, _DWORD *a2)
{
  rglString *v4; // r6
  const char *v5; // r0
  int v6; // r0
  int v7; // r1
  int v8; // r3
  int v9; // r7
  unsigned int v10; // r4
  int v11; // r2
  int v12; // r5
  bool v13; // cf
  int v14; // r2
  int v15; // kr08_4
  int v17; // [sp+8h] [bp-2028h] BYREF
  char v18; // [sp+Ch] [bp-2024h] BYREF

  v4 = (rglString *)(a1 + 164);
  if ( !rglString::has_more_tokens((rglString *)(a1 + 164)) )
  {
    v5 = (const char *)rglString::char_p((rglString *)(a1 + 4));
    rgl_error("Unexpected End of File while reading file: %s", v5);
  }
  rglString::next_token(v4, &v18, &v17);
  v6 = 0;
  *a2 = 0;
  a2[1] = 0;
  v7 = v17;
  if ( v17 >= 1 )
  {
    v8 = 1;
    v9 = 0;
    v10 = 0;
    do
    {
      v11 = *((unsigned __int8 *)&v17 + v7-- + 3);
      v12 = (v11 - 48) * v8;
      v13 = __CFADD__(v12, v6);
      v6 += v12;
      v14 = ((v11 - 48) * __PAIR64__(v10, v8)) >> 32;
      v15 = v8;
      v8 *= 10;
      v9 += v13 + v14;
      v10 = (10 * __PAIR64__(v10, v15)) >> 32;
    }
    while ( v7 > 0 );
    *a2 = v6;
    a2[1] = v9;
  }
  return a1;
}
