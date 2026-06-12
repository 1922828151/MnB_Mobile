/*
 * func-name: _ZN5Agent18setup_sound_sampleERKiRKb
 * func-address: 0x6d310
 * export-type: decompile
 * callers: 0x7bb98, 0x8a2a0, 0x91f60, 0x93884, 0x94e94, 0x97dec, 0xa2378
 * callees: 0x6d554
 */

int __fastcall Agent::setup_sound_sample(int this, unsigned int *a2, const bool *a3)
{
  unsigned int v3; // r1
  int v4; // r1
  unsigned int v5; // r1
  int v6; // r3
  bool v7; // zf
  int v8; // [sp+8h] [bp-20h]
  float v9; // [sp+14h] [bp-14h] BYREF
  char v10; // [sp+1Bh] [bp-Dh] BYREF
  _DWORD v11[3]; // [sp+1Ch] [bp-Ch] BYREF

  if ( *(_BYTE *)(cur_mission + 49601) )
    return this;
  v11[0] = -1;
  if ( !*(_DWORD *)(this + 40) )
  {
    v5 = *a2;
    if ( v5 == 3 )
    {
      v4 = 14;
      goto LABEL_29;
    }
    if ( v5 > 1 )
      return this;
    if ( *(float *)(this + 72) >= *(float *)(cur_mission + 49592) )
    {
      if ( (*(_BYTE *)(*(unsigned __int32 *)((char *)&stru_14128.st_name + cur_game)
                     + 17576 * *(_DWORD *)(cur_mission + 46036)
                     + 320)
          & 1) != 0 )
        v4 = 16;
      else
        v4 = 15;
      goto LABEL_29;
    }
    goto LABEL_17;
  }
  v3 = *a2;
  if ( v3 == 4 )
  {
    v4 = 97;
LABEL_29:
    v11[0] = v4;
    v10 = 0;
    v8 = *(_DWORD *)(this + 1272) + 136;
    vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    v9 = (float)((float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0) * 0.4) + 0.8;
    return Agent::play_sound(this, (int)a3, 0, (int)&v10, (int)v11, (int)v11, v8, &v9);
  }
  if ( *(float *)(this + 72) <= *(float *)(cur_mission + 49592) )
  {
    if ( v3 - 2 > 1 )
      return this;
LABEL_17:
    v4 = 17;
    goto LABEL_29;
  }
  if ( (*(_DWORD *)(this + 704) & 5) == 0 )
  {
    if ( (v3 | 2) != 2 )
      return this;
    v4 = 103;
    goto LABEL_29;
  }
  v6 = *(_DWORD *)(this + 704) & 7;
  if ( v6 == 5 )
  {
    if ( v3 )
      return this;
    v4 = 106;
    goto LABEL_29;
  }
  if ( v6 == 4 )
  {
    if ( v3 )
      return this;
    v4 = 105;
    goto LABEL_29;
  }
  v7 = v6 == 3;
  if ( v6 == 3 )
    v7 = (v3 | 2) == 2;
  if ( v7 )
  {
    v4 = 104;
    goto LABEL_29;
  }
  return this;
}
