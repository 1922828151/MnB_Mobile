/*
 * func-name: _ZN11TurkceEkler17ekle_sahis2_cogulERK9rglString
 * func-address: 0x24117c
 * export-type: decompile
 * callers: 0xb14cc
 * callees: 0x512bc, 0x20ddf0, 0x20df1c, 0x20e59c, 0x23f6f4
 */

int __fastcall TurkceEkler::ekle_sahis2_cogul(TurkceEkler *this, const rglString *a2)
{
  _BYTE v4[144]; // [sp+8h] [bp-418h] BYREF
  _BYTE v5[144]; // [sp+98h] [bp-388h] BYREF
  _BYTE v6[144]; // [sp+128h] [bp-2F8h] BYREF
  _DWORD v7[36]; // [sp+1B8h] [bp-268h] BYREF
  _DWORD v8[36]; // [sp+248h] [bp-1D8h] BYREF
  _DWORD v9[36]; // [sp+2D8h] [bp-148h] BYREF
  _BYTE v10[144]; // [sp+368h] [bp-B8h] BYREF

  TurkceEkler::iyelikEkiSeslisiStr((TurkceEkler *)v10, a2);
  rglString::rglString((rglString *)v6, "s");
  rglString::operator+(v7, (int)v6, (int)v10);
  rglString::rglString((rglString *)v5, "n");
  rglString::operator+(v8, (int)v7, (int)v5);
  rglString::operator+(v9, (int)v8, (int)v10);
  rglString::rglString((rglString *)v4, "z");
  rglString::operator+(this, (int)v9, (int)v4);
  rglString::~rglString((rglString *)v4);
  rglString::~rglString((rglString *)v9);
  rglString::~rglString((rglString *)v8);
  rglString::~rglString((rglString *)v5);
  rglString::~rglString((rglString *)v7);
  rglString::~rglString((rglString *)v6);
  rglString::~rglString((rglString *)v10);
  return _stack_chk_guard;
}
