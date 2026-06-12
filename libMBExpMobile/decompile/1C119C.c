/*
 * func-name: _ZN5Party12seeing_rangeEv
 * func-address: 0x1c119c
 * export-type: decompile
 * callers: 0x32dd40
 * callees: 0x512b0, 0x51de4, 0x1c1258
 */

int __fastcall Party::seeing_range(Party *this)
{
  float v1; // s16
  float v2; // r0

  v1 = flt_451304 * (float)((float)((float)(int)Party::get_skill_level(this, 13) * 0.1) + 1.0);
  v2 = fmodf((float)qword_7B18B8 / 100000.0, 24.0);
  if ( v2 < 4.0 || v2 >= 20.0 )
    v1 = v1 * 0.5;
  return LODWORD(v1);
}
