/*
 * func-name: _Z17update_shadow_mapv
 * func-address: 0x242360
 * export-type: decompile
 * callers: none
 * callees: 0x50e24, 0x512f8, 0xe5ee4, 0xe6014
 */

int update_shadow_map(void)
{
  int result; // r0
  unsigned int v1; // r1
  int v2; // r1
  int *v3; // r0
  int v4; // r7
  int v5; // r2
  unsigned int v6; // r0
  int v7; // r1
  float *v8; // r7
  float v9; // s8
  float v10; // s6
  float v11; // s4
  float v12; // s0
  float v13; // s10
  float v14; // s14
  float v15; // s4
  float v16; // s2
  float v17; // s10
  float v18; // s8
  int v19; // r2
  int *v20; // r2
  unsigned int v21; // r5
  float v22; // s2
  float v23; // s4
  float *v24; // r1
  float v25; // s4
  float v26; // s2
  float v27; // s0
  float v28; // s10
  float v29; // s8
  float v30; // s4
  float v31; // s2
  float v32; // s4
  float *v33; // r0
  float v34; // s0
  float v35; // s2
  unsigned int v36; // r2

  result = LODWORD(rgl_shadow_map);
  if ( LODWORD(rgl_shadow_map) )
  {
    pthread_mutex_lock((pthread_mutex_t *)&unk_27859D0);
    __dmb(0xBu);
    do
      v1 = __ldrex(directx_buffer_cs);
    while ( __strex(v1 - 1, directx_buffer_cs) );
    __dmb(0xBu);
    rglShadowmap::init((rglShadowmap *)&rgl_shadow_map, *(rglScene **)cur_mission);
    v2 = *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14128.st_name + cur_game)
                   + 17576 * *(_DWORD *)(cur_mission + 46036)
                   + 320);
    if ( (rgl_HLSL_mode || (v2 & 0x100) == 0) && (v2 & 1) == 0 )
    {
      v3 = *(int **)(*(_DWORD *)cur_mission + 184);
      v4 = *v3;
      v5 = dword_7B18A8;
      if ( v3[1] != *v3 )
      {
        v6 = 0;
        v7 = 4;
        do
        {
          v8 = (float *)(v4 + v7);
          v7 += 36;
          ++v6;
          v9 = *(v8 - 1) - *(float *)(v5 + 692);
          v10 = *v8 - *(float *)(v5 + 696);
          v11 = v8[1] - *(float *)(v5 + 700);
          v12 = (float)((float)(v9 * *(float *)(v5 + 644)) + (float)(v10 * *(float *)(v5 + 648)))
              + (float)(v11 * *(float *)(v5 + 652));
          v13 = v11 * *(float *)(v5 + 668);
          v14 = v12;
          v15 = (float)((float)(v9 * *(float *)(v5 + 676)) + (float)(v10 * *(float *)(v5 + 680)))
              + (float)(v11 * *(float *)(v5 + 684));
          if ( *(float *)(v5 + 564) < v12 )
            v14 = *(float *)(v5 + 564);
          v16 = (float)((float)(v9 * *(float *)(v5 + 660)) + (float)(v10 * *(float *)(v5 + 664))) + v13;
          *(float *)(v5 + 564) = v14;
          v17 = v16;
          if ( *(float *)(v5 + 568) < v16 )
            v17 = *(float *)(v5 + 568);
          v18 = v15;
          *(float *)(v5 + 568) = v17;
          if ( *(float *)(v5 + 572) < v15 )
            v18 = *(float *)(v5 + 572);
          *(float *)(v5 + 572) = v18;
          v19 = dword_7B18A8;
          if ( *(float *)(dword_7B18A8 + 580) > v12 )
            v12 = *(float *)(dword_7B18A8 + 580);
          *(float *)(dword_7B18A8 + 580) = v12;
          if ( *(float *)(v19 + 584) > v16 )
            v16 = *(float *)(v19 + 584);
          *(float *)(v19 + 584) = v16;
          if ( *(float *)(v19 + 588) > v15 )
            v15 = *(float *)(v19 + 588);
          *(float *)(v19 + 588) = v15;
          v20 = *(int **)(*(_DWORD *)cur_mission + 184);
          v4 = *v20;
          v21 = 954437177 * ((v20[1] - *v20) >> 2);
          v5 = dword_7B18A8;
        }
        while ( v6 < v21 );
      }
      v22 = (float)(*(float *)(v5 + 568) + *(float *)(v5 + 584)) * 0.5;
      v23 = (float)(*(float *)(v5 + 572) + *(float *)(v5 + 588)) * 0.5;
      *(float *)(v5 + 612) = (float)(*(float *)(v5 + 564) + *(float *)(v5 + 580)) * 0.5;
      *(float *)(v5 + 616) = v22;
      *(float *)(v5 + 620) = v23;
      v24 = (float *)dword_7B18A8;
      v25 = *(float *)(dword_7B18A8 + 616);
      v26 = *(float *)(dword_7B18A8 + 612);
      v27 = *(float *)(dword_7B18A8 + 620);
      v28 = (float)(v24[161] * v26) + (float)(v24[165] * v25);
      v29 = (float)(v26 * v24[162]) + (float)(v25 * v24[166]);
      v30 = (float)(v26 * v24[163]) + (float)(v25 * v24[167]);
      v31 = *(float *)(dword_7B18A8 + 696) + (float)(v29 + (float)(v27 * *(float *)(dword_7B18A8 + 680)));
      v32 = *(float *)(dword_7B18A8 + 700) + (float)(v30 + (float)(v27 * *(float *)(dword_7B18A8 + 684)));
      *(float *)(dword_7B18A8 + 628) = *(float *)(dword_7B18A8 + 692)
                                     + (float)(v28 + (float)(*(float *)(dword_7B18A8 + 676) * v27));
      v24[158] = v31;
      v24[159] = v32;
      v33 = (float *)dword_7B18A8;
      v34 = *(float *)(dword_7B18A8 + 584) - *(float *)(dword_7B18A8 + 568);
      v35 = *(float *)(dword_7B18A8 + 588) - *(float *)(dword_7B18A8 + 572);
      *(float *)(dword_7B18A8 + 596) = *(float *)(dword_7B18A8 + 580) - *(float *)(dword_7B18A8 + 564);
      v33[150] = v34;
      v33[151] = v35;
      rglShadowmap::build_shadows_static((rglShadowmap *)v33);
    }
    __dmb(0xBu);
    do
      v36 = __ldrex(directx_buffer_cs);
    while ( __strex(v36 + 1, directx_buffer_cs) );
    __dmb(0xBu);
    return pthread_mutex_unlock((pthread_mutex_t *)&unk_27859D0);
  }
  return result;
}
