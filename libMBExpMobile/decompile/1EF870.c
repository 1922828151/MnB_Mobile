/*
 * func-name: _ZN11rglRenderer26process_render_record_mainEPK17rglRender_contextiRK15rglMatrix_frameS5_b
 * func-address: 0x1ef870
 * export-type: decompile
 * callers: 0x1edfec
 * callees: 0x5128c, 0x512d4, 0x5146c, 0x51bf8, 0x51d84, 0x51e5c, 0x1db114, 0x1db31c, 0x1e35a8, 0x1eb544, 0x1ef5a0, 0x1f1100, 0x1f12ac, 0x2120a4, 0x2120fc, 0x212150, 0x352714
 */

void __fastcall rglRenderer::process_render_record_main(unsigned int *a1, int a2, int a3, float *a4, float *a5, int a6)
{
  unsigned int *v7; // r9
  int v8; // r11
  int v9; // r2
  unsigned int v10; // r7
  int v11; // r0
  unsigned int v12; // r8
  int v13; // r0
  int v14; // r0
  bool v15; // zf
  int v16; // r4
  GLuint cur_handle0; // r0
  int v18; // r4
  GLuint cur_handle; // r2
  _DWORD *v20; // r3
  int v21; // r4
  GLuint v22; // r2
  int v23; // r4
  GLuint v24; // r2
  int v25; // r4
  GLuint v26; // r2
  int v27; // r4
  GLuint cube_handle; // r0
  GLuint v29; // r2
  int v30; // r9
  int v31; // r3
  int v32; // lr
  int v33; // r12
  unsigned int v34; // r1
  int v35; // r2
  float v36; // s0
  int v37; // r0
  float *v38; // r6
  float v39; // s2
  int v40; // r4
  float v41; // s2
  int v42; // r6
  float *v43; // r5
  int v44; // r0
  int v45; // r7
  int v46; // r0
  int v47; // r3
  _DWORD *v48; // r0
  float *v49; // r0
  unsigned int v50; // r0
  int v51; // r1
  _QWORD *v52; // r2
  int v53; // r0
  int v54; // r0
  int v55; // r1
  _QWORD *v56; // r0
  __int64 v57; // d17
  int v58; // r0
  int v59; // r2
  int v61; // r1
  int v62; // r4
  unsigned int v63; // r0
  int v64; // r0
  _QWORD *v65; // r4
  _QWORD *v66; // r0
  __int64 v67; // d17
  int v68; // r0
  int v69; // r0
  GLenum v70; // r0
  bool v71; // zf
  _QWORD *v72; // r0
  __int64 v73; // d17
  __int64 v74; // d18
  __int64 v75; // d19
  __int64 v76; // d20
  __int64 v77; // d21
  __int64 v78; // d22
  __int64 v79; // d23
  _QWORD *v80; // r1
  _QWORD *v81; // r0
  _QWORD *v82; // r0
  __int64 v83; // d17
  __int64 v84; // d18
  __int64 v85; // d19
  __int64 v86; // d20
  __int64 v87; // d21
  __int64 v88; // d22
  __int64 v89; // d23
  _QWORD *v90; // r1
  _QWORD *v91; // r0
  _QWORD *v92; // r0
  __int64 v93; // d17
  __int64 v94; // d18
  __int64 v95; // d19
  __int64 v96; // d20
  __int64 v97; // d21
  __int64 v98; // d22
  __int64 v99; // d23
  _QWORD *v100; // r1
  _QWORD *v101; // r0
  _QWORD *v102; // r0
  __int64 v103; // d17
  __int64 v104; // d18
  __int64 v105; // d19
  __int64 v106; // d20
  __int64 v107; // d21
  __int64 v108; // d22
  __int64 v109; // d23
  _QWORD *v110; // r1
  _QWORD *v111; // r0
  int v112; // r0
  int v113; // r1
  int v114; // r0
  int v115; // r0
  unsigned int v116; // r0
  unsigned int v117; // r2
  unsigned int v118; // s0
  unsigned int v119; // r3
  unsigned int v120; // s8
  float *v121; // r0
  float v122; // s16
  float v123; // s20
  unsigned int v124; // r0
  unsigned int v125; // r2
  unsigned int v126; // s0
  unsigned int v127; // r3
  unsigned int v128; // s8
  float *v129; // r0
  float v130; // s16
  float v131; // s20
  int v132; // r1
  unsigned int v133; // r1
  int v134; // r6
  unsigned int *v136; // [sp+Ch] [bp-14Ch]
  _QWORD v137[8]; // [sp+10h] [bp-148h] BYREF
  float v138[16]; // [sp+50h] [bp-108h] BYREF
  __int64 v139; // [sp+90h] [bp-C8h] BYREF
  __int64 v140; // [sp+98h] [bp-C0h]
  __int64 v141; // [sp+A0h] [bp-B8h]
  __int64 v142; // [sp+A8h] [bp-B0h]
  __int64 v143; // [sp+B0h] [bp-A8h]
  __int64 v144; // [sp+B8h] [bp-A0h]
  __int64 v145; // [sp+C0h] [bp-98h]
  __int64 v146; // [sp+C8h] [bp-90h]
  _QWORD v147[17]; // [sp+D0h] [bp-88h] BYREF

  v7 = a1;
  v8 = *(_DWORD *)(*(_DWORD *)(a2 + 512) + 4 * a3);
  if ( *(_BYTE *)(a2 + 419) && (*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(v8 + 2096) + 4) + 164) & 0x1001C) != 0 )
    return;
  v9 = *(_DWORD *)(a2 + 420);
  if ( *(_BYTE *)(a2 + 418) )
  {
    v10 = *(_DWORD *)(*(_DWORD *)(v8 + 2096) + 4);
    if ( !v9 )
    {
      v11 = *(_DWORD *)(*(_DWORD *)(v10 + 332) + 160);
      goto LABEL_12;
    }
LABEL_7:
    if ( *(int *)(*(_DWORD *)(v10 + 332) + 160) < 0 )
      v12 = a1[385];
    else
      v12 = a1[384];
    goto LABEL_96;
  }
  v10 = *(_DWORD *)(*(_DWORD *)(v8 + 2096) + 4);
  if ( v9 )
    goto LABEL_7;
  if ( *(_BYTE *)(a2 + 419) )
  {
    v11 = *(_DWORD *)(*(_DWORD *)(v10 + 332) + 160);
    if ( !*(_BYTE *)(a2 + 418) )
    {
      if ( v11 < 0 )
        v13 = 386;
      else
        v13 = 387;
LABEL_26:
      v16 = *(_DWORD *)(v10 + 336);
      v12 = v7[v13];
      if ( v16 )
      {
        cur_handle0 = rglTexture::get_cur_handle0(*(rglTexture **)(v10 + 336));
        if ( dword_450A40 != cur_handle0 )
        {
          dword_450A40 = cur_handle0;
          rglGraphics_context::set_sampler_state(
            (int)&rgl_gc,
            9,
            cur_handle0,
            (_DWORD *)dword_450B34,
            *(_DWORD *)(v16 + 172));
          dword_450CDC = 9;
        }
      }
      goto LABEL_96;
    }
LABEL_12:
    if ( v11 < 0 )
    {
      v13 = 382;
    }
    else if ( (v11 & 0x8000) != 0 )
    {
      v13 = 383;
    }
    else
    {
      v13 = 381;
    }
    goto LABEL_26;
  }
  if ( a1[13] != v10 )
  {
    a1[13] = v10;
    v14 = *(_DWORD *)(a2 + 508);
    v15 = v14 == 0;
    if ( v14 )
      v15 = *(_BYTE *)(v14 + 16) == 0;
    if ( v15 || (*(_BYTE *)(v10 + 164) & 1) != 0 )
    {
      byte_4509B9 = 0;
      dword_450CC8 = 0;
    }
    else
    {
      byte_4509B9 = 1;
    }
    rglMaterial::set_shader_render_state_for_hlsl((rglMaterial *)v10);
    v18 = *(_DWORD *)(v10 + 336);
    if ( v18 )
    {
      cur_handle = rglTexture::get_cur_handle(*(rglTexture **)(v10 + 336), *(float *)(*(_DWORD *)(v8 + 2096) + 32));
      if ( dword_450A40 != cur_handle )
      {
        dword_450A40 = cur_handle;
        if ( *(_DWORD *)(v18 + 168) == 1 )
          v20 = (_DWORD *)dword_450B40;
        else
          v20 = (_DWORD *)dword_450B34;
        rglGraphics_context::set_sampler_state((int)&rgl_gc, 9, cur_handle, v20, *(_DWORD *)(v18 + 172));
        dword_450CDC = 9;
      }
    }
    v21 = *(_DWORD *)(v10 + 340);
    if ( v21 )
    {
      v22 = rglTexture::get_cur_handle(*(rglTexture **)(v10 + 340), *(float *)(*(_DWORD *)(v8 + 2096) + 32));
      if ( dword_450A48 != v22 )
      {
        dword_450A48 = v22;
        rglGraphics_context::set_sampler_state((int)&rgl_gc, 2, v22, (_DWORD *)dword_450B18, *(_DWORD *)(v21 + 172));
        dword_450CF8 = 2;
      }
    }
    v23 = *(_DWORD *)(v10 + 344);
    if ( v23 )
    {
      v24 = rglTexture::get_cur_handle(*(rglTexture **)(v10 + 344), *(float *)(*(_DWORD *)(v8 + 2096) + 32));
      if ( dword_450A4C != v24 )
      {
        dword_450A4C = v24;
        rglGraphics_context::set_sampler_state((int)&rgl_gc, 3, v24, (_DWORD *)dword_450B1C, *(_DWORD *)(v23 + 172));
        dword_450D30 = 3;
      }
    }
    v25 = *(_DWORD *)(v10 + 352);
    if ( v25 )
    {
      v26 = rglTexture::get_cur_handle(*(rglTexture **)(v10 + 352), *(float *)(*(_DWORD *)(v8 + 2096) + 32));
      if ( dword_450A50 != v26 )
      {
        dword_450A50 = v26;
        rglGraphics_context::set_sampler_state((int)&rgl_gc, 4, v26, (_DWORD *)dword_450B20, *(_DWORD *)(v25 + 172));
        dword_450D14 = 4;
      }
    }
    v27 = *(_DWORD *)(v10 + 348);
    if ( v27 )
    {
      if ( (*(_BYTE *)(v27 + 172) & 0x40) != 0 )
      {
        cube_handle = rglTexture::get_cube_handle(*(rglTexture **)(v10 + 348));
        if ( dword_450A5C != cube_handle )
        {
          dword_450A5C = cube_handle;
          rglGraphics_context::set_sampler_state(
            (int)&rgl_gc,
            6,
            cube_handle,
            (_DWORD *)dword_450B28,
            *(_DWORD *)(v27 + 172));
          dword_450D84 = 6;
        }
      }
      else
      {
        v29 = rglTexture::get_cur_handle(*(rglTexture **)(v10 + 348), *(float *)(*(_DWORD *)(v8 + 2096) + 32));
        if ( dword_450A54 != v29 )
        {
          dword_450A54 = v29;
          rglGraphics_context::set_sampler_state((int)&rgl_gc, 1, v29, (_DWORD *)dword_450B14, *(_DWORD *)(v27 + 172));
          dword_450D4C = 1;
        }
      }
    }
  }
  v12 = *(_DWORD *)(v10 + 332);
  v136 = v7;
  v30 = 0;
  if ( !*(_BYTE *)(a2 + 416) || (*(_BYTE *)(v12 + 160) & 0x80) != 0 )
    goto LABEL_93;
  v31 = *(_DWORD *)(a2 + 484);
  v30 = 0;
  v32 = *(_DWORD *)(a2 + 488);
  if ( v32 == v31 )
  {
    v33 = 0;
    goto LABEL_78;
  }
  v33 = 0;
  v34 = 0;
  v35 = 0;
  v36 = *(float *)(*(_DWORD *)(v8 + 2096) + 28) * *(float *)(*(_DWORD *)(v8 + 2096) + 28);
  do
  {
    v37 = *(_DWORD *)(v31 + 4 * v34);
    if ( !*(_DWORD *)v37 )
    {
      v38 = *(float **)(v8 + 2096);
      v39 = (float)((float)((float)(*(float *)(v37 + 36) - v38[32]) * (float)(*(float *)(v37 + 36) - v38[32]))
                  + (float)((float)(*(float *)(v37 + 40) - v38[33]) * (float)(*(float *)(v37 + 40) - v38[33])))
          + (float)((float)(*(float *)(v37 + 44) - v38[34]) * (float)(*(float *)(v37 + 44) - v38[34]));
      if ( (float)(v39 - v36) < (float)(*(float *)(v37 + 84) * *(float *)(v37 + 84)) )
      {
        v40 = v30;
        v41 = (float)((float)(*(float *)(v37 + 4) + *(float *)(v37 + 8)) + *(float *)(v37 + 12)) / v39;
        if ( v30 < 1 )
          goto LABEL_66;
        v42 = v30 - 1;
        v40 = v30;
        v43 = (float *)((char *)&unk_3E5AC0 + 4 * v30 + 24);
        v44 = 0;
        do
        {
          v45 = 0;
          if ( v41 < *v43 )
            v45 = 1;
          else
            v40 = v42;
          if ( v42 < 1 )
            break;
          v44 |= v45;
          --v43;
          --v42;
        }
        while ( ((v44 ^ 1) & 1) != 0 );
        if ( v40 <= 3 )
        {
          v46 = 3;
          if ( v40 > 2 )
          {
LABEL_69:
            ++v30;
            ++v33;
            if ( v30 >= 4 )
              v30 = 4;
            v49 = (float *)((char *)&unk_3E5AC0 + 4 * v46);
            v49[7] = v41;
            *((_DWORD *)v49 + 3) = v35;
            v31 = *(_DWORD *)(a2 + 484);
            v32 = *(_DWORD *)(a2 + 488);
            goto LABEL_72;
          }
LABEL_66:
          v47 = 3;
          v48 = qword_3E5AD4;
          do
          {
            --v47;
            v48[5] = v48[4];
            v48[1] = *v48;
            --v48;
          }
          while ( v47 > v40 );
          v46 = v40;
          goto LABEL_69;
        }
      }
LABEL_72:
      ++v35;
    }
    ++v34;
  }
  while ( v34 < (v32 - v31) >> 2 && v35 < 4 );
  if ( v33 <= 3 )
  {
LABEL_78:
    v50 = (4 - v33) & 0xFFFFFFFC;
    if ( v50 )
    {
      v51 = v50 + v33;
      v52 = (_QWORD *)((char *)&unk_3E5AC0 + 4 * v33 + 12);
      do
      {
        *v52 = 0x300000003LL;
        v52[1] = 0x300000003LL;
        v50 -= 4;
        v52 += 2;
      }
      while ( v50 );
      v33 = v51;
    }
    if ( v33 != 4 )
    {
      v53 = -3 - v33;
      do
        *((_DWORD *)&unk_3E5AC0 - v53--) = 3;
      while ( v53 != -7 );
    }
  }
  if ( v30 >= 1 )
  {
    v54 = 0;
    while ( 1 )
    {
      v55 = *((_DWORD *)&unk_3E5AC0 + v54 + 3);
      if ( *((_DWORD *)&rgl_gc + v54 + 44) != v55 )
        break;
      if ( ++v54 >= v30 )
        goto LABEL_93;
    }
    *((_DWORD *)&rgl_gc + v54 + 44) = v55;
    v56 = (_QWORD *)dword_450E4C;
    if ( !dword_450E4C )
    {
      v56 = (_QWORD *)operator new[](0x10u);
      dword_450E4C = (int)v56;
    }
    v57 = qword_3E5AD4[0];
    *v56 = unk_3E5ACC;
    v56[1] = v57;
  }
LABEL_93:
  if ( dword_450A64 != v30 )
  {
    dword_450A64 = v30;
    dword_450F7C = v30;
  }
  v7 = v136;
LABEL_96:
  v7[11] = v12;
  v58 = *(_DWORD *)(v12 + 840);
  if ( (*(_DWORD *)(v58 + 164) & 1) == 0 || (v59 = 3, !rgl_HDR_mode_selected) )
  {
    if ( ((dword_451188 != 2) & (*(unsigned __int8 *)(v12 + 161) >> 4)) != 0 )
      a6 = 2;
    v59 = a6;
  }
  v61 = *(_DWORD *)(v8 + 2096);
  if ( (*(_BYTE *)(*(_DWORD *)(v61 + 4) + 165) & 0x30) != 0 )
  {
    v62 = 4;
    if ( v59 == 1 )
      v62 = 5;
  }
  else
  {
    v62 = v59;
  }
  v63 = *(_DWORD *)(v58 + 4 * v62 + 168);
  if ( v7[12] != v63 )
  {
    v7[12] = v63;
    *(_DWORD *)(g_pEffect + 80) = v63;
    glUseProgram();
    v64 = g_pEffect;
    *(_DWORD *)(g_pEffect + 72) = *(_DWORD *)(v12 + 840);
    *(_DWORD *)(v64 + 76) = v62;
    v61 = *(_DWORD *)(v8 + 2096);
  }
  v65 = (_QWORD *)(v61 + 176);
  if ( flt_450A7C != *(float *)(v61 + 176) || flt_450A80 != *(float *)(v61 + 180) )
  {
    flt_450A7C = *(float *)(v61 + 176);
    flt_450A80 = *(float *)(v61 + 180);
    v66 = (_QWORD *)dword_4510BC;
    if ( !dword_4510BC )
    {
      v66 = (_QWORD *)operator new[](0x10u);
      dword_4510BC = (int)v66;
    }
    v67 = v65[1];
    *v66 = *v65;
    v66[1] = v67;
    v61 = *(_DWORD *)(v8 + 2096);
  }
  v68 = *(_DWORD *)(v61 + 36);
  if ( v68 == 2 || dword_450A38 == 1 )
  {
    v69 = dword_450A3C;
    if ( dword_450A3C != 1 )
    {
      dword_450A3C = 1;
      goto LABEL_117;
    }
    goto LABEL_130;
  }
  if ( v68 )
  {
    v69 = 3;
    if ( dword_450A38 == 3 )
      v69 = 2;
  }
  else
  {
    v69 = dword_450A38;
  }
  if ( v69 == dword_450A3C )
    goto LABEL_130;
  dword_450A3C = v69;
  switch ( v69 )
  {
    case 3:
      glEnable(0xB44u);
      v70 = 1028;
      goto LABEL_128;
    case 2:
      glEnable(0xB44u);
      v70 = 1029;
LABEL_128:
      glCullFace(v70);
      break;
    case 1:
LABEL_117:
      glDisable(0xB44u);
      break;
  }
LABEL_130:
  rglRenderer::get_world_matrix(v69, a2);
  v71 = (*(_BYTE *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(v8 + 2096) + 4) + 332) + 161) & 1) == 0;
  if ( (*(_BYTE *)(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(v8 + 2096) + 4) + 332) + 161) & 1) != 0 )
    v71 = *(_DWORD *)(a2 + 48) == 0;
  if ( !v71 )
  {
    rglMatrix_frame::operator*(v138, (float *)v147, (float *)(a2 + 612));
    rglMatrix_frame::operator*((float *)&v139, v138, (float *)(a2 + 548));
    v72 = (_QWORD *)dword_451068;
    if ( !dword_451068 )
    {
      v72 = (_QWORD *)operator new[](0x40u);
      dword_451068 = (int)v72;
    }
    v73 = v140;
    v74 = v145;
    v75 = v146;
    v76 = v143;
    v77 = v144;
    v78 = v141;
    v79 = v142;
    *v72 = v139;
    v72[1] = v73;
    v72[6] = v74;
    v72[7] = v75;
    v80 = v72 + 4;
    v81 = v72 + 2;
    *v80 = v76;
    v80[1] = v77;
    *v81 = v78;
    v81[1] = v79;
  }
  v82 = (_QWORD *)dword_450FF8;
  if ( !dword_450FF8 )
  {
    v82 = (_QWORD *)operator new[](0x40u);
    dword_450FF8 = (int)v82;
  }
  v83 = v147[1];
  v84 = v147[6];
  v85 = v147[7];
  v86 = v147[4];
  v87 = v147[5];
  v88 = v147[2];
  v89 = v147[3];
  *v82 = v147[0];
  v82[1] = v83;
  v82[6] = v84;
  v82[7] = v85;
  v90 = v82 + 4;
  v91 = v82 + 2;
  *v90 = v86;
  v90[1] = v87;
  *v91 = v88;
  v91[1] = v89;
  rglMatrix_frame::operator*((float *)&v139, (float *)v147, a4);
  v92 = (_QWORD *)dword_450FC0;
  if ( !dword_450FC0 )
  {
    v92 = (_QWORD *)operator new[](0x40u);
    dword_450FC0 = (int)v92;
  }
  v93 = v140;
  v94 = v145;
  v95 = v146;
  v96 = v143;
  v97 = v144;
  v98 = v141;
  v99 = v142;
  *v92 = v139;
  v92[1] = v93;
  v92[6] = v94;
  v92[7] = v95;
  v100 = v92 + 4;
  v101 = v92 + 2;
  *v100 = v96;
  v100[1] = v97;
  *v101 = v98;
  v101[1] = v99;
  rglMatrix_frame::operator*((float *)v137, (float *)&v139, a5);
  v102 = (_QWORD *)dword_450FA4;
  if ( !dword_450FA4 )
  {
    v102 = (_QWORD *)operator new[](0x40u);
    dword_450FA4 = (int)v102;
  }
  v103 = v137[1];
  v104 = v137[6];
  v105 = v137[7];
  v106 = v137[4];
  v107 = v137[5];
  v108 = v137[2];
  v109 = v137[3];
  *v102 = v137[0];
  v102[1] = v103;
  v102[6] = v104;
  v102[7] = v105;
  v110 = v102 + 4;
  v111 = v102 + 2;
  *v110 = v106;
  v110[1] = v107;
  *v111 = v108;
  v111[1] = v109;
  if ( *(int *)(v7[11] + 160) < 0 )
  {
    v112 = *(_DWORD *)(v8 + 2096);
    v113 = *(_DWORD *)(v112 + 276);
    if ( v113 )
    {
      v114 = *(_DWORD *)(v112 + 272);
      dword_451084 = v113;
      dword_451088 = v114;
    }
    else
    {
      dword_451084 = v7[14];
      dword_451088 = 28;
    }
  }
  v115 = *(_DWORD *)(v8 + 2096);
  if ( dword_450A14 != *(_DWORD *)(v115 + 20) )
  {
    dword_450A14 = *(_DWORD *)(v115 + 20);
    v116 = *(_DWORD *)(v115 + 20);
    v117 = HIBYTE(v116);
    v118 = (unsigned __int8)v116;
    v119 = BYTE1(v116);
    v120 = BYTE2(v116);
    v121 = (float *)dword_450BD0;
    v122 = (float)v117 / 255.0;
    v123 = (float)v119 / 255.0;
    if ( !dword_450BD0 )
    {
      v121 = (float *)operator new[](0x10u);
      dword_450BD0 = (int)v121;
    }
    *v121 = (float)v120 / 255.0;
    v121[1] = v123;
    v121[2] = (float)v118 / 255.0;
    v121[3] = v122;
    v115 = *(_DWORD *)(v8 + 2096);
  }
  if ( dword_450A18 != *(_DWORD *)(v115 + 24) )
  {
    dword_450A18 = *(_DWORD *)(v115 + 24);
    v124 = *(_DWORD *)(v115 + 24);
    v125 = HIBYTE(v124);
    v126 = (unsigned __int8)v124;
    v127 = BYTE1(v124);
    v128 = BYTE2(v124);
    v129 = (float *)dword_450BEC;
    v130 = (float)v125 / 255.0;
    v131 = (float)v127 / 255.0;
    if ( !dword_450BEC )
    {
      v129 = (float *)operator new[](0x10u);
      dword_450BEC = (int)v129;
    }
    *v129 = (float)v128 / 255.0;
    v129[1] = v131;
    v129[2] = (float)v126 / 255.0;
    v129[3] = v130;
    v115 = *(_DWORD *)(v8 + 2096);
  }
  v132 = 1;
  if ( !*(_BYTE *)(v115 + 16) )
  {
    v133 = *(_DWORD *)(*(_DWORD *)(v115 + 4) + 164) & 0x700;
    if ( v133 == 1792 )
      v132 = (*(_DWORD *)(v115 + 20) & 0xFF000000) != -16777216;
    else
      v132 = v133 >> 8;
  }
  rglGraphics_context::set_alpha_blend_mode((int)&rgl_gc, v132);
  v134 = *(_DWORD *)(v8 + 2096);
  v7[4] = *(_DWORD *)(v134 + 48);
  glBindBuffer();
  glBindBuffer();
  rglGraphics_context::set_vertex_declaration((rglGraphics_context *)&rgl_gc, v7[4], 0);
  rglOpenGL_effect::CommitChanges((rglOpenGL_effect *)g_pEffect);
  glDrawElements(4u, *(_DWORD *)(v134 + 2076), 0x1403u, 0);
}
