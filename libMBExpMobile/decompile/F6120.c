/*
 * func-name: _ZN7Mission13add_agent_auxERK15rglMatrix_frameiiiiiRKiiS4_iiiPiiiR4ItemRKS6_i
 * func-address: 0xf6120
 * export-type: decompile
 * callers: 0xf3898, 0xf5a68, 0x1b0828
 * callees: 0x512bc, 0x513d0, 0x516b8, 0x51cac, 0x51de4, 0x559d8, 0x5a020, 0x5a490, 0x6c8b0, 0x70ce8, 0x76c70, 0x9b604, 0xa2338, 0xadec4, 0xf2c8c, 0x1083a0, 0x108468, 0x108d3c, 0x10c14c, 0x20ddf0, 0x20df1c, 0x2131cc, 0x21dd54
 */

int __fastcall Mission::add_agent_aux(
        int a1,
        int a2,
        int a3,
        int a4,
        unsigned int a5,
        int a6,
        unsigned int a7,
        _DWORD *a8,
        int a9,
        _DWORD *a10,
        int a11,
        unsigned int a12,
        int a13,
        int *a14,
        int a15,
        unsigned int a16,
        _DWORD *a17,
        int *a18,
        int a19)
{
  unsigned int v21; // r7
  _DWORD *v22; // r6
  int v23; // r0
  int v24; // r3
  void *v25; // r6
  __int64 v26; // d17
  int *v27; // r0
  __int16 v28; // r10
  Agent *v29; // r11
  int v30; // r0
  int v31; // r5
  __int64 v32; // d17
  float v33; // s16
  float v34; // r0
  float v35; // r1
  float v36; // s16
  float v37; // r0
  float *v38; // r7
  float v39; // r1
  float v40; // r2
  float *v41; // r4
  float v42; // r0
  int v43; // r6
  float v44; // s2
  float v45; // s0
  float v46; // s4
  int v47; // r5
  __int64 v48; // d17
  float v49; // r6
  float v50; // s0
  float v51; // s2
  float v52; // s18
  float v53; // s0
  int v54; // r7
  __int16 v55; // r6
  int v56; // r7
  int v57; // r6
  int v58; // r0
  float *v59; // r1
  int v60; // r0
  int v61; // r1
  int v62; // r0
  unsigned int v63; // r1
  int v64; // r0
  unsigned int v65; // r0
  int v66; // r3
  int v67; // r7
  int v68; // r1
  unsigned int v69; // r5
  int v70; // r0
  unsigned int v71; // r0
  int v72; // r3
  int v73; // r7
  int v74; // r1
  int v75; // r0
  int v76; // r5
  int v77; // r0
  int v78; // r1
  int v79; // r2
  int v80; // r1
  _DWORD *v81; // r1
  int v82; // r0
  int v83; // r2
  _DWORD *v84; // r1
  _DWORD *v85; // r10
  bool v86; // zf
  int v87; // r5
  int v88; // r0
  int v89; // r1
  int v90; // r0
  rglString *v91; // r5
  const char *v92; // r1
  char *text; // r0
  int v94; // r4
  int v95; // r5
  _DWORD *v96; // r5
  int v97; // t1
  _DWORD *v98; // r6
  int v99; // r7
  int *v102; // [sp+20h] [bp-190h]
  __int16 v103; // [sp+24h] [bp-18Ch]
  int v105; // [sp+2Ch] [bp-184h]
  char v106; // [sp+30h] [bp-180h] BYREF
  char v107; // [sp+C0h] [bp-F0h] BYREF
  bool v108; // [sp+157h] [bp-59h] BYREF
  _DWORD v109[2]; // [sp+158h] [bp-58h] BYREF
  bool v110; // [sp+163h] [bp-4Dh] BYREF
  float v111; // [sp+164h] [bp-4Ch] BYREF
  int v112; // [sp+168h] [bp-48h] BYREF

  v21 = a16;
  v22 = (_DWORD *)(a1 + 4);
  if ( a16 == -1 )
  {
    v23 = *(_DWORD *)(a1 + 16);
    if ( v23 == *(_DWORD *)(a1 + 12) )
    {
      rglStable_vector<Agent>::add_free_ids(v22);
      v23 = *(_DWORD *)(a1 + 16);
    }
    v21 = *(_DWORD *)(v23 - 4);
    *(_DWORD *)(a1 + 16) = v23 - 4;
    v24 = 24240 * (v21 & 0xF) + *(_DWORD *)(*(_DWORD *)(a1 + 24) + 4 * (v21 >> 4));
    *(_DWORD *)(v24 + 4) = 1;
    *(_DWORD *)(v24 + 12) = (*(_DWORD *)(a1 + 40))++;
    if ( (signed int)v21 >= *(_DWORD *)(a1 + 4) )
      *v22 = v21 + 1;
    (*(void (**)(void))(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(a1 + 24) + 4 * (v21 >> 4)) + 24240 * (v21 & 0xF)) + 8))();
  }
  else
  {
    rglStable_vector<Agent>::add_new_at_index(v22, a16);
  }
  v112 = v21;
  if ( *a18 == -1 )
  {
    v25 = off_7B8FDC;
    if ( ((unsigned int)off_7B8FDC & 0xFFFFFFFD) != 1 || dword_7BADA0 != a15 )
    {
      if ( off_7B8FDC )
        goto LABEL_16;
      if ( *(_DWORD *)(cur_game + 1756) != a4 )
      {
LABEL_19:
        v21 = v112;
        goto LABEL_20;
      }
    }
    *(_DWORD *)(a1 + 120) = v21;
    v26 = *(_QWORD *)(a2 + 56);
    *(_QWORD *)(a1 + 49668) = *(_QWORD *)(a2 + 48);
    *(_QWORD *)(a1 + 49676) = v26;
    if ( off_7B8FDC )
      *(_DWORD *)(cur_game + 1756) = a4;
    *(unsigned __int32 *)((char *)&stru_504D8.r_offset + a1) = 0;
    *(_DWORD *)(a1 + 328924) = 0;
    *(_DWORD *)((char *)&loc_564E0 + a1) = 0;
    *(_DWORD *)(a1 + 353508) = 0;
    *(_BYTE *)(a1 + 1128) = 1;
    v25 = off_7B8FDC;
LABEL_16:
    if ( v25 && a15 >= 0 )
    {
      v21 = v112;
      v27 = &multiplayer_data[16502 * a15];
      v27[15563] = v112;
      *((_BYTE *)v27 + 62256) = 0;
      goto LABEL_20;
    }
    goto LABEL_19;
  }
LABEL_20:
  v28 = v21 & 0xF;
  v29 = (Agent *)(24240 * (v21 & 0xF) + *(_DWORD *)(*(_DWORD *)(a1 + 24) + ((v21 >> 2) & 0x3FFFFFFC)));
  v105 = *(_DWORD *)(*(_DWORD *)(a1 + 24) + ((v21 >> 2) & 0x3FFFFFFC));
  Agent::reset(v29);
  v30 = *a18;
  *((_DWORD *)v29 + 164) = a18[1];
  *((_DWORD *)v29 + 163) = v30;
  *((_DWORD *)v29 + 14) = a15;
  *((_DWORD *)v29 + 270) = a5;
  *((_DWORD *)v29 + 271) = a6;
  *((_DWORD *)v29 + 162) = a4;
  *((_DWORD *)v29 + 166) = a9;
  *((_DWORD *)v29 + 11) = *a10;
  *((_DWORD *)v29 + 5910) = a11;
  *((_DWORD *)v29 + 5921) = a13;
  *((_DWORD *)v29 + 5911) = *a14;
  *((_DWORD *)v29 + 5912) = a14[1];
  *((_DWORD *)v29 + 5913) = a14[2];
  *((_DWORD *)v29 + 5914) = a14[3];
  *((_DWORD *)v29 + 5915) = a14[4];
  *((_DWORD *)v29 + 5916) = a14[5];
  *((_DWORD *)v29 + 5917) = a14[6];
  *((_DWORD *)v29 + 5918) = a14[7];
  *((_DWORD *)v29 + 5919) = a14[8];
  *((_DWORD *)v29 + 5920) = a14[9];
  if ( a7 >= 8 )
  {
    if ( a7 == -1 )
      *((_DWORD *)v29 + 272) = -1;
  }
  else
  {
    *((_DWORD *)v29 + 272) = a7;
  }
  v31 = 24240 * (v21 & 0xF) + v105;
  *(_DWORD *)(v31 + 1092) = *a8;
  v32 = *(_QWORD *)(a2 + 56);
  *(_QWORD *)(v31 + 64) = *(_QWORD *)(a2 + 48);
  *(_QWORD *)(v31 + 72) = v32;
  v33 = *(float *)(v31 + 72);
  v102 = (int *)(v31 + 1092);
  if ( off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) )
  {
    v33 = v33 + 0.3;
    *(float *)(v31 + 72) = v33;
  }
  *(_DWORD *)(v31 + 100) = (int)floorf(*(float *)(v31 + 64) / 20.0);
  v34 = floorf(*(float *)(v31 + 68) / 20.0);
  v35 = v33 / 20.0;
  v36 = v34;
  v37 = floorf(v35);
  v38 = (float *)(v31 + 20);
  *(_DWORD *)(v31 + 104) = (int)v36;
  *(_DWORD *)(v31 + 108) = (int)v37;
  v39 = *(float *)(a2 + 16);
  v40 = *(float *)(a2 + 20);
  *(float *)(v31 + 20) = v40;
  *(float *)(v31 + 16) = v39;
  *(_DWORD *)(v31 + 24) = 0;
  v41 = (float *)(v31 + 24);
  v42 = sqrtf((float)((float)(v39 * v39) + (float)(v40 * v40)) + 0.0);
  v43 = v31 + 16;
  if ( v42 <= 1.0e-10 )
  {
    v45 = 1.0;
    v44 = 0.0;
    *(_DWORD *)v43 = 0;
    v46 = 0.0;
    *v38 = 1.0;
  }
  else
  {
    v44 = (float)(1.0 / v42) * *(float *)v43;
    *(float *)v43 = v44;
    v45 = (float)(1.0 / v42) * *v38;
    *v38 = v45;
    v46 = (float)(1.0 / v42) * *v41;
  }
  v47 = 24240 * v28 + v105;
  v103 = v28;
  *v41 = v46;
  *(float *)(v47 + 32) = atan2f(COERCE_FLOAT(LODWORD(v44) ^ 0x80000000), v45);
  v48 = *(_QWORD *)(v43 + 8);
  *(_QWORD *)(v47 + 24200) = *(_QWORD *)v43;
  *(_QWORD *)(v47 + 24208) = v48;
  v49 = atan2f(COERCE_FLOAT(*(_DWORD *)(v47 + 24200) ^ 0x80000000), *(float *)(v47 + 24204));
  v50 = (float)(0.5 - (float)((float)((float)qword_7B18C0 / 100000.0) - *(float *)(v47 + 24220)))
      + (float)(0.5 - (float)((float)((float)qword_7B18C0 / 100000.0) - *(float *)(v47 + 24220)));
  v51 = flt_3D93DC * fabsf(*(float *)(v47 + 24196) - v49);
  if ( v50 < 0.0 )
    v50 = 0.0;
  v52 = 1.0;
  v53 = v51 + (float)(*(float *)(v47 + 24216) * v50);
  if ( v53 > 1.0 )
    v53 = 1.0;
  *(float *)(v47 + 24216) = v53;
  *(float *)(v47 + 24220) = (float)qword_7B18C0 / 100000.0;
  *(float *)(v47 + 24196) = v49;
  if ( *a18 != -1 )
  {
    *(_DWORD *)(v47 + 40) = 1;
    if ( *a18 >= 0 )
    {
      v60 = item_kinds + 3120 * *a18;
      v61 = *(unsigned __int8 *)(v60 + 3016);
      v62 = *(_DWORD *)(v60 + 3048);
      if ( !(v61 ^ 1 | v62) )
        v62 = 100;
      if ( v62 )
      {
        v63 = HIBYTE(a18[1]);
        if ( v63 > 4 )
        {
          if ( v63 > 0x11 )
          {
            if ( v63 > 0x18 )
            {
              switch ( v63 )
              {
                case 0x19u:
                  v62 += 47;
                  break;
                case 0x1Bu:
                  v62 += 83;
                  break;
                case 0x1Du:
                  v62 += 155;
                  break;
                case 0x20u:
                  v62 += 5;
                  break;
                default:
                  break;
              }
            }
            else if ( v63 == 18 )
            {
              v62 += 10;
            }
          }
          else if ( v63 == 5 )
          {
            v62 -= 26;
          }
        }
        else if ( v63 == 1 )
        {
          v62 -= 56;
        }
        v52 = (float)v62;
        if ( v62 < 1 )
          v52 = 1.0;
      }
      else
      {
        v52 = 0.0;
      }
    }
    v76 = 24240 * v28 + v105;
    *(float *)(v76 + 23700) = v52;
    Agent::set_hit_points(v29, (float *)(v76 + 23700));
    v77 = 0;
    v78 = 0;
    if ( *a18 >= 0 )
    {
      v79 = *(_DWORD *)(item_kinds + 3120 * *a18 + 3068);
      v78 = 0;
      if ( v79 )
      {
        v78 = *(_DWORD *)(item_kinds + 3120 * *a18 + 3068);
        switch ( *((_BYTE *)a18 + 7) )
        {
          case 1:
            v78 = v79 - 4;
            break;
          case 2:
            v78 = v79 - 3;
            break;
          case 3:
          case 4:
          case 6:
          case 8:
          case 9:
          case 0xA:
          case 0xB:
          case 0xC:
          case 0xD:
          case 0xE:
          case 0xF:
          case 0x10:
          case 0x11:
          case 0x13:
          case 0x14:
          case 0x17:
          case 0x1C:
            break;
          case 5:
            v78 = v79 - 2;
            break;
          case 7:
            v78 = v79 - 1;
            break;
          case 0x12:
          case 0x1A:
            v78 = v79 + 3;
            break;
          case 0x15:
            v78 = v79 - 3;
            break;
          case 0x16:
            v78 = v79 - 2;
            break;
          case 0x18:
            v78 = v79 + 1;
            break;
          case 0x19:
            v78 = v79 + 2;
            break;
          case 0x1B:
            v78 = v79 + 4;
            break;
          case 0x1D:
            v78 = v79 + 6;
            break;
          default:
            v78 = *(_DWORD *)(item_kinds + 3120 * *a18 + 3068);
            break;
        }
      }
      if ( v78 < 0 )
        v78 = 0;
    }
    *(_DWORD *)(v76 + 1252) = v78;
    if ( *a18 >= 0 )
    {
      v80 = *(_DWORD *)(item_kinds + 3120 * *a18 + 3068);
      v77 = 0;
      if ( v80 )
      {
        v77 = *(_DWORD *)(item_kinds + 3120 * *a18 + 3068);
        switch ( *((_BYTE *)a18 + 7) )
        {
          case 1:
            v77 = v80 - 4;
            break;
          case 2:
            v77 = v80 - 3;
            break;
          case 3:
          case 4:
          case 6:
          case 8:
          case 9:
          case 0xA:
          case 0xB:
          case 0xC:
          case 0xD:
          case 0xE:
          case 0xF:
          case 0x10:
          case 0x11:
          case 0x13:
          case 0x14:
          case 0x17:
          case 0x1C:
            break;
          case 5:
            v77 = v80 - 2;
            break;
          case 7:
            v77 = v80 - 1;
            break;
          case 0x12:
          case 0x1A:
            v77 = v80 + 3;
            break;
          case 0x15:
            v77 = v80 - 3;
            break;
          case 0x16:
            v77 = v80 - 2;
            break;
          case 0x18:
            v77 = v80 + 1;
            break;
          case 0x19:
            v77 = v80 + 2;
            break;
          case 0x1B:
            v77 = v80 + 4;
            break;
          case 0x1D:
            v77 = v80 + 6;
            break;
          default:
            v77 = *(_DWORD *)(item_kinds + 3120 * *a18 + 3068);
            break;
        }
      }
      if ( v77 < 0 )
        v77 = 0;
    }
    v81 = (_DWORD *)(24240 * v28 + v105);
    v81[314] = v77;
    v82 = 0;
    if ( *a18 >= 0 )
    {
      v83 = *(_DWORD *)(item_kinds + 3120 * *a18 + 3068);
      v82 = 0;
      if ( v83 )
      {
        v82 = *(_DWORD *)(item_kinds + 3120 * *a18 + 3068);
        switch ( *((_BYTE *)a18 + 7) )
        {
          case 1:
            v82 = v83 - 4;
            break;
          case 2:
            v82 = v83 - 3;
            break;
          case 3:
          case 4:
          case 6:
          case 8:
          case 9:
          case 0xA:
          case 0xB:
          case 0xC:
          case 0xD:
          case 0xE:
          case 0xF:
          case 0x10:
          case 0x11:
          case 0x13:
          case 0x14:
          case 0x17:
          case 0x1C:
            break;
          case 5:
            v82 = v83 - 2;
            break;
          case 7:
            v82 = v83 - 1;
            break;
          case 0x12:
          case 0x1A:
            v82 = v83 + 3;
            break;
          case 0x15:
            v82 = v83 - 3;
            break;
          case 0x16:
            v82 = v83 - 2;
            break;
          case 0x18:
            v82 = v83 + 1;
            break;
          case 0x19:
            v82 = v83 + 2;
            break;
          case 0x1B:
            v82 = v83 + 4;
            break;
          case 0x1D:
            v82 = v83 + 6;
            break;
          default:
            v82 = *(_DWORD *)(item_kinds + 3120 * *a18 + 3068);
            break;
        }
      }
      if ( v82 < 0 )
        v82 = 0;
    }
    v81[315] = v82;
    v81[69] = a19;
    v81[70] = a19;
    v81[272] = -1;
    *v102 = -1;
    v81[274] = -1;
    goto LABEL_108;
  }
  *(_DWORD *)(v47 + 40) = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * a4 + 608);
  *(_DWORD *)(v47 + 1096) = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * a4 + 716);
  v54 = *(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * a4;
  v55 = *(_WORD *)(v54 + 658);
  v56 = *(_DWORD *)(v54 + 624);
  v57 = v55 & 0xF;
  if ( v57 > dword_2784EF4 )
    v57 = dword_2784EF4;
  *(float *)(v47 + 23700) = (float)(v56 + 2 * v57 + 35);
  v58 = *(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * a4;
  if ( (*(_BYTE *)(v58 + 584) & 0x10) != 0 )
  {
    v59 = (float *)(v58 + 696);
LABEL_36:
    Agent::set_hit_points(v29, v59);
    goto LABEL_108;
  }
  Agent::set_hit_points(v29, (float *)(v47 + 23700));
  if ( *(_DWORD *)(cur_game + 1736) == a5 )
  {
    if ( *(_DWORD *)(cur_game + 82088) <= a5 )
      rgl_error("Hash vector failed at index %d", a5);
    if ( a5 > 0x2716 || (v64 = cur_game + 8 * a5, *(_DWORD *)(v64 + 2000) != a5) )
    {
      v65 = a5 % 0x2717;
      if ( *(_DWORD *)(cur_game + 8 * (a5 % 0x2717) + 2000) != a5 )
      {
        v66 = 1;
        do
        {
          v67 = v66;
          v65 = (int)(v65 + 79) % 10007;
          if ( *(_DWORD *)(cur_game + 8 * v65 + 2000) == a5 )
            break;
          ++v66;
        }
        while ( v67 < 1000 );
        v68 = -1;
        if ( v67 >= 1000 )
        {
LABEL_57:
          if ( *(float *)(23824 * (v68 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v68 >> 4)) + 512) > 0.5 )
          {
            v69 = *(_DWORD *)(cur_game + 1736);
            if ( *(_DWORD *)(cur_game + 82088) <= v69 )
              rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
            if ( v69 > 0x2716 || (v70 = cur_game + 8 * v69, *(_DWORD *)(v70 + 2000) != v69) )
            {
              v71 = v69 % 0x2717;
              if ( *(_DWORD *)(cur_game + 8 * (v69 % 0x2717) + 2000) != v69 )
              {
                v72 = 1;
                do
                {
                  v73 = v72;
                  v71 = (int)(v71 + 79) % 10007;
                  if ( *(_DWORD *)(cur_game + 8 * v71 + 2000) == v69 )
                    break;
                  ++v72;
                }
                while ( v73 < 1000 );
                v74 = -1;
                if ( v73 >= 1000 )
                  goto LABEL_69;
              }
              v70 = cur_game + 8 * v71;
            }
            v74 = *(_DWORD *)(v70 + 2004);
LABEL_69:
            v75 = 23824 * (v74 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v74 >> 4));
            v59 = &v111;
            v111 = *(float *)(24240 * v28 + v105 + 23704) * (float)(1.5 - *(float *)(v75 + 512));
            goto LABEL_36;
          }
          goto LABEL_108;
        }
      }
      v64 = cur_game + 8 * v65;
    }
    v68 = *(_DWORD *)(v64 + 2004);
    goto LABEL_57;
  }
LABEL_108:
  v84 = (_DWORD *)(24240 * v28 + v105);
  v84[5924] = v84[5926];
  v84[12] = 1;
  v84[320] = a12;
  v84[350] = (a12 >> 4) & 1;
  *((_DWORD *)v29 + 5910) = a11;
  v85 = v84 + 2;
  if ( v84[2] == *(_DWORD *)(a1 + 120) )
  {
    v84[13] |= 1u;
    v84[152] = 2;
  }
  else
  {
    v86 = off_7B8FDC == 0;
    if ( off_7B8FDC )
      v86 = a15 == -1;
    if ( v86 )
      *(_DWORD *)(24240 * v103 + v105 + 608) = 1;
  }
  v87 = 24240 * v103 + v105;
  v84[12] = 1;
  *(_DWORD *)(v87 + 1124) = -1;
  *(_BYTE *)(v87 + 1204) = 1;
  *(_DWORD *)(v87 + 1132) = -1;
  *(_BYTE *)(v87 + 1205) = 1;
  *(_DWORD *)(v87 + 1140) = -1;
  *(_BYTE *)(v87 + 1206) = 1;
  *(_DWORD *)(v87 + 1148) = -1;
  *(_BYTE *)(v87 + 1207) = 1;
  *(_DWORD *)(v87 + 1156) = -1;
  *(_BYTE *)(v87 + 1208) = 1;
  *(_DWORD *)(v87 + 1164) = -1;
  *(_BYTE *)(v87 + 1209) = 1;
  *(_DWORD *)(v87 + 1172) = -1;
  *(_BYTE *)(v87 + 1210) = 1;
  *(_DWORD *)(v87 + 1180) = -1;
  *(_BYTE *)(v87 + 1211) = 1;
  *(_DWORD *)(v87 + 1188) = -1;
  *(_BYTE *)(v87 + 1212) = 1;
  *(_DWORD *)(v87 + 1196) = -1;
  *(_BYTE *)(v87 + 1213) = 1;
  Mission::create_agent((Mission *)a1, v29);
  *(_DWORD *)(v87 + 1404) = a12;
  *a17 = -1;
  Mission::get_equipment((Mission *)v109, a4, 8u, a11, a13, a14, 0, &v110);
  v88 = v109[0];
  v89 = v109[1];
  *a17 = v109[0];
  a17[1] = v89;
  if ( v88 >= 0 )
    *(_DWORD *)(v87 + 272) = 0;
  if ( off_7B8FDC )
  {
    if ( ((unsigned int)off_7B8FDC & 0xFFFFFFFE) != 2 )
      goto LABEL_124;
    goto LABEL_123;
  }
  if ( *v85 == *(_DWORD *)(a1 + 120)
    && ((*(_BYTE *)(a1 + 49556) & 1) != 0
     || (*(_BYTE *)(mission_templates + 472 * *(_DWORD *)(a1 + 46032) + 288) & 2) != 0) )
  {
LABEL_123:
    Agent::equip_next_weapon(v29, 1);
    Agent::equip_next_weapon(v29, 0);
  }
LABEL_124:
  Agent::update_weapons(v29);
  *(_DWORD *)(24240 * v103 + v105 + 272) = -1;
  if ( !off_7B8FDC )
  {
    v90 = *v102;
    if ( (unsigned int)*v102 > 7 )
      v90 = 7;
LABEL_132:
    v108 = 0;
    Agent_group::listen_all((Agent_group *)(a1 + 16 * v90 + 41616), &v112, &v108);
    goto LABEL_133;
  }
  if ( off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) && *((int *)v29 + 14) >= 0 )
  {
    v90 = *v102;
    if ( (unsigned int)*v102 > 0xFA )
      v90 = 250;
    goto LABEL_132;
  }
LABEL_133:
  if ( *(int *)(a1 + 120) < 0 )
    goto LABEL_141;
  if ( *(_BYTE *)(a1 + 49901)
    && Agent::is_enemy(
         (_DWORD *)(24240 * (*(_DWORD *)(a1 + 120) & 0xF)
                  + *(_DWORD *)(*(_DWORD *)(a1 + 24) + ((*(_DWORD *)(a1 + 120) >> 2) & 0x3FFFFFFC))),
         v29) )
  {
    v91 = (rglString *)&v107;
    *(_BYTE *)(a1 + 49901) = 0;
    v92 = "ui_new_enemies_have_arrived";
LABEL_140:
    rglString::rglString(v91, v92);
    text = Language_Manager::get_text((Language_Manager *)language_manager, v91);
    rglWindow_manager::post_qued_msg_line((rglWindow_manager *)rgl_window_manager, (const rglString *)text, -1);
    rglString::~rglString(v91);
    goto LABEL_141;
  }
  if ( *(_BYTE *)(a1 + 49900)
    && Agent::is_friend(
         (Agent *)(24240 * (*(_DWORD *)(a1 + 120) & 0xF)
                 + *(_DWORD *)(*(_DWORD *)(a1 + 24) + ((*(_DWORD *)(a1 + 120) >> 2) & 0x3FFFFFFC))),
         v29) == 1 )
  {
    v91 = (rglString *)&v106;
    *(_BYTE *)(a1 + 49900) = 0;
    v92 = "ui_reinforcements_have_arrived";
    goto LABEL_140;
  }
LABEL_141:
  if ( *v85 == *(_DWORD *)(a1 + 120) )
    Mission::reset_first_third_person_view((Mission *)a1);
  v94 = 0;
  qword_7B2060 = v112;
  qword_7B2068 = a3;
  *(_BYTE *)(24240 * v103 + v105 + 1060) = 0;
  v95 = mission_templates + 472 * *(_DWORD *)(a1 + 46032);
  v97 = *(_DWORD *)(v95 + 460);
  v96 = (_DWORD *)(v95 + 460);
  if ( v97 >= 1 )
  {
    v98 = (_DWORD *)(mission_templates + 472 * *(_DWORD *)(a1 + 46032) + 464);
    v99 = 0;
    do
    {
      Trigger::tick((Trigger *)(*v98 + v94), -25);
      v94 += 376;
      ++v99;
    }
    while ( v99 < *v96 );
  }
  return v112;
}
