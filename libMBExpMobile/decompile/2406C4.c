/*
 * func-name: _ZN11TurkceEkler18ekle_iyelik1_tekilERK9rglString
 * func-address: 0x2406c4
 * export-type: decompile
 * callers: 0xb14cc
 * callees: 0x512bc, 0x20ddf0, 0x20df1c, 0x20e59c, 0x23f200, 0x23f8c8, 0x23fa3c, 0x241474
 */

int __fastcall TurkceEkler::ekle_iyelik1_tekil(TurkceEkler *this, const rglString *a2)
{
  const rglString *v4; // r1
  const rglString *v5; // r1
  const char *v6; // r1
  const rglString *v8; // r1
  _BOOL4 v9; // r5
  _BYTE v10[144]; // [sp+0h] [bp-1D0h] BYREF
  _BYTE v11[144]; // [sp+90h] [bp-140h] BYREF
  _BYTE v12[148]; // [sp+120h] [bp-B0h] BYREF

  TurkceEkler::sonHarf((TurkceEkler *)v12, a2);
  if ( TurkceEkler::harfUnluInce((TurkceEkler *)v12, v4) || TurkceEkler::harfUnluKalin((TurkceEkler *)v12, v5) == 1 )
  {
    v6 = "m";
  }
  else
  {
    TurkceEkler::sonUnlu((TurkceEkler *)v11, a2);
    v9 = TurkceEkler::harfUnluInce((TurkceEkler *)v11, v8);
    rglString::~rglString((rglString *)v11);
    if ( !v9 )
    {
      rglString::rglString((rglString *)v10, "m");
      rglString::operator+(this, (int)&TurkceEkler::i_, (int)v10);
      rglString::~rglString((rglString *)v10);
      goto LABEL_5;
    }
    v6 = "im";
  }
  rglString::rglString(this, v6);
LABEL_5:
  rglString::~rglString((rglString *)v12);
  return _stack_chk_guard;
}
