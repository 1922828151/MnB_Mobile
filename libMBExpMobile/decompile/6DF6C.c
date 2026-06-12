/*
 * func-name: _ZN5Agent17make_splash_soundEf
 * func-address: 0x6df6c
 * export-type: decompile
 * callers: none
 * callees: 0xcd7a0
 */

int __fastcall Agent::make_splash_sound(Agent *this, float a2)
{
  float v2; // s0
  float v3; // s0
  _QWORD *v4; // r1
  __int64 v5; // d17
  int v7; // [sp+0h] [bp-38h] BYREF
  int v8; // [sp+4h] [bp-34h] BYREF
  _DWORD v9[7]; // [sp+8h] [bp-30h] BYREF
  float v10; // [sp+24h] [bp-14h]
  int v11; // [sp+28h] [bp-10h]

  v2 = (float)(1.2 - a2) * 0.3;
  if ( v2 >= 0.0 )
  {
    if ( v2 >= 0.5 )
      v2 = 0.5;
    v3 = v2 + 0.95;
  }
  else
  {
    v3 = 0.95;
  }
  vc_rand_seed = vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 2531011;
  v4 = (_QWORD *)*((_DWORD *)this + 318);
  v9[0] = 0;
  v4 += 17;
  v9[1] = -1;
  memset(&v9[2], 0, 16);
  v10 = 1.0;
  v11 = 0;
  v5 = v4[1];
  *(_QWORD *)&v9[3] = *v4;
  *(_QWORD *)&v9[5] = v5;
  v10 = v3 + (float)((float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0) * 0.1);
  v7 = 0;
  v8 = 17;
  return Game_sounds::play_sound_code(game_sounds, &v8, v9, &v7);
}
