/*
 * func-name: _ZN17Terrain_generator24build_initial_height_mapEv
 * func-address: 0x118a9c
 * export-type: decompile
 * callers: 0xdd4bc
 * callees: 0x50ec0, 0x50fbc, 0x5113c, 0x51340, 0x514f0, 0x120744, 0x1e83ec
 */

int __fastcall Terrain_generator::build_initial_height_map(Terrain_generator *this)
{
  float v1; // s28
  unsigned int v2; // lr
  float v3; // s16
  float v4; // s26
  float v5; // s0
  _DWORD *v6; // r7
  unsigned int v7; // r5
  unsigned int v8; // r4
  unsigned int v9; // r2
  signed int v10; // s0
  Terrain_generator *v11; // r5
  unsigned int v12; // r3
  float v13; // s24
  int v14; // r0
  float v15; // s20
  float v16; // s22
  float *v17; // r11
  int v18; // r1
  int v19; // r4
  float v20; // s19
  int v21; // r9
  float *v22; // r10
  float v23; // s2
  float v24; // s0
  float v25; // s2
  float v26; // s0
  bool v27; // cc
  float v28; // s26
  int v29; // r0
  float v30; // s28
  int v31; // r8
  char *v32; // r1
  int v33; // r0
  int v34; // r11
  int v35; // r10
  int v36; // r2
  int v37; // r3
  int v38; // r9
  float *v39; // r6
  float v40; // r7
  float v41; // s4
  float v42; // s2
  float v43; // s0
  float *v44; // r4
  float v45; // s2
  float v46; // s4
  float v47; // s0
  Terrain_generator *v48; // r7
  float v49; // s20
  int v50; // r0
  float v51; // s24
  int v52; // r6
  unsigned __int64 *v53; // r4
  unsigned __int64 *v54; // r5
  float v55; // s28
  int result; // r0
  int v57; // r1
  float *v58; // r5
  Terrain_generator *v59; // r4
  int v60; // r7
  int v61; // r6
  float *v62; // r2
  float v63; // s0
  int i; // r1
  float *v65; // r5
  int v66; // r7
  int v67; // r3
  int v68; // r6
  float *v69; // r1
  float v70; // s2
  int *v72; // [sp+18h] [bp-C8h]
  int v73; // [sp+1Ch] [bp-C4h]
  int v74; // [sp+20h] [bp-C0h]
  int v75; // [sp+24h] [bp-BCh]
  float v76[4]; // [sp+28h] [bp-B8h] BYREF
  float v77[4]; // [sp+38h] [bp-A8h] BYREF
  _BYTE v78[8]; // [sp+48h] [bp-98h] BYREF
  float v79; // [sp+50h] [bp-90h]
  float v80[4]; // [sp+58h] [bp-88h] BYREF
  float v81[30]; // [sp+68h] [bp-78h] BYREF

  v1 = *((float *)this + 636);
  v2 = (unsigned int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
  v3 = 10000.0;
  v4 = *((float *)this + 637);
  vc_rand_seed = v2;
  v5 = *((float *)this + 636) + *((float *)this + 637);
  vc_rand_seed = (int)&loc_269EC0 + v2 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
  v6 = (_DWORD *)((char *)&unk_F930E8 + (_DWORD)this);
  *(float *)((char *)&unk_F930E8 + (_DWORD)this) = (float)(v5 * 0.2)
                                                 * (float)((float)((float)((float)((HIWORD(vc_rand_seed) & 0x7FFF)
                                                                                 % 0x3DC9u)
                                                                         / 15817.0)
                                                                 * 0.5)
                                                         + 1.0);
  v7 = (unsigned int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
  v8 = (unsigned int)&loc_269EC0 + v7 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
  v9 = (unsigned int)&loc_269EC0 + v8 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
  v10 = (HIWORD(v7) & 0x7FFF) % 0x3DC9u;
  v11 = this;
  v12 = *((_DWORD *)this + 4);
  v13 = (float)((float)((HIWORD(v9) & 0x7FFF) % 0x3DC9u) / 15817.0) * 10000.0;
  vc_rand_seed = v9;
  v14 = *((_DWORD *)this + 639);
  v15 = (float)((float)v10 / 15817.0) * 10000.0;
  v16 = (float)((float)((HIWORD(v8) & 0x7FFF) % 0x3DC9u) / 15817.0) * 10000.0;
  if ( v14 >= 0 )
  {
    v17 = (float *)((char *)v11 + 2592);
    v18 = *((_DWORD *)v11 + 638);
    v19 = 0;
    v20 = (float)((float)((dword_3D9160 - 1) & v12) / 100.0) * 9.0;
    do
    {
      v21 = -1;
      v22 = v17;
      if ( v18 >= 0 )
      {
        do
        {
          v23 = v16 + *(v22 - 5);
          v24 = v13 + *(v22 - 4);
          v81[0] = v15 + *(v22 - 6);
          v81[1] = v23;
          v81[2] = v24;
          rgl_recursive_turbulance(*v6, 1058642330, 1, 0, v81, v80);
          v25 = v20 * (float)((float)(v80[0] + v80[1]) + v80[2]);
          v26 = 0.0;
          if ( v25 >= 0.0 )
          {
            v26 = v25 * 3.1416;
            if ( v25 >= 1.0 )
              v26 = 3.1416;
          }
          ++v21;
          *v22 = (float)((float)(cosf(v26) + 1.0) * 0.45) + 0.1;
          v22 += 9287;
          v18 = *((_DWORD *)v11 + 638);
        }
        while ( v21 < v18 );
        v14 = *((_DWORD *)v11 + 639);
      }
      v17 += 37;
      v27 = v19++ < v14;
    }
    while ( v27 );
    v9 = vc_rand_seed;
  }
  v28 = (float)((float)(v1 + v4) * 0.5)
      * (float)((float)((float)((float)((HIWORD(v2) & 0x7FFF) % 0x3DC9u) / 15817.0) * 0.5) + 1.0);
  vc_rand_seed = 214013 * v9 + 2531011;
  v29 = 0;
  v30 = (float)((float)((float)((((214013 * v9 + 2531011) >> 16) & 0x7FFF) % 0x3DC9) / 15817.0) * 3.0) + 7.0;
  do
  {
    v73 = v29;
    v31 = 0;
    v32 = (char *)v11 + 4 * (1 - v29);
    v33 = *((_DWORD *)v32 + 638);
    v72 = (int *)(v32 + 2552);
    do
    {
      if ( v33 >= 0 )
      {
        v34 = -1;
        do
        {
          v35 = v34 + 1;
          if ( v73 )
          {
            v36 = v34 + 1;
            v37 = v31;
            v38 = v34 + 1;
            v35 = *((_DWORD *)v11 + 639) - v31;
          }
          else
          {
            v36 = v31;
            v37 = v34 + 1;
            v38 = *((_DWORD *)v11 + 638) - v31;
          }
          v74 = v36;
          v75 = v37;
          v39 = (float *)((char *)v11 + 37148 * v36 + 148 * v37);
          v40 = sinf((float)((float)((float)v31 * -0.076923) + 1.0) * 3.2);
          v41 = v13 + v39[644];
          v42 = v16 + v39[643];
          v77[0] = v15 + v39[642];
          v77[1] = v42;
          v77[2] = v41;
          rgl_recursive_turbulance(1109393408, 1058642330, 4, 0, v77, v78);
          v11 = this;
          v43 = (float)(v30 * v40) * (float)((float)(v79 + v79) + 0.4);
          if ( v39[644] < v43 )
          {
            v39[644] = v43;
            v39[675] = v43;
          }
          v44 = (float *)((char *)this + 37148 * v38 + 148 * v35);
          v45 = v44[643];
          v46 = v13 + v44[644];
          v76[0] = v15 + v44[642];
          v76[1] = v16 + v45;
          v76[2] = v46;
          rgl_recursive_turbulance(1109393408, 1058642330, 4, 0, v76, v78);
          v47 = (float)(v30 * v40) * (float)((float)(v79 + v79) + 0.4);
          if ( v44[644] < v47 )
          {
            v44[644] = v47;
            v44[675] = v47;
          }
          if ( !v31 )
          {
            *((_DWORD *)this + 9287 * v74 + 37 * v75 + 678) = 0;
            *((_DWORD *)this + 9287 * v38 + 37 * v35 + 678) = 0;
          }
          ++v34;
          v33 = *v72;
        }
        while ( v34 < *v72 );
      }
      ++v31;
    }
    while ( v31 != 13 );
    v29 = v73 + 1;
  }
  while ( v73 != 1 );
  v48 = v11;
  v49 = v28 / (float)(COERCE_FLOAT(exp2f()) * 4.0);
  if ( v49 < 2.0 )
    v49 = 2.0;
  v50 = (int)(float)(logf(v49) * 1.4427);
  if ( v50 >= 0 )
  {
    v51 = 1.0;
    v52 = v50 + 1;
    v53 = (unsigned __int64 *)rgl_two_to_the_power_table;
    v54 = (unsigned __int64 *)&rgl_two_to_the_power_table[2 * v50];
    do
    {
      v55 = 1.0;
      if ( v52 == 1 )
        v55 = (float)(v49 - (float)*v54) / (float)*v54;
      Terrain_generator::render_hills(v48, v28 / (float)*v53, v55, v51);
      v51 = v51 + -0.05;
      ++v53;
      --v52;
    }
    while ( v52 );
  }
  result = *((_DWORD *)v48 + 639);
  if ( result >= 0 )
  {
    v57 = *((_DWORD *)v48 + 638);
    if ( v57 < 0 )
    {
      v59 = v48;
      for ( i = -1; i < result; ++i )
        ;
    }
    else
    {
      v3 = 10000.0;
      v58 = (float *)((char *)v48 + 2576);
      v59 = v48;
      v60 = 0;
      do
      {
        v61 = -1;
        v62 = v58;
        do
        {
          v63 = *v62;
          v62 += 9287;
          ++v61;
          if ( v63 < v3 )
            v3 = v63;
        }
        while ( v61 < v57 );
        v58 += 37;
        v27 = v60++ < result;
      }
      while ( v27 );
    }
    v65 = (float *)((char *)v59 + 2576);
    v66 = *((_DWORD *)v59 + 638);
    v67 = 0;
    do
    {
      v68 = -1;
      v69 = v65;
      if ( v66 >= 0 )
      {
        do
        {
          ++v68;
          v70 = (float)(0.0 - v3) + *v69;
          *v69 = v70;
          v69[31] = v70;
          v69 += 9287;
          v66 = *((_DWORD *)v59 + 638);
        }
        while ( v68 < v66 );
        result = *((_DWORD *)v59 + 639);
      }
      v65 += 37;
      v27 = v67++ < result;
    }
    while ( v27 );
  }
  return result;
}
