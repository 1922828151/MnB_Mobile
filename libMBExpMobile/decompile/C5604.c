/*
 * func-name: _ZN17rglIO_text_streamrsERb
 * func-address: 0xc5604
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0x5167c, 0x20dff4, 0x20f3c4, 0x20f4b8, 0x2131cc
 */

int __fastcall rglIO_text_stream::operator>>(int a1, bool *a2)
{
  rglString *v4; // r6
  const char *v5; // r0
  int v7; // [sp+8h] [bp-2028h] BYREF
  char v8[8228]; // [sp+Ch] [bp-2024h] BYREF

  v4 = (rglString *)(a1 + 164);
  if ( !rglString::has_more_tokens((rglString *)(a1 + 164)) )
  {
    v5 = (const char *)rglString::char_p((rglString *)(a1 + 4));
    rgl_error("Unexpected End of File while reading file: %s", v5);
  }
  rglString::next_token(v4, v8, &v7);
  *a2 = atoi(v8) != 0;
  return a1;
}
