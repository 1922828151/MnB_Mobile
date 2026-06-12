/*
 * func-name: _ZN4Game25get_random_point_near_posE7rglVec2fRS0_b
 * func-address: 0x1a7260
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x516b8, 0x1b197c
 */

int __fastcall Game::get_random_point_near_pos(int a1, float a2, float a3, float a4, float *a5, int a6)
{
  int v9; // r7
  int result; // r0
  unsigned int v11; // r0
  float v12; // s26
  float v13; // s28
  int quad_at_point; // r0
  int v15; // r1
  int v16; // r2
  bool v17; // r1
  char v18; // [sp+Ch] [bp-64h]

  *a5 = a2;
  a5[1] = a3;
  v9 = 0;
  v18 = 0;
  while ( 1 )
  {
    result = 1;
    if ( (v18 & 1) != 0 )
      return result;
    do
    {
      result = 0;
      if ( v9 > 49999 )
        return result;
      ++v9;
      v11 = (unsigned int)&loc_269EC0
          + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
          + 3;
      vc_rand_seed = (int)&loc_269EC0 + v11 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
      v12 = (float)((float)((float)((float)((HIWORD(v11) & 0x7FFF) % 0x3DC9u) / 15817.0)
                          + (float)((float)((HIWORD(v11) & 0x7FFF) % 0x3DC9u) / 15817.0))
                  + -1.0)
          * a4;
      v13 = (float)((float)((float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0)
                          + (float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0))
                  + -1.0)
          * a4;
    }
    while ( sqrtf((float)(v12 * v12) + (float)(v13 * v13)) > a4 );
    *a5 = a2 + v12;
    a5[1] = a3 + v13;
    quad_at_point = Game::get_quad_at_point();
    if ( quad_at_point )
    {
      v15 = *(_DWORD *)(*(_DWORD *)(*((_DWORD *)off_7B8F44 + 46) + 12) + 136 * *(_DWORD *)(quad_at_point + 4) + 36);
      v16 = v15 & 7;
      if ( a6 == 1 )
      {
        v17 = v16 == 0 || v15 == 7;
LABEL_2:
        v18 = v17;
        continue;
      }
      v18 = 1;
      if ( ((1 << v16) & 0x83) != 0 )
      {
        v17 = v15 == 7;
        goto LABEL_2;
      }
    }
  }
}
