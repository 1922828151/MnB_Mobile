/*
 * func-name: sub_5400C
 * func-address: 0x5400c
 * export-type: decompile
 * callers: 0x54060
 * callees: 0x20df1c
 */

void sub_5400C()
{
  int v0; // r5
  rglString *v1; // r4

  v0 = -18984;
  v1 = (rglString *)&unk_2785734;
  do
  {
    rglString::~rglString(v1);
    rglString::~rglString((rglString *)((char *)v1 - 144));
    rglString::~rglString((rglString *)((char *)v1 - 288));
    v0 += 452;
    v1 = (rglString *)((char *)v1 - 452);
  }
  while ( v0 );
}
