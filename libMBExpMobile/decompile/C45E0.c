/*
 * func-name: _ZN17rglIO_text_streamlsERK9rglString
 * func-address: 0xc45e0
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0x20ddf0, 0x20df1c, 0x20e70c
 */

_BYTE *__fastcall rglIO_text_stream::operator<<(_BYTE *a1, const rglString *a2)
{
  rglString *v3; // r5
  _BYTE v5[148]; // [sp+0h] [bp-B0h] BYREF

  v3 = (rglString *)(a1 + 164);
  rglString::append((rglString *)(a1 + 164), a2);
  rglString::rglString((rglString *)v5, " ");
  rglString::append(v3, (const rglString *)v5);
  rglString::~rglString((rglString *)v5);
  if ( a1[152] )
    (*(void (__fastcall **)(_BYTE *))(*(_DWORD *)a1 + 104))(a1);
  return a1;
}
