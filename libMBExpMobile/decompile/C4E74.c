/*
 * func-name: _ZN17rglIO_text_streamlsERK12rglIO_Stream
 * func-address: 0xc4e74
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0x20ddf0, 0x20df1c, 0x20e70c
 */

_BYTE *__fastcall rglIO_text_stream::operator<<(_BYTE *a1, int a2)
{
  _BYTE v5[144]; // [sp+0h] [bp-B0h] BYREF
  int v6; // [sp+90h] [bp-20h] BYREF

  v6 = *(_DWORD *)(a2 + 176);
  (*(void (__fastcall **)(_BYTE *, int *))(*(_DWORD *)a1 + 24))(a1, &v6);
  rglString::rglString((rglString *)v5, " ");
  rglString::append((rglString *)(a1 + 164), (const rglString *)v5);
  rglString::~rglString((rglString *)v5);
  rglString::append((rglString *)(a1 + 164), (const rglString *)(a2 + 164));
  if ( a1[152] )
    (*(void (__fastcall **)(_BYTE *))(*(_DWORD *)a1 + 104))(a1);
  return a1;
}
