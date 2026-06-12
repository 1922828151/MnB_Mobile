/*
 * func-name: FMOD_SoundGroup_GetName
 * func-address: 0x1398c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall FMOD_SoundGroup_GetName(FMOD::SoundGroup *a1, char *a2, int a3)
{
  if ( a1 )
    return FMOD::SoundGroup::getName(a1, a2, a3);
  else
    return 37;
}
