/*
 * func-name: _ZN16rglSound_manager10stop_soundEi
 * func-address: 0x20ba38
 * export-type: decompile
 * callers: 0x8c3c0, 0x8fac0, 0xd15e4, 0x1555e0, 0x1be7bc
 * callees: 0x51160, 0x511e4
 */

int __fastcall rglSound_manager::stop_sound(FMOD::System **this, int a2)
{
  FMOD::Channel *v3; // [sp+4h] [bp-Ch] BYREF

  FMOD::System::getChannel(this[1018], a2, &v3);
  return FMOD::Channel::stop(v3);
}
