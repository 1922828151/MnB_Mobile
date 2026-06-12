/*
 * func-name: _ZN11TurkceEkler9eklehal_eERK9rglString
 * func-address: 0x23f800
 * export-type: decompile
 * callers: 0xb14cc
 * callees: 0x512bc, 0x20ddf0, 0x20df1c, 0x20e59c, 0x23f09c, 0x23f8c8, 0x23fa3c
 */

int __fastcall TurkceEkler::eklehal_e(TurkceEkler *this, const rglString *a2)
{
  const char *v4; // r4
  const rglString *v5; // r1
  _BYTE v7[144]; // [sp+8h] [bp-1D8h] BYREF
  _BYTE v8[144]; // [sp+98h] [bp-148h] BYREF
  _BYTE v9[148]; // [sp+128h] [bp-B8h] BYREF

  TurkceEkler::sonUnlu((TurkceEkler *)v8, a2);
  v4 = "a";
  if ( TurkceEkler::harfUnluInce((TurkceEkler *)v8, v5) )
    v4 = (const char *)&unk_3A3628;
  rglString::rglString((rglString *)v9, v4);
  rglString::~rglString((rglString *)v8);
  TurkceEkler::kaynastirma((TurkceEkler *)v7, a2, (const rglString *)v9);
  rglString::operator+(this, (int)v7, (int)v9);
  rglString::~rglString((rglString *)v7);
  rglString::~rglString((rglString *)v9);
  return _stack_chk_guard;
}
