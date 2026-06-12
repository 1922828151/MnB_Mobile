/*
 * func-name: _ZN11TurkceEkler15unlu_ile_baslarERK9rglString
 * func-address: 0x24197c
 * export-type: decompile
 * callers: 0xb14cc
 * callees: 0x512bc, 0x20df1c, 0x23f430, 0x23f8c8, 0x241474
 */

bool __fastcall TurkceEkler::unlu_ile_baslar(TurkceEkler *this, const rglString *a2)
{
  const rglString *v2; // r1
  const rglString *v3; // r1
  _BOOL4 v4; // r4
  _BYTE v6[148]; // [sp+0h] [bp-A8h] BYREF

  TurkceEkler::ilkHarf((TurkceEkler *)v6, this);
  v4 = 1;
  if ( !TurkceEkler::harfUnluInce((TurkceEkler *)v6, v2) )
    v4 = TurkceEkler::harfUnluKalin((TurkceEkler *)v6, v3);
  rglString::~rglString((rglString *)v6);
  return v4;
}
