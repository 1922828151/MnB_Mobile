/*
 * func-name: _ZN16rglSound_manager10play_soundEiRK19rglSound_properties
 * func-address: 0x20be14
 * export-type: decompile
 * callers: 0x20b178
 * callees: 0x50e00, 0x51ac0, 0x20bea0
 */

int *__fastcall rglSound_manager::play_sound(int a1, int a2, int **a3)
{
  int *result; // r0
  int v6; // [sp+8h] [bp-18h] BYREF
  FMOD::Channel *v7; // [sp+Ch] [bp-14h]

  FMOD::System::playSound();
  v6 = -1;
  if ( v7 )
  {
    FMOD::Channel::getIndex(v7, &v6);
    if ( *a3 )
      **a3 = v6;
    return (int *)rglSound_manager::set_channel_properties_and_play(a1, v7);
  }
  else
  {
    result = *a3;
    if ( *a3 )
      *result = -1;
  }
  return result;
}
