/*
 * func-name: _ZN28rglWidget_gamepad_controller6updateE12Game_windows
 * func-address: 0x127690
 * export-type: decompile
 * callers: 0x122c38, 0x26af54, 0x26fe58, 0x274fd4, 0x279938, 0x27a344, 0x27c070, 0x27ff78, 0x280cc4, 0x28ba68, 0x28e84c, 0x291fa8, 0x29aa38, 0x29e15c, 0x2a5000, 0x2aeaf0, 0x2b1940, 0x2ba560, 0x2c3f78, 0x2eb778, 0x2ff8b8, 0x30887c, 0x31a72c, 0x31b42c, 0x31d050, 0x31fe68
 * callees: 0x51de4, 0x13e798, 0x1dd0ac, 0x214e94, 0x3546d0
 */

int __fastcall rglWidget_gamepad_controller::update(unsigned int *a1, unsigned int a2)
{
  int v4; // r6
  _DWORD *v5; // r6
  unsigned int v6; // r5
  __int64 *v7; // r7
  unsigned int v8; // r1
  float v9; // s0
  float v10; // s2
  int v11; // r1
  float v12; // s2
  float v13; // s2
  float v14; // s2
  unsigned int v15; // r0
  bool v16; // zf
  rglWidget_base *v17; // r0
  unsigned int v18; // r1
  float v19; // s0
  int v20; // r0
  unsigned int k; // r2
  unsigned int v22; // r3
  int v23; // r0
  int v24; // r1
  int v25; // r0
  unsigned int v26; // r0
  unsigned int *v27; // r0
  _DWORD *v28; // r3
  int v29; // r1
  unsigned int *v30; // r0
  _DWORD *v31; // r3
  int v32; // r1
  unsigned int v33; // r0
  int v34; // r8
  int v35; // r5
  unsigned int *v36; // r3
  _DWORD *v37; // r4
  int ii; // r1
  unsigned int *v39; // r0
  _DWORD *v40; // r3
  int v41; // r1
  int v42; // r0
  int v43; // r5
  unsigned int v44; // r0
  unsigned int *v45; // r1
  _DWORD *v46; // r4
  int j; // r0
  bool v48; // zf
  unsigned int v49; // r2
  unsigned int v50; // r0
  unsigned int v51; // r1
  unsigned int v52; // r1
  float v53; // s0
  int v54; // r0
  unsigned int m; // r2
  unsigned int v56; // r1
  float v57; // s0
  int v58; // r0
  unsigned int n; // r2
  unsigned int v60; // r1
  float v61; // s0
  int v62; // r0
  int v63; // r2
  unsigned int *v65; // r0
  _DWORD *v66; // r3
  int v67; // r1
  unsigned int *v68; // r0
  _DWORD *v69; // r3
  int v70; // r1
  int v71; // r8
  int v72; // r5
  unsigned int *v73; // r3
  _DWORD *v74; // r4
  int jj; // r1
  unsigned int *v76; // r0
  _DWORD *v77; // r3
  int v78; // r1
  int v79; // r1
  rglWidget_base *v80; // r0
  int v81; // r1
  rglWidget_base *v82; // r0
  int v83; // r1
  int v84; // r3
  int v85; // r1
  int v86; // r0
  unsigned int *v87; // r1
  _DWORD *v88; // r4
  int i; // r0
  rglWidget_base *v90; // r0
  float v91; // s2
  float v92; // s0
  float v93; // s6
  float v94; // s10
  float v95; // s4
  rglWidget_base *v96; // r0
  float v97; // s2
  float v98; // s0
  float v99; // s6
  float v100; // s10
  float v101; // s4
  unsigned int v102; // r1
  unsigned int *v103; // r0
  _DWORD *v104; // r3
  int v105; // r1
  unsigned int *v106; // r0
  _DWORD *v107; // r3
  int v108; // r1
  int v109; // r8
  int v110; // r5
  unsigned int *v111; // r3
  _DWORD *v112; // r4
  int kk; // r1
  unsigned int *v114; // r0
  _DWORD *v115; // r3
  int v116; // r1
  unsigned int *v117; // r0
  _DWORD *v118; // r3
  int v119; // r1
  unsigned int *v120; // r0
  _DWORD *v121; // r3
  int v122; // r1
  int v123; // r9
  int v124; // r5
  unsigned int *v125; // r3
  _DWORD *v126; // r4
  int mm; // r1
  unsigned int *v128; // r0
  _DWORD *v129; // r3
  int v130; // r1
  unsigned int v131; // [sp+8h] [bp-40h] BYREF
  unsigned int v132; // [sp+Ch] [bp-3Ch] BYREF
  unsigned int v133; // [sp+10h] [bp-38h] BYREF
  unsigned int v134; // [sp+14h] [bp-34h] BYREF
  _BYTE v135[8]; // [sp+18h] [bp-30h] BYREF
  _DWORD v136[10]; // [sp+20h] [bp-28h] BYREF

  v4 = 0;
  if ( is_keyboard_visible_ )
    return v4;
  v5 = a1 + 26;
  v6 = a1[24];
  v7 = &rgl_cur_msec[v6];
  if ( !dword_44FC40 || dword_450040 )
  {
    if ( dword_44FC44 && !dword_450044 )
    {
      if ( a2 > 0x15 || ((unsigned int)&loc_300040 & (1 << a2)) == 0 )
      {
        a1[23] = 103;
        goto LABEL_68;
      }
      goto LABEL_24;
    }
    if ( dword_44FC4C && !dword_45004C )
    {
      if ( a2 > 0x15 || ((unsigned int)&loc_300040 & (1 << a2)) == 0 )
      {
        a1[23] = 105;
        goto LABEL_68;
      }
      goto LABEL_16;
    }
    if ( dword_44FC48 && !dword_450048 )
    {
      if ( a2 > 0x15 || ((unsigned int)&loc_300040 & (1 << a2)) == 0 )
      {
        a1[23] = 104;
        goto LABEL_68;
      }
LABEL_24:
      if ( *((_BYTE *)a1 + 119) && *((float *)a1 + 28) > 0.1 )
        a1[28] = 1036831949;
      a1[23] = 22;
      goto LABEL_28;
    }
    v9 = (float)(rgl_cur_msec[v6] - *((_QWORD *)a1 + 13)) / 100000.0;
    if ( dword_44FAF8 || SHIWORD(dword_45099C) <= -11471 )
    {
      if ( !*((_BYTE *)a1 + 117) )
      {
LABEL_35:
        if ( HIBYTE(word_4506AC) )
        {
          rglKeys::add_android_input_event(rgl_keys, 35);
          v6 = a1[24];
        }
        v11 = 20;
LABEL_67:
        a1[23] = v11;
        v15 = HIDWORD(rgl_cur_msec[v6]);
        *v5 = rgl_cur_msec[v6];
        a1[27] = v15;
        goto LABEL_68;
      }
      v10 = *((float *)a1 + 28);
      if ( v9 > v10 )
      {
        if ( v10 > 0.1 )
          a1[28] = 1036831949;
        goto LABEL_35;
      }
    }
    if ( dword_44FAF4 || SHIWORD(dword_45099C) >= 11471 )
    {
      if ( !*((_BYTE *)a1 + 116) )
      {
LABEL_44:
        if ( HIBYTE(word_4506AC) )
        {
          rglKeys::add_android_input_event(rgl_keys, 35);
          v6 = a1[24];
        }
        v11 = 19;
        goto LABEL_67;
      }
      v12 = *((float *)a1 + 28);
      if ( v9 > v12 )
      {
        if ( v12 > 0.1 )
          a1[28] = 1036831949;
        goto LABEL_44;
      }
    }
    if ( dword_44FAFC || (__int16)dword_45099C <= -11471 )
    {
      if ( !*((_BYTE *)a1 + 118) )
      {
LABEL_54:
        if ( HIBYTE(word_4506AC) )
        {
          rglKeys::add_android_input_event(rgl_keys, 35);
          v6 = a1[24];
        }
        v11 = 21;
        goto LABEL_67;
      }
      v13 = *((float *)a1 + 28);
      if ( v9 > v13 )
      {
        if ( v13 > 0.1 )
          a1[28] = 1036831949;
        goto LABEL_54;
      }
    }
    if ( dword_44FB00 || (__int16)dword_45099C >= 11471 )
    {
      if ( !*((_BYTE *)a1 + 119) )
      {
LABEL_64:
        if ( HIBYTE(word_4506AC) )
        {
          rglKeys::add_android_input_event(rgl_keys, 35);
          v6 = a1[24];
        }
        v11 = 22;
        goto LABEL_67;
      }
      v14 = *((float *)a1 + 28);
      if ( v9 > v14 )
      {
        if ( v14 > 0.1 )
          a1[28] = 1036831949;
        goto LABEL_64;
      }
    }
    a1[23] = 0;
    if ( dword_44FAF4 | dword_44FAF8 | dword_44FAFC | dword_44FB00
      || (unsigned __int16)(dword_45099C + 11470) > 0x599Bu
      || (unsigned __int16)(HIWORD(dword_45099C) + 11470) > 0x599Bu )
    {
      goto LABEL_68;
    }
    a1[28] = 1058642330;
    goto LABEL_28;
  }
  if ( a2 <= 0x15 && ((unsigned int)&loc_300040 & (1 << a2)) != 0 )
  {
LABEL_16:
    if ( *((_BYTE *)a1 + 118) && *((float *)a1 + 28) > 0.1 )
      a1[28] = 1036831949;
    a1[23] = 21;
LABEL_28:
    v8 = *((_DWORD *)v7 + 1);
    *v5 = *(_DWORD *)v7;
    a1[27] = v8;
    goto LABEL_68;
  }
  a1[23] = 102;
LABEL_68:
  *((_BYTE *)a1 + 116) = SHIWORD(dword_45099C) >= 11471 || dword_44FAF4 != 0;
  *((_BYTE *)a1 + 117) = SHIWORD(dword_45099C) <= -11471 || dword_44FAF8 != 0;
  *((_BYTE *)a1 + 118) = (__int16)dword_45099C <= -11471 || dword_44FAFC != 0;
  *((_BYTE *)a1 + 119) = (__int16)dword_45099C >= 11471 || dword_44FB00 != 0;
  if ( !*a1 )
    goto LABEL_72;
  v16 = HIBYTE(word_4506AC) == 0;
  if ( !HIBYTE(word_4506AC) )
    v16 = dword_4506A8 == 1;
  if ( !v16 )
  {
LABEL_72:
    rglWindow_manager::set_active_widget_to_highlight((rglWindow_manager *)rgl_window_manager, 0);
    goto LABEL_73;
  }
  if ( a2 != 21 )
  {
    *(float *)&dword_3E6198 = *(float *)(*a1 + 412)
                            + (float)((float)(*(float *)(*a1 + 436) + *(float *)(*a1 + 428)) * 0.5);
    *(float *)&dword_3E619C = *(float *)(*a1 + 416) + (float)(*(float *)(*a1 + 432) * 0.5);
    if ( dword_3E6194 && (*(int (__fastcall **)(int))(*(_DWORD *)dword_3E6194 + 236))(dword_3E6194) == 15 )
    {
      (*(void (__fastcall **)(int, int))(*(_DWORD *)dword_3E6194 + 172))(dword_3E6194, 1);
      if ( dword_3E6194 )
        goto LABEL_88;
      v23 = rgl_window_manager[0];
      v24 = dword_3E618C;
    }
    else
    {
      v23 = rgl_window_manager[0];
      v24 = dword_3E618C;
      if ( rgl_window_manager[0] == dword_3E618C )
        goto LABEL_88;
    }
    v25 = *(_DWORD *)(((v24 - v23) & 0xFFFFFFFC) + v23 - 4);
    (*(void (__fastcall **)(int, int))(*(_DWORD *)v25 + 172))(v25, 1);
  }
LABEL_88:
  rglWindow_manager::set_active_widget_to_highlight((rglWindow_manager *)rgl_window_manager, (rglWidget_base *)*a1);
  v26 = a1[23];
  if ( v26 > 0x65 )
  {
    if ( v26 - 103 >= 2 )
    {
      v48 = v26 == 102;
      if ( v26 != 102 )
        v48 = v26 == 105;
      if ( !v48 )
      {
LABEL_147:
        a1[23] = 0;
        goto LABEL_73;
      }
      if ( a2 == 6 )
      {
        if ( *((_BYTE *)a1 + 118) && *((float *)a1 + 28) > 0.1 )
          a1[28] = 1036831949;
        a1[23] = 21;
        v49 = a1[24];
        v50 = HIDWORD(rgl_cur_msec[v49]);
        *v5 = rgl_cur_msec[v49];
        a1[27] = v50;
      }
      else
      {
        v86 = a1[22];
        v43 = v86 - 1;
        if ( v86 < 1 )
          v43 = 2;
        v44 = a1[v43 + 19];
        if ( v44 )
        {
          if ( (*(_BYTE *)(v44 + 444) & 3) == 0 )
            goto LABEL_222;
          v87 = &a1[6 * v43];
          v88 = v87 + 2;
          for ( i = v87[4]; (_DWORD *)i != v88; i = sub_3546D0() )
          {
            v102 = *(_DWORD *)(i + 16);
            if ( v102 && (*(_BYTE *)(v102 + 444) & 3) == 0 )
            {
              *a1 = v102;
              a1[22] = v43;
            }
          }
        }
      }
    }
    else
    {
      v42 = a1[22];
      v43 = v42 + 1;
      if ( v42 > 1 )
        v43 = 0;
      v44 = a1[v43 + 19];
      if ( v44 )
      {
        if ( (*(_BYTE *)(v44 + 444) & 3) != 0 )
        {
          v45 = &a1[6 * v43];
          v46 = v45 + 2;
          for ( j = v45[4]; (_DWORD *)j != v46; j = sub_3546D0() )
          {
            v51 = *(_DWORD *)(j + 16);
            if ( v51 && (*(_BYTE *)(v51 + 444) & 3) == 0 )
            {
              *a1 = v51;
              a1[22] = v43;
            }
          }
          goto LABEL_73;
        }
LABEL_222:
        *a1 = v44;
        a1[22] = v43;
      }
    }
LABEL_73:
    v17 = (rglWidget_base *)*a1;
    v4 = 0;
    if ( *a1 && a2 == 16 )
    {
      switch ( a1[23] )
      {
        case 0x13u:
          v18 = a1[6 * a1[22] + 6];
          if ( v18 )
          {
            v4 = 0;
            v19 = *((float *)v17 + 104);
            v20 = *(_DWORD *)(*((_DWORD *)v17 + 170) + 860);
            for ( k = 0; k < v18; ++k )
            {
              v22 = *(_DWORD *)(v20 + 4 * k);
              if ( *(float *)(v22 + 416) > v19 )
                goto LABEL_169;
            }
          }
          break;
        case 0x14u:
          v52 = a1[6 * a1[22] + 6];
          if ( v52 )
          {
            v4 = 0;
            v53 = *((float *)v17 + 104);
            v54 = *(_DWORD *)(*((_DWORD *)v17 + 170) + 860);
            for ( m = 0; m < v52; ++m )
            {
              v22 = *(_DWORD *)(v54 + 4 * m);
              if ( *(float *)(v22 + 416) < v53 )
                goto LABEL_169;
            }
          }
          break;
        case 0x15u:
          v56 = a1[6 * a1[22] + 6];
          if ( v56 )
          {
            v4 = 0;
            v57 = *((float *)v17 + 103);
            v58 = *(_DWORD *)(*((_DWORD *)v17 + 170) + 860);
            for ( n = 0; n < v56; ++n )
            {
              v22 = *(_DWORD *)(v58 + 4 * n);
              if ( *(float *)(v22 + 412) < v57 )
                goto LABEL_169;
            }
          }
          break;
        case 0x16u:
          v60 = a1[6 * a1[22] + 6];
          if ( v60 )
          {
            v4 = 0;
            v61 = *((float *)v17 + 103);
            v62 = *(_DWORD *)(*((_DWORD *)v17 + 170) + 860);
            v63 = 0;
            while ( 1 )
            {
              v22 = *(_DWORD *)(v62 + 4 * v63);
              if ( *(float *)(v22 + 412) > v61 )
                break;
              if ( ++v63 >= v60 )
                return v4;
            }
LABEL_169:
            v4 = 1;
            *a1 = v22;
          }
          break;
        default:
          return v4;
      }
    }
    return v4;
  }
  switch ( v26 )
  {
    case 0x13u:
      v27 = &a1[6 * a1[22]];
      v28 = (_DWORD *)v27[3];
      v29 = (int)(v27 + 2);
      if ( !v28 )
        goto LABEL_96;
      v29 = (int)(v27 + 2);
      do
      {
        while ( v28[4] < *a1 )
        {
          v28 = (_DWORD *)v28[3];
          if ( !v28 )
            goto LABEL_96;
        }
        v29 = (int)v28;
        v28 = (_DWORD *)v28[2];
      }
      while ( v28 );
LABEL_96:
      if ( (unsigned int *)v29 == v27 + 2 || *a1 < *(_DWORD *)(v29 + 16) )
      {
        v136[0] = a1;
        v29 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                v27 + 1,
                v29,
                &unk_3A5FDC,
                v136,
                v135);
      }
      if ( *(_DWORD *)(v29 + 28) )
      {
        v30 = &a1[6 * a1[22]];
        v31 = (_DWORD *)v30[3];
        v32 = (int)(v30 + 2);
        if ( v31 )
        {
          v32 = (int)(v30 + 2);
          do
          {
            while ( v31[4] < *a1 )
            {
              v31 = (_DWORD *)v31[3];
              if ( !v31 )
                goto LABEL_106;
            }
            v32 = (int)v31;
            v31 = (_DWORD *)v31[2];
          }
          while ( v31 );
        }
LABEL_106:
        if ( (unsigned int *)v32 == v30 + 2 || *a1 < *(_DWORD *)(v32 + 16) )
        {
          v136[0] = a1;
          v32 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                  v30 + 1,
                  v32,
                  &unk_3A5FDC,
                  v136,
                  v135);
        }
        v33 = *(_DWORD *)(v32 + 28);
        v34 = 1;
        v4 = 0;
        v35 = 0;
        v133 = v33;
        while ( 1 )
        {
          if ( (*(_BYTE *)(v33 + 444) & 3) != 0 )
          {
            v36 = &a1[6 * a1[22]];
            v37 = (_DWORD *)v36[3];
            for ( ii = (int)(v36 + 2); v37; v37 = (_DWORD *)v37[2] )
            {
              while ( v37[4] < v33 )
              {
                v37 = (_DWORD *)v37[3];
                if ( !v37 )
                  goto LABEL_116;
              }
              ii = (int)v37;
            }
LABEL_116:
            if ( (unsigned int *)ii == v36 + 2 || v33 < *(_DWORD *)(ii + 16) )
            {
              v136[0] = &v133;
              ii = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                     v36 + 1,
                     ii,
                     &unk_3A5FDC,
                     v136,
                     v135);
            }
            if ( !*(_DWORD *)(ii + 28) )
              return v4;
            v39 = &a1[6 * a1[22]];
            v40 = (_DWORD *)v39[3];
            v41 = (int)(v39 + 2);
            if ( v40 )
            {
              v41 = (int)(v39 + 2);
              do
              {
                while ( v40[4] < v133 )
                {
                  v40 = (_DWORD *)v40[3];
                  if ( !v40 )
                    goto LABEL_126;
                }
                v41 = (int)v40;
                v40 = (_DWORD *)v40[2];
              }
              while ( v40 );
            }
LABEL_126:
            if ( (unsigned int *)v41 == v39 + 2 || v133 < *(_DWORD *)(v41 + 16) )
            {
              v136[0] = &v133;
              v41 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                      v39 + 1,
                      v41,
                      &unk_3A5FDC,
                      v136,
                      v135);
            }
            v33 = *(_DWORD *)(v41 + 28);
            ++v34;
            ++v4;
            v133 = v33;
          }
          if ( ++v35 >= v34 )
            goto LABEL_328;
        }
      }
      goto LABEL_73;
    case 0x14u:
      v65 = &a1[6 * a1[22]];
      v66 = (_DWORD *)v65[3];
      v67 = (int)(v65 + 2);
      if ( !v66 )
        goto LABEL_177;
      v67 = (int)(v65 + 2);
      do
      {
        while ( v66[4] < *a1 )
        {
          v66 = (_DWORD *)v66[3];
          if ( !v66 )
            goto LABEL_177;
        }
        v67 = (int)v66;
        v66 = (_DWORD *)v66[2];
      }
      while ( v66 );
LABEL_177:
      if ( (unsigned int *)v67 == v65 + 2 || *a1 < *(_DWORD *)(v67 + 16) )
      {
        v136[0] = a1;
        v67 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                v65 + 1,
                v67,
                &unk_3A5FDC,
                v136,
                v135);
      }
      if ( *(_DWORD *)(v67 + 32) )
      {
        v68 = &a1[6 * a1[22]];
        v69 = (_DWORD *)v68[3];
        v70 = (int)(v68 + 2);
        if ( v69 )
        {
          v70 = (int)(v68 + 2);
          do
          {
            while ( v69[4] < *a1 )
            {
              v69 = (_DWORD *)v69[3];
              if ( !v69 )
                goto LABEL_187;
            }
            v70 = (int)v69;
            v69 = (_DWORD *)v69[2];
          }
          while ( v69 );
        }
LABEL_187:
        if ( (unsigned int *)v70 == v68 + 2 || *a1 < *(_DWORD *)(v70 + 16) )
        {
          v136[0] = a1;
          v70 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                  v68 + 1,
                  v70,
                  &unk_3A5FDC,
                  v136,
                  v135);
        }
        v33 = *(_DWORD *)(v70 + 32);
        v71 = 1;
        v4 = 0;
        v72 = 0;
        v134 = v33;
        while ( 1 )
        {
          if ( (*(_BYTE *)(v33 + 444) & 3) != 0 )
          {
            v73 = &a1[6 * a1[22]];
            v74 = (_DWORD *)v73[3];
            for ( jj = (int)(v73 + 2); v74; v74 = (_DWORD *)v74[2] )
            {
              while ( v74[4] < v33 )
              {
                v74 = (_DWORD *)v74[3];
                if ( !v74 )
                  goto LABEL_197;
              }
              jj = (int)v74;
            }
LABEL_197:
            if ( (unsigned int *)jj == v73 + 2 || v33 < *(_DWORD *)(jj + 16) )
            {
              v136[0] = &v134;
              jj = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                     v73 + 1,
                     jj,
                     &unk_3A5FDC,
                     v136,
                     v135);
            }
            if ( !*(_DWORD *)(jj + 32) )
              return v4;
            v76 = &a1[6 * a1[22]];
            v77 = (_DWORD *)v76[3];
            v78 = (int)(v76 + 2);
            if ( v77 )
            {
              v78 = (int)(v76 + 2);
              do
              {
                while ( v77[4] < v134 )
                {
                  v77 = (_DWORD *)v77[3];
                  if ( !v77 )
                    goto LABEL_207;
                }
                v78 = (int)v77;
                v77 = (_DWORD *)v77[2];
              }
              while ( v77 );
            }
LABEL_207:
            if ( (unsigned int *)v78 == v76 + 2 || v134 < *(_DWORD *)(v78 + 16) )
            {
              v136[0] = &v134;
              v78 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                      v76 + 1,
                      v78,
                      &unk_3A5FDC,
                      v136,
                      v135);
            }
            v33 = *(_DWORD *)(v78 + 32);
            ++v71;
            ++v4;
            v134 = v33;
          }
          if ( ++v72 >= v71 )
            goto LABEL_328;
        }
      }
      goto LABEL_73;
    case 0x15u:
      v79 = (*(int (__fastcall **)(unsigned int))(*(_DWORD *)*a1 + 236))(*a1);
      v80 = (rglWidget_base *)*a1;
      if ( v79 == 14 )
      {
        dword_3E6198 = *(_DWORD *)(*((_DWORD *)v80 + 219) + 412);
        (*(void (__fastcall **)(rglWidget_base *, int))(*(_DWORD *)v80 + 172))(v80, 16);
      }
      else if ( (*(int (__fastcall **)(rglWidget_base *))(*(_DWORD *)v80 + 236))(v80) == 2 )
      {
        v90 = (rglWidget_base *)*a1;
        v91 = *(float *)(*a1 + 704);
        v92 = *(float *)(*a1 + 708);
        v93 = *(float *)(*a1 + 720);
        v94 = *(float *)(*a1 + 4 * *(_DWORD *)(*a1 + 716) + 428) + (float)(v93 * -2.0);
        v95 = v91
            + (float)((float)(v92 - v91)
                    * (float)((float)((float)((float)(v93
                                                    + (float)((float)((float)(*(float *)(*a1 + 700) - v91)
                                                                    / (float)(v92 - v91))
                                                            * v94))
                                            + -0.01)
                                    - v93)
                            / v94));
        *(float *)(*a1 + 700) = v95;
        if ( v95 >= v91 )
        {
          if ( v95 > v92 )
            *((float *)v90 + 175) = v92;
        }
        else
        {
          *((float *)v90 + 175) = v91;
        }
        (*(void (__fastcall **)(rglWidget_base *, int))(*(_DWORD *)v90 + 96))(v90, 0x10000);
      }
      v103 = &a1[6 * a1[22]];
      v104 = (_DWORD *)v103[3];
      v105 = (int)(v103 + 2);
      if ( !v104 )
        goto LABEL_248;
      v105 = (int)(v103 + 2);
      do
      {
        while ( v104[4] < *a1 )
        {
          v104 = (_DWORD *)v104[3];
          if ( !v104 )
            goto LABEL_248;
        }
        v105 = (int)v104;
        v104 = (_DWORD *)v104[2];
      }
      while ( v104 );
LABEL_248:
      if ( (unsigned int *)v105 == v103 + 2 || *a1 < *(_DWORD *)(v105 + 16) )
      {
        v136[0] = a1;
        v105 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                 v103 + 1,
                 v105,
                 &unk_3A5FDC,
                 v136,
                 v135);
      }
      if ( *(_DWORD *)(v105 + 20) )
      {
        v106 = &a1[6 * a1[22]];
        v107 = (_DWORD *)v106[3];
        v108 = (int)(v106 + 2);
        if ( v107 )
        {
          v108 = (int)(v106 + 2);
          do
          {
            while ( v107[4] < *a1 )
            {
              v107 = (_DWORD *)v107[3];
              if ( !v107 )
                goto LABEL_258;
            }
            v108 = (int)v107;
            v107 = (_DWORD *)v107[2];
          }
          while ( v107 );
        }
LABEL_258:
        if ( (unsigned int *)v108 == v106 + 2 || *a1 < *(_DWORD *)(v108 + 16) )
        {
          v136[0] = a1;
          v108 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                   v106 + 1,
                   v108,
                   &unk_3A5FDC,
                   v136,
                   v135);
        }
        v33 = *(_DWORD *)(v108 + 20);
        v109 = 1;
        v4 = 0;
        v110 = 0;
        v132 = v33;
        while ( 1 )
        {
          if ( (*(_BYTE *)(v33 + 444) & 3) != 0 )
          {
            v111 = &a1[6 * a1[22]];
            v112 = (_DWORD *)v111[3];
            for ( kk = (int)(v111 + 2); v112; v112 = (_DWORD *)v112[2] )
            {
              while ( v112[4] < v33 )
              {
                v112 = (_DWORD *)v112[3];
                if ( !v112 )
                  goto LABEL_268;
              }
              kk = (int)v112;
            }
LABEL_268:
            if ( (unsigned int *)kk == v111 + 2 || v33 < *(_DWORD *)(kk + 16) )
            {
              v136[0] = &v132;
              kk = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                     v111 + 1,
                     kk,
                     &unk_3A5FDC,
                     v136,
                     v135);
            }
            if ( !*(_DWORD *)(kk + 20) )
              return v4;
            v114 = &a1[6 * a1[22]];
            v115 = (_DWORD *)v114[3];
            v116 = (int)(v114 + 2);
            if ( v115 )
            {
              v116 = (int)(v114 + 2);
              do
              {
                while ( v115[4] < v132 )
                {
                  v115 = (_DWORD *)v115[3];
                  if ( !v115 )
                    goto LABEL_278;
                }
                v116 = (int)v115;
                v115 = (_DWORD *)v115[2];
              }
              while ( v115 );
            }
LABEL_278:
            if ( (unsigned int *)v116 == v114 + 2 || v132 < *(_DWORD *)(v116 + 16) )
            {
              v136[0] = &v132;
              v116 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                       v114 + 1,
                       v116,
                       &unk_3A5FDC,
                       v136,
                       v135);
            }
            v33 = *(_DWORD *)(v116 + 20);
            ++v109;
            ++v4;
            v132 = v33;
          }
          if ( ++v110 >= v109 )
            goto LABEL_328;
        }
      }
      goto LABEL_73;
    case 0x16u:
      v81 = (*(int (__fastcall **)(unsigned int))(*(_DWORD *)*a1 + 236))(*a1);
      v82 = (rglWidget_base *)*a1;
      if ( v81 == 14 )
      {
        v83 = *((_DWORD *)v82 + 220);
        v84 = *(_DWORD *)(v83 + 412);
        v85 = *(_DWORD *)(v83 + 416);
        dword_3E6198 = v84;
        dword_3E619C = v85;
        (*(void (__fastcall **)(rglWidget_base *, int))(*(_DWORD *)v82 + 172))(v82, 16);
      }
      else if ( (*(int (__fastcall **)(rglWidget_base *))(*(_DWORD *)v82 + 236))(v82) == 2 )
      {
        v96 = (rglWidget_base *)*a1;
        v97 = *(float *)(*a1 + 704);
        v98 = *(float *)(*a1 + 708);
        v99 = *(float *)(*a1 + 720);
        v100 = *(float *)(*a1 + 4 * *(_DWORD *)(*a1 + 716) + 428) + (float)(v99 * -2.0);
        v101 = v97
             + (float)((float)(v98 - v97)
                     * (float)((float)((float)((float)(v99
                                                     + (float)((float)((float)(*(float *)(*a1 + 700) - v97)
                                                                     / (float)(v98 - v97))
                                                             * v100))
                                             + 0.01)
                                     - v99)
                             / v100));
        *(float *)(*a1 + 700) = v101;
        if ( v101 >= v97 )
        {
          if ( v101 > v98 )
            *((float *)v96 + 175) = v98;
        }
        else
        {
          *((float *)v96 + 175) = v97;
        }
        (*(void (__fastcall **)(rglWidget_base *, int))(*(_DWORD *)v96 + 96))(v96, 0x10000);
      }
      v117 = &a1[6 * a1[22]];
      v118 = (_DWORD *)v117[3];
      v119 = (int)(v117 + 2);
      if ( !v118 )
        goto LABEL_293;
      v119 = (int)(v117 + 2);
      break;
    default:
      goto LABEL_147;
  }
  do
  {
    while ( v118[4] < *a1 )
    {
      v118 = (_DWORD *)v118[3];
      if ( !v118 )
        goto LABEL_293;
    }
    v119 = (int)v118;
    v118 = (_DWORD *)v118[2];
  }
  while ( v118 );
LABEL_293:
  if ( (unsigned int *)v119 == v117 + 2 || *a1 < *(_DWORD *)(v119 + 16) )
  {
    v136[0] = a1;
    v119 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
             v117 + 1,
             v119,
             &unk_3A5FDC,
             v136,
             v135);
  }
  if ( !*(_DWORD *)(v119 + 24) )
    goto LABEL_73;
  v120 = &a1[6 * a1[22]];
  v121 = (_DWORD *)v120[3];
  v122 = (int)(v120 + 2);
  if ( v121 )
  {
    v122 = (int)(v120 + 2);
    do
    {
      while ( v121[4] < *a1 )
      {
        v121 = (_DWORD *)v121[3];
        if ( !v121 )
          goto LABEL_303;
      }
      v122 = (int)v121;
      v121 = (_DWORD *)v121[2];
    }
    while ( v121 );
  }
LABEL_303:
  if ( (unsigned int *)v122 == v120 + 2 || *a1 < *(_DWORD *)(v122 + 16) )
  {
    v136[0] = a1;
    v122 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
             v120 + 1,
             v122,
             &unk_3A5FDC,
             v136,
             v135);
  }
  v33 = *(_DWORD *)(v122 + 24);
  v123 = 1;
  v124 = 0;
  v4 = 0;
  v131 = v33;
  do
  {
    if ( (*(_BYTE *)(v33 + 444) & 3) != 0 )
    {
      v125 = &a1[6 * a1[22]];
      v126 = (_DWORD *)v125[3];
      for ( mm = (int)(v125 + 2); v126; v126 = (_DWORD *)v126[2] )
      {
        while ( v126[4] < v33 )
        {
          v126 = (_DWORD *)v126[3];
          if ( !v126 )
            goto LABEL_313;
        }
        mm = (int)v126;
      }
LABEL_313:
      if ( (unsigned int *)mm == v125 + 2 || v33 < *(_DWORD *)(mm + 16) )
      {
        v136[0] = &v131;
        mm = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
               v125 + 1,
               mm,
               &unk_3A5FDC,
               v136,
               v135);
      }
      if ( !*(_DWORD *)(mm + 24) )
        return v4;
      v128 = &a1[6 * a1[22]];
      v129 = (_DWORD *)v128[3];
      v130 = (int)(v128 + 2);
      if ( v129 )
      {
        v130 = (int)(v128 + 2);
        do
        {
          while ( v129[4] < v131 )
          {
            v129 = (_DWORD *)v129[3];
            if ( !v129 )
              goto LABEL_323;
          }
          v130 = (int)v129;
          v129 = (_DWORD *)v129[2];
        }
        while ( v129 );
      }
LABEL_323:
      if ( (unsigned int *)v130 == v128 + 2 || v131 < *(_DWORD *)(v130 + 16) )
      {
        v136[0] = &v131;
        v130 = std::_Rb_tree<rglWidget_base *,std::pair<rglWidget_base * const,rglWidget_neighbours>,std::_Select1st<std::pair<rglWidget_base * const,rglWidget_neighbours>>,std::less<rglWidget_base *>,std::allocator<std::pair<rglWidget_base * const,rglWidget_neighbours>>>::_M_emplace_hint_unique<std::piecewise_construct_t const&,std::tuple<rglWidget_base * const&>,std::tuple<>>(
                 v128 + 1,
                 v130,
                 &unk_3A5FDC,
                 v136,
                 v135);
      }
      v33 = *(_DWORD *)(v130 + 24);
      ++v123;
      ++v4;
      v131 = v33;
    }
    ++v124;
  }
  while ( v124 < v123 );
LABEL_328:
  *a1 = v33;
  return ++v4;
}
