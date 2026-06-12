/*
 * func-name: _ZN11TurkceEkler10eklehal_leERK9rglString
 * func-address: 0x240610
 * export-type: decompile
 * callers: 0xb14cc
 * callees: 0x512bc, 0x20ddf0, 0x20df1c, 0x23f8c8, 0x23fa3c
 */

int __fastcall TurkceEkler::eklehal_le(TurkceEkler *this, const rglString *a2)
{
  const rglString *v3; // r1
  const char *v4; // r1
  _BYTE v6[148]; // [sp+0h] [bp-A8h] BYREF

  TurkceEkler::sonUnlu((TurkceEkler *)v6, a2);
  if ( TurkceEkler::harfUnluInce((TurkceEkler *)v6, v3) )
    v4 = "le";
  else
    v4 = (const char *)&unk_3AA7D1;
  rglString::rglString(this, v4);
  rglString::~rglString((rglString *)v6);
  return _stack_chk_guard;
}
