/*
 * func-name: _ZN11TurkceEkler8ekle_aitERK9rglString
 * func-address: 0x23ff2c
 * export-type: decompile
 * callers: 0xb14cc
 * callees: 0x512bc, 0x20ddcc, 0x20ddf0, 0x20de90, 0x20df1c, 0x20e0d8, 0x20e59c, 0x20e70c, 0x23f200, 0x23f8c8, 0x23fa3c, 0x2401e8, 0x241474
 */

int __fastcall TurkceEkler::ekle_ait(TurkceEkler *this, const rglString *a2)
{
  const rglString *v4; // r1
  _BOOL4 v5; // r5
  const rglString *v6; // r1
  int v7; // r0
  const rglString *v8; // r1
  const rglString *v9; // r1
  const rglString *v10; // r1
  const rglString *v11; // r1
  _BYTE v13[144]; // [sp+0h] [bp-530h] BYREF
  int v14[36]; // [sp+90h] [bp-4A0h] BYREF
  int v15[36]; // [sp+120h] [bp-410h] BYREF
  int v16[36]; // [sp+1B0h] [bp-380h] BYREF
  _BYTE v17[144]; // [sp+240h] [bp-2F0h] BYREF
  int v18[36]; // [sp+2D0h] [bp-260h] BYREF
  int v19[36]; // [sp+360h] [bp-1D0h] BYREF
  _BYTE v20[144]; // [sp+3F0h] [bp-140h] BYREF
  _BYTE v21[148]; // [sp+480h] [bp-B0h] BYREF

  TurkceEkler::sonHarf((TurkceEkler *)v21, a2);
  TurkceEkler::sonUnlu((TurkceEkler *)v20, a2);
  rglString::rglString(this);
  v5 = TurkceEkler::harfUnluInce((TurkceEkler *)v20, v4);
  v7 = TurkceEkler::harfUnluDuz((TurkceEkler *)v20, v6);
  if ( v5 )
  {
    if ( v7 )
      rglString::rglString((rglString *)v19, "i");
    else
      rglString::rglString((rglString *)v19, (const rglString *)&TurkceEkler::u_);
    rglString::operator=((int *)this, v19);
    rglString::~rglString((rglString *)v19);
    rglString::rglString((rglString *)v17, "n");
    rglString::operator+(v18, (int)this, (int)v17);
    rglString::operator=((int *)this, v18);
    rglString::~rglString((rglString *)v18);
    rglString::~rglString((rglString *)v17);
    if ( TurkceEkler::harfUnluInce((TurkceEkler *)v21, v8) || TurkceEkler::harfUnluKalin((TurkceEkler *)v21, v9) == 1 )
    {
LABEL_13:
      rglString::rglString((rglString *)v16, "n");
      rglString::append((rglString *)v16, this);
      rglString::operator=((int *)this, v16);
      rglString::~rglString((rglString *)v16);
    }
  }
  else
  {
    if ( v7 )
      rglString::rglString((rglString *)v15, (const rglString *)&TurkceEkler::i_);
    else
      rglString::rglString((rglString *)v15, "u");
    rglString::operator=((int *)this, v15);
    rglString::~rglString((rglString *)v15);
    rglString::rglString((rglString *)v13, "n");
    rglString::operator+(v14, (int)this, (int)v13);
    rglString::operator=((int *)this, v14);
    rglString::~rglString((rglString *)v14);
    rglString::~rglString((rglString *)v13);
    if ( TurkceEkler::harfUnluInce((TurkceEkler *)v21, v10) || TurkceEkler::harfUnluKalin((TurkceEkler *)v21, v11) == 1 )
      goto LABEL_13;
  }
  rglString::~rglString((rglString *)v20);
  rglString::~rglString((rglString *)v21);
  return _stack_chk_guard;
}
