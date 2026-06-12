/*
 * func-name: _ZN16rglSound_manager18sound_get_defaultsERKiPfS2_S2_Pi
 * func-address: 0x20d62c
 * export-type: decompile
 * callers: none
 * callees: 0x51a6c
 */

int __fastcall rglSound_manager::sound_get_defaults(
        rglSound_manager *this,
        const int *a2,
        float *a3,
        float *a4,
        float *a5,
        int *a6)
{
  return FMOD::Sound::getDefaults(*(FMOD::Sound **)(*((_DWORD *)this + 911) + 4 * *a2), a3, a4, a5, a6);
}
