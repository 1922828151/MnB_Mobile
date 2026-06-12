/*
 * func-name: _ZNK8rglSound10play_soundEP19rglSound_properties
 * func-address: 0x20b178
 * export-type: decompile
 * callers: 0xcd5c4, 0x2162b0, 0x21637c, 0x217984
 * callees: 0x513d0, 0x516b8, 0x20ba80, 0x20be14, 0x20c07c, 0x20d424
 */

int __fastcall rglSound::play_sound(int *a1, int a2)
{
  int result; // r0
  int v5; // r7
  int v6; // r0
  float *listener_frame; // r0
  float v8; // r0
  float v9; // s2
  float v10; // s0
  float v11; // r0
  float v12; // s0
  int v13; // r0
  bool v14; // cc

  result = dword_4511E4;
  if ( !dword_4511E4 )
  {
    v5 = 1;
    v6 = *(_DWORD *)(a2 + 8) | a1[1];
    *(_DWORD *)(a2 + 8) = v6;
    if ( (v6 & 3) == 0 )
    {
      listener_frame = (float *)rglSound_manager::get_listener_frame((rglSound_manager *)&rgl_sound_manager);
      v8 = sqrtf(
             (float)((float)((float)(listener_frame[12] - *(float *)(a2 + 12))
                           * (float)(listener_frame[12] - *(float *)(a2 + 12)))
                   + (float)((float)(listener_frame[13] - *(float *)(a2 + 16))
                           * (float)(listener_frame[13] - *(float *)(a2 + 16))))
           + (float)((float)(listener_frame[14] - *(float *)(a2 + 20))
                   * (float)(listener_frame[14] - *(float *)(a2 + 20))));
      v9 = (float)((unsigned __int8)a1[1] >> 4) * 0.0625;
      if ( !((unsigned __int8)a1[1] >> 4) )
        v9 = 0.3125;
      v10 = 1.0 - (float)((float)(3.5 / (float)(v8 + 3.5)) * (float)((float)((float)(v9 * v9) * 0.47) + 0.53));
      v11 = floorf(v10 * 255.0);
      v5 = 2;
      v12 = (float)(v10 * 255.0) - v11;
      v13 = (int)v11;
      if ( v12 > 0.5 )
        ++v13;
      if ( v13 >= 2 )
      {
        if ( v13 > 255 )
          v13 = 255;
        v5 = v13;
      }
    }
    result = rglSound_manager::get_number_of_active_channels((rglSound_manager *)&rgl_sound_manager);
    v14 = result <= 100;
    if ( result >= 100 )
      v14 = v5 <= 209;
    if ( v14 )
    {
      *(_DWORD *)(a2 + 32) = v5;
      if ( *a1 < 0 )
      {
        result = a1[6];
        if ( result >= 1 )
          return rglSound_manager::play_sound((int)&rgl_sound_manager, (rglString *)(a1 + 3));
      }
      else
      {
        return rglSound_manager::play_sound(&rgl_sound_manager);
      }
    }
  }
  return result;
}
