/*
 * func-name: _ZN21rglProgressbar_widget11set_value_fEf
 * func-address: 0x2e65b0
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglProgressbar_widget::set_value_f(int this, float a2)
{
  float v2; // s0

  v2 = 0.01;
  if ( a2 >= 0.01 )
  {
    v2 = a2;
    if ( a2 > 1.0 )
      v2 = 1.0;
  }
  *(_BYTE *)(this + 728) = 1;
  *(float *)(this + 700) = v2;
  return this;
}
