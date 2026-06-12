/*
 * func-name: _ZN11TurkceEkler8sonUnsuzERK9rglString
 * func-address: 0x24174c
 * export-type: decompile
 * callers: 0x24174c
 * callees: 0x512bc, 0x20ddf0, 0x20de90, 0x20df1c, 0x20e270, 0x210340, 0x23f200, 0x23f8c8, 0x241474, 0x24174c
 */

int __fastcall TurkceEkler::sonUnsuz(TurkceEkler *this, const rglString *a2)
{
  const rglString *v4; // r1
  const rglString *v5; // r1
  int v7; // [sp+0h] [bp-148h] BYREF
  int v8; // [sp+4h] [bp-144h] BYREF
  _BYTE v9[144]; // [sp+8h] [bp-140h] BYREF
  _BYTE v10[12]; // [sp+98h] [bp-B0h] BYREF
  int v11; // [sp+A4h] [bp-A4h]

  if ( rglString::operator==((int)a2, "") )
  {
    rglString::rglString(this, "");
  }
  else
  {
    TurkceEkler::sonHarf((TurkceEkler *)v10, a2);
    if ( TurkceEkler::harfUnluInce((TurkceEkler *)v10, v4) || TurkceEkler::harfUnluKalin((TurkceEkler *)v10, v5) )
    {
      v8 = 0;
      v7 = *((_DWORD *)a2 + 3) - v11;
      rglString::get_substring((rglString *)v9, (const int *)a2, &v8, &v7);
      TurkceEkler::sonUnsuz(this, (const rglString *)v9);
      rglString::~rglString((rglString *)v9);
    }
    else
    {
      rglString::rglString(this, (const rglString *)v10);
    }
    rglString::~rglString((rglString *)v10);
  }
  return _stack_chk_guard;
}
