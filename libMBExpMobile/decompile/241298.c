/*
 * func-name: _ZN11TurkceEkler17ekle_sahis3_cogulERK9rglString
 * func-address: 0x241298
 * export-type: decompile
 * callers: 0xb14cc
 * callees: 0x512bc, 0x20ddf0, 0x20df1c, 0x20e59c, 0x23f6f4, 0x23f8c8, 0x23fa3c, 0x23fcc0
 */

int __fastcall TurkceEkler::ekle_sahis3_cogul(TurkceEkler *this, const rglString *a2)
{
  const char *v3; // r5
  const rglString *v4; // r1
  const char *v5; // r4
  const rglString *v6; // r1
  _BYTE v9[144]; // [sp+10h] [bp-658h] BYREF
  _BYTE v10[144]; // [sp+A0h] [bp-5C8h] BYREF
  _BYTE v11[144]; // [sp+130h] [bp-538h] BYREF
  _DWORD v12[36]; // [sp+1C0h] [bp-4A8h] BYREF
  _DWORD v13[36]; // [sp+250h] [bp-418h] BYREF
  _DWORD v14[36]; // [sp+2E0h] [bp-388h] BYREF
  _DWORD v15[36]; // [sp+370h] [bp-2F8h] BYREF
  _BYTE v16[144]; // [sp+400h] [bp-268h] BYREF
  _BYTE v17[144]; // [sp+490h] [bp-1D8h] BYREF
  _BYTE v18[144]; // [sp+520h] [bp-148h] BYREF
  _BYTE v19[144]; // [sp+5B0h] [bp-B8h] BYREF

  TurkceEkler::iyelikEkiSeslisiStr((TurkceEkler *)v19, a2);
  v3 = "d";
  if ( TurkceEkler::harfSertlesmesiOlur(a2, v4) )
    v3 = "t";
  rglString::rglString((rglString *)v18, v3);
  TurkceEkler::sonUnlu((TurkceEkler *)v16, a2);
  v5 = "a";
  if ( TurkceEkler::harfUnluInce((TurkceEkler *)v16, v6) )
    v5 = "e";
  rglString::rglString((rglString *)v17, v5);
  rglString::~rglString((rglString *)v16);
  rglString::operator+(v12, (int)v18, (int)v19);
  rglString::rglString((rglString *)v11, "r");
  rglString::operator+(v13, (int)v12, (int)v11);
  rglString::rglString((rglString *)v10, "l");
  rglString::operator+(v14, (int)v13, (int)v10);
  rglString::operator+(v15, (int)v14, (int)v17);
  rglString::rglString((rglString *)v9, "r");
  rglString::operator+(this, (int)v15, (int)v9);
  rglString::~rglString((rglString *)v9);
  rglString::~rglString((rglString *)v15);
  rglString::~rglString((rglString *)v14);
  rglString::~rglString((rglString *)v10);
  rglString::~rglString((rglString *)v13);
  rglString::~rglString((rglString *)v11);
  rglString::~rglString((rglString *)v12);
  rglString::~rglString((rglString *)v17);
  rglString::~rglString((rglString *)v18);
  rglString::~rglString((rglString *)v19);
  return _stack_chk_guard;
}
