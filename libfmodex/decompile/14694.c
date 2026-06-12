/*
 * func-name: FMOD_Sound_GetTag
 * func-address: 0x14694
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_Sound_GetTag(int a1)
{
  if ( a1 )
    return FMOD::Sound::getTag();
  else
    return 37;
}
