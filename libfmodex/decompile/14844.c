/*
 * func-name: FMOD_Sound_Lock
 * func-address: 0x14844
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Sound_Lock(
        FMOD::Sound *a1,
        unsigned int a2,
        unsigned int a3,
        void **a4,
        void **a5,
        unsigned int *a6,
        unsigned int *a7)
{
  if ( a1 )
    return FMOD::Sound::lock(a1, a2, a3, a4, a5, a6, a7);
  else
    return 37;
}
