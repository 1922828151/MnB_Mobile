/*
 * func-name: _ZN16rglSound_manager22get_channel_with_indexERKi
 * func-address: 0x20ba5c
 * export-type: decompile
 * callers: none
 * callees: 0x511e4
 */

FMOD::Channel *__fastcall rglSound_manager::get_channel_with_index(FMOD::System **this, int *a2)
{
  FMOD::Channel *v3; // [sp+4h] [bp-Ch] BYREF

  FMOD::System::getChannel(this[1018], *a2, &v3);
  return v3;
}
