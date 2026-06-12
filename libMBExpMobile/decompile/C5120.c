/*
 * func-name: _ZN17rglIO_text_streamrsERi
 * func-address: 0xc5120
 * export-type: decompile
 * callers: 0x30ace8, 0x30c74c, 0x318278
 * callees: 0x512bc, 0x20dff4, 0x20f3c4, 0x20f4b8, 0x2131cc
 */

int __fastcall rglIO_text_stream::operator>>(int a1, int *a2)
{
  rglString *v4; // r7
  const char *v5; // r0
  unsigned __int8 v6; // r3
  int v7; // r0
  int v8; // r2
  char v9; // r1
  int v12; // [sp+8h] [bp-2028h] BYREF
  char v13[8228]; // [sp+Ch] [bp-2024h] BYREF

  v4 = (rglString *)(a1 + 164);
  if ( !rglString::has_more_tokens((rglString *)(a1 + 164)) )
  {
    v5 = (const char *)rglString::char_p((rglString *)(a1 + 4));
    rgl_error("Unexpected End of File while reading file: %s", v5);
  }
  rglString::next_token(v4, v13, &v12);
  v6 = v13[0];
  v7 = 0;
  if ( v13[0] )
  {
    v8 = 1;
    v9 = 0;
    do
    {
      if ( v8 == 1 && v6 == 45 )
        v9 = 1;
      else
        v7 = 10 * v7 + v6 - 48;
      v6 = v13[v8];
      if ( !v6 )
        break;
    }
    while ( v8++ < 15 );
  }
  else
  {
    v9 = 0;
  }
  if ( (v9 & 1) != 0 )
    v7 = -v7;
  *a2 = v7;
  return a1;
}
