/*
 * func-name: _ZNSt6vectorI9rglStringSaIS0_EE6insertEN9__gnu_cxx17__normal_iteratorIPS0_S2_EERKS0_
 * func-address: 0x13b010
 * export-type: decompile
 * callers: 0x13aec4, 0x1b5d84, 0x1b9ba4
 * callees: 0x512bc, 0x13b100, 0x13b3a4, 0x20de90, 0x20df1c
 */

int __fastcall std::vector<rglString>::insert(int *a1, rglString *a2, rglString *a3)
{
  int v5; // r3
  rglString *v6; // r0
  int v7; // r7
  int v8; // r1
  _BYTE v10[148]; // [sp+0h] [bp-B0h] BYREF

  v5 = *a1;
  v6 = (rglString *)a1[1];
  v7 = 954437177 * (((int)a2 - v5) >> 4);
  if ( v6 == (rglString *)a1[2] )
  {
    std::vector<rglString>::_M_insert_aux<rglString const&>((int)a1, a2, a3);
  }
  else if ( a2 == v6 )
  {
    v8 = 0;
    if ( v6 )
    {
      rglString::rglString(v6, a3);
      v8 = a1[1];
    }
    a1[1] = v8 + 144;
  }
  else
  {
    rglString::rglString((rglString *)v10, a3);
    std::vector<rglString>::_M_insert_aux<rglString>((int)a1, a2, (rglString *)v10);
    rglString::~rglString((rglString *)v10);
  }
  return *a1 + 144 * v7;
}
