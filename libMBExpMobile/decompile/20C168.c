/*
 * func-name: _ZN16rglSound_manager20set_channel_positionERKiRK7rglVec3
 * func-address: 0x20c168
 * export-type: decompile
 * callers: 0x9b918, 0x121890
 * callees: 0x511e4, 0x51e68
 */

int __fastcall rglSound_manager::set_channel_position(int a1, int *a2)
{
  FMOD::Channel *v3; // [sp+Ch] [bp-Ch] BYREF

  FMOD::System::getChannel(*(FMOD::System **)(a1 + 4072), *a2, &v3);
  return FMOD::Channel::set3DAttributes();
}
