/*
 * func-name: _ZN11TurkceEkler10eklehal_deERK9rglString
 * func-address: 0x23fb60
 * export-type: decompile
 * callers: 0xb14cc, 0x23fea4
 * callees: 0x512bc, 0x20ddf0, 0x20df1c, 0x20e1a0, 0x20e70c, 0x23f200, 0x23f8c8, 0x23fa3c, 0x23fcc0
 */

int __fastcall TurkceEkler::eklehal_de(TurkceEkler *this, const rglString *a2)
{
  const rglString *v4; // r1
  const rglString *v5; // r1
  _BOOL4 v6; // r6
  const rglString *v7; // r1
  int v8; // r0
  rglString *v9; // r5
  const char *v10; // r1
  int v12; // [sp+0h] [bp-260h] BYREF
  char v13; // [sp+90h] [bp-1D0h] BYREF
  _BYTE v14[144]; // [sp+120h] [bp-140h] BYREF
  _BYTE v15[148]; // [sp+1B0h] [bp-B0h] BYREF

  TurkceEkler::sonHarf((TurkceEkler *)v15, a2);
  TurkceEkler::sonUnlu((TurkceEkler *)v14, a2);
  rglString::rglString(this, "");
  if ( TurkceEkler::harfUnluInce((TurkceEkler *)v15, v4) )
    rglString::operator=(this, "n");
  v6 = TurkceEkler::harfUnluInce((TurkceEkler *)v14, v5);
  v8 = TurkceEkler::harfSertlesmesiOlur(a2, v7);
  if ( v6 )
  {
    v9 = (rglString *)&v13;
    v10 = (const char *)&unk_3A362B;
    if ( v8 )
      v10 = "te";
  }
  else
  {
    v9 = (rglString *)&v12;
    v10 = (const char *)&unk_3AA7CA;
    if ( v8 )
      v10 = "ta";
  }
  rglString::rglString(v9, v10);
  rglString::append(this, v9);
  rglString::~rglString(v9);
  rglString::~rglString((rglString *)v14);
  rglString::~rglString((rglString *)v15);
  return _stack_chk_guard;
}
