/*
 * func-name: sub_53F48
 * func-address: 0x53f48
 * export-type: decompile
 * callers: 0x54060
 * callees: 0x20df1c
 */

void sub_53F48()
{
  int v0; // r5
  rglString *v1; // r4

  v0 = -12728;
  v1 = (rglString *)&unk_177B89C;
  do
  {
    rglString::~rglString(v1);
    rglString::~rglString((rglString *)((char *)v1 - 144));
    v0 += 296;
    v1 = (rglString *)((char *)v1 - 296);
  }
  while ( v0 );
}
