/*
 * func-name: _ZN17Terrain_generator20fill_flora_set_tableER16Placed_flora_setii
 * func-address: 0x11e028
 * export-type: decompile
 * callers: 0x11bb3c
 * callees: 0x514f0, 0x11e794, 0x3a1134
 */

unsigned int __fastcall Terrain_generator::fill_flora_set_table(int a1, int a2, int a3, int a4)
{
  int v4; // r10
  unsigned int result; // r0
  int v6; // r7
  unsigned int v7; // r9
  int v8; // r4
  int v9; // r0
  int v10; // r8
  Terrain_generator *v11; // r0
  float v12; // s18
  int v13; // r4
  float v14; // r0
  float v15; // s2
  int v16; // r2
  int v17; // r5
  float v18; // s31
  float v19; // s24
  Terrain_generator *v20; // r0
  int v21; // r4
  float v22; // s0
  float v23; // s31
  int *v24; // r4
  int v25; // r0
  int v26; // r5
  int v27; // r7
  int v28; // r6
  int v29; // r8
  Terrain_generator *v30; // r0
  int v31; // r11
  float *v32; // r8
  float *v33; // r10
  unsigned int v34; // r0
  unsigned int v35; // r1
  unsigned int v36; // r0
  float v37; // s31
  int v38; // r0
  int v39; // r1
  float v40; // s0
  int v41; // r1
  float v42; // s0
  bool v43; // zf
  int v46; // [sp+4Ch] [bp-9Ch]
  int *v48; // [sp+54h] [bp-94h]
  int v49; // [sp+58h] [bp-90h]
  int v50; // [sp+5Ch] [bp-8Ch] BYREF
  int v51; // [sp+60h] [bp-88h] BYREF
  int v52; // [sp+64h] [bp-84h] BYREF
  int v53; // [sp+68h] [bp-80h] BYREF
  int v54; // [sp+6Ch] [bp-7Ch] BYREF
  int v55; // [sp+70h] [bp-78h] BYREF
  int v56; // [sp+74h] [bp-74h] BYREF
  int v57; // [sp+78h] [bp-70h] BYREF
  int v58[27]; // [sp+7Ch] [bp-6Ch] BYREF

  v4 = a2;
  v58[0] = a3;
  *(_DWORD *)(a2 + 12) = 0;
  result = *(_DWORD *)(a1 + 16);
  v6 = num_flora_kinds;
  v57 = 0;
  if ( num_flora_kinds > 0 )
  {
    v7 = (dword_3D9148 - 1) & ((result & ((dword_3D9148 - 1) << 28)) >> 28);
    v49 = 0;
    v8 = flora_kinds + 144;
    v9 = 1;
    do
    {
      v10 = v9;
      v11 = (Terrain_generator *)*(unsigned __int8 *)(v8 + 3);
      if ( ((unsigned __int8)v11 & 1) != 0 )
      {
        v56 = v7;
        if ( COERCE_FLOAT(Terrain_generator::get_fauna_match(v11, &v57, &v56, v58)) > 0.1 )
          ++v49;
      }
      v8 += 168;
      v9 = v10 + 1;
      v57 = v10;
    }
    while ( v10 < v6 );
    result = 0;
    v55 = 0;
    if ( v6 > 0 )
    {
      v12 = 0.0;
      result = (unsigned int)&dword_0 + 1;
      do
      {
        v54 = v7;
        v13 = result;
        v14 = COERCE_FLOAT(Terrain_generator::get_fauna_match((Terrain_generator *)result, &v55, &v54, v58));
        v15 = 0.0;
        if ( v14 >= 0.0 )
        {
          v15 = v14;
          if ( v14 > 1.0 )
            v15 = 1.0;
        }
        v12 = v12 + v15;
        result = v13 + 1;
        v55 = v13;
      }
      while ( v13 < v6 );
      if ( v12 > 0.0 )
      {
        result = a4;
        if ( a4 >= 1 )
        {
          LOBYTE(result) = v49 == 0;
          v48 = &flora_kinds;
          v16 = 0;
          while ( 1 )
          {
            v46 = v16;
            if ( (result & 1) != 0 )
            {
              v17 = -1;
              vc_rand_seed = (int)&loc_269EC0
                           + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                           + 3;
              v51 = 0;
              v18 = v12 * (float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0);
              if ( v18 > 0.0 )
              {
                v19 = 0.0;
                v20 = (Terrain_generator *)&num_flora_kinds;
                v21 = num_flora_kinds;
                if ( num_flora_kinds >= 1 )
                {
                  do
                  {
                    v50 = v7;
                    v22 = COERCE_FLOAT(Terrain_generator::get_fauna_match(v20, &v51, &v50, v58));
                    v20 = (Terrain_generator *)(v17 + 2);
                    ++v17;
                    v51 = (int)v20;
                    v19 = v19 + v22;
                  }
                  while ( v19 < v18 && (int)v20 < v21 );
                }
              }
              goto LABEL_32;
            }
            if ( v49 <= 1 )
              break;
            v25 = (int)((((unsigned int)&loc_269EC0
                        + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                        + 3) >> 16)
                      & 0x7FFF)
                % v49;
            vc_rand_seed = (int)&loc_269EC0
                         + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                         + 3;
            v24 = v48;
            v26 = 0;
            v23 = (float)v25;
            v53 = 0;
            if ( (float)v25 >= 0.0 )
              goto LABEL_25;
LABEL_31:
            v48 = v24;
            v17 = v26 - 1;
LABEL_32:
            if ( v17 <= 0 )
              v17 = 0;
            v31 = v4 + 32 * *(_DWORD *)(v4 + 12);
            *(_DWORD *)(v31 + 16) = v17;
            v32 = (float *)(v31 + 24);
            v33 = (float *)(v31 + 20);
            v34 = (unsigned int)&loc_269EC0
                + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                + 3;
            v35 = HIWORD(v34) & 0x7FFF;
            v36 = (unsigned int)&loc_269EC0 + v34 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
            vc_rand_seed = (int)&loc_269EC0 + v36 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
            *(float *)(v31 + 28) = (float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0) * 10000.0;
            *(float *)(v31 + 32) = (float)((float)((HIWORD(v36) & 0x7FFF) % 0x3DC9u) / 15817.0) * 10000.0;
            *(float *)(v31 + 36) = (float)((float)(v35 % 0x3DC9) / 15817.0) * 10000.0;
            vc_rand_seed = (int)&loc_269EC0
                         + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                         + 3;
            *(float *)(v31 + 20) = (float)((float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0) * 50.0)
                                 + 50.0;
            vc_rand_seed = (int)&loc_269EC0
                         + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                         + 3;
            v37 = (float)((float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0) * 0.05) + 0.0;
            *(float *)(v31 + 24) = v37;
            v38 = flora_kinds;
            v39 = flora_kinds + 168 * v17;
            if ( (*(_BYTE *)(v39 + 147) & 4) != 0 )
            {
              v40 = *(float *)(v39 + 156);
              if ( v40 >= 0.0 )
              {
                *v33 = v40;
                v38 = flora_kinds;
              }
              v41 = v38 + 168 * v17;
              v42 = *(float *)(v41 + 160);
              if ( v42 >= 0.0 )
              {
                v37 = *(float *)(v41 + 160);
                *v32 = v42;
                v38 = flora_kinds;
              }
            }
            vc_rand_seed = (int)&loc_269EC0
                         + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                         + 3;
            *(float *)(v31 + 44) = (float)(3.0 / (float)((float)a4 + 2.0))
                                 * (float)((float)((float)((float)(v37 + 0.4)
                                                         * (float)((float)((float)((HIWORD(vc_rand_seed) & 0x7FFF)
                                                                                 % 0x3DC9u)
                                                                         / 15817.0)
                                                                 + 1.0))
                                                 * (float)((float)(unsigned __int16)*(_DWORD *)(v38 + 168 * v17 + 148)
                                                         / 1000.0))
                                         * 15.0);
            if ( (*(_BYTE *)(flora_kinds + 168 * v17 + 146) & 8) != 0 )
            {
              *v33 = *v33 * 0.45;
              *v32 = *v32 + -0.11;
            }
            v43 = a3 == 0;
            if ( a3 )
              v43 = a3 == 3;
            if ( v43 && (v7 - 11 < 2 || v7 == 10) )
              *v32 = *v32 + -0.07;
            v16 = v46 + 1;
            v4 = a2;
            ++*(_DWORD *)(a2 + 12);
            result = 1;
            if ( v46 + 1 == a4 )
              return result;
          }
          v23 = 0.0;
          v53 = 0;
          v24 = v48;
LABEL_25:
          v27 = 0;
          v28 = 144;
          v26 = 0;
          v29 = num_flora_kinds;
          do
          {
            if ( v26 >= v29 )
              break;
            v30 = (Terrain_generator *)*(unsigned __int8 *)(*v24 + v28 + 3);
            if ( ((unsigned __int8)v30 & 1) != 0 )
            {
              v52 = v7;
              if ( COERCE_FLOAT(Terrain_generator::get_fauna_match(v30, &v53, &v52, v58)) > 0.1 )
                ++v27;
            }
            ++v26;
            v28 += 168;
            v53 = v26;
          }
          while ( (float)v27 <= v23 );
          goto LABEL_31;
        }
      }
    }
  }
  return result;
}
