/*
 * func-name: _ZN11TurkceEkler18ekle_iyelik3_cogulERK9rglString
 * func-address: 0x240ddc
 * export-type: decompile
 * callers: 0xb14cc
 * callees: 0x512bc, 0x20ddf0, 0x20df1c, 0x20e59c, 0x23f8c8, 0x23fa3c
 */

int __fastcall TurkceEkler::ekle_iyelik3_cogul(TurkceEkler *this, const rglString *a2)
{
  const rglString *v3; // r1
  _BOOL4 v4; // r6
  _BYTE v6[144]; // [sp+0h] [bp-140h] BYREF
  _BYTE v7[148]; // [sp+90h] [bp-B0h] BYREF

  TurkceEkler::sonUnlu((TurkceEkler *)v7, a2);
  v4 = TurkceEkler::harfUnluInce((TurkceEkler *)v7, v3);
  rglString::~rglString((rglString *)v7);
  if ( v4 )
  {
    rglString::rglString(this, "leri");
  }
  else
  {
    rglString::rglString((rglString *)v6, "lar");
    rglString::operator+(this, (int)v6, (int)&TurkceEkler::i_);
    rglString::~rglString((rglString *)v6);
  }
  return _stack_chk_guard;
}
