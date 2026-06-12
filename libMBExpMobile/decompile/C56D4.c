/*
 * func-name: _ZN17rglIO_text_streamrsERf
 * func-address: 0xc56d4
 * export-type: decompile
 * callers: 0x248e60
 * callees: 0x512bc, 0x51c88, 0x20dff4, 0x20f3c4, 0x20f4b8, 0x2131cc
 */

int __fastcall rglIO_text_stream::operator>>(int a1, float *a2)
{
  rglString *v4; // r6
  const char *v5; // r0
  float v6; // s0
  int v8; // [sp+8h] [bp-2028h] BYREF
  char v9[8228]; // [sp+Ch] [bp-2024h] BYREF

  v4 = (rglString *)(a1 + 164);
  if ( !rglString::has_more_tokens((rglString *)(a1 + 164)) )
  {
    v5 = (const char *)rglString::char_p((rglString *)(a1 + 4));
    rgl_error("Unexpected End of File while reading file: %s", v5);
  }
  rglString::next_token(v4, v9, &v8);
  v6 = strtod(v9, 0);
  *a2 = v6;
  return a1;
}
