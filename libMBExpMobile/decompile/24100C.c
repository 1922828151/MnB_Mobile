/*
 * func-name: _ZN11TurkceEkler17ekle_sahis3_tekilERK9rglString
 * func-address: 0x24100c
 * export-type: decompile
 * callers: 0xb14cc
 * callees: 0x512bc, 0x20ddf0, 0x20df1c, 0x20e59c, 0x23f6f4, 0x23fcc0
 */

int __fastcall TurkceEkler::ekle_sahis3_tekil(TurkceEkler *this, const rglString *a2)
{
  const char *v4; // r7
  const rglString *v5; // r1
  _BYTE v7[144]; // [sp+8h] [bp-268h] BYREF
  _DWORD v8[36]; // [sp+98h] [bp-1D8h] BYREF
  _BYTE v9[144]; // [sp+128h] [bp-148h] BYREF
  _BYTE v10[148]; // [sp+1B8h] [bp-B8h] BYREF

  TurkceEkler::iyelikEkiSeslisiStr((TurkceEkler *)v10, a2);
  v4 = "d";
  if ( TurkceEkler::harfSertlesmesiOlur(a2, v5) )
    v4 = "t";
  rglString::rglString((rglString *)v9, v4);
  rglString::operator+(v8, (int)v9, (int)v10);
  rglString::rglString((rglString *)v7, "r");
  rglString::operator+(this, (int)v8, (int)v7);
  rglString::~rglString((rglString *)v7);
  rglString::~rglString((rglString *)v8);
  rglString::~rglString((rglString *)v9);
  rglString::~rglString((rglString *)v10);
  return _stack_chk_guard;
}
