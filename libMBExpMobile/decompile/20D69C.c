/*
 * func-name: _ZN16rglSound_manager16sound_get_lengthERKi
 * func-address: 0x20d69c
 * export-type: decompile
 * callers: none
 * callees: 0x514b4
 */

unsigned int __fastcall rglSound_manager::sound_get_length(rglSound_manager *this, const int *a2)
{
  unsigned int v3; // [sp+4h] [bp-Ch] BYREF

  FMOD::Sound::getLength(*(FMOD::Sound **)(*((_DWORD *)this + 911) + 4 * *a2), &v3, 2u);
  return v3;
}
