/*
 * func-name: _ZN15Quit_ads_window5checkEf
 * func-address: 0x27f61c
 * export-type: decompile
 * callers: none
 * callees: 0x51de4, 0x275504
 */

float __fastcall Quit_ads_window::check(Quit_ads_window *this, const float *a2)
{
  float result; // r0

  quit_application = 1;
  Presentation_container::tick((Quit_ads_window *)((char *)this + 448), a2);
  result = (float)(rgl_cur_msec[*((_DWORD *)this + 118)] - *((_QWORD *)this + 60));
  if ( (float)(result / 100000.0) > -1.0 )
  {
    result = COERCE_FLOAT(&quit_application);
    quit_application = 1;
  }
  return result;
}
