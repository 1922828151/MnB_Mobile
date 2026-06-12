/*
 * func-name: _ZN17rglIO_text_streamlsERKf
 * func-address: 0xc4db0
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0x76c44, 0x20ddf0, 0x20df1c, 0x20e70c
 */

_BYTE *__fastcall rglIO_text_stream::operator<<(_BYTE *a1, float *a2)
{
  char v4[148]; // [sp+8h] [bp-130h] BYREF
  char v5[128]; // [sp+9Ch] [bp-9Ch] BYREF

  rgl_snprintf(v5, 0x80u, "%f ", *a2);
  rglString::rglString((rglString *)v4, v5);
  rglString::append((rglString *)(a1 + 164), (const rglString *)v4);
  rglString::~rglString((rglString *)v4);
  if ( a1[152] )
    (*(void (__fastcall **)(_BYTE *))(*(_DWORD *)a1 + 104))(a1);
  return a1;
}
