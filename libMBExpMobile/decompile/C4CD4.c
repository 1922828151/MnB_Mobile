/*
 * func-name: _ZN17rglIO_text_streamlsERKb
 * func-address: 0xc4cd4
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0x20ddf0, 0x20df1c, 0x20e70c
 */

_BYTE *__fastcall rglIO_text_stream::operator<<(_BYTE *a1, _BYTE *a2)
{
  rglString *v3; // r5
  rglString *v4; // r6
  const char *v5; // r1
  int v7; // [sp+0h] [bp-140h] BYREF
  char v8; // [sp+90h] [bp-B0h] BYREF

  v3 = (rglString *)(a1 + 164);
  if ( *a2 )
  {
    v4 = (rglString *)&v8;
    v5 = "1 ";
  }
  else
  {
    v4 = (rglString *)&v7;
    v5 = "0 ";
  }
  rglString::rglString(v4, v5);
  rglString::append(v3, v4);
  rglString::~rglString(v4);
  if ( a1[152] )
    (*(void (__fastcall **)(_BYTE *))(*(_DWORD *)a1 + 104))(a1);
  return a1;
}
