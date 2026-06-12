/*
 * func-name: _ZN4Game16update_opacitiesEf
 * func-address: 0x32dd40
 * export-type: decompile
 * callers: 0x32ac88
 * callees: 0x516b8, 0x1ad754, 0x1c119c, 0x1c1d68, 0x20e318, 0x2131cc
 */

int __fastcall Game::update_opacities(Game *this, float a2)
{
  unsigned int *v4; // r8
  unsigned int v5; // r5
  char *v7; // r0
  unsigned int v8; // r0
  int v9; // r3
  int v10; // r7
  int v11; // r1
  _DWORD *v12; // r10
  unsigned int v13; // r5
  char *v14; // r0
  unsigned int v15; // r0
  int v16; // r3
  int v17; // r7
  int v18; // r1
  unsigned int *v19; // r9
  int v20; // r0
  int v21; // r2
  int i; // r1
  unsigned int *v23; // r12
  bool v24; // cc
  int *v25; // r8
  unsigned int *v26; // r2
  float v27; // s18
  unsigned int v28; // r0
  unsigned int v29; // r10
  char *v30; // r0
  int v31; // r2
  unsigned int v32; // r0
  int v33; // r1
  int v34; // r2
  int v35; // r0
  float v36; // r0
  int v37; // r1
  float v38; // s17
  int v39; // r5
  float *v40; // r8
  float v41; // s0
  int v42; // r5
  int v43; // r5
  int v44; // r5
  float v45; // s0
  int v46; // r5
  _DWORD *v47; // r0
  char *v48; // r1
  int v49; // r3
  unsigned int v50; // r1
  int v51; // r2
  int v52; // r3
  int v53; // r2
  unsigned int v54; // r8
  int v55; // r7
  char *v56; // r0
  int v57; // r2
  unsigned int v58; // r0
  int v59; // r1
  int v60; // r2
  signed __int32 v61; // r1
  int v62; // r7
  __int16 v63; // r3
  int v64; // r2
  unsigned int *v65; // r1
  int result; // r0
  unsigned int j; // r6
  float v68; // s20
  float v69; // s16
  int v70; // r10
  unsigned int v71; // r5
  char *v72; // r0
  int v73; // r2
  unsigned int v74; // r0
  int v75; // r1
  int v76; // r2
  float *v77; // r5
  int v78; // r0
  float v79; // r0
  float v80; // s0
  float v81; // s0
  int v82; // [sp+1Ch] [bp-11Ch]
  unsigned int *v83; // [sp+20h] [bp-118h]
  _DWORD *v84; // [sp+24h] [bp-114h]
  _DWORD *v85; // [sp+28h] [bp-110h]
  _DWORD *v86; // [sp+30h] [bp-108h]
  rglString *v87; // [sp+34h] [bp-104h]
  _DWORD *v88; // [sp+38h] [bp-100h]
  int v89; // [sp+3Ch] [bp-FCh] BYREF
  __int64 v90; // [sp+40h] [bp-F8h] BYREF
  __int64 v91; // [sp+48h] [bp-F0h]
  int v92; // [sp+C0h] [bp-78h] BYREF
  int v93; // [sp+C4h] [bp-74h] BYREF
  int v94; // [sp+C8h] [bp-70h] BYREF
  int v95; // [sp+CCh] [bp-6Ch] BYREF

  v4 = (unsigned int *)((char *)this + 82088);
  v5 = *((_DWORD *)this + 434);
  if ( *((_DWORD *)this + 20522) <= v5 )
    rgl_error("Hash vector failed at index %d", *((_DWORD *)this + 434));
  if ( v5 <= 0x2716 )
  {
    v7 = (char *)this + 8 * v5;
    if ( *((_DWORD *)v7 + 500) == v5 )
      goto LABEL_11;
  }
  v8 = v5 % 0x2717;
  if ( *((_DWORD *)this + 2 * (v5 % 0x2717) + 500) == v5 )
    goto LABEL_10;
  v9 = 1;
  do
  {
    v10 = v9;
    v8 = (int)(v8 + 79) % 10007;
    if ( *((_DWORD *)this + 2 * v8 + 500) == v5 )
      break;
    ++v9;
  }
  while ( v10 < 1000 );
  v11 = -1;
  if ( v10 < 1000 )
  {
LABEL_10:
    v7 = (char *)this + 8 * v8;
LABEL_11:
    v11 = *((_DWORD *)v7 + 501);
  }
  v12 = (unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this);
  *(_DWORD *)(23824 * (v11 & 0xF)
            + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this) + 4 * (v11 >> 4))
            + 492) = 1;
  v13 = *(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this - 80340);
  if ( *v4 <= v13 )
    rgl_error(
      "Hash vector failed at index %d",
      *(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this - 80340));
  if ( v13 <= 0x2716 )
  {
    v14 = (char *)this + 8 * v13;
    if ( *((_DWORD *)v14 + 500) == v13 )
      goto LABEL_22;
  }
  v15 = v13 % 0x2717;
  if ( *((_DWORD *)this + 2 * (v13 % 0x2717) + 500) == v13 )
    goto LABEL_21;
  v16 = 1;
  do
  {
    v17 = v16;
    v15 = (int)(v15 + 79) % 10007;
    if ( *((_DWORD *)this + 2 * v15 + 500) == v13 )
      break;
    ++v16;
  }
  while ( v17 < 1000 );
  v18 = -1;
  if ( v17 < 1000 )
  {
LABEL_21:
    v14 = (char *)this + 8 * v15;
LABEL_22:
    v18 = *((_DWORD *)v14 + 501);
  }
  v19 = v4;
  v20 = Party::seeing_range((Party *)(23824 * (v18 & 0xF) + *(_DWORD *)(*v12 + 4 * (v18 >> 4))));
  v21 = *(unsigned __int32 *)((char *)&stru_14088.st_value + (_DWORD)this);
  i = 0;
  if ( v21 >= 1 )
  {
    for ( i = 0; i < v21; ++i )
    {
      if ( *(_DWORD *)(23824 * (i & 0xF) + *(_DWORD *)(*v12 + (((unsigned int)i >> 2) & 0x3FFFFFFC)) + 4) == 1 )
        break;
    }
  }
  v23 = v4;
  v24 = i < v21;
  v25 = (int *)((char *)&stru_14098.st_value + (_DWORD)this);
  v26 = v19;
  v85 = (unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this);
  if ( v24 )
    v26 = (unsigned int *)(23824 * (i & 0xF) + *(_DWORD *)(*v12 + (((unsigned int)i >> 2) & 0x3FFFFFFC)) + 8);
  v27 = *(float *)&v20;
  v28 = *v19;
  v29 = *v26;
  if ( *v26 < *v19 )
  {
    v88 = (_DWORD *)((char *)this + 103124);
    v87 = (Game *)((char *)this + 102980);
    v86 = (_DWORD *)((char *)this + 102976);
    while ( 1 )
    {
      if ( v29 <= 0x2716 )
      {
        v48 = (char *)this + 8 * v29;
        if ( *((_DWORD *)v48 + 500) == v29 )
          goto LABEL_96;
      }
      v49 = 1;
      v50 = v29 % 0x2717;
      if ( *((_DWORD *)this + 2 * (v29 % 0x2717) + 500) == v29 )
        break;
      do
      {
        v51 = v49;
        v50 = (int)(v50 + 79) % 10007;
        if ( *((_DWORD *)this + 2 * v50 + 500) == v29 )
          break;
        ++v49;
      }
      while ( v51 < 1000 );
      v52 = -1;
      if ( v51 < 1000 )
        break;
LABEL_97:
      v53 = *v25;
      v54 = *((_DWORD *)this + 434);
      v55 = 23824 * (v52 & 0xF) + *(_DWORD *)(v53 + 4 * (v52 >> 4));
      if ( v29 == v54 )
      {
        v47 = *(_DWORD **)(v55 + 21352);
        goto LABEL_99;
      }
      if ( *(int *)(v55 + 612) < 0 )
      {
        v37 = *(_DWORD *)(v55 + 560);
        if ( (v37 & (unsigned int)&unk_1000100) == 0 )
        {
          v84 = (_DWORD *)(v55 + 21352);
          if ( *(_DWORD *)(v55 + 21352) )
          {
            if ( *((_BYTE *)this + 1765) )
            {
              v38 = 0.0;
            }
            else
            {
              if ( v28 <= v54 )
                rgl_error("Hash vector failed at index %d", v54);
              if ( v54 <= 0x2716 && (v30 = (char *)this + 8 * v54, *((_DWORD *)v30 + 500) == v54) )
              {
LABEL_42:
                v34 = *((_DWORD *)v30 + 501);
              }
              else
              {
                v31 = 1;
                v32 = v54 % 0x2717;
                if ( *((_DWORD *)this + 2 * (v54 % 0x2717) + 500) == v54 )
                  goto LABEL_41;
                do
                {
                  v33 = v31;
                  v32 = (int)(v32 + 79) % 10007;
                  if ( *((_DWORD *)this + 2 * v32 + 500) == v54 )
                    break;
                  ++v31;
                }
                while ( v33 < 1000 );
                v34 = -1;
                if ( v33 < 1000 )
                {
LABEL_41:
                  v30 = (char *)this + 8 * v32;
                  goto LABEL_42;
                }
              }
              v35 = 23824 * (v34 & 0xF) + *(_DWORD *)(*v85 + 4 * (v34 >> 4));
              v36 = sqrtf(
                      (float)((float)(*(float *)(v55 + 304) - *(float *)(v35 + 304))
                            * (float)(*(float *)(v55 + 304) - *(float *)(v35 + 304)))
                    + (float)((float)(*(float *)(v55 + 308) - *(float *)(v35 + 308))
                            * (float)(*(float *)(v55 + 308) - *(float *)(v35 + 308))));
              v37 = *(_DWORD *)(v55 + 560);
              v38 = v36;
            }
            if ( (v37 & 0x4000) != 0 )
            {
              *(_DWORD *)(v55 + 488) = 1065353216;
              v40 = (float *)(v55 + 488);
              if ( v38 > (float)(v27 * 0.5) || *(_DWORD *)(v55 + 492) )
              {
                if ( v38 > (float)(v27 + v27) && *(_DWORD *)(v55 + 492) )
                {
                  v44 = -1;
                  *(_DWORD *)(v55 + 492) = 0;
                  *(_BYTE *)(v55 + 596) = 1;
                  v90 = (int)v29;
                  v91 = 0;
                  v95 = 2;
                  if ( *v86 && rglString::same_as((rglString *)(LODWORD(script_manager) + 5240), v87) )
                    v44 = *v88 | 0x110000;
                  if ( dword_7BAC4C >= 0 )
                    Statement_block::run_aux(
                      (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BAC4C + 152),
                      0x200000,
                      0,
                      &v95,
                      &v90,
                      v44);
                }
              }
              else
              {
                v43 = -1;
                *(_DWORD *)(v55 + 492) = 1;
                *(_BYTE *)(v55 + 596) = 1;
                v90 = (int)v29;
                v91 = 0;
                v94 = 2;
                if ( *v86 && rglString::same_as((rglString *)(LODWORD(script_manager) + 4932), v87) )
                  v43 = *v88 | 0x100000;
                if ( dword_7BAC48 >= 0 )
                  Statement_block::run_aux(
                    (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BAC48 + 152),
                    0x200000,
                    0,
                    &v94,
                    &v90,
                    v43);
              }
            }
            else
            {
              v82 = *((unsigned __int8 *)this + 1765);
              if ( v38 > v27 || v38 > (float)(v27 * Party::get_visibility((Party *)v55)) )
                goto LABEL_54;
              v39 = -1;
              qword_7B2078 = 1;
              LODWORD(v90) = *((_DWORD *)this + 434);
              v90 = (int)v90;
              v91 = (int)v29;
              v93 = 2;
              if ( *v86 && rglString::same_as((rglString *)(LODWORD(script_manager) + 8936), v87) )
                v39 = *v88 | 0x1D0000;
              if ( dword_7BAC7C >= 0 )
                Statement_block::run_aux(
                  (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BAC7C + 152),
                  0x200000,
                  0,
                  &v93,
                  &v90,
                  v39);
              if ( qword_7B2078 )
              {
                v45 = (float)(a2 * 30.0) + *(float *)(v55 + 488);
                v40 = (float *)(v55 + 488);
                if ( v45 > 1.0 || v45 < -100.0 )
                  v45 = 1.0;
                *(float *)(v55 + 488) = v45;
                if ( !*(_DWORD *)(v55 + 492) )
                {
                  v46 = -1;
                  *(_DWORD *)(v55 + 492) = 1;
                  v90 = (int)v29;
                  v91 = 0;
                  v92 = 2;
                  if ( *v86 && rglString::same_as((rglString *)(LODWORD(script_manager) + 4932), v87) )
                    v46 = *v88 | 0x100000;
                  if ( dword_7BAC48 >= 0 )
                    Statement_block::run_aux(
                      (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BAC48 + 152),
                      0x200000,
                      0,
                      &v92,
                      &v90,
                      v46);
                }
              }
              else
              {
LABEL_54:
                v40 = (float *)(v55 + 488);
                if ( !v82 )
                {
                  v41 = *v40 - (float)(a2 * 5.0);
                  if ( v41 < 0.0 || v41 < -100.0 )
                    v41 = 0.0;
                  *v40 = v41;
                  if ( *(_DWORD *)(v55 + 492) )
                  {
                    v42 = -1;
                    *(_DWORD *)(v55 + 492) = 0;
                    v90 = (int)v29;
                    v91 = 0;
                    v89 = 2;
                    if ( *v86 && rglString::same_as((rglString *)(LODWORD(script_manager) + 5240), v87) )
                      v42 = *v88 | 0x110000;
                    if ( dword_7BAC4C >= 0 )
                      Statement_block::run_aux(
                        (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BAC4C + 152),
                        0x200000,
                        0,
                        &v89,
                        &v90,
                        v42);
                  }
                }
              }
            }
            if ( *((_BYTE *)this + 1765) )
            {
              *v40 = 1.0;
              *(_DWORD *)(v55 + 492) = 1;
              v47 = (_DWORD *)*v84;
              v47[80] = 0;
              v47[81] = 0;
              goto LABEL_100;
            }
            v47 = (_DWORD *)*v84;
            if ( *v40 < 0.01 )
            {
              *((_QWORD *)v47 + 40) = 0;
LABEL_100:
              v47[82] = 0;
              goto LABEL_104;
            }
LABEL_99:
            v47[80] = 1065353216;
            v47[81] = 1065353216;
            goto LABEL_100;
          }
        }
      }
LABEL_104:
      v23 = v19;
      v25 = (int *)((char *)&stru_14098.st_value + (_DWORD)this);
      if ( v29 <= 0x2716 )
      {
        v56 = (char *)this + 8 * v29;
        if ( *((_DWORD *)v56 + 500) == v29 )
          goto LABEL_111;
      }
      v57 = 1;
      v58 = v29 % 0x2717;
      if ( *((_DWORD *)this + 2 * (v29 % 0x2717) + 500) == v29 )
        goto LABEL_110;
      do
      {
        v59 = v57;
        v58 = (int)(v58 + 79) % 10007;
        if ( *((_DWORD *)this + 2 * v58 + 500) == v29 )
          break;
        ++v57;
      }
      while ( v59 < 1000 );
      v60 = -1;
      if ( v59 < 1000 )
      {
LABEL_110:
        v56 = (char *)this + 8 * v58;
LABEL_111:
        v60 = *((_DWORD *)v56 + 501);
      }
      v61 = v60 + 1;
      while ( v61 < *(signed __int32 *)((char *)&stru_14088.st_value + (_DWORD)this) )
      {
        v62 = ((unsigned int)v61 >> 2) & 0x3FFFFFFC;
        v63 = v61++ & 0xF;
        v64 = 23824 * v63 + *(_DWORD *)(*v85 + v62);
        if ( *(_DWORD *)(v64 + 4) == 1 )
        {
          v65 = (unsigned int *)(v64 + 8);
          goto LABEL_117;
        }
      }
      v65 = v19;
LABEL_117:
      v28 = *v19;
      v29 = *v65;
      if ( *v65 >= *v19 )
        goto LABEL_118;
    }
    v48 = (char *)this + 8 * v50;
LABEL_96:
    v52 = *((_DWORD *)v48 + 501);
    goto LABEL_97;
  }
LABEL_118:
  result = *((_DWORD *)this + 490);
  j = 0;
  if ( result >= 1 )
  {
    for ( j = 0; (int)j < result; ++j )
    {
      if ( *(_DWORD *)(280 * (j & 0xF) + *(_DWORD *)(*((_DWORD *)this + 495) + ((j >> 2) & 0x3FFFFFFC)) + 4) )
        break;
    }
  }
  v83 = v23;
  if ( (int)j < result )
  {
    v68 = a2 * 30.0;
    v69 = a2 * 5.0;
LABEL_124:
    v70 = *(_DWORD *)(*((_DWORD *)this + 495) + ((j >> 2) & 0x3FFFFFFC));
    if ( *((_BYTE *)this + 1765) )
    {
      *(_DWORD *)(280 * (j & 0xF) + v70 + 196) = 1065353216;
      goto LABEL_143;
    }
    v71 = *((_DWORD *)this + 434);
    if ( *v83 <= v71 )
      rgl_error("Hash vector failed at index %d", *((_DWORD *)this + 434));
    if ( v71 > 0x2716 || (v72 = (char *)this + 8 * v71, *((_DWORD *)v72 + 500) != v71) )
    {
      v73 = 1;
      v74 = v71 % 0x2717;
      if ( *((_DWORD *)this + 2 * (v71 % 0x2717) + 500) != v71 )
      {
        do
        {
          v75 = v73;
          v74 = (int)(v74 + 79) % 10007;
          if ( *((_DWORD *)this + 2 * v74 + 500) == v71 )
            break;
          ++v73;
        }
        while ( v75 < 1000 );
        v76 = -1;
        if ( v75 >= 1000 )
          goto LABEL_135;
      }
      v72 = (char *)this + 8 * v74;
    }
    v76 = *((_DWORD *)v72 + 501);
LABEL_135:
    v77 = (float *)(280 * (j & 0xF) + v70);
    v78 = 23824 * (v76 & 0xF) + *(_DWORD *)(*v25 + 4 * (v76 >> 4));
    v79 = sqrtf(
            (float)((float)(v77[41] - *(float *)(v78 + 304)) * (float)(v77[41] - *(float *)(v78 + 304)))
          + (float)((float)(v77[42] - *(float *)(v78 + 308)) * (float)(v77[42] - *(float *)(v78 + 308))));
    v80 = v77[49];
    if ( v79 <= v27 )
    {
      v81 = v68 + v80;
      if ( v81 > 1.0 || v81 < -100.0 )
        v81 = 1.0;
    }
    else
    {
      v81 = v80 - v69;
      if ( v81 < 0.0 || v81 < -100.0 )
        v81 = 0.0;
    }
    v77[49] = v81;
LABEL_143:
    result = *((_DWORD *)this + 490);
    while ( (int)++j < result )
    {
      if ( *(_DWORD *)(280 * (j & 0xF) + *(_DWORD *)(*((_DWORD *)this + 495) + ((j >> 2) & 0x3FFFFFFC)) + 4) )
        goto LABEL_124;
    }
  }
  return result;
}
