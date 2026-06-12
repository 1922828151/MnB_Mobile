/*
 * func-name: _ZN16rglSound_manager11start_trackEiRKi
 * func-address: 0x20cfa8
 * export-type: decompile
 * callers: 0x20c4ac
 * callees: 0x513ac, 0x51de4, 0x20dff4
 */

int __fastcall rglSound_manager::start_track(rglSound_manager *this, int a2, const int *a3)
{
  char *v5; // r0
  int result; // r0

  v5 = (char *)this + 4160;
  *(_DWORD *)&v5[4 * *a3] = a2;
  rglString::char_p((rglString *)(*(_DWORD *)(*((_DWORD *)this + 1) + 4 * *(_DWORD *)&v5[4 * *a3]) + 16));
  FMOD::System::createSound();
  *((_BYTE *)this + *a3 + 4140) = 1;
  *((_DWORD *)this + *a3 + 1016) = 0;
  *((_BYTE *)this + *a3 + 4168) = 0;
  result = *(_DWORD *)(*((_DWORD *)this + 1) + 4 * *((_DWORD *)this + *a3 + 1040));
  *(float *)(result + 160) = (float)rgl_cur_msec[0] / 100000.0;
  return result;
}
