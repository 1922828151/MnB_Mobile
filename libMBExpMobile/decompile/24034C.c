/*
 * func-name: _ZN11TurkceEkler10ekle_cogulERK9rglString
 * func-address: 0x24034c
 * export-type: decompile
 * callers: 0xb14cc
 * callees: 0x512bc, 0x20ddf0, 0x20df1c, 0x23f8c8, 0x23fa3c
 */

int __fastcall TurkceEkler::ekle_cogul(TurkceEkler *this, const rglString *a2)
{
  const rglString *v3; // r1
  _BOOL4 v4; // r6
  const char *v5; // r1
  _BYTE v7[148]; // [sp+0h] [bp-B0h] BYREF

  TurkceEkler::sonUnlu((TurkceEkler *)v7, a2);
  v4 = TurkceEkler::harfUnluInce((TurkceEkler *)v7, v3);
  rglString::~rglString((rglString *)v7);
  if ( v4 )
    v5 = "ler";
  else
    v5 = (const char *)&unk_3AA7CD;
  rglString::rglString(this, v5);
  return _stack_chk_guard;
}
