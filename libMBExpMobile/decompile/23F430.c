/*
 * func-name: _ZN11TurkceEkler7ilkHarfERK9rglString
 * func-address: 0x23f430
 * export-type: decompile
 * callers: 0x23f09c, 0x24197c
 * callees: 0x512bc, 0x20de90, 0x20df1c, 0x20e318, 0x210340
 */

int __fastcall TurkceEkler::ilkHarf(TurkceEkler *this, const rglString *a2)
{
  const rglString **v4; // r1
  int v6; // [sp+0h] [bp-B8h] BYREF
  int v7; // [sp+4h] [bp-B4h] BYREF
  int v8; // [sp+8h] [bp-B0h] BYREF
  int v9; // [sp+Ch] [bp-ACh] BYREF
  _BYTE v10[148]; // [sp+10h] [bp-A8h] BYREF

  if ( *((int *)a2 + 3) < 2 )
    goto LABEL_16;
  v9 = 0;
  v8 = 2;
  rglString::get_substring((rglString *)v10, (const int *)a2, &v9, &v8);
  if ( !rglString::same_as((rglString *)v10, (const rglString *)&TurkceEkler::c_) )
  {
    if ( rglString::same_as((rglString *)v10, (const rglString *)&TurkceEkler::g_) )
    {
      v4 = (const rglString **)&TurkceEkler::g_;
      goto LABEL_14;
    }
    if ( rglString::same_as((rglString *)v10, (const rglString *)&TurkceEkler::i_) )
    {
      v4 = (const rglString **)&TurkceEkler::i_;
      goto LABEL_14;
    }
    if ( rglString::same_as((rglString *)v10, (const rglString *)&TurkceEkler::o_) )
    {
      v4 = (const rglString **)&TurkceEkler::o_;
      goto LABEL_14;
    }
    if ( rglString::same_as((rglString *)v10, (const rglString *)&TurkceEkler::s_) )
    {
      v4 = (const rglString **)&TurkceEkler::s_;
      goto LABEL_14;
    }
    if ( rglString::same_as((rglString *)v10, (const rglString *)&TurkceEkler::u_) )
    {
      v4 = (const rglString **)&TurkceEkler::u_;
      goto LABEL_14;
    }
    rglString::~rglString((rglString *)v10);
LABEL_16:
    v7 = 0;
    v6 = 1;
    rglString::get_substring(this, (const int *)a2, &v7, &v6);
    return _stack_chk_guard;
  }
  v4 = (const rglString **)&TurkceEkler::c_;
LABEL_14:
  rglString::rglString(this, *v4);
  rglString::~rglString((rglString *)v10);
  return _stack_chk_guard;
}
