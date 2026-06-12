/*
 * func-name: FMOD_SoundGroup_GetSystemObject
 * func-address: 0x13a54
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_SoundGroup_GetSystemObject(FMOD::SoundGroup *a1, FMOD::System **a2)
{
  if ( a1 )
    return FMOD::SoundGroup::getSystemObject(a1, a2);
  else
    return 37;
}
