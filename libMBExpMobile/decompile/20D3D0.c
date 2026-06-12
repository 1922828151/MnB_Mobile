/*
 * func-name: _ZN16rglSound_manager14stop_all_musicEv
 * func-address: 0x20d3d0
 * export-type: decompile
 * callers: 0x2505ac, 0x2571d0
 * callees: 0x50e60
 */

FMOD::Sound *__fastcall rglSound_manager::stop_all_music(rglSound_manager *this)
{
  FMOD::Sound *v2; // r0
  FMOD::Sound *result; // r0

  v2 = (FMOD::Sound *)*((_DWORD *)this + 1014);
  if ( v2 )
  {
    FMOD::Sound::release(v2);
    *((_DWORD *)this + 1014) = 0;
    *((_BYTE *)this + 4140) = 0;
    *((_DWORD *)this + 1016) = 0;
  }
  result = (FMOD::Sound *)*((_DWORD *)this + 1015);
  if ( result )
  {
    FMOD::Sound::release(result);
    result = 0;
    *((_DWORD *)this + 1015) = 0;
    *((_BYTE *)this + 4141) = 0;
    *((_DWORD *)this + 1017) = 0;
  }
  return result;
}
