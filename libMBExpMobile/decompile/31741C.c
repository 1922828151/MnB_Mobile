/*
 * func-name: _ZNSt6vectorI9rglStringSaIS0_EE7reserveEj
 * func-address: 0x31741c
 * export-type: decompile
 * callers: 0x316808
 * callees: 0x20de90, 0x20df1c, 0x352b90, 0x352e0c, 0x389350
 */

unsigned int __fastcall std::vector<rglString>::reserve(rglString **a1, unsigned int a2)
{
  rglString *v4; // r9
  unsigned int result; // r0
  const rglString *v6; // r6
  rglString *v7; // r11
  rglString *v8; // r7
  rglString *v9; // r7
  const rglString *v10; // r5
  rglString *v11; // r5

  if ( a2 >= (unsigned int)&unk_1C71C72 )
    sub_389350("vector::reserve");
  v4 = *a1;
  result = 954437177 * ((a1[2] - *a1) >> 4);
  if ( result < a2 )
  {
    v6 = a1[1];
    v7 = 0;
    if ( a2 )
      v7 = (rglString *)operator new(144 * a2);
    v8 = v4;
    if ( v4 != v6 )
    {
      v9 = v7;
      v10 = v4;
      do
      {
        if ( v9 )
          rglString::rglString(v9, v10);
        v10 = (const rglString *)((char *)v10 + 144);
        v9 = (rglString *)((char *)v9 + 144);
      }
      while ( v6 != v10 );
      v11 = *a1;
      v8 = a1[1];
      if ( *a1 != v8 )
      {
        do
        {
          rglString::~rglString(v11);
          v11 = (rglString *)((char *)v11 + 144);
        }
        while ( v8 != v11 );
        v8 = *a1;
      }
    }
    if ( v8 )
      operator delete(v8);
    *a1 = v7;
    result = (unsigned int)v7 + 16 * ((v6 - v4) >> 4);
    a1[1] = (rglString *)result;
    a1[2] = (rglString *)((char *)v7 + 144 * a2);
  }
  return result;
}
