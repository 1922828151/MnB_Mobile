/*
 * func-name: _ZN14rglWidget_base12tick_tooltipEv
 * func-address: 0x213cc4
 * export-type: decompile
 * callers: none
 * callees: 0x51de4
 */

float __fastcall rglWidget_base::tick_tooltip(rglWidget_base *this)
{
  float result; // r0

  result = *((float *)this + 94);
  if ( LODWORD(result) == 1 )
  {
    result = (float)(rgl_cur_msec[*((_DWORD *)this + 96)] - *((_QWORD *)this + 49));
    if ( (float)(result / 100000.0) > 1.0 )
      return COERCE_FLOAT((*(int (__fastcall **)(rglWidget_base *))(*(_DWORD *)this + 20))(this));
  }
  return result;
}
