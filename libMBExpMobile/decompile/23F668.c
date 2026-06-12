/*
 * func-name: _ZN11TurkceEkler9eklehal_iERK9rglString
 * func-address: 0x23f668
 * export-type: decompile
 * callers: 0xb14cc
 * callees: 0x512bc, 0x20df1c, 0x20e59c, 0x23f09c, 0x23f6f4
 */

int __fastcall TurkceEkler::eklehal_i(TurkceEkler *this, const rglString *a2)
{
  _BYTE v5[144]; // [sp+0h] [bp-148h] BYREF
  _BYTE v6[148]; // [sp+90h] [bp-B8h] BYREF

  TurkceEkler::iyelikEkiSeslisiStr((TurkceEkler *)v6, a2);
  TurkceEkler::kaynastirma((TurkceEkler *)v5, a2, (const rglString *)v6);
  rglString::operator+(this, (int)v5, (int)v6);
  rglString::~rglString((rglString *)v5);
  rglString::~rglString((rglString *)v6);
  return _stack_chk_guard;
}
