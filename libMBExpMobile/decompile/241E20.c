/*
 * func-name: _ZN11rglIni_fileD1Ev
 * func-address: 0x241e20
 * export-type: decompile
 * callers: 0x54060
 * callees: 0x20df1c
 */

void __fastcall rglIni_file::~rglIni_file(rglIni_file *this)
{
  int v2; // r5

  v2 = 1179648;
  do
  {
    rglString::~rglString((rglIni_file *)((char *)this + v2 - 144));
    rglString::~rglString((rglIni_file *)((char *)this + v2 - 288));
    v2 -= 288;
  }
  while ( v2 );
}
