/*
 * func-name: _ZNSt6vectorI9rglStringSaIS0_EE17_M_default_appendEj
 * func-address: 0x268fa4
 * export-type: decompile
 * callers: 0x267758
 * callees: 0x20ddcc, 0x20de90, 0x20df1c, 0x352b90, 0x352e0c, 0x3890b0, 0x389350
 */

int __fastcall std::vector<rglString>::_M_default_append(int result, unsigned int a2)
{
  int v3; // r10
  rglString *v4; // r7
  const rglString *v5; // r6
  int v6; // r1
  unsigned int v7; // r1
  rglString *v8; // r11
  unsigned int v9; // r2
  unsigned int v10; // r4
  unsigned int v11; // r8
  rglString *v12; // r5
  rglString *v13; // r5
  unsigned int v14; // r6
  rglString *v15; // r6
  rglString *v16; // r5
  unsigned int v17; // r4
  int v18; // [sp+0h] [bp-28h]

  v3 = result;
  if ( a2 )
  {
    v4 = *(rglString **)(result + 4);
    if ( 954437177 * ((*(_DWORD *)(result + 8) - (int)v4) >> 4) >= a2 )
    {
      v17 = a2;
      do
      {
        if ( v4 )
          rglString::rglString(v4);
        v4 = (rglString *)((char *)v4 + 144);
        --v17;
      }
      while ( v17 );
      result = *(_DWORD *)(v3 + 4) + 144 * a2;
      *(_DWORD *)(v3 + 4) = result;
    }
    else
    {
      v5 = *(const rglString **)result;
      v6 = ((int)v4 - *(_DWORD *)result) >> 4;
      if ( 29826161 - 954437177 * v6 < a2 )
        sub_389350("vector::_M_default_append");
      v7 = 954437177 * v6;
      v8 = 0;
      v9 = v7;
      if ( v7 < a2 )
        v9 = a2;
      v10 = v7 + v9;
      if ( v7 + v9 < v7 || v7 + v9 > 0x1C71C71 )
        v10 = 29826161;
      if ( v10 )
      {
        if ( v10 >= 0x1C71C72 )
          sub_3890B0();
        v8 = (rglString *)operator new(144 * v10);
      }
      v11 = (unsigned int)v8;
      if ( v5 != v4 )
      {
        v12 = v8;
        v18 = -(int)v5;
        do
        {
          if ( v12 )
            rglString::rglString(v12, v5);
          v5 = (const rglString *)((char *)v5 + 144);
          v12 = (rglString *)((char *)v12 + 144);
        }
        while ( v4 != v5 );
        v11 = (unsigned int)v8 + 144 * (((unsigned int)v4 + v18 - 144) / 0x90) + 144;
      }
      v13 = (rglString *)v11;
      v14 = a2;
      do
      {
        if ( v13 )
          rglString::rglString(v13);
        v13 = (rglString *)((char *)v13 + 144);
        --v14;
      }
      while ( v14 );
      v15 = *(rglString **)v3;
      v16 = *(rglString **)(v3 + 4);
      if ( *(rglString **)v3 != v16 )
      {
        do
        {
          rglString::~rglString(v15);
          v15 = (rglString *)((char *)v15 + 144);
        }
        while ( v16 != v15 );
        v15 = *(rglString **)v3;
      }
      if ( v15 )
        operator delete(v15);
      *(_DWORD *)v3 = v8;
      *(_DWORD *)(v3 + 4) = v11 + 144 * a2;
      result = (int)v8 + 144 * v10;
      *(_DWORD *)(v3 + 8) = result;
    }
  }
  return result;
}
