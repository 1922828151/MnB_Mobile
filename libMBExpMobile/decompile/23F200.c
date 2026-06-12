/*
 * func-name: _ZN11TurkceEkler7sonHarfERK9rglString
 * func-address: 0x23f200
 * export-type: decompile
 * callers: 0x23f09c, 0x23fa3c, 0x23fb60, 0x23ff2c, 0x240400, 0x2406c4, 0x240800, 0x24093c, 0x240a44, 0x240c10, 0x24174c
 * callees: 0x512bc, 0x20de90, 0x20df1c, 0x20e318, 0x210340
 */

int __fastcall TurkceEkler::sonHarf(TurkceEkler *this, const rglString *a2)
{
  int v4; // r0
  const rglString **v5; // r1
  int v7; // [sp+0h] [bp-B0h] BYREF
  int v8; // [sp+4h] [bp-ACh] BYREF
  _BYTE v9[144]; // [sp+8h] [bp-A8h] BYREF
  int v10; // [sp+98h] [bp-18h] BYREF

  v4 = *((_DWORD *)a2 + 3);
  v10 = v4;
  if ( v4 < 2 )
    goto LABEL_16;
  v8 = v4 - 2;
  rglString::get_substring((rglString *)v9, (const int *)a2, &v8, &v10);
  if ( !rglString::same_as((rglString *)v9, (const rglString *)&TurkceEkler::c_) )
  {
    if ( rglString::same_as((rglString *)v9, (const rglString *)&TurkceEkler::g_) )
    {
      v5 = (const rglString **)&TurkceEkler::g_;
      goto LABEL_14;
    }
    if ( rglString::same_as((rglString *)v9, (const rglString *)&TurkceEkler::i_) )
    {
      v5 = (const rglString **)&TurkceEkler::i_;
      goto LABEL_14;
    }
    if ( rglString::same_as((rglString *)v9, (const rglString *)&TurkceEkler::o_) )
    {
      v5 = (const rglString **)&TurkceEkler::o_;
      goto LABEL_14;
    }
    if ( rglString::same_as((rglString *)v9, (const rglString *)&TurkceEkler::s_) )
    {
      v5 = (const rglString **)&TurkceEkler::s_;
      goto LABEL_14;
    }
    if ( rglString::same_as((rglString *)v9, (const rglString *)&TurkceEkler::u_) )
    {
      v5 = (const rglString **)&TurkceEkler::u_;
      goto LABEL_14;
    }
    rglString::~rglString((rglString *)v9);
    v4 = v10;
LABEL_16:
    v7 = v4 - 1;
    rglString::get_substring(this, (const int *)a2, &v7, &v10);
    return _stack_chk_guard;
  }
  v5 = (const rglString **)&TurkceEkler::c_;
LABEL_14:
  rglString::rglString(this, *v5);
  rglString::~rglString((rglString *)v9);
  return _stack_chk_guard;
}
