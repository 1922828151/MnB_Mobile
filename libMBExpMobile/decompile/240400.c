/*
 * func-name: _ZN11TurkceEkler10eklehal_ceERK9rglString
 * func-address: 0x240400
 * export-type: decompile
 * callers: 0xb14cc
 * callees: 0x512bc, 0x20ddcc, 0x20ddf0, 0x20de90, 0x20df1c, 0x20e0d8, 0x20e59c, 0x23f200, 0x23f8c8, 0x23fa3c, 0x23fcc0
 */

int __fastcall TurkceEkler::eklehal_ce(TurkceEkler *this, const rglString *a2)
{
  const rglString *v4; // r1
  _BOOL4 v5; // r6
  const rglString *v6; // r1
  _BOOL4 v7; // r0
  rglString *v8; // r5
  int *v9; // r6
  _BYTE v11[144]; // [sp+0h] [bp-530h] BYREF
  char v12; // [sp+90h] [bp-4A0h] BYREF
  int v13[36]; // [sp+120h] [bp-410h] BYREF
  _BYTE v14[144]; // [sp+1B0h] [bp-380h] BYREF
  char v15; // [sp+240h] [bp-2F0h] BYREF
  int v16[36]; // [sp+2D0h] [bp-260h] BYREF
  _BYTE v17[144]; // [sp+360h] [bp-1D0h] BYREF
  _BYTE v18[144]; // [sp+3F0h] [bp-140h] BYREF
  _BYTE v19[148]; // [sp+480h] [bp-B0h] BYREF

  rglString::rglString((rglString *)v19, a2);
  TurkceEkler::sonHarf((TurkceEkler *)v18, a2);
  TurkceEkler::sonUnlu((TurkceEkler *)v17, a2);
  rglString::rglString(this);
  v5 = TurkceEkler::harfUnluInce((TurkceEkler *)v17, v4);
  v7 = TurkceEkler::harfSertlesmesiOlur(a2, v6);
  if ( v5 )
  {
    if ( v7 )
      rglString::rglString((rglString *)v16, (const rglString *)&TurkceEkler::c_);
    else
      rglString::rglString((rglString *)v16, "c");
    rglString::operator=((int *)this, v16);
    rglString::~rglString((rglString *)v16);
    v8 = (rglString *)v14;
    rglString::rglString((rglString *)v14, "e");
    v9 = (int *)&v15;
  }
  else
  {
    if ( v7 )
      rglString::rglString((rglString *)v13, (const rglString *)&TurkceEkler::c_);
    else
      rglString::rglString((rglString *)v13, "c");
    rglString::operator=((int *)this, v13);
    rglString::~rglString((rglString *)v13);
    v8 = (rglString *)v11;
    rglString::rglString((rglString *)v11, "a");
    v9 = (int *)&v12;
  }
  rglString::operator+(v9, (int)this, (int)v8);
  rglString::operator=((int *)this, v9);
  rglString::~rglString((rglString *)v9);
  rglString::~rglString(v8);
  rglString::~rglString((rglString *)v17);
  rglString::~rglString((rglString *)v18);
  rglString::~rglString((rglString *)v19);
  return _stack_chk_guard;
}
