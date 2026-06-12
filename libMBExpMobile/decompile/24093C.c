/*
 * func-name: _ZN11TurkceEkler18ekle_iyelik3_tekilERK9rglString
 * func-address: 0x24093c
 * export-type: decompile
 * callers: 0xb14cc
 * callees: 0x512bc, 0x20ddf0, 0x20de90, 0x20df1c, 0x20e59c, 0x23f200, 0x23f6f4, 0x23f8c8, 0x241474
 */

int __fastcall TurkceEkler::ekle_iyelik3_tekil(TurkceEkler *this, const rglString *a2)
{
  const rglString *v4; // r1
  const rglString *v5; // r1
  int v6; // r6
  _BYTE v8[144]; // [sp+0h] [bp-1D0h] BYREF
  _BYTE v9[144]; // [sp+90h] [bp-140h] BYREF
  _BYTE v10[148]; // [sp+120h] [bp-B0h] BYREF

  TurkceEkler::iyelikEkiSeslisiStr((TurkceEkler *)v10, a2);
  TurkceEkler::sonHarf((TurkceEkler *)v9, a2);
  if ( TurkceEkler::harfUnluInce((TurkceEkler *)v9, v4) )
  {
    rglString::~rglString((rglString *)v9);
  }
  else
  {
    v6 = TurkceEkler::harfUnluKalin((TurkceEkler *)v9, v5);
    rglString::~rglString((rglString *)v9);
    if ( v6 != 1 )
    {
      rglString::rglString(this, (const rglString *)v10);
      goto LABEL_6;
    }
  }
  rglString::rglString((rglString *)v8, "s");
  rglString::operator+(this, (int)v8, (int)v10);
  rglString::~rglString((rglString *)v8);
LABEL_6:
  rglString::~rglString((rglString *)v10);
  return _stack_chk_guard;
}
