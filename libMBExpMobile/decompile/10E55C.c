/*
 * func-name: _ZN17Terrain_generator18shade_placed_floraER16Placed_flora_setib
 * func-address: 0x10e55c
 * export-type: decompile
 * callers: 0xe41bc, 0xe5d48, 0x2979c8
 * callees: 0x5adac, 0xb0dc4
 */

int *__fastcall Terrain_generator::shade_placed_flora(int *result, int a2, int a3, int a4)
{
  int v4; // r4
  int v5; // r3
  int v6; // r1
  int v7; // r2
  float *v8; // r4
  float *v9; // r6
  float *v10; // r7
  int v11; // r2
  int v12; // r3
  float v13; // s21
  int v14; // r8
  float *v15; // r12
  float *v16; // lr
  float *v17; // r0
  float v18; // s0
  float v19; // s2
  float v20; // s4
  float v21; // s0
  float v22; // s12
  float v23; // s1
  float v24; // s10
  float v25; // s4
  float v26; // s14
  float v27; // s2
  int v28; // r0
  int v29; // r0
  _DWORD *v30; // r8
  int v31; // t1
  float *v32; // r10
  int v33; // r0
  int v34; // r1
  int v35; // r2
  int v36; // r2
  int v37; // t1
  unsigned int v38; // r4
  unsigned int v39; // r6
  unsigned int v40; // r3
  bool v41; // cf
  unsigned int v42; // r7
  int v43; // r4
  int v44; // r7
  float *v45; // [sp+10h] [bp-E8h]
  float *v46; // [sp+14h] [bp-E4h]
  int v47; // [sp+18h] [bp-E0h]
  _DWORD *v48; // [sp+1Ch] [bp-DCh]
  int v49; // [sp+48h] [bp-B0h]
  int *v50; // [sp+4Ch] [bp-ACh]
  int v52; // [sp+54h] [bp-A4h]
  int v53; // [sp+58h] [bp-A0h]
  float *v54; // [sp+5Ch] [bp-9Ch]
  float *v55; // [sp+60h] [bp-98h]
  float *v56; // [sp+64h] [bp-94h]
  char *v57; // [sp+68h] [bp-90h]
  float *v58; // [sp+6Ch] [bp-8Ch]
  float v59[4]; // [sp+70h] [bp-88h] BYREF
  float v60[30]; // [sp+80h] [bp-78h] BYREF

  v4 = *(_DWORD *)(a2 + 8);
  if ( !rgl_HLSL_mode || dword_451188 != 2 )
  {
    v5 = v4 + 164 * a3;
    v6 = *(_DWORD *)(v5 + 156);
    v50 = (int *)(v5 + 156);
    if ( v6 >= 1 )
    {
      v49 = v4 + 164 * a3;
      v7 = flora_kinds + 168 * *(_DWORD *)v49;
      v47 = v7 + 144;
      v58 = (float *)((char *)&unk_F930E0 + (_DWORD)result);
      v48 = (_DWORD *)(v7 + 164);
      v8 = (float *)((char *)&unk_F930DC + (_DWORD)result);
      v9 = (float *)((char *)&unk_F930D8 + (_DWORD)result);
      v10 = (float *)(result + 4082736);
      v46 = (float *)((char *)&unk_F930BC + (_DWORD)result);
      v45 = (float *)((char *)&unk_F930B8 + (_DWORD)result);
      v57 = (char *)&unk_F9203C + (_DWORD)result;
      v56 = (float *)((char *)&unk_F930A0 + (_DWORD)result);
      v55 = (float *)((char *)&unk_F9309C + (_DWORD)result);
      v54 = (float *)((char *)&unk_F93098 + (_DWORD)result);
      v11 = 0;
      do
      {
        v53 = v11;
        v12 = v49 + 4 * v11;
        result = (int *)*(unsigned __int8 *)(*(_DWORD *)(*(_DWORD *)(v12 + 108) + 308) + 164);
        if ( ((unsigned __int8)result & 0x40) != 0 )
        {
          v13 = 1.0;
          v14 = v12;
          v52 = v12 + 108;
          if ( (*(_BYTE *)(v47 + 2) & 8) != 0 )
          {
            v13 = 1.0;
            if ( *(int *)(*(_DWORD *)(**(_DWORD **)(*(_DWORD *)v57 + 88) + 4 * *(_DWORD *)(v49 + 4))
                        + 16 * *(_DWORD *)(v49 + 8)
                        + 4 * *(_DWORD *)(v49 + 12)
                        + 8) >= 0 )
            {
              v13 = (float)((float)-(float)(*v55 * *(float *)(v49 + 56)) - (float)(*v54 * *(float *)(v49 + 52)))
                  - (float)(*v56 * *(float *)(v49 + 60));
              if ( v13 < 0.0 )
                v13 = 0.0;
            }
          }
          v15 = v8;
          v16 = v9;
          if ( !rgl_HLSL_mode || !dword_451188 )
          {
            v17 = (float *)(*v48 + 188 * *(_DWORD *)(v49 + 100));
            v18 = (float)(v17[41] + v17[45]) * 0.5;
            if ( v18 < 0.3 )
              v18 = 0.3;
            if ( v18 < 1.5 )
            {
              v19 = (float)((float)(v17[40] + v17[44]) * 0.5) + *(float *)(v49 + 72);
              v20 = (float)((float)(v17[39] + v17[43]) * 0.5) + *(float *)(v49 + 68);
              v21 = *(float *)(v49 + 76) + v18;
              v22 = v20 - (float)(*v54 * 1000.0);
              v23 = *v56 * 1000.0;
              v24 = *v56 * 0.05;
              v25 = v20 - (float)(*v54 * 0.05);
              v26 = v19 - (float)(*v55 * 1000.0);
              v27 = v19 - (float)(*v55 * 0.05);
              v60[0] = v22;
              v59[0] = v25;
              v60[1] = v26;
              v59[1] = v27;
              v60[2] = v21 - v23;
              v59[2] = v21 - v24;
              v28 = *(_DWORD *)v57;
              v29 = a4 == 1
                  ? rglScene::check_point_can_see_point(v28, v59, v60, 50.0, 0)
                  : rglTerrain_map::check_point_can_see_point(*(_DWORD *)(v28 + 88), v59, v60);
              v15 = v8;
              if ( !v29 )
                v13 = v13 * 0.1;
            }
          }
          v31 = *(_DWORD *)(v14 + 140);
          v30 = (_DWORD *)(v14 + 140);
          v32 = v10;
          v33 = *(v30 - 4);
          if ( v33 < v31 )
          {
            v34 = 72 * v33 + 64;
            do
            {
              ++v33;
              v35 = *(_DWORD *)(*(_DWORD *)v52 + 340);
              v37 = *(_DWORD *)(v35 + v34);
              v36 = v35 + v34;
              v34 += 72;
              v38 = (unsigned int)(float)((float)((float)((float)BYTE2(v37) / 255.0)
                                                * (float)((float)(*v45 * 1.5) + (float)(v13 * *v16)))
                                        * 256.0);
              v39 = (unsigned int)(float)((float)((float)((float)BYTE1(v37) / 255.0)
                                                * (float)((float)(*v46 * 1.5) + (float)(v13 * *v15)))
                                        * 256.0);
              v40 = (unsigned int)(float)((float)((float)((float)(unsigned __int8)v37 / 255.0)
                                                * (float)((float)(*v32 * 1.5) + (float)(v13 * *v58)))
                                        * 256.0);
              v41 = v38 >= 0xFF;
              v42 = (v38 << 16) | 0xFF000000;
              v43 = 65280;
              if ( v41 )
                v42 = -65536;
              if ( v39 < 0xFF )
                v43 = v39 << 8;
              v44 = v42 | v43;
              if ( v40 >= 0xFF )
                v40 = 255;
              *(_DWORD *)(v36 - 4) = v44 | v40;
            }
            while ( v33 < *v30 );
          }
          v10 = v32;
          v9 = v16;
          v8 = v15;
          *(_BYTE *)(*(_DWORD *)v52 + 528) = 1;
          result = v50;
          v6 = *v50;
        }
        v11 = v53 + 1;
      }
      while ( v53 + 1 < v6 );
    }
  }
  return result;
}
