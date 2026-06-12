/*
 * func-name: _ZN11TurkceEkler19harfSertlesmesiOlurERK9rglString
 * func-address: 0x23fcc0
 * export-type: decompile
 * callers: 0x23fb60, 0x240400, 0x24100c, 0x241298
 * callees: 0x512bc, 0x20ddf0, 0x20df1c, 0x20e318, 0x210340
 */

bool __fastcall TurkceEkler::harfSertlesmesiOlur(TurkceEkler *this, const rglString *a2)
{
  const rglString *v3; // r5
  int v4; // r4
  _BOOL4 v5; // r6
  int v7; // [sp+4h] [bp-4BCh] BYREF
  _BYTE v8[148]; // [sp+8h] [bp-4B8h] BYREF
  int v9; // [sp+9Ch] [bp-424h] BYREF
  _BYTE v10[148]; // [sp+A0h] [bp-420h] BYREF
  int v11; // [sp+134h] [bp-38Ch] BYREF
  _BYTE v12[144]; // [sp+138h] [bp-388h] BYREF
  _BYTE v13[144]; // [sp+1C8h] [bp-2F8h] BYREF
  _BYTE v14[144]; // [sp+258h] [bp-268h] BYREF
  _BYTE v15[144]; // [sp+2E8h] [bp-1D8h] BYREF
  _BYTE v16[144]; // [sp+378h] [bp-148h] BYREF
  _BYTE v17[148]; // [sp+408h] [bp-B8h] BYREF

  v3 = (const rglString *)v12;
  rglString::rglString((rglString *)v12, "p");
  rglString::rglString((rglString *)v13, "t");
  rglString::rglString((rglString *)v14, "k");
  rglString::rglString((rglString *)v15, "s");
  rglString::rglString((rglString *)v16, "h");
  rglString::rglString((rglString *)v17, "f");
  v11 = *((_DWORD *)this + 3);
  v9 = v11 - 1;
  rglString::get_substring((rglString *)v10, (const int *)this, &v9, &v11);
  v4 = 0;
  while ( 1 )
  {
    v5 = 1;
    if ( rglString::same_as((rglString *)v10, v3) )
      break;
    ++v4;
    v3 = (const rglString *)((char *)v3 + 144);
    if ( v4 > 5 )
    {
      v7 = v11 - 2;
      rglString::get_substring((rglString *)v8, (const int *)this, &v7, &v11);
      v5 = 1;
      if ( !rglString::same_as((rglString *)v8, (const rglString *)&TurkceEkler::c_) )
        v5 = rglString::same_as((rglString *)v8, (const rglString *)&TurkceEkler::s_);
      rglString::~rglString((rglString *)v8);
      break;
    }
  }
  rglString::~rglString((rglString *)v10);
  rglString::~rglString((rglString *)v17);
  rglString::~rglString((rglString *)v16);
  rglString::~rglString((rglString *)v15);
  rglString::~rglString((rglString *)v14);
  rglString::~rglString((rglString *)v13);
  rglString::~rglString((rglString *)v12);
  return v5;
}
