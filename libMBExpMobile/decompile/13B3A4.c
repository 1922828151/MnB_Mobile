/*
 * func-name: _ZNSt6vectorI9rglStringSaIS0_EE13_M_insert_auxIJRKS0_EEEvN9__gnu_cxx17__normal_iteratorIPS0_S2_EEDpOT_
 * func-address: 0x13b3a4
 * export-type: decompile
 * callers: 0x13b010
 * callees: 0x512bc, 0x20de90, 0x20df1c, 0x20e0d8, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall std::vector<rglString>::_M_insert_aux<rglString const&>(int a1, rglString *a2, rglString *a3)
{
  rglString *v6; // r0
  int v7; // r1
  int v8; // r0
  int v9; // r1
  int v10; // r6
  int v11; // r5
  const rglString *v12; // r7
  rglString *v13; // r9
  bool v14; // zf
  int v15; // r0
  int v16; // r0
  int v17; // r2
  unsigned int v18; // r11
  rglString *v19; // r0
  unsigned int v20; // r6
  int v21; // r8
  rglString *v22; // r6
  rglString *v23; // r5
  rglString *v24; // r7
  rglString *v25; // r6
  int v27; // [sp+4h] [bp-BCh]
  _BYTE v28[144]; // [sp+8h] [bp-B8h] BYREF

  v6 = *(rglString **)(a1 + 4);
  if ( v6 == *(rglString **)(a1 + 8) )
  {
    v12 = *(const rglString **)a1;
    v13 = 0;
    v15 = (int)v6 - *(_DWORD *)a1;
    v14 = v15 == 0;
    v16 = v15 >> 4;
    v17 = 954437177 * v16;
    if ( v14 )
      v17 = 1;
    v18 = v17 + 954437177 * v16;
    if ( v18 < 954437177 * v16 || v18 > 0x1C71C71 )
      v18 = 29826161;
    if ( v18 )
    {
      if ( v18 >= 0x1C71C72 )
        sub_3890B0();
      v13 = (rglString *)operator new(144 * v18);
    }
    v19 = (rglString *)((char *)v13 + 16 * ((a2 - v12) >> 4));
    if ( v19 )
    {
      rglString::rglString(v19, a3);
      v12 = *(const rglString **)a1;
    }
    v20 = (unsigned int)v13;
    if ( v12 != a2 )
    {
      v21 = -(int)v12;
      v22 = v13;
      do
      {
        if ( v22 )
          rglString::rglString(v22, v12);
        v12 = (const rglString *)((char *)v12 + 144);
        v22 = (rglString *)((char *)v22 + 144);
      }
      while ( a2 != v12 );
      v20 = (unsigned int)v13 + 144 * (((unsigned int)a2 + v21 - 144) / 0x90) + 144;
    }
    v23 = *(rglString **)(a1 + 4);
    v24 = (rglString *)(v20 + 144);
    if ( a2 != v23 )
    {
      v27 = -(int)a2;
      do
      {
        rglString::rglString(v24, a2);
        a2 = (rglString *)((char *)a2 + 144);
        v24 = (rglString *)((char *)v24 + 144);
      }
      while ( v23 != a2 );
      a2 = *(rglString **)(a1 + 4);
      v24 = (rglString *)(v20 + 144 * (((unsigned int)v23 + v27 - 144) / 0x90) + 288);
    }
    v25 = *(rglString **)a1;
    if ( *(rglString **)a1 != a2 )
    {
      do
      {
        rglString::~rglString(v25);
        v25 = (rglString *)((char *)v25 + 144);
      }
      while ( a2 != v25 );
      a2 = *(rglString **)a1;
    }
    if ( a2 )
      operator delete(a2);
    *(_DWORD *)a1 = v13;
    *(_DWORD *)(a1 + 4) = v24;
    *(_DWORD *)(a1 + 8) = (char *)v13 + 144 * v18;
  }
  else
  {
    v7 = 0;
    if ( v6 )
    {
      rglString::rglString(v6, (rglString *)((char *)v6 - 144));
      v7 = *(_DWORD *)(a1 + 4);
    }
    *(_DWORD *)(a1 + 4) = v7 + 144;
    v8 = v7 - 144;
    v9 = v7 - 144 - (_DWORD)a2;
    if ( v9 >= 1 )
    {
      v10 = 954437177 * (v9 >> 4);
      do
      {
        v11 = v8 - 144;
        rglString::operator=(v8, v8 - 144);
        --v10;
        v8 = v11;
      }
      while ( v10 > 0 );
    }
    rglString::rglString((rglString *)v28, a3);
    rglString::operator=(a2, v28);
    rglString::~rglString((rglString *)v28);
  }
  return _stack_chk_guard;
}
