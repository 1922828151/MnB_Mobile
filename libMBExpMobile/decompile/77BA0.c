/*
 * func-name: _ZN5Agent24set_human_walk_animationERK7rglVec2RKf
 * func-address: 0x77ba0
 * export-type: decompile
 * callers: 0x78fd4, 0x7bb98
 * callees: 0x516b8, 0x51cac, 0x51de4, 0x753c8, 0x786bc, 0x7883c, 0x20a030
 */

unsigned int __fastcall Agent::set_human_walk_animation(int a1, float *a2, float *a3)
{
  int hand_mode; // r5
  float v6; // r7
  float v7; // s18
  float v8; // s0
  int i; // r11
  int v10; // r0
  int v11; // r4
  int v12; // r1
  int v13; // r0
  float v14; // s20
  float v15; // s22
  float v16; // r0
  float v17; // s0
  float v18; // s2
  float v19; // r0
  int v20; // r6
  int *v21; // r8
  int v22; // r1
  float v23; // s0
  float v24; // s8
  float v25; // s2
  float v26; // s6
  int v27; // r0
  bool v28; // zf
  bool v29; // zf
  int *v30; // r1
  int *v31; // r2
  float v32; // s2
  float v33; // s0
  float v34; // s6
  int v35; // r0
  bool v36; // zf
  bool v37; // zf
  bool v38; // zf
  int v39; // r0
  int v40; // r0
  bool v41; // zf
  bool v42; // zf
  int v43; // r0
  bool v44; // zf
  bool v45; // zf
  int v46; // r0
  bool v47; // zf
  bool v48; // zf
  int v49; // r0
  bool v50; // zf
  bool v51; // zf
  bool v52; // zf
  int v53; // r0
  unsigned int result; // r0
  int v55; // r0
  bool v56; // zf
  bool v57; // zf
  int v58; // r0
  bool v59; // zf
  bool v60; // zf
  int v61; // r0
  bool v62; // zf
  bool v63; // zf
  int v64; // r0
  bool v65; // zf
  bool v66; // zf
  int v67; // r0
  bool v68; // zf
  bool v69; // zf
  int v70; // r0
  bool v71; // zf
  bool v72; // zf
  int v73; // r0
  bool v74; // zf
  bool v75; // zf
  int v76; // r0
  bool v77; // zf
  bool v78; // zf
  int v79; // r0
  bool v80; // zf
  bool v81; // zf
  int v82; // r0
  bool v83; // zf
  bool v84; // zf
  float v85; // s0
  int v87; // [sp+Ch] [bp-11Ch] BYREF
  int v88; // [sp+10h] [bp-118h] BYREF
  int v89; // [sp+14h] [bp-114h] BYREF
  int v90; // [sp+18h] [bp-110h] BYREF
  int v91; // [sp+1Ch] [bp-10Ch] BYREF
  int v92; // [sp+20h] [bp-108h] BYREF
  int v93; // [sp+24h] [bp-104h] BYREF
  int v94; // [sp+28h] [bp-100h] BYREF
  int v95; // [sp+2Ch] [bp-FCh] BYREF
  int v96; // [sp+30h] [bp-F8h] BYREF
  int v97; // [sp+34h] [bp-F4h] BYREF
  int v98; // [sp+38h] [bp-F0h] BYREF
  int v99; // [sp+3Ch] [bp-ECh] BYREF
  int v100; // [sp+40h] [bp-E8h] BYREF
  int v101; // [sp+44h] [bp-E4h] BYREF
  int v102; // [sp+48h] [bp-E0h] BYREF
  int v103; // [sp+4Ch] [bp-DCh] BYREF
  int v104; // [sp+50h] [bp-D8h] BYREF
  int v105; // [sp+54h] [bp-D4h] BYREF
  int v106; // [sp+58h] [bp-D0h] BYREF
  int v107; // [sp+5Ch] [bp-CCh] BYREF
  int v108; // [sp+60h] [bp-C8h] BYREF
  int v109; // [sp+64h] [bp-C4h] BYREF
  int v110; // [sp+68h] [bp-C0h] BYREF
  int v111; // [sp+6Ch] [bp-BCh] BYREF
  int v112; // [sp+70h] [bp-B8h] BYREF
  int v113; // [sp+74h] [bp-B4h] BYREF
  int v114; // [sp+78h] [bp-B0h] BYREF
  int v115; // [sp+7Ch] [bp-ACh] BYREF
  int v116; // [sp+80h] [bp-A8h] BYREF
  int v117; // [sp+84h] [bp-A4h] BYREF
  int v118; // [sp+88h] [bp-A0h] BYREF
  int v119; // [sp+8Ch] [bp-9Ch] BYREF
  int v120; // [sp+90h] [bp-98h] BYREF
  int v121; // [sp+94h] [bp-94h] BYREF
  int v122; // [sp+98h] [bp-90h] BYREF
  int v123; // [sp+9Ch] [bp-8Ch] BYREF
  _BYTE v124[32]; // [sp+A0h] [bp-88h] BYREF
  float v125; // [sp+C0h] [bp-68h]
  float v126; // [sp+C4h] [bp-64h]

  hand_mode = Agent::get_hand_mode((Agent *)a1);
  v6 = sqrtf((float)(*a2 * *a2) + (float)(a2[1] * a2[1]));
  v7 = *(float *)(a1 + 632);
  v8 = sqrtf((float)(*(float *)(a1 + 692) * *(float *)(a1 + 692)) + (float)(*(float *)(a1 + 696) * *(float *)(a1 + 696)));
  for ( i = *(_DWORD *)(a1 + 704) & 7; ; --i )
  {
    while ( v6 > flt_3A1AA0[2 * i + 1] )
      ++i;
    if ( v6 >= flt_3A1AA0[2 * i] )
      break;
  }
  if ( i == 1 )
  {
    i = 1;
    if ( (float)((float)((float)(*a2 * *(float *)(a1 + 692)) + (float)(a2[1] * *(float *)(a1 + 696)))
               / (float)((float)(v6 * v8) + 0.001)) > 0.1
      && v8 > 2.32 )
    {
      i = 2;
    }
  }
  if ( dword_4513C8 )
  {
    if ( *(_BYTE *)(a1 + 296) )
    {
      i = -1;
    }
    else if ( *(_DWORD *)(a1 + 832) == 124 && *(float *)(a1 + 860) < 0.99 && *a2 == 0.0 && a2[1] == 0.0 )
    {
      i = -1;
    }
  }
  v10 = *(_DWORD *)(a1 + 880);
  v11 = 0;
  if ( v10 >= 0 )
  {
    v12 = *(_DWORD *)(*(_DWORD *)(a1 + 1272) + 696);
    if ( *(float *)(*(_DWORD *)(v12 + 72) + 200) > 0.05 )
    {
      v13 = *(_DWORD *)(actions + 308 * v10 + 144) + 284 * *(_DWORD *)(a1 + 888);
      v123 = 0;
      rglSkeleton::get_object_bone_frame_in_anim(v124, v12, v13 + 24, &v123, a1 + 908);
      v14 = v125;
      v15 = v126;
      v16 = sqrtf((float)(v14 * v14) + (float)(v15 * v15));
      if ( v16 <= 0.0 )
      {
        v17 = 1.0;
        v18 = 0.0;
      }
      else
      {
        v17 = v15 / v16;
        v18 = v14 / v16;
      }
      v19 = atan2f(COERCE_FLOAT(LODWORD(v18) ^ 0x80000000), v17);
      v11 = -1;
      if ( v19 <= 0.5 )
        v11 = v19 < -0.5;
    }
  }
  v20 = *(_DWORD *)(a1 + 612);
  if ( v11 == v20 )
  {
    v20 = v11;
    goto LABEL_33;
  }
  v21 = &rgl_cur_msec[2 * *(_DWORD *)(a1 + 616)];
  if ( (float)((float)(__int64)(*(_QWORD *)v21 - *(_QWORD *)(a1 + 624)) / 100000.0) > 0.45 )
  {
    if ( v11 >= v20 )
    {
      if ( v11 <= v20 )
      {
LABEL_32:
        *(_QWORD *)(a1 + 624) = *(_QWORD *)v21;
        goto LABEL_33;
      }
      ++v20;
    }
    else
    {
      --v20;
    }
    *(_DWORD *)(a1 + 612) = v20;
    goto LABEL_32;
  }
LABEL_33:
  if ( i == 1 )
  {
    v32 = a2[1];
    v33 = *a2;
    v34 = fabsf(*a2);
    v7 = *(float *)(a1 + 632) * 1.5;
    if ( (float)(fabsf(v32) * 0.5) <= v34 )
    {
      if ( v32 <= (float)(v34 * 0.5) )
      {
        if ( (float)(v34 * 0.5) >= (float)-v32 )
        {
          if ( v33 <= 0.0 )
          {
            v92 = 0;
            v76 = 97;
            v77 = v20 == -1;
            if ( v20 != -1 )
            {
              v76 = 96;
              v77 = v20 == 1;
            }
            if ( !v77 )
            {
              v76 = 95;
              v78 = hand_mode == 2;
              if ( hand_mode != 2 )
              {
                v76 = 94;
                v78 = hand_mode == 3;
              }
              if ( !v78 )
              {
                v76 = 92;
                if ( hand_mode == 1 )
                  v76 = 93;
              }
            }
            v91 = v76;
            v30 = &v92;
            v31 = &v91;
          }
          else
          {
            v94 = 0;
            v64 = 91;
            v65 = v20 == -1;
            if ( v20 != -1 )
            {
              v64 = 90;
              v65 = v20 == 1;
            }
            if ( !v65 )
            {
              v64 = 89;
              v66 = hand_mode == 2;
              if ( hand_mode != 2 )
              {
                v64 = 88;
                v66 = hand_mode == 3;
              }
              if ( !v66 )
              {
                v64 = 86;
                if ( hand_mode == 1 )
                  v64 = 87;
              }
            }
            v93 = v64;
            v30 = &v94;
            v31 = &v93;
          }
        }
        else if ( v33 <= 0.0 )
        {
          v96 = 0;
          v70 = 115;
          v71 = v20 == -1;
          if ( v20 != -1 )
          {
            v70 = 114;
            v71 = v20 == 1;
          }
          if ( !v71 )
          {
            v70 = 113;
            v72 = hand_mode == 2;
            if ( hand_mode != 2 )
            {
              v70 = 112;
              v72 = hand_mode == 3;
            }
            if ( !v72 )
            {
              v70 = 110;
              if ( hand_mode == 1 )
                v70 = 111;
            }
          }
          v95 = v70;
          v30 = &v96;
          v31 = &v95;
        }
        else
        {
          v98 = 0;
          v49 = 121;
          v50 = v20 == -1;
          if ( v20 != -1 )
          {
            v49 = 120;
            v50 = v20 == 1;
          }
          if ( !v50 )
          {
            v49 = 119;
            v51 = hand_mode == 2;
            if ( hand_mode != 2 )
            {
              v49 = 118;
              v51 = hand_mode == 3;
            }
            if ( !v51 )
            {
              v49 = 116;
              if ( hand_mode == 1 )
                v49 = 117;
            }
          }
          v97 = v49;
          v30 = &v98;
          v31 = &v97;
        }
      }
      else if ( v33 <= 0.0 )
      {
        v100 = 0;
        v58 = 109;
        v59 = v20 == -1;
        if ( v20 != -1 )
        {
          v58 = 108;
          v59 = v20 == 1;
        }
        if ( !v59 )
        {
          v58 = 107;
          v60 = hand_mode == 2;
          if ( hand_mode != 2 )
          {
            v58 = 106;
            v60 = hand_mode == 3;
          }
          if ( !v60 )
          {
            v58 = 104;
            if ( hand_mode == 1 )
              v58 = 105;
          }
        }
        v99 = v58;
        v30 = &v100;
        v31 = &v99;
      }
      else
      {
        v102 = 0;
        v40 = 103;
        v41 = v20 == -1;
        if ( v20 != -1 )
        {
          v40 = 102;
          v41 = v20 == 1;
        }
        if ( !v41 )
        {
          v40 = 101;
          v42 = hand_mode == 2;
          if ( hand_mode != 2 )
          {
            v40 = 100;
            v42 = hand_mode == 3;
          }
          if ( !v42 )
          {
            v40 = 98;
            if ( hand_mode == 1 )
              v40 = 99;
          }
        }
        v101 = v40;
        v30 = &v102;
        v31 = &v101;
      }
    }
    else if ( v32 <= 0.0 )
    {
      v104 = 0;
      v46 = 85;
      v47 = v20 == -1;
      if ( v20 != -1 )
      {
        v46 = 84;
        v47 = v20 == 1;
      }
      if ( !v47 )
      {
        v46 = 82;
        v48 = hand_mode == 2;
        if ( hand_mode != 2 )
        {
          v46 = 83;
          v48 = hand_mode == 3;
        }
        if ( !v48 )
        {
          v46 = 80;
          if ( hand_mode == 1 )
            v46 = 81;
        }
      }
      v103 = v46;
      v30 = &v104;
      v31 = &v103;
    }
    else
    {
      v106 = 0;
      v35 = 79;
      v36 = v20 == -1;
      if ( v20 != -1 )
      {
        v35 = 78;
        v36 = v20 == 1;
      }
      if ( !v36 )
      {
        v35 = 76;
        v37 = hand_mode == 2;
        if ( hand_mode != 2 )
        {
          v35 = 77;
          v37 = hand_mode == 3;
        }
        if ( !v37 )
        {
          v35 = 75;
          if ( hand_mode != 1 )
            v35 = *(_DWORD *)(a1 + 288);
        }
      }
      v105 = v35;
      v30 = &v106;
      v31 = &v105;
    }
    goto LABEL_215;
  }
  if ( i == -1 )
    goto LABEL_120;
  if ( i != 2 )
  {
    if ( !*(_DWORD *)(cur_game + 82104) || *(_DWORD *)(a1 + 8) != *(_DWORD *)(cur_mission + 120) )
    {
      if ( *a3 < -0.01 )
      {
        v38 = hand_mode == 2;
        v90 = 0;
        v39 = 16;
        if ( hand_mode != 2 )
        {
          v39 = 18;
          v38 = hand_mode == 3;
        }
        if ( !v38 )
        {
          v39 = 12;
          if ( hand_mode == 1 )
            v39 = 14;
        }
        v89 = v39;
        v30 = &v90;
        v31 = &v89;
        goto LABEL_215;
      }
      if ( *a3 > 0.01 )
      {
        v52 = hand_mode == 2;
        v88 = 0;
        v53 = 17;
        if ( hand_mode != 2 )
        {
          v53 = 19;
          v52 = hand_mode == 3;
        }
        if ( !v52 )
        {
          v53 = 13;
          if ( hand_mode == 1 )
            v53 = 15;
        }
        v87 = v53;
        v30 = &v88;
        v31 = &v87;
        goto LABEL_215;
      }
    }
LABEL_120:
    result = Agent::set_stand_action((Agent *)a1);
    goto LABEL_216;
  }
  v22 = (unsigned __int8)*(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *(_DWORD *)(a1 + 648) + 652) >> 4;
  if ( v22 > dword_2783B88 )
    v22 = dword_2783B88;
  v7 = (float)((float)(*(float *)(a1 + 632) * 2.1) * (float)((float)v22 + 30.0)) / 30.0;
  v23 = a2[1];
  v24 = fabsf(v23) * 0.5;
  if ( v23 < -0.1 )
    v7 = v7 * 0.7;
  v25 = *a2;
  v26 = fabsf(*a2);
  if ( v24 <= v26 )
  {
    if ( v23 <= (float)(v26 * 0.5) )
    {
      if ( (float)(v26 * 0.5) >= (float)-v23 )
      {
        if ( v25 <= 0.0 )
        {
          v108 = 0;
          v82 = 73;
          v83 = v20 == -1;
          if ( v20 != -1 )
          {
            v82 = 72;
            v83 = v20 == 1;
          }
          if ( !v83 )
          {
            v82 = 71;
            v84 = hand_mode == 2;
            if ( hand_mode != 2 )
            {
              v82 = 70;
              v84 = hand_mode == 3;
            }
            if ( !v84 )
            {
              v82 = 68;
              if ( hand_mode == 1 )
                v82 = 69;
            }
          }
          v107 = v82;
          v30 = &v108;
          v31 = &v107;
        }
        else
        {
          v110 = 0;
          v73 = 67;
          v74 = v20 == -1;
          if ( v20 != -1 )
          {
            v73 = 66;
            v74 = v20 == 1;
          }
          if ( !v74 )
          {
            v73 = 65;
            v75 = hand_mode == 2;
            if ( hand_mode != 2 )
            {
              v73 = 64;
              v75 = hand_mode == 3;
            }
            if ( !v75 )
            {
              v73 = 62;
              if ( hand_mode == 1 )
                v73 = 63;
            }
          }
          v109 = v73;
          v30 = &v110;
          v31 = &v109;
        }
      }
      else if ( v25 <= 0.0 )
      {
        v112 = 0;
        v79 = 61;
        v80 = v20 == -1;
        if ( v20 != -1 )
        {
          v79 = 60;
          v80 = v20 == 1;
        }
        if ( !v80 )
        {
          v79 = 58;
          v81 = hand_mode == 2;
          if ( hand_mode != 2 )
          {
            v79 = 59;
            v81 = hand_mode == 3;
          }
          if ( !v81 )
          {
            v79 = 56;
            if ( hand_mode == 1 )
              v79 = 57;
          }
        }
        v111 = v79;
        v30 = &v112;
        v31 = &v111;
      }
      else
      {
        v114 = 0;
        v61 = 55;
        v62 = v20 == -1;
        if ( v20 != -1 )
        {
          v61 = 54;
          v62 = v20 == 1;
        }
        if ( !v62 )
        {
          v61 = 52;
          v63 = hand_mode == 2;
          if ( hand_mode != 2 )
          {
            v61 = 53;
            v63 = hand_mode == 3;
          }
          if ( !v63 )
          {
            v61 = 50;
            if ( hand_mode == 1 )
              v61 = 51;
          }
        }
        v113 = v61;
        v30 = &v114;
        v31 = &v113;
      }
    }
    else if ( v25 <= 0.0 )
    {
      v116 = 0;
      v67 = 43;
      v68 = v20 == -1;
      if ( v20 != -1 )
      {
        v67 = 42;
        v68 = v20 == 1;
      }
      if ( !v68 )
      {
        v67 = 40;
        v69 = hand_mode == 2;
        if ( hand_mode != 2 )
        {
          v67 = 41;
          v69 = hand_mode == 3;
        }
        if ( !v69 )
        {
          v67 = 38;
          if ( hand_mode == 1 )
            v67 = 39;
        }
      }
      v115 = v67;
      v30 = &v116;
      v31 = &v115;
    }
    else
    {
      v118 = 0;
      v43 = 37;
      v44 = v20 == -1;
      if ( v20 != -1 )
      {
        v43 = 36;
        v44 = v20 == 1;
      }
      if ( !v44 )
      {
        v43 = 34;
        v45 = hand_mode == 2;
        if ( hand_mode != 2 )
        {
          v43 = 35;
          v45 = hand_mode == 3;
        }
        if ( !v45 )
        {
          v43 = 32;
          if ( hand_mode == 1 )
            v43 = 33;
        }
      }
      v117 = v43;
      v30 = &v118;
      v31 = &v117;
    }
  }
  else if ( v23 <= 0.0 )
  {
    v120 = 0;
    v55 = 49;
    v56 = v20 == -1;
    if ( v20 != -1 )
    {
      v55 = 48;
      v56 = v20 == 1;
    }
    if ( !v56 )
    {
      v55 = 46;
      v57 = hand_mode == 2;
      if ( hand_mode != 2 )
      {
        v55 = 47;
        v57 = hand_mode == 3;
      }
      if ( !v57 )
      {
        v55 = 44;
        if ( hand_mode == 1 )
          v55 = 45;
      }
    }
    v119 = v55;
    v30 = &v120;
    v31 = &v119;
  }
  else
  {
    v122 = 0;
    v27 = 31;
    v28 = v20 == -1;
    if ( v20 != -1 )
    {
      v27 = 30;
      v28 = v20 == 1;
    }
    if ( !v28 )
    {
      v27 = 28;
      v29 = hand_mode == 2;
      if ( hand_mode != 2 )
      {
        v27 = 29;
        v29 = hand_mode == 3;
      }
      if ( !v29 )
      {
        v27 = 26;
        if ( hand_mode == 1 )
          v27 = 27;
      }
    }
    v30 = &v122;
    v31 = &v121;
    v121 = v27;
  }
LABEL_215:
  result = Agent::set_action_channel((Agent *)a1, v30, v31);
LABEL_216:
  v85 = v6 / v7;
  if ( (float)(v6 / v7) > 1.8 )
    v85 = 1.8;
  *(float *)(a1 + 700) = v85;
  if ( v85 <= 0.001 )
  {
    result = 1065353216;
    *(_DWORD *)(a1 + 864) = 1065353216;
  }
  else
  {
    *(float *)(a1 + 864) = 1.0 / v85;
  }
  if ( i >= 0 )
  {
    result = *(_DWORD *)(a1 + 704) & 0xFFFFFFF8 | i;
    *(_DWORD *)(a1 + 704) = result;
  }
  return result;
}
