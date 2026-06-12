/*
 * func-name: _ZN11TurkceEkler18ekle_iyelik2_cogulERK9rglString
 * func-address: 0x240c10
 * export-type: decompile
 * callers: 0xb14cc
 * callees: 0x512bc, 0x20ddf0, 0x20df1c, 0x20e59c, 0x23f200, 0x23f6f4, 0x23f8c8, 0x241474
 */

int __fastcall TurkceEkler::ekle_iyelik2_cogul(TurkceEkler *this, const rglString *a2)
{
  const rglString *v4; // r1
  const rglString *v5; // r1
  int v6; // r5
  rglString *v7; // r0
  _BYTE v9[144]; // [sp+0h] [bp-538h] BYREF
  _BYTE v10[144]; // [sp+90h] [bp-4A8h] BYREF
  _DWORD v11[36]; // [sp+120h] [bp-418h] BYREF
  _DWORD v12[36]; // [sp+1B0h] [bp-388h] BYREF
  _BYTE v13[144]; // [sp+240h] [bp-2F8h] BYREF
  _BYTE v14[144]; // [sp+2D0h] [bp-268h] BYREF
  _DWORD v15[36]; // [sp+360h] [bp-1D8h] BYREF
  _BYTE v16[144]; // [sp+3F0h] [bp-148h] BYREF
  _BYTE v17[148]; // [sp+480h] [bp-B8h] BYREF

  TurkceEkler::iyelikEkiSeslisiStr((TurkceEkler *)v17, a2);
  TurkceEkler::sonHarf((TurkceEkler *)v16, a2);
  if ( TurkceEkler::harfUnluInce((TurkceEkler *)v16, v4) )
  {
    rglString::~rglString((rglString *)v16);
  }
  else
  {
    v6 = TurkceEkler::harfUnluKalin((TurkceEkler *)v16, v5);
    rglString::~rglString((rglString *)v16);
    if ( v6 != 1 )
    {
      rglString::rglString((rglString *)v10, "n");
      rglString::operator+(v11, (int)v17, (int)v10);
      rglString::operator+(v12, (int)v11, (int)v17);
      rglString::rglString((rglString *)v9, "z");
      rglString::operator+(this, (int)v12, (int)v9);
      rglString::~rglString((rglString *)v9);
      rglString::~rglString((rglString *)v12);
      rglString::~rglString((rglString *)v11);
      v7 = (rglString *)v10;
      goto LABEL_6;
    }
  }
  rglString::rglString((rglString *)v14, "n");
  rglString::operator+(v15, (int)v14, (int)v17);
  rglString::rglString((rglString *)v13, "z");
  rglString::operator+(this, (int)v15, (int)v13);
  rglString::~rglString((rglString *)v13);
  rglString::~rglString((rglString *)v15);
  v7 = (rglString *)v14;
LABEL_6:
  rglString::~rglString(v7);
  rglString::~rglString((rglString *)v17);
  return _stack_chk_guard;
}
