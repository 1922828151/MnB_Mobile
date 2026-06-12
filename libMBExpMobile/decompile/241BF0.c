/*
 * func-name: _ZN17rglIO_text_streamD1Ev
 * func-address: 0x241bf0
 * export-type: decompile
 * callers: 0x54060
 * callees: 0x20df1c
 */

void __fastcall rglIO_text_stream::~rglIO_text_stream(rglIO_text_stream *this)
{
  rglString *v1; // r5

  *(_DWORD *)this = off_3D1998;
  v1 = (rglIO_text_stream *)((char *)this + 4);
  rglString::~rglString((rglIO_text_stream *)((char *)this + 164));
  rglString::~rglString(v1);
}
