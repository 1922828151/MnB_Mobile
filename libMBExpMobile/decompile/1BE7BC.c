/*
 * func-name: _ZN9Map_event4tickEf
 * func-address: 0x1be7bc
 * export-type: decompile
 * callers: 0x32ac88
 * callees: 0x51de4, 0xcd7a0, 0x1beb30, 0x20ba38
 */

int __fastcall Map_event::tick(Map_event *this, float a2)
{
  int v3; // r2
  int v4; // r1
  bool v5; // zf
  int result; // r0
  float v7; // s16
  _QWORD *v8; // r3
  __int64 v9; // d17
  int v10; // r0
  unsigned int v11; // r3
  int v12; // r0
  float v13; // s0
  unsigned int v14; // r1
  bool v15; // cf
  int v16; // r2
  char v17; // r1
  int v18; // [sp+4h] [bp-4Ch] BYREF
  int v19; // [sp+8h] [bp-48h] BYREF
  int v20; // [sp+Ch] [bp-44h] BYREF
  int *v21[7]; // [sp+10h] [bp-40h] BYREF
  int v22; // [sp+2Ch] [bp-24h]
  int v23; // [sp+30h] [bp-20h]

  v3 = *((_DWORD *)this + 53);
  v4 = *(_DWORD *)(cur_game + 1736);
  v5 = v3 == v4;
  if ( v3 != v4 )
    v5 = *((_DWORD *)this + 54) == v4;
  if ( v5 )
  {
    result = *((_DWORD *)this + 52);
    *(_BYTE *)(result + 288) = 0;
  }
  else
  {
    if ( *((_DWORD *)this + 4) == 1 )
    {
      v7 = *((float *)this + 49);
      if ( v7 > 0.5
        && !*(_BYTE *)(cur_game + 1765)
        && (float)((float)(rgl_cur_msec[*((_DWORD *)this + 64)] - *((_QWORD *)this + 33)) / 100000.0) > 10.5 )
      {
        v8 = (_QWORD *)*((_DWORD *)this + 52);
        v21[0] = 0;
        v8 += 17;
        v21[1] = (int *)-1;
        memset(&v21[2], 0, 16);
        v22 = 1065353216;
        v23 = 0;
        v9 = v8[1];
        *(_QWORD *)&v21[3] = *v8;
        *(_QWORD *)&v21[5] = v9;
        v22 = 1065353216;
        v21[0] = (int *)((char *)this + 272);
        v20 = 99;
        v19 = 0;
        Game_sounds::play_sound_code((int)game_sounds, &v20, v21, &v19);
        v10 = HIDWORD(rgl_cur_msec[*((_DWORD *)this + 64)]);
        *((_DWORD *)this + 66) = rgl_cur_msec[*((_DWORD *)this + 64)];
        *((_DWORD *)this + 67) = v10;
        v7 = *((float *)this + 49);
      }
      if ( v7 < 0.05
        && *((_DWORD *)this + 68) != -1
        && (float)((float)(rgl_cur_msec[*((_DWORD *)this + 64)] - *((_QWORD *)this + 33)) / 100000.0) < 10.0 )
      {
        rglSound_manager::stop_sound((rglSound_manager *)&rgl_sound_manager, *((_DWORD *)this + 68));
      }
      if ( (float)((float)(rgl_cur_msec[*((_DWORD *)this + 56)] - *((_QWORD *)this + 29)) / 100000.0) > *((float *)this + 60) )
      {
        v11 = (((unsigned int)&loc_269EC0
              + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
              + 3) >> 16)
            & 0x7FFF;
        vc_rand_seed = (int)&loc_269EC0
                     + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                     + 3;
        *((float *)this + 60) = (float)((float)((float)(v11 % 0x3DC9) / 15817.0) * 0.36) + 0.36;
        v12 = HIDWORD(rgl_cur_msec[*((_DWORD *)this + 56)]);
        *((_DWORD *)this + 58) = rgl_cur_msec[*((_DWORD *)this + 56)];
        *((_DWORD *)this + 59) = v12;
        Map_event::simulate_battle(this);
      }
    }
    result = *((_DWORD *)this + 52);
    if ( result )
    {
      v13 = *((float *)this + 49);
      v14 = (unsigned int)(float)(v13 * 256.0);
      v15 = v14 >= 0xFF;
      v16 = (v14 << 24) | 0xFFFFFF;
      v17 = 0;
      if ( v15 )
        v16 = -1;
      v18 = v16;
      if ( v13 > 0.01 )
        v17 = 1;
      *(_BYTE *)(result + 288) = v17;
      return (*(int (__fastcall **)(_DWORD, int *))(**((_DWORD **)this + 52) + 108))(*((_DWORD *)this + 52), &v18);
    }
  }
  return result;
}
