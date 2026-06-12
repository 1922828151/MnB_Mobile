/*
 * func-name: _ZN11TurkceEkler17ekle_sahis2_tekilERK9rglString
 * func-address: 0x240f48
 * export-type: decompile
 * callers: 0xb14cc
 * callees: 0x512bc, 0x20ddf0, 0x20df1c, 0x20e59c, 0x23f6f4
 */

int __fastcall TurkceEkler::ekle_sahis2_tekil(TurkceEkler *this, const rglString *a2)
{
  _BYTE v4[144]; // [sp+0h] [bp-268h] BYREF
  _BYTE v5[144]; // [sp+90h] [bp-1D8h] BYREF
  _DWORD v6[36]; // [sp+120h] [bp-148h] BYREF
  _BYTE v7[148]; // [sp+1B0h] [bp-B8h] BYREF

  TurkceEkler::iyelikEkiSeslisiStr((TurkceEkler *)v7, a2);
  rglString::rglString((rglString *)v5, "s");
  rglString::operator+(v6, (int)v5, (int)v7);
  rglString::rglString((rglString *)v4, "m");
  rglString::operator+(this, (int)v6, (int)v4);
  rglString::~rglString((rglString *)v4);
  rglString::~rglString((rglString *)v6);
  rglString::~rglString((rglString *)v5);
  rglString::~rglString((rglString *)v7);
  return _stack_chk_guard;
}
