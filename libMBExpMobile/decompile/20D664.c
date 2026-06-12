/*
 * func-name: _ZN16rglSound_manager18sound_set_defaultsERKifffi
 * func-address: 0x20d664
 * export-type: decompile
 * callers: none
 * callees: 0x51778
 */

int __fastcall rglSound_manager::sound_set_defaults(
        rglSound_manager *this,
        const int *a2,
        float a3,
        float a4,
        float a5,
        int a6)
{
  return FMOD::Sound::setDefaults(*(FMOD::Sound **)(*((_DWORD *)this + 911) + 4 * *a2), a3, a4, a5, a6);
}
