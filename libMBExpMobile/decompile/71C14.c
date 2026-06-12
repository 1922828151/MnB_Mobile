/*
 * func-name: _ZN5Agent18update_haptic_modeEv
 * func-address: 0x71c14
 * export-type: decompile
 * callers: 0x5a020
 * callees: 0x51de4, 0x753c8, 0xcd7a0
 */

char *__fastcall Agent::update_haptic_mode(Agent *this)
{
  int v1; // r3
  int v3; // r8
  char *v4; // r11
  int v5; // r7
  int *v6; // r11
  int v7; // t1
  int v8; // r2
  int *v9; // r6
  bool v10; // zf
  int v11; // r5
  int v12; // r1
  int v13; // r5
  int v14; // r1
  _BOOL4 v15; // r1
  int v16; // r7
  int v17; // r1
  bool v18; // zf
  int v19; // r7
  int v20; // r7
  int v21; // r1
  unsigned int v22; // r7
  unsigned int v23; // r3
  unsigned int v24; // r6
  unsigned int v25; // lr
  unsigned int v26; // r7
  int v27; // r1
  int v28; // r1
  unsigned int v29; // r5
  _BOOL4 v30; // r4
  unsigned int v31; // r1
  int v32; // r1
  unsigned int v33; // r10
  int v34; // r1
  int v35; // r1
  _BOOL4 v36; // r6
  int v37; // r1
  _BOOL4 v38; // r6
  int v39; // r1
  _BOOL4 v40; // r6
  int v41; // r1
  _BOOL4 v42; // r6
  int v43; // r1
  _BOOL4 v44; // r6
  int v45; // r1
  unsigned int v46; // r3
  _BOOL4 v47; // r4
  unsigned int v48; // r1
  int v49; // r1
  _BOOL4 v50; // r4
  int v51; // r1
  _BOOL4 v52; // r4
  int v53; // r1
  _BOOL4 v54; // r4
  int v55; // r1
  _BOOL4 v56; // r4
  int v57; // r1
  _BOOL4 v58; // r3
  unsigned int v59; // r0
  unsigned int v60; // r0
  int v61; // r2
  int *v62; // r1
  int *v63; // r2
  float v64; // s0
  float v65; // s2
  float v66; // s4
  float v67; // s0
  float v68; // s2
  float v69; // s4
  int v70; // r0
  int v71; // r2
  int v72; // r1
  int v73; // r3
  bool v74; // nf
  int v75; // r1
  int v76; // r2
  char *v77; // r1
  int v78; // r1
  int v79; // r1
  int v80; // r0
  char *result; // r0
  int v82; // [sp+0h] [bp-70h] BYREF
  int v83; // [sp+4h] [bp-6Ch] BYREF
  int v84; // [sp+8h] [bp-68h] BYREF
  int v85; // [sp+Ch] [bp-64h]
  int v86; // [sp+10h] [bp-60h]
  float v87; // [sp+14h] [bp-5Ch]
  float v88; // [sp+18h] [bp-58h]
  float v89; // [sp+1Ch] [bp-54h]
  int v90; // [sp+24h] [bp-4Ch]
  int v91; // [sp+28h] [bp-48h]
  int v92; // [sp+2Ch] [bp-44h] BYREF
  int v93; // [sp+30h] [bp-40h] BYREF
  int v94; // [sp+34h] [bp-3Ch] BYREF
  int v95; // [sp+38h] [bp-38h] BYREF
  int v96; // [sp+3Ch] [bp-34h] BYREF
  int v97; // [sp+40h] [bp-30h] BYREF
  int v98; // [sp+44h] [bp-2Ch] BYREF
  int v99; // [sp+48h] [bp-28h] BYREF

  v1 = -1;
  v3 = 0;
  v99 = -1;
  v98 = -1;
  v97 = -1;
  v96 = -1;
  do
  {
    while ( 1 )
    {
      v4 = (char *)this + 4 * v3;
      v7 = *((_DWORD *)v4 + 306);
      v6 = (int *)(v4 + 1224);
      v5 = v7;
      v8 = *(v6 - 2);
      if ( v8 == v7 )
        goto LABEL_162;
      if ( v8 < 0 )
        break;
      v9 = (int *)((char *)this + 8 * v8);
      if ( v9[281] < 0 )
        break;
      v10 = v3 == 0;
      if ( v3 )
        v10 = *((_DWORD *)this + 308) == 0;
      if ( !v10 )
        break;
      v11 = v9[281];
      if ( v11 < 0 )
        break;
      if ( *((_DWORD *)this + v8 + 309) && (*(_BYTE *)(item_kinds + 3120 * v11 + 3019) & 0x20) != 0 )
        ++v11;
      v12 = item_kinds + 3120 * v11;
      v13 = *(unsigned __int8 *)(v12 + 3016);
      if ( v13 == 7 )
      {
        v98 = 169;
        v14 = 86;
LABEL_48:
        v96 = v14;
        goto LABEL_162;
      }
      v25 = *(_DWORD *)(v12 + 3024) & 0xF0000000;
      v26 = *(_DWORD *)(v12 + 3028) & 7;
      if ( v13 == 8 )
      {
        v27 = 171;
        if ( !(v25 ^ 0xB0000000 | v26) )
          v27 = 173;
        v98 = v27;
        v14 = 84;
        goto LABEL_48;
      }
      if ( v3 )
      {
        v98 = 169;
        goto LABEL_162;
      }
      v33 = (v25 >> 29) | (8 * v26);
      if ( !(v33 | (v26 >> 29)) )
      {
        if ( !(v25 ^ 0x10000000 | v26) )
        {
          v1 = 145;
LABEL_53:
          v99 = v1;
          v34 = 68;
          goto LABEL_2;
        }
LABEL_168:
        if ( v13 == 4 )
        {
          v1 = 153;
          v99 = 153;
          v97 = 76;
        }
        else
        {
          v1 = 143;
          v99 = 143;
          v97 = 88;
        }
        goto LABEL_162;
      }
      v45 = 1;
      v46 = (v25 >> 28) | (16 * v26);
      if ( !(v26 >> 28) )
        v45 = v26 >> 28;
      v47 = v46 > 2;
      if ( v26 >> 28 )
        v47 = v45;
      if ( !v47 )
      {
        v48 = v25 ^ 0x20000000;
LABEL_94:
        if ( v48 | v26 )
          goto LABEL_168;
        v1 = 149;
        v34 = 72;
        v99 = 149;
        goto LABEL_2;
      }
      v49 = 1;
      if ( !(v26 >> 29) )
        v49 = v26 >> 29;
      v50 = v33 > 0x10;
      if ( v26 >> 29 )
        v50 = v49;
      if ( v50 )
      {
        if ( v25 ^ 0x20000000 | v26 ^ 2 )
          goto LABEL_168;
        v1 = 167;
        goto LABEL_132;
      }
      v51 = 1;
      if ( !(v26 >> 28) )
        v51 = v26 >> 28;
      v52 = v46 > 0x20;
      if ( v26 >> 28 )
        v52 = v51;
      if ( v52 )
      {
        if ( !(v25 ^ 0x10000000 | v26 ^ 2) )
        {
          v1 = 165;
          goto LABEL_53;
        }
        goto LABEL_168;
      }
      v53 = 1;
      if ( !(v26 >> 28) )
        v53 = v26 >> 28;
      v54 = v46 > 0x16;
      if ( v26 >> 28 )
        v54 = v53;
      if ( v54 )
      {
        if ( v25 ^ 0x70000000 | v26 ^ 1 )
          goto LABEL_168;
        v1 = 153;
        v34 = 76;
        v99 = 153;
      }
      else
      {
        v55 = 1;
        if ( !(v26 >> 28) )
          v55 = v26 >> 28;
        v56 = v46 > 0x14;
        if ( v26 >> 28 )
          v56 = v55;
        if ( v56 )
        {
          if ( v25 ^ 0x50000000 | v26 ^ 1 )
            goto LABEL_168;
          v1 = 151;
          v34 = 78;
          v99 = 151;
        }
        else
        {
          v57 = 1;
          if ( !(v26 >> 28) )
            v57 = v26 >> 28;
          v58 = v46 > 0x10;
          if ( v26 >> 28 )
            v58 = v57;
          if ( v58 )
          {
            if ( v25 ^ 0x10000000 | v26 ^ 1 )
              goto LABEL_168;
            v1 = 147;
            v34 = 70;
            v99 = 147;
          }
          else if ( v26 )
          {
            if ( v25 | v26 ^ 1 )
              goto LABEL_168;
            v1 = 159;
            v34 = 74;
            v99 = 159;
          }
          else
          {
            if ( v25 >> 30 == 3 )
            {
              v48 = v25 ^ 0xC0000000;
              goto LABEL_94;
            }
            if ( !(v25 >> 30) )
            {
              if ( v25 != 0x30000000 )
                goto LABEL_168;
              v1 = 155;
              goto LABEL_132;
            }
            if ( v25 == 0x40000000 )
            {
              v1 = 157;
LABEL_132:
              v99 = v1;
              v34 = 82;
              goto LABEL_2;
            }
            if ( v25 != 0x90000000 )
            {
              if ( v25 != 0xA0000000 )
                goto LABEL_168;
              v1 = 163;
            }
            else
            {
              v1 = 161;
            }
            v99 = v1;
            v34 = 80;
          }
        }
      }
LABEL_2:
      v97 = v34;
      v3 = 1;
      *v6 = v8;
    }
    v15 = v5 >= 0 && v8 < 0;
    if ( v3 )
    {
      v18 = v15;
      if ( v15 )
        v18 = *((_DWORD *)this + 308) == 0;
      if ( v18 )
      {
        v98 = 170;
        v19 = *((_DWORD *)this + 2 * v5 + 281);
        if ( v19 >= 0 )
        {
          v20 = item_kinds + 3120 * v19;
          v21 = *(unsigned __int8 *)(v20 + 3016);
          if ( v21 == 7 )
          {
            v98 = 170;
            v14 = 87;
          }
          else
          {
            if ( v21 != 8 )
              goto LABEL_162;
            v32 = 172;
            if ( !(*(_DWORD *)(v20 + 3024) & 0xF0000000 ^ 0xB0000000 | *(_DWORD *)(v20 + 3028) & 7) )
              v32 = 174;
            v98 = v32;
            v14 = 85;
          }
          goto LABEL_48;
        }
      }
    }
    else if ( v15 )
    {
      v1 = 144;
      v99 = 144;
      v16 = *((_DWORD *)this + 2 * v5 + 281);
      if ( v16 >= 0 )
      {
        v17 = item_kinds + 3120 * v16;
        if ( *(_BYTE *)(v17 + 3016) == 0xA )
        {
          v1 = -1;
          v99 = -1;
          v97 = -1;
          goto LABEL_162;
        }
        v22 = *(_DWORD *)(v17 + 3024) & 0xF0000000;
        v23 = *(_DWORD *)(v17 + 3028) & 7;
        v24 = (v22 >> 29) | (8 * v23);
        if ( !v24 )
        {
          if ( !(v22 ^ 0x10000000 | v23) )
          {
            v1 = 146;
LABEL_31:
            v99 = v1;
            v97 = 69;
            goto LABEL_162;
          }
          goto LABEL_161;
        }
        v28 = 1;
        v29 = (v22 >> 28) | (16 * v23);
        if ( !(v23 >> 28) )
          v28 = v23 >> 28;
        v30 = v29 > 2;
        if ( v23 >> 28 )
          v30 = v28;
        if ( !v30 )
        {
          v31 = v22 ^ 0x20000000;
          goto LABEL_42;
        }
        v35 = 1;
        if ( !(v23 >> 29) )
          v35 = v23 >> 29;
        v36 = v24 > 0x10;
        if ( v23 >> 29 )
          v36 = v35;
        if ( v36 )
        {
          if ( v22 ^ 0x20000000 | v23 ^ 2 )
            goto LABEL_161;
          v1 = 168;
        }
        else
        {
          v37 = 1;
          if ( !(v23 >> 28) )
            v37 = v23 >> 28;
          v38 = v29 > 0x20;
          if ( v23 >> 28 )
            v38 = v37;
          if ( v38 )
          {
            if ( !(v22 ^ 0x10000000 | v23 ^ 2) )
            {
              v1 = 166;
              goto LABEL_31;
            }
LABEL_161:
            v1 = 144;
            v99 = 144;
            goto LABEL_162;
          }
          v39 = 1;
          if ( !(v23 >> 28) )
            v39 = v23 >> 28;
          v40 = v29 > 0x16;
          if ( v23 >> 28 )
            v40 = v39;
          if ( v40 )
          {
            if ( !(v22 ^ 0x70000000 | v23 ^ 1) )
            {
              v1 = 154;
              v99 = 154;
              v97 = 77;
              goto LABEL_162;
            }
            goto LABEL_161;
          }
          v41 = 1;
          if ( !(v23 >> 28) )
            v41 = v23 >> 28;
          v42 = v29 > 0x14;
          if ( v23 >> 28 )
            v42 = v41;
          if ( v42 )
          {
            if ( !(v22 ^ 0x50000000 | v23 ^ 1) )
            {
              v1 = 152;
              v99 = 152;
              v97 = 79;
              goto LABEL_162;
            }
            goto LABEL_161;
          }
          v43 = 1;
          if ( !(v23 >> 28) )
            v43 = v23 >> 28;
          v44 = v29 > 0x10;
          if ( v23 >> 28 )
            v44 = v43;
          if ( v44 )
          {
            if ( !(v22 ^ 0x10000000 | v23 ^ 1) )
            {
              v1 = 148;
              v99 = 148;
              v97 = 71;
              goto LABEL_162;
            }
            goto LABEL_161;
          }
          if ( v23 )
          {
            if ( !(v22 | v23 ^ 1) )
            {
              v1 = 160;
              v99 = 160;
              v97 = 75;
              goto LABEL_162;
            }
            goto LABEL_161;
          }
          if ( v22 >> 30 == 3 )
          {
            v31 = v22 ^ 0xC0000000;
LABEL_42:
            if ( !(v31 | v23) )
            {
              v1 = 150;
              v99 = 150;
              v97 = 73;
              goto LABEL_162;
            }
            goto LABEL_161;
          }
          if ( v22 >> 30 )
          {
            if ( v22 != 0x40000000 )
            {
              if ( v22 != 0x90000000 )
              {
                if ( v22 != 0xA0000000 )
                  goto LABEL_161;
                v1 = 164;
              }
              else
              {
                v1 = 162;
              }
              v99 = v1;
              v97 = 81;
              goto LABEL_162;
            }
            v1 = 158;
          }
          else
          {
            if ( v22 != 0x30000000 )
              goto LABEL_161;
            v1 = 156;
          }
        }
        v99 = v1;
        v97 = 83;
      }
    }
LABEL_162:
    ++v3;
    *v6 = v8;
  }
  while ( v3 != 2 );
  v59 = *((_DWORD *)this + 220);
  if ( v59 > 0x1D8 )
  {
    v60 = v59 - 473;
    if ( v60 <= 0xA )
    {
      v61 = 1031;
      goto LABEL_176;
    }
  }
  else
  {
    v60 = v59 - 184;
    if ( v60 <= 0xF )
    {
      v61 = 36867;
LABEL_176:
      if ( (v61 & (1 << v60)) != 0 )
      {
        v95 = 1;
        v94 = -16777286;
        Agent::set_action_channel(this, &v95, &v94);
        v1 = v99;
      }
    }
  }
  if ( v1 == -1 )
  {
    if ( v98 != -1 )
    {
      v62 = &v92;
      v63 = &v98;
      v92 = 1;
      goto LABEL_182;
    }
  }
  else
  {
    v62 = &v93;
    v93 = 1;
    v63 = &v99;
LABEL_182:
    Agent::set_action_channel(this, v62, v63);
  }
  if ( v96 != -1
    && (float)((float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *(_DWORD *)(cur_mission + 47288)]
                              - *(_QWORD *)(cur_mission + 47296))
             / 100000.0) > 1.0 )
  {
    v64 = *((float *)this + 17) + *((float *)this + 21);
    v65 = *((float *)this + 18) + *((float *)this + 22);
    v66 = *((float *)this + 16) + *((float *)this + 20);
    v84 = 0;
    v85 = -1;
    v86 = 0;
    v91 = 0;
    v87 = v66;
    v88 = v64;
    v89 = v65;
    v90 = 1065353216;
    v83 = 0;
    Game_sounds::play_sound_code(game_sounds, &v96, &v84, &v83);
  }
  if ( v97 != -1
    && (float)((float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *(_DWORD *)(cur_mission + 47288)]
                              - *(_QWORD *)(cur_mission + 47296))
             / 100000.0) > 1.0 )
  {
    v67 = *((float *)this + 17) + *((float *)this + 21);
    v68 = *((float *)this + 18) + *((float *)this + 22);
    v69 = *((float *)this + 16) + *((float *)this + 20);
    v84 = 0;
    v85 = -1;
    v86 = 0;
    v91 = 0;
    v87 = v69;
    v88 = v67;
    v89 = v68;
    v90 = 1065353216;
    v82 = 0;
    Game_sounds::play_sound_code(game_sounds, &v97, &v84, &v82);
  }
  v70 = 0;
  *((_DWORD *)this + 234) = 0;
  v71 = *((_DWORD *)this + 304);
  if ( v71 >= 0 )
  {
    v72 = (int)this + 8 * v71;
    v73 = *(_DWORD *)(v72 + 1124);
    v74 = v73 < 0;
    if ( v73 >= 0 )
    {
      v72 = *(_DWORD *)(v72 + 1124);
      v74 = v72 < 0;
    }
    if ( !v74 )
    {
      if ( !*((_DWORD *)this + v71 + 309) || (*(_BYTE *)(item_kinds + 3120 * v72 + 3019) & 0x20) == 0 )
        goto LABEL_197;
      if ( v72 >= -1 )
      {
        ++v72;
LABEL_197:
        v75 = *(_DWORD *)(item_kinds + 3120 * v72 + 3016);
        switch ( (char)v75 )
        {
          case 3:
            if ( (v75 & 0x200000) == 0 )
              goto LABEL_203;
            v70 = 4;
            goto LABEL_207;
          case 4:
            v70 = 8;
            goto LABEL_207;
          case 7:
            v70 = 4096;
            goto LABEL_207;
          case 8:
            v70 = 16;
            goto LABEL_207;
          case 9:
          case 10:
            v70 = 32;
            goto LABEL_207;
          default:
            if ( (unsigned int)(unsigned __int8)v75 - 2 > 2 )
              break;
LABEL_203:
            v70 = 2;
LABEL_207:
            *((_DWORD *)this + 234) = v70;
            break;
        }
      }
    }
  }
  v76 = *((_DWORD *)this + 305);
  if ( v76 >= 0 )
  {
    v77 = (char *)this + 8 * v76;
    if ( *((int *)v77 + 281) >= 0 && !*((_DWORD *)this + 308) )
    {
      v78 = *((_DWORD *)v77 + 281);
      if ( v78 >= 0 )
      {
        if ( *((_DWORD *)this + v76 + 309) && (*(_BYTE *)(item_kinds + 3120 * v78 + 3019) & 0x20) != 0 )
          ++v78;
        v79 = *(_DWORD *)(item_kinds + 3120 * v78 + 3016);
        switch ( (char)v79 )
        {
          case 3:
            if ( (v79 & 0x200000) == 0 )
              goto LABEL_221;
            v80 = 4;
            goto LABEL_225;
          case 4:
            v80 = v70 | 8;
            goto LABEL_225;
          case 7:
            v80 = v70 | 0x1000;
            goto LABEL_225;
          case 8:
            v80 = 16;
            goto LABEL_225;
          case 9:
          case 10:
            v80 = 32;
            goto LABEL_225;
          default:
            if ( (unsigned int)(unsigned __int8)v79 - 2 > 2 )
              break;
LABEL_221:
            v80 = v70 | 2;
LABEL_225:
            *((_DWORD *)this + 234) = v80;
            break;
        }
      }
    }
  }
  result = (char *)this + 23188;
  *(_QWORD *)((char *)this + 23188) = 0;
  return result;
}
