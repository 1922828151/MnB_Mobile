/*
 * func-name: _ZN11TurkceEkler16iyelikEkiSeslisiERK9rglString
 * func-address: 0x241870
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0x20ddf0, 0x20de90, 0x20df1c, 0x23f8c8, 0x23fa3c, 0x2415d8
 */

int __fastcall TurkceEkler::iyelikEkiSeslisi(TurkceEkler *this, const rglString *a2)
{
  const rglString *v3; // r1
  _BOOL4 v4; // r6
  const rglString *v5; // r1
  _BOOL4 v6; // r0
  const rglString **v7; // r1
  const char *v8; // r1
  _BYTE v10[148]; // [sp+0h] [bp-A8h] BYREF

  TurkceEkler::sonUnlu((TurkceEkler *)v10, a2);
  v4 = TurkceEkler::harfUnluYuvarlak((TurkceEkler *)v10, v3);
  v6 = TurkceEkler::harfUnluInce((TurkceEkler *)v10, v5);
  if ( v4 )
  {
    if ( v6 )
    {
      v7 = (const rglString **)&TurkceEkler::u_;
LABEL_9:
      rglString::rglString(this, *v7);
      goto LABEL_10;
    }
    v8 = "u";
  }
  else
  {
    if ( !v6 )
    {
      v7 = (const rglString **)&TurkceEkler::i_;
      goto LABEL_9;
    }
    v8 = "i";
  }
  rglString::rglString(this, v8);
LABEL_10:
  rglString::~rglString((rglString *)v10);
  return _stack_chk_guard;
}
