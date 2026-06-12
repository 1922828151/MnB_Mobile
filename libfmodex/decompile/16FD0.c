/*
 * func-name: FMOD_System_Release
 * func-address: 0x16fd0
 * export-type: decompile
 * callers: none
 * callees: none
 */

// attributes: thunk
int __fastcall FMOD_System_Release(FMOD::System *this)
{
  return FMOD::System::release(this);
}
