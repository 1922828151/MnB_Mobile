/*
 * func-name: _ZN16rglSound_manager18stop_current_trackEi
 * func-address: 0x20cf74
 * export-type: decompile
 * callers: none
 * callees: 0x50e60
 */

int __fastcall rglSound_manager::stop_current_track(rglSound_manager *this, int a2)
{
  FMOD::Sound **v4; // r6
  int result; // r0

  v4 = (FMOD::Sound **)((char *)this + 4 * a2);
  FMOD::Sound::release(v4[1014]);
  result = 0;
  v4[1014] = 0;
  *((_BYTE *)this + a2 + 4140) = 0;
  v4[1016] = 0;
  return result;
}
