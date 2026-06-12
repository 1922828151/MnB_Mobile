/*
 * func-name: _Z16spray_color_meshP7rglMeshRK15rglMatrix_frameRK7rglVec3RKfS8_S6_
 * func-address: 0xa08fc
 * export-type: decompile
 * callers: 0xa0f38
 * callees: 0x516b8, 0xaa358, 0xaa524, 0xaa6c8, 0xaa86c, 0xaabf0
 */

int __fastcall spray_color_mesh(int a1, float *a2, float *a3, float *a4, float *a5, float *a6)
{
  int v8; // r1
  int v9; // r9
  int v10; // r2
  unsigned int v11; // r2
  int result; // r0
  int v13; // r12
  float v14; // s16
  int v15; // r8
  int v16; // r2
  int v17; // r0
  int v18; // r1
  int v19; // r2
  float *v20; // r0
  float v21; // s2
  float v22; // s4
  float v23; // s0
  float *v24; // r1
  float v25; // s4
  float v26; // s0
  float *v27; // r0
  float v28; // s14
  float v29; // s6
  float v30; // s6
  unsigned int v31; // r0
  float v32; // s6
  float v33; // s8
  float v34; // s0
  float v35; // s0
  int v36; // r11
  float v37; // r0
  float v38; // s23
  int v39; // r5
  unsigned int v40; // r0
  unsigned int v41; // r2
  unsigned int v42; // r6
  unsigned int v43; // r3
  unsigned int v44; // r1
  int v45; // r6
  int v46; // r3
  int v47; // [sp+14h] [bp-9Ch]
  int v48; // [sp+30h] [bp-80h]
  int v50; // [sp+38h] [bp-78h]
  int v51; // [sp+3Ch] [bp-74h]
  int v53; // [sp+44h] [bp-6Ch]

  v8 = a1;
  v9 = a1;
  v10 = a1;
  if ( !*(_BYTE *)(a1 + 401) )
  {
    v9 = a1;
    do
      v9 = *(_DWORD *)(v9 + 160);
    while ( !*(_BYTE *)(v9 + 401) );
    v8 = a1;
    do
      v8 = *(_DWORD *)(v8 + 160);
    while ( !*(_BYTE *)(v8 + 401) );
    v10 = a1;
    do
      v10 = *(_DWORD *)(v10 + 160);
    while ( !*(_BYTE *)(v10 + 401) );
  }
  v48 = v8;
  v47 = v10;
  v11 = (unsigned int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
  vc_rand_seed = (int)&loc_269EC0 + v11 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
  result = *(_DWORD *)(v9 + 340);
  if ( *(_DWORD *)(v9 + 344) != result )
  {
    v13 = -2070501715;
    v50 = 0;
    v53 = 16;
    v14 = (float)(int)((HIWORD(v11) & 0x7FFF)
                     - ((((unsigned int)&loc_269EC0
                        + v11 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                        + 3) >> 16)
                      & 0x7FFF));
    v15 = 60;
    v16 = 0;
    do
    {
      v51 = v16;
      v17 = *(unsigned __int16 *)(result + v15 - 4);
      v18 = *(_DWORD *)(v48 + 364);
      if ( *(int *)(*(_DWORD *)(*(_DWORD *)(a1 + 308) + 332) + 160) < 0 && (v19 = *(_DWORD *)(a1 + 720)) != 0 )
      {
        v24 = (float *)(v18 + 24 * v17);
        v25 = v24[1];
        v26 = v24[2];
        v27 = (float *)(v19 + (*(unsigned __int8 *)(*(_DWORD *)(v47 + 352) + v53) << 6));
        v28 = v26 * v27[9];
        v29 = v27[12] + (float)((float)((float)(*v27 * *v24) + (float)(v27[4] * v25)) + (float)(v27[8] * v26));
        v23 = (float)(v27[14] + (float)((float)((float)(*v24 * v27[2]) + (float)(v25 * v27[6])) + (float)(v26 * v27[10])))
            + 0.0;
        v22 = (float)(v27[13] + (float)((float)((float)(*v24 * v27[1]) + (float)(v25 * v27[5])) + v28)) + 0.0;
        v21 = v29 + 0.0;
      }
      else
      {
        v20 = (float *)(v18 + 24 * v17);
        v21 = v20[3];
        v22 = v20[4];
        v23 = v20[5];
      }
      v30 = (float)(v23 + 1.2346) * (float)((float)(v22 + 1.2346) * (float)(v21 + 1.2346));
      v31 = (unsigned int)(float)(v14 * (float)(v30 + (float)(v14 * v30))) % 0x25A2A;
      vc_rand_seed = v31;
      v32 = (float)((float)(v21 * a2[1]) + (float)(v22 * a2[5])) + (float)(v23 * a2[9]);
      v33 = (float)((float)(v21 * *a2) + (float)(v22 * a2[4])) + (float)(v23 * a2[8]);
      v34 = (float)((float)(v21 * a2[2]) + (float)(v22 * a2[6])) + (float)(v23 * a2[10]);
      v35 = (float)((float)((float)((float)(a2[12] + v33) - *a3) * (float)((float)(a2[12] + v33) - *a3))
                  + (float)((float)((float)(a2[13] + v32) - a3[1]) * (float)((float)(a2[13] + v32) - a3[1])))
          + (float)((float)((float)(a2[14] + v34) - a3[2]) * (float)((float)(a2[14] + v34) - a3[2]));
      if ( v35 < *a4 )
      {
        vc_rand_seed = (int)&loc_269EC0 + 214013 * v31 + 3;
        if ( (float)((float)(int)((HIWORD(vc_rand_seed) & 0x7FFF)
                                - 15817
                                * ((unsigned int)(((HIWORD(vc_rand_seed) & 0x7FFF) * (unsigned __int64)(unsigned int)v13) >> 32) >> 13))
                   / 15817.0) < 0.6 )
        {
          v36 = v13;
          v37 = sqrtf(v35 / *a4);
          v13 = v36;
          vc_rand_seed = (int)&loc_269EC0 + 214013 * vc_rand_seed + 3;
          v38 = *a5
              * (float)((float)((float)(1.0 - v37) * 1.5)
                      * (float)((float)((float)((float)(int)((HIWORD(vc_rand_seed) & 0x7FFF)
                                                           - 15817
                                                           * ((unsigned int)(((HIWORD(vc_rand_seed) & 0x7FFF)
                                                                            * (unsigned __int64)(unsigned int)v36) >> 32) >> 13))
                                              / 15817.0)
                                      * 0.6)
                              + 0.4));
          if ( v38 >= 0.0 )
          {
            if ( v38 >= 1.0 )
              v38 = 1.0;
            if ( v38 > 0.02 )
            {
              if ( !*(_BYTE *)(a1 + 401) )
              {
                std::vector<rglCorner>::operator=(a1 + 340, *(_DWORD *)(a1 + 160) + 340);
                std::vector<rglCorner_skin_data>::operator=(a1 + 352, *(_DWORD *)(a1 + 160) + 352);
                std::vector<rglMesh_vertex>::operator=(a1 + 364, *(_DWORD *)(a1 + 160) + 364);
                std::vector<rglVertex_group>::operator=(a1 + 376, *(_DWORD *)(a1 + 160) + 376);
                rglIpo<rglVertex_key>::operator=(a1 + 432, *(_DWORD *)(a1 + 160) + 432);
                *(_BYTE *)(a1 + 401) = 1;
              }
              v39 = 65280;
              v13 = -2070501715;
              v40 = *(_DWORD *)(*(_DWORD *)(v9 + 340) + v15);
              v41 = (unsigned int)(float)((float)((float)HIBYTE(v40) / 255.0) * 256.0);
              v42 = (unsigned int)(float)((float)((float)((float)(1.0 - v38) * (float)((float)BYTE1(v40) / 255.0))
                                                + (float)(v38 * a6[1]))
                                        * 256.0);
              v43 = (unsigned int)(float)((float)((float)((float)(1.0 - v38) * (float)((float)BYTE2(v40) / 255.0))
                                                + (float)(v38 * *a6))
                                        * 256.0);
              v44 = (unsigned int)(float)((float)((float)((float)(1.0 - v38)
                                                        * (float)((float)(unsigned __int8)v40 / 255.0))
                                                + (float)(v38 * a6[2]))
                                        * 256.0);
              if ( v42 < 0xFF )
                v39 = v42 << 8;
              v45 = 16711680;
              if ( v43 < 0xFF )
                v45 = v43 << 16;
              v46 = -16777216;
              if ( v41 < 0xFF )
                v46 = v41 << 24;
              if ( v44 >= 0xFF )
                v44 = 255;
              *(_DWORD *)(*(_DWORD *)(a1 + 340) + v15) = v45 | v46 | v39 | v44;
              v50 = 1;
            }
          }
        }
      }
      result = *(_DWORD *)(v9 + 340);
      v15 += 72;
      v53 += 20;
      v16 = v51 + 1;
    }
    while ( v51 + 1 < (unsigned int)(954437177 * ((*(_DWORD *)(v9 + 344) - result) >> 3)) );
    result = v50;
    if ( (v50 & 1) != 0 )
    {
      result = 1;
      *(_BYTE *)(a1 + 528) = 1;
    }
  }
  return result;
}
