/*
 * func-name: _ZN11TurkceEkler17ekle_sahis1_tekilERK9rglString
 * func-address: 0x240ec0
 * export-type: decompile
 * callers: 0xb14cc
 * callees: 0x512bc, 0x20ddf0, 0x20df1c, 0x20e59c, 0x23f6f4
 */

int __fastcall TurkceEkler::ekle_sahis1_tekil(TurkceEkler *this, const rglString *a2)
{
  _BYTE v4[144]; // [sp+0h] [bp-140h] BYREF
  _BYTE v5[148]; // [sp+90h] [bp-B0h] BYREF

  TurkceEkler::iyelikEkiSeslisiStr((TurkceEkler *)v5, a2);
  rglString::rglString((rglString *)v4, "m");
  rglString::operator+(this, (int)v5, (int)v4);
  rglString::~rglString((rglString *)v4);
  rglString::~rglString((rglString *)v5);
  return _stack_chk_guard;
}
