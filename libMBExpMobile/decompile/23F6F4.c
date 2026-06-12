/*
 * func-name: _ZN11TurkceEkler19iyelikEkiSeslisiStrERK9rglString
 * func-address: 0x23f6f4
 * export-type: decompile
 * callers: 0x23f668, 0x24093c, 0x240a44, 0x240c10, 0x240ec0, 0x240f48, 0x24100c, 0x2410f4, 0x24117c, 0x241298
 * callees: 0x512bc, 0x20ddf0, 0x20de90, 0x20df1c, 0x23f8c8, 0x23fa3c, 0x2415d8
 */

int __fastcall TurkceEkler::iyelikEkiSeslisiStr(TurkceEkler *this, const rglString *a2)
{
  const rglString *v3; // r1
  int v4; // r6
  const rglString *v5; // r1
  int v6; // r0
  const rglString **v7; // r1
  const char *v8; // r1
  _BYTE v10[148]; // [sp+0h] [bp-A8h] BYREF

  TurkceEkler::sonUnlu((TurkceEkler *)v10, a2);
  v4 = TurkceEkler::harfUnluYuvarlak((TurkceEkler *)v10, v3);
  v6 = TurkceEkler::harfUnluInce((TurkceEkler *)v10, v5);
  if ( v4 == 1 )
  {
    if ( v6 == 1 )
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
    if ( v6 != 1 )
    {
      v7 = (const rglString **)&TurkceEkler::i_;
      goto LABEL_9;
    }
    v8 = (const char *)&unk_3A3625;
  }
  rglString::rglString(this, v8);
LABEL_10:
  rglString::~rglString((rglString *)v10);
  return _stack_chk_guard;
}
