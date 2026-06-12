/*
 * func-name: _ZN7Mission16set_camera_frameERK15rglMatrix_frameRKf
 * func-address: 0x2b4598
 * export-type: decompile
 * callers: 0x2b39f8, 0x2d69a0
 * callees: 0x516b8, 0xcd7a0, 0x20bcfc, 0x297714, 0x2b4938
 */

int *__fastcall Mission::set_camera_frame(int a1, int a2)
{
  __int64 v4; // d21
  _QWORD *v5; // r0
  _QWORD *v6; // r6
  __int64 *v7; // r8
  __int64 *v8; // r7
  __int64 v9; // d16
  __int64 v10; // d17
  __int64 v11; // d18
  __int64 v12; // d19
  __int64 v13; // d22
  __int64 v14; // d23
  float v15; // s2
  float *v16; // r0
  float v17; // s4
  __int64 v18; // d17
  _QWORD *v19; // r0
  __int64 v20; // d23
  __int64 v21; // d20
  __int64 v22; // d21
  __int64 v23; // d16
  __int64 v24; // d17
  __int64 v25; // d18
  __int64 v26; // d19
  int v27; // r0
  float **v28; // r7
  __int64 v29; // d17
  _QWORD *v30; // r0
  float v31; // s2
  float *v32; // r0
  float v33; // s4
  float *v34; // r0
  float *v35; // r0
  float v36; // s0
  float v37; // s14
  float v38; // s4
  float v39; // s8
  float v40; // s2
  float v41; // s6
  float *v42; // r6
  float v43; // r0
  float v44; // s0
  float *v45; // r0
  float v46; // s0
  float v47; // s14
  float v48; // s4
  float v49; // s8
  float v50; // s2
  float v51; // s6
  int *result; // r0
  int v53; // [sp+0h] [bp-90h] BYREF
  int v54; // [sp+4h] [bp-8Ch] BYREF
  int *v55[4]; // [sp+8h] [bp-88h] BYREF
  __int64 v56; // [sp+18h] [bp-78h]
  int v57; // [sp+24h] [bp-6Ch]
  int v58; // [sp+28h] [bp-68h]
  __int64 v59[6]; // [sp+30h] [bp-60h] BYREF
  __int64 v60; // [sp+60h] [bp-30h]
  float v61; // [sp+68h] [bp-28h]
  int v62; // [sp+6Ch] [bp-24h]

  v4 = *(_QWORD *)(a2 + 8);
  v5 = (_QWORD *)(a1 + 49832);
  v6 = (_QWORD *)(a2 + 48);
  v7 = (__int64 *)(a2 + 16);
  v8 = (__int64 *)(a2 + 32);
  v9 = *(_QWORD *)(a2 + 16);
  v10 = *(_QWORD *)(a2 + 24);
  v11 = *(_QWORD *)(a2 + 32);
  v12 = *(_QWORD *)(a2 + 40);
  v13 = *(_QWORD *)(a2 + 48);
  v14 = *(_QWORD *)(a2 + 56);
  *v5 = *(_QWORD *)a2;
  v5[1] = v4;
  *(_QWORD *)(a1 + 49880) = v13;
  *(_QWORD *)(a1 + 49888) = v14;
  *(_QWORD *)(a1 + 49864) = v11;
  *(_QWORD *)(a1 + 49872) = v12;
  *(_QWORD *)(a1 + 49848) = v9;
  *(_QWORD *)(a1 + 49856) = v10;
  Mission::update_shadow_quality(a1, a2 + 48);
  v15 = -*(float *)(a2 + 36);
  v16 = *(float **)a1;
  v17 = -*(float *)(a2 + 40);
  v16[197] = -*(float *)(a2 + 32);
  v16[198] = v15;
  v16[199] = v17;
  v18 = v6[1];
  v19 = (_QWORD *)(*(_DWORD *)a1 + 804);
  *v19 = *v6;
  v19[1] = v18;
  v20 = v6[1];
  v21 = *v8;
  v22 = v8[1];
  v23 = *v7;
  v24 = v7[1];
  v25 = *(_QWORD *)a2;
  v26 = *(_QWORD *)(a2 + 8);
  v60 = *v6;
  v62 = HIDWORD(v20);
  v59[4] = v21;
  v59[5] = v22;
  v59[2] = v23;
  v59[3] = v24;
  v59[0] = v25;
  v59[1] = v26;
  *(float *)&v60 = *(float *)&v60 - (float)(*(float *)&v21 * 0.4);
  *((float *)&v60 + 1) = *((float *)&v60 + 1) - (float)(*((float *)&v21 + 1) * 0.4);
  v61 = *(float *)&v20 - (float)(*(float *)&v22 * 0.4);
  rglSound_manager::set_listener_frame((int)&rgl_sound_manager, v59);
  v28 = (float **)(a1 + 49704);
  v27 = *(_DWORD *)(a1 + 49704);
  if ( v27 )
  {
    v29 = v6[1];
    v30 = (_QWORD *)(v27 + 136);
    *v30 = *v6;
    v30[1] = v29;
    v31 = -*(float *)(a2 + 36);
    v32 = *v28;
    v33 = -*(float *)(a2 + 40);
    v32[26] = -*(float *)(a2 + 32);
    v32[27] = v31;
    v32[28] = v33;
    v34 = *v28;
    v34[30] = 0.0;
    v34[31] = 0.0;
    v34[32] = 1.0;
    v35 = *v28;
    v36 = (*v28)[27];
    v37 = (*v28)[32];
    v38 = (*v28)[28];
    v39 = (*v28)[31];
    v40 = (*v28)[26];
    v41 = (*v28)[30];
    v35[22] = (float)(v36 * v37) - (float)(v38 * v39);
    v35[23] = (float)(v38 * v41) - (float)(v37 * v40);
    v35[24] = (float)(v39 * v40) - (float)(v36 * v41);
    v42 = *v28;
    v43 = sqrtf(
            (float)((float)((*v28)[22] * (*v28)[22]) + (float)((*v28)[23] * (*v28)[23]))
          + (float)((*v28)[24] * (*v28)[24]));
    if ( v43 <= 1.0e-10 )
    {
      v44 = 0.0;
      v42[22] = 0.0;
      v42[23] = 1.0;
    }
    else
    {
      v42[22] = (float)(1.0 / v43) * v42[22];
      v42[23] = (float)(1.0 / v43) * v42[23];
      v44 = (float)(1.0 / v43) * v42[24];
    }
    v42[24] = v44;
    v45 = *v28;
    v46 = (*v28)[23];
    v47 = (*v28)[32];
    v48 = (*v28)[24];
    v49 = (*v28)[31];
    v50 = (*v28)[22];
    v51 = (*v28)[30];
    v45[26] = (float)(v49 * v48) - (float)(v47 * v46);
    v45[27] = (float)(v47 * v50) - (float)(v48 * v51);
    v45[28] = (float)(v46 * v51) - (float)(v49 * v50);
    if ( *(int *)(a1 + 49896) < 0 && *(_DWORD *)(a1 + 49800) == 1 )
    {
      v55[1] = (int *)-1;
      v55[3] = 0;
      v56 = 0;
      v57 = 1065353216;
      v58 = 0;
      v55[2] = &dword_0 + 3;
      v55[0] = (int *)(a1 + 49896);
      v54 = 8;
      v53 = 0;
      Game_sounds::play_sound_code((int)game_sounds, &v54, v55, &v53);
    }
  }
  result = (int *)*(unsigned __int8 *)(*(_DWORD *)(cur_game + 82216) + 17576 * *(_DWORD *)(a1 + 46036) + 321);
  if ( ((unsigned __int8)result & 1) != 0 )
    return Terrain_generator::update_grass((Terrain_generator *)&terrain_gen, (float *)a2);
  return result;
}
