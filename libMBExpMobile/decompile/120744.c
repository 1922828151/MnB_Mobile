/*
 * func-name: _ZN17Terrain_generator12render_hillsEfff
 * func-address: 0x120744
 * export-type: decompile
 * callers: 0x118a9c
 * callees: 0x513d0, 0x120a20
 */

int __fastcall Terrain_generator::render_hills(Terrain_generator *this, float a2, float a3, float a4)
{
  unsigned int v6; // r4
  float v7; // s24
  float v8; // s0
  int result; // r0
  int v10; // r8
  float v11; // s28
  unsigned int v12; // r0
  unsigned int v13; // r2
  unsigned int v14; // r1
  unsigned int v15; // r2
  signed int v16; // r7
  unsigned int v17; // r0
  signed int v18; // s2
  float v19; // s6
  unsigned int v20; // r2
  unsigned int v21; // r1
  float v22; // s4
  float v23; // s6
  float v24; // s8
  float *v25; // [sp+4h] [bp-7Ch]
  float *v26; // [sp+8h] [bp-78h]
  float v28[28]; // [sp+10h] [bp-70h] BYREF

  v26 = (float *)((char *)this + 2544);
  vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
  v6 = vc_rand_seed;
  v25 = (float *)((char *)this + 2548);
  v7 = (float)((float)(*((float *)this + 636) * a3) * *((float *)this + 637)) / (float)((float)(a2 * 0.25) * a2);
  v8 = floorf(v7);
  result = (int)v8;
  if ( (float)(v7 - v8) > 0.5 )
    ++result;
  v10 = (int)(float)((float)((float)((float)((float)((float)((HIWORD(v6) & 0x7FFF) % 0x3DC9u) / 15817.0) * 0.2) + 0.4)
                           * (float)result)
                   * 30.0);
  if ( v10 >= 1 )
  {
    v11 = a2 + a2;
    while ( 1 )
    {
      v12 = (unsigned int)&loc_269EC0 + v6 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
      v13 = (unsigned int)&loc_269EC0 + v12 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
      v14 = HIWORD(v13) & 0x7FFF;
      v15 = (unsigned int)&loc_269EC0 + v13 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
      v16 = (HIWORD(v12) & 0x7FFF) % 0x3DC9u;
      v17 = (unsigned int)&loc_269EC0 + v15 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
      v18 = (HIWORD(v15) & 0x7FFF) % 0x3DC9u;
      v19 = (float)(v14 % 0x3DC9) / 15817.0;
      v20 = (unsigned int)&loc_269EC0 + v17 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
      v21 = (unsigned int)&loc_269EC0 + v20 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
      vc_rand_seed = v20;
      v22 = (float)((float)((float)((float)v16 / 15817.0) + v19) + (float)((float)v18 / 15817.0))
          + (float)((float)((HIWORD(v17) & 0x7FFF) % 0x3DC9u) / 15817.0);
      v23 = *v25;
      vc_rand_seed = v21;
      v28[1] = (float)((float)((float)((HIWORD(v20) & 0x7FFF) % 0x3DC9u) / 15817.0) * (float)(v11 + v23)) - a2;
      v24 = *v26;
      vc_rand_seed = (int)&loc_269EC0 + v21 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
      v28[0] = (float)((float)((float)((HIWORD(v21) & 0x7FFF) % 0x3DC9u) / 15817.0) * (float)(v11 + v24)) - a2;
      result = Terrain_generator::render_hill(
                 this,
                 v28,
                 (float)((float)((float)(v22 * 0.25) * 0.5) + 0.05) * a2,
                 (float)((float)((float)((float)((float)(v22 * 0.25) * 0.5) + 0.05) * a2) * a4)
               * (float)((float)((float)((float)(((((unsigned int)&loc_269EC0
                                                  + v21
                                                  * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                                                  + 3) >> 16)
                                                & 0x7FFF)
                                               % 0x3DC9)
                                       / 15817.0)
                               * 0.1)
                       + 0.2));
      if ( !--v10 )
        break;
      v6 = vc_rand_seed;
    }
  }
  return result;
}
