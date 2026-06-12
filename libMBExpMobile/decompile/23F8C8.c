/*
 * func-name: _ZN11TurkceEkler12harfUnluInceERK9rglString
 * func-address: 0x23f8c8
 * export-type: decompile
 * callers: 0x23f09c, 0x23f1dc, 0x23f6f4, 0x23f800, 0x23fa3c, 0x23fb60, 0x23ff2c, 0x24034c, 0x240400, 0x240610, 0x2406c4, 0x240800, 0x24093c, 0x240a44, 0x240c10, 0x240ddc, 0x241298, 0x24174c, 0x241870, 0x24197c
 * callees: 0x512bc, 0x20ddf0, 0x20df1c, 0x20e318, 0x210340
 */

bool __fastcall TurkceEkler::harfUnluInce(TurkceEkler *this, const rglString *a2)
{
  const rglString *v3; // r5
  int v4; // r4
  _BOOL4 v5; // r6
  int v7; // [sp+4h] [bp-27Ch] BYREF
  _BYTE v8[148]; // [sp+8h] [bp-278h] BYREF
  int v9; // [sp+9Ch] [bp-1E4h] BYREF
  _BYTE v10[148]; // [sp+A0h] [bp-1E0h] BYREF
  int v11; // [sp+134h] [bp-14Ch] BYREF
  _BYTE v12[144]; // [sp+138h] [bp-148h] BYREF
  _BYTE v13[148]; // [sp+1C8h] [bp-B8h] BYREF

  v3 = (const rglString *)v12;
  rglString::rglString((rglString *)v12, "e");
  rglString::rglString((rglString *)v13, "i");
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
    if ( v4 > 1 )
    {
      v7 = v11 - 2;
      rglString::get_substring((rglString *)v8, (const int *)this, &v7, &v11);
      v5 = 1;
      if ( !rglString::same_as((rglString *)v8, (const rglString *)&TurkceEkler::o_) )
        v5 = rglString::same_as((rglString *)v8, (const rglString *)&TurkceEkler::u_);
      rglString::~rglString((rglString *)v8);
      break;
    }
  }
  rglString::~rglString((rglString *)v10);
  rglString::~rglString((rglString *)v13);
  rglString::~rglString((rglString *)v12);
  return v5;
}
