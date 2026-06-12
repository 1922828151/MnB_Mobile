/*
 * func-name: _ZN11TurkceEkler11kaynastirmaERK9rglStringS2_
 * func-address: 0x23f09c
 * export-type: decompile
 * callers: 0x23f668, 0x23f800
 * callees: 0x512bc, 0x20ddf0, 0x20df1c, 0x20e2d8, 0x23f200, 0x23f430, 0x23f8c8, 0x241474
 */

int __fastcall TurkceEkler::kaynastirma(TurkceEkler *this, const rglString *a2, const rglString *a3)
{
  const rglString *v6; // r1
  const rglString *v7; // r1
  const rglString *v8; // r1
  const rglString *v9; // r1
  int v10; // r5
  const char *v11; // r1
  _BYTE v13[144]; // [sp+0h] [bp-148h] BYREF
  _BYTE v14[148]; // [sp+90h] [bp-B8h] BYREF

  if ( rglString::operator!=((int)a3, "") != 1 )
    goto LABEL_9;
  TurkceEkler::sonHarf((TurkceEkler *)v14, a2);
  if ( !TurkceEkler::harfUnluInce((TurkceEkler *)v14, v6) && !TurkceEkler::harfUnluKalin((TurkceEkler *)v14, v7) )
  {
    rglString::~rglString((rglString *)v14);
    goto LABEL_9;
  }
  TurkceEkler::ilkHarf((TurkceEkler *)v13, a3);
  if ( !TurkceEkler::harfUnluInce((TurkceEkler *)v13, v8) )
  {
    v10 = TurkceEkler::harfUnluKalin((TurkceEkler *)v13, v9);
    rglString::~rglString((rglString *)v13);
    rglString::~rglString((rglString *)v14);
    if ( v10 )
      goto LABEL_7;
LABEL_9:
    v11 = "";
    goto LABEL_10;
  }
  rglString::~rglString((rglString *)v13);
  rglString::~rglString((rglString *)v14);
LABEL_7:
  v11 = "y";
LABEL_10:
  rglString::rglString(this, v11);
  return _stack_chk_guard;
}
