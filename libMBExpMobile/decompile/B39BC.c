/*
 * func-name: _ZNSt6vectorI9rglStringSaIS0_EE19_M_emplace_back_auxIJRKS0_EEEvDpOT_
 * func-address: 0xb39bc
 * export-type: decompile
 * callers: 0xb28dc, 0x13acf8, 0x1446b0, 0x1b5e94, 0x1b9cac, 0x1f57ec, 0x21ada0, 0x251540, 0x316808
 * callees: 0x20de90, 0x20df1c, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall std::vector<rglString>::_M_emplace_back_aux<rglString const&>(int a1, rglString *a2)
{
  const rglString *v3; // r7
  const rglString *v4; // r5
  rglString *v6; // r9
  bool v7; // zf
  int v8; // r0
  int v9; // r0
  unsigned int v10; // r6
  int v11; // r1
  unsigned int v12; // r10
  rglString *v13; // r0
  int v14; // r8
  rglString *v15; // r6
  rglString *v16; // r6
  unsigned int v17; // kr00_4
  unsigned int v18; // r7
  int result; // r0

  v3 = *(const rglString **)a1;
  v4 = *(const rglString **)(a1 + 4);
  v6 = 0;
  v8 = (int)v4 - *(_DWORD *)a1;
  v7 = v8 == 0;
  v9 = v8 >> 4;
  v10 = 954437177 * v9;
  v11 = 954437177 * v9;
  if ( v7 )
    v11 = 1;
  v12 = v11 + 954437177 * v9;
  if ( v12 < v10 || v12 > (unsigned int)&unk_1C71C71 )
    v12 = (unsigned int)&unk_1C71C71;
  if ( v12 )
  {
    if ( v12 >= 0x1C71C72 )
      sub_3890B0();
    v6 = (rglString *)operator new(144 * v12);
  }
  v13 = (rglString *)((char *)v6 + 144 * v10);
  if ( v13 )
  {
    rglString::rglString(v13, a2);
    v3 = *(const rglString **)a1;
    v4 = *(const rglString **)(a1 + 4);
  }
  if ( v3 == v4 )
  {
    v18 = (unsigned int)v6 + 144;
  }
  else
  {
    v14 = -(int)v3;
    v15 = v6;
    do
    {
      if ( v15 )
        rglString::rglString(v15, v3);
      v3 = (const rglString *)((char *)v3 + 144);
      v15 = (rglString *)((char *)v15 + 144);
    }
    while ( v4 != v3 );
    v16 = *(rglString **)a1;
    v17 = (unsigned int)v4 + v14 - 144;
    v4 = *(const rglString **)(a1 + 4);
    v18 = (unsigned int)v6 + 144 * (v17 / 0x90) + 288;
    if ( *(const rglString **)a1 != v4 )
    {
      do
      {
        rglString::~rglString(v16);
        v16 = (rglString *)((char *)v16 + 144);
      }
      while ( v4 != v16 );
      v4 = *(const rglString **)a1;
    }
  }
  if ( v4 )
    operator delete(v4);
  *(_DWORD *)a1 = v6;
  *(_DWORD *)(a1 + 4) = v18;
  result = (int)v6 + 144 * v12;
  *(_DWORD *)(a1 + 8) = result;
  return result;
}
