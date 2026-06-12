/*
 * func-name: _ZN17rglIO_text_streamrsER9rglString
 * func-address: 0xc4f48
 * export-type: decompile
 * callers: 0x248e60, 0x30ace8, 0x30c74c
 * callees: 0x512bc, 0x20ddcc, 0x20df1c, 0x20dff4, 0x20e318, 0x20f3c4, 0x20f808, 0x2131cc
 */

_DWORD *__fastcall rglIO_text_stream::operator>>(_DWORD *a1, const rglString *a2)
{
  const char *v4; // r0
  _BYTE v6[148]; // [sp+0h] [bp-B0h] BYREF

  rglString::rglString((rglString *)v6);
  if ( !rglString::has_more_tokens((rglString *)(a1 + 41)) )
  {
    v4 = (const char *)rglString::char_p((rglString *)(a1 + 1));
    rgl_error("Unexpected End of File while reading file: %s", v4);
  }
  if ( a1[37] == 1 )
  {
    rglString::next_token_str((rglString *)(a1 + 41), (rglString *)v6);
    if ( !rglString::same_as((rglString *)v6, a2) )
      rgl_error("format broken");
    a1[37] = 0;
  }
  else
  {
    rglString::next_token_str((rglString *)(a1 + 41), a2);
  }
  rglString::~rglString((rglString *)v6);
  return a1;
}
