/*
 * func-name: _ZN4Game29get_accessible_point_near_posE7rglVec2fRS0_
 * func-address: 0x1a7060
 * export-type: decompile
 * callers: 0x1555e0, 0x1a6dc0
 * callees: 0x516b8, 0x1b197c
 */

int __fastcall Game::get_accessible_point_near_pos(int a1, float a2, float a3, float a4, float *a5)
{
  int result; // r0
  int v7; // r4
  float v8; // s16
  int i; // r6
  int v10; // r7
  unsigned int v11; // r0
  unsigned int v12; // r1
  int v13; // r0
  unsigned __int64 v14; // r2
  unsigned __int64 v15; // r4
  float v16; // s22
  float v17; // s24
  int quad_at_point; // r0
  int v19; // r1
  int v20; // r0
  int v21; // r1
  int v22; // r2
  _BOOL4 v23; // r2
  _BOOL4 v24; // r1
  int v25; // [sp+8h] [bp-60h]

  *a5 = a2;
  a5[1] = a3;
  result = Game::get_quad_at_point();
  if ( result )
  {
    result = *(_DWORD *)(result + 4);
    v25 = result;
    if ( result >= 0 )
    {
      v7 = -2070501715;
      v8 = a4;
      for ( i = 1; ; ++i )
      {
        v10 = v7;
        v11 = (unsigned int)&loc_269EC0
            + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
            + 3;
        v12 = (unsigned int)&loc_269EC0 + v11 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
        v13 = HIWORD(v11) & 0x7FFF;
        v14 = (unsigned int)v13 * (unsigned __int64)(unsigned int)v7;
        LODWORD(v14) = HIWORD(v12) & 0x7FFF;
        vc_rand_seed = v12;
        v15 = (unsigned int)v14 * (unsigned __int64)(unsigned int)v7;
        v7 = v10;
        v16 = (float)((float)((float)((float)(v13 - 15817 * (HIDWORD(v14) >> 13)) / 15817.0)
                            + (float)((float)(v13 - 15817 * (HIDWORD(v14) >> 13)) / 15817.0))
                    + -1.0)
            * v8;
        v17 = (float)((float)((float)((float)((int)v14 - 15817 * (HIDWORD(v15) >> 13)) / 15817.0)
                            + (float)((float)((int)v14 - 15817 * (HIDWORD(v15) >> 13)) / 15817.0))
                    + -1.0)
            * v8;
        if ( sqrtf((float)(v16 * v16) + (float)(v17 * v17)) <= v8
          && (*a5 = v16 + a2, a5[1] = v17 + a3, (quad_at_point = Game::get_quad_at_point()) != 0) )
        {
          v19 = *(_DWORD *)(quad_at_point + 4);
          v20 = *(_DWORD *)(*((_DWORD *)off_7B8F44 + 46) + 12);
          v21 = *(_DWORD *)(v20 + 136 * v19 + 72);
          v22 = *(_DWORD *)(v20 + 136 * v25 + 72);
          result = v22 != v21;
          v23 = v22 != -2;
          v24 = v21 != -1;
          if ( i > 4999 )
            return result;
          result &= v23 && v24;
          if ( !result )
            return result;
        }
        else
        {
          result = 4999;
          if ( i > 4999 )
            return result;
        }
      }
    }
  }
  return result;
}
