/*
 * func-name: _ZN16rglSound_manager29get_number_of_active_channelsEv
 * func-address: 0x20ba80
 * export-type: decompile
 * callers: 0x20b178
 * callees: 0x516d0
 */

int __fastcall rglSound_manager::get_number_of_active_channels(FMOD::System **this)
{
  int v2; // [sp+4h] [bp-Ch] BYREF

  FMOD::System::getChannelsPlaying(this[1018], &v2);
  return v2;
}
