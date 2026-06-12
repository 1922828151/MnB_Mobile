/*
 * func-name: _ZN16rglSound_manager31set_channel_properties_and_playEPN4FMOD7ChannelERK19rglSound_properties
 * func-address: 0x20bea0
 * export-type: decompile
 * callers: 0x20be14, 0x20cd50
 * callees: 0x51418, 0x51640, 0x51724, 0x518b0, 0x51a00, 0x51bbc, 0x51c28, 0x51c34, 0x51e68, 0x20b35c, 0x20b364, 0x20b36c, 0x3a1134
 */

int __fastcall rglSound_manager::set_channel_properties_and_play(int a1, FMOD::Channel *this, int a3)
{
  float v6; // s16
  float v7; // r0
  int num_sample_points; // r0
  unsigned int v9; // r2
  float v10; // s16
  bool v11; // zf
  float v12; // r0

  FMOD::Channel::setMode(this, (((8 * *(_DWORD *)(a3 + 8)) & 8 ^ 8) + 8) | (((*(_DWORD *)(a3 + 8) >> 1) & 1) + 1));
  if ( (*(_BYTE *)(a3 + 8) & 1) == 0 )
    FMOD::Channel::set3DAttributes();
  v6 = flt_451114;
  v7 = COERCE_FLOAT(rglSound::get_volume(*(rglSound **)(*(_DWORD *)(a1 + 16) + 4 * *(_DWORD *)(a3 + 4))));
  FMOD::Channel::setVolume(this, v6 * v7);
  if ( (*(_BYTE *)(a3 + 8) & 4) != 0 )
  {
    num_sample_points = rglSound::get_num_sample_points(*(rglSound **)(*(_DWORD *)(a1 + 16) + 4 * *(_DWORD *)(a3 + 4)));
    v9 = 0;
    if ( num_sample_points >= 2 )
    {
      vc_rand_seed = (int)&loc_269EC0
                   + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                   + 3;
      v9 = (int)(HIWORD(vc_rand_seed) & 0x7FFF) % num_sample_points;
    }
    FMOD::Channel::setPosition(this, v9, 2u);
  }
  v10 = *(float *)(a3 + 28);
  if ( v10 != 1.0 )
  {
    v11 = dword_4511D4 == 0;
    if ( !dword_4511D4 )
      v11 = (*(_BYTE *)(a3 + 8) & 8) == 0;
    if ( v11 )
    {
      v12 = COERCE_FLOAT(rglSound::get_frequency(*(rglSound **)(*(_DWORD *)(a1 + 16) + 4 * *(_DWORD *)(a3 + 4))));
      FMOD::Channel::setFrequency(this, v10 * v12);
    }
  }
  FMOD::Channel::setPriority(this, *(_DWORD *)(a3 + 32));
  FMOD::Channel::setUserData(this, *(void **)a3);
  FMOD::Channel::setCallback();
  return FMOD::Channel::setPaused(this, 0);
}
