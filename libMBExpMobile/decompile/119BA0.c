/*
 * func-name: _ZN17Terrain_generator17smooth_height_mapEv
 * func-address: 0x119ba0
 * export-type: decompile
 * callers: 0xdd4bc
 * callees: none
 */

int __fastcall Terrain_generator::smooth_height_map(int this)
{
  int v1; // r6
  int v2; // r3
  int v3; // r5
  int v4; // r7
  int v5; // r6
  float v6; // s14
  int v7; // r9
  int v8; // r12
  float v9; // s12
  float v10; // s1
  int v11; // r10
  int v12; // r11
  float v13; // s1
  float v14; // s14
  unsigned int v15; // r1
  float v16; // s12

  v1 = *(_DWORD *)(this + 2556);
  if ( v1 >= 0 )
  {
    v2 = 0;
    v3 = *(_DWORD *)(this + 2552);
    do
    {
      v4 = 0;
      if ( v3 >= 0 )
      {
        do
        {
          v5 = v4;
          v6 = 1.0;
          v7 = 0;
          v8 = this + 37148 * v4 + 148 * v2;
          v9 = *(float *)(v8 + 2576);
          v10 = v9;
          do
          {
            v11 = dword_3A5200[2 * v7] + v4;
            if ( v11 >= 0 && v11 <= v3 )
            {
              v12 = dword_3A5200[2 * v7 + 1] + v2;
              if ( v12 >= 0 && v12 <= *(_DWORD *)(this + 2556) )
              {
                v6 = v6 + 1.0;
                v10 = v10 + *(float *)(this + 37148 * v11 + 148 * v12 + 2576);
              }
            }
            ++v7;
          }
          while ( v7 != 8 );
          v13 = (float)(v10 / v6) - v9;
          v14 = -10.0;
          if ( v13 >= -10.0 )
          {
            v14 = v13;
            if ( v13 > 2.0 )
              v14 = 2.0;
          }
          v15 = (((unsigned int)&loc_269EC0
                + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                + 3) >> 16)
              & 0x7FFF;
          vc_rand_seed = (int)&loc_269EC0
                       + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                       + 3;
          ++v4;
          v16 = v9 + (float)(v14 * (float)((float)((float)((float)(v15 % 0x3DC9) / 15817.0) * 0.4) + 0.2));
          *(float *)(v8 + 2576) = v16;
          *(float *)(v8 + 2700) = v16;
          v3 = *(_DWORD *)(this + 2552);
        }
        while ( v5 < v3 );
        v1 = *(_DWORD *)(this + 2556);
      }
    }
    while ( v2++ < v1 );
  }
  return this;
}
