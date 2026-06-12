/*
 * func-name: _ZN11TurkceEkler8harfUnluERK9rglString
 * func-address: 0x23f1dc
 * export-type: decompile
 * callers: none
 * callees: 0x23f8c8, 0x241474
 */

int __fastcall TurkceEkler::harfUnlu(TurkceEkler *this, const rglString *a2)
{
  int v3; // r1
  int result; // r0

  v3 = TurkceEkler::harfUnluInce(this, a2);
  result = 1;
  if ( !v3 )
    return TurkceEkler::harfUnluKalin(this, 0);
  return result;
}
