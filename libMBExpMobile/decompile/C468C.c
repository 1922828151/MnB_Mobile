/*
 * func-name: _ZN17rglIO_text_streamlsEPKc
 * func-address: 0xc468c
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0x20ddf0, 0x20df1c, 0x20e70c
 */

_BYTE *__fastcall rglIO_text_stream::operator<<(_BYTE *a1, const char *a2)
{
  _BYTE v4[144]; // [sp+0h] [bp-148h] BYREF
  _BYTE v5[148]; // [sp+90h] [bp-B8h] BYREF

  rglString::rglString((rglString *)v5, a2);
  rglString::append((rglString *)(a1 + 164), (const rglString *)v5);
  rglString::~rglString((rglString *)v5);
  rglString::rglString((rglString *)v4, " ");
  rglString::append((rglString *)(a1 + 164), (const rglString *)v4);
  rglString::~rglString((rglString *)v4);
  if ( a1[152] )
    (*(void (__fastcall **)(_BYTE *))(*(_DWORD *)a1 + 104))(a1);
  return a1;
}
