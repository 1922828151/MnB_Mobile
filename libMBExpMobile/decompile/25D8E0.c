/*
 * func-name: _ZN17rglWindow_manager4tickEf
 * func-address: 0x25d8e0
 * export-type: decompile
 * callers: 0x258880
 * callees: 0x512bc, 0x51de4, 0x20ddf0, 0x20df1c, 0x21ada0, 0x21bf8c, 0x25f3e4
 */

int __fastcall rglWindow_manager::tick(rglWindow_manager *this, float a2)
{
  int32x2_t v2; // d8
  int v5; // r0
  int v6; // r1
  int v7; // r0
  float v8; // s16
  float v9; // s0
  float v10; // s0
  float v11; // s0
  float v12; // s0
  int v13; // r2
  int v14; // r0
  int v15; // r0
  int v16; // r1
  int v17; // r0
  unsigned __int64 v18; // r6
  unsigned __int64 v19; // r8
  int v20; // r0
  int v21; // r0
  int v22; // r1
  int v23; // r0
  float v24; // s0
  float v25; // s6
  float v26; // s2
  int v27; // s4
  float v28; // s6
  float v29; // s2
  float v30; // s0
  int v31; // r0
  int v32; // r0
  int v33; // r0
  int v34; // r1
  int v35; // r0
  int v36; // r0
  int v37; // r0
  int v38; // r1
  int v39; // r0
  int v40; // r0
  int v41; // r0
  int v42; // r0
  int v43; // r1
  int v44; // r0
  int v45; // r0
  int v46; // r0
  int v47; // r1
  int v48; // r0
  int v49; // r0
  int v50; // r9
  int v51; // r10
  int v52; // r8
  int v53; // r0
  int v54; // r0
  int v55; // r0
  int v56; // r1
  int v57; // r0
  int v58; // r0
  int v59; // r0
  int v60; // r1
  int v61; // r0
  int v62; // r0
  int v63; // r0
  int v64; // r0
  int v65; // r1
  int v66; // r0
  int v67; // r0
  int v68; // r0
  int v69; // r1
  int v70; // r0
  int v71; // r0
  int v72; // r0
  int v73; // r1
  int v74; // r0
  float v75; // s0
  int v76; // r2
  float v77; // s2
  float v78; // s0
  int v79; // r0
  int v80; // r0
  int v81; // r0
  unsigned int v82; // r5
  float32x4_t v83; // q8
  float v84; // s0
  float *v86; // [sp+10h] [bp-178h]
  float v87; // [sp+14h] [bp-174h]
  int v88; // [sp+18h] [bp-170h]
  int v89; // [sp+1Ch] [bp-16Ch]
  int v90; // [sp+20h] [bp-168h] BYREF
  int v91; // [sp+24h] [bp-164h] BYREF
  bool v92[147]; // [sp+28h] [bp-160h] BYREF
  bool v93; // [sp+BBh] [bp-CDh] BYREF
  int v94; // [sp+BCh] [bp-CCh] BYREF
  _BYTE v95[148]; // [sp+C0h] [bp-C8h] BYREF

  *((_BYTE *)this + 18276) = 0;
  v5 = *(_DWORD *)this;
  v6 = *((_DWORD *)this + 1) - v5;
  if ( v6 >> 2 )
  {
    v7 = *(_DWORD *)(v5 + 4 * (v6 >> 2) - 4);
    (*(void (__fastcall **)(int))(*(_DWORD *)v7 + 88))(v7);
  }
  v8 = a2;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  v9 = *((float *)this + 4);
  if ( v9 <= 0.01 )
  {
    v10 = (float)SLODWORD(flt_450948);
    if ( (float)SLODWORD(flt_450948) >= 0.0 )
      goto LABEL_10;
    goto LABEL_9;
  }
  if ( v9 < 0.99 )
  {
    *((_DWORD *)this + 8) = 0;
    goto LABEL_10;
  }
  v10 = (float)SLODWORD(flt_450948);
  if ( (float)SLODWORD(flt_450948) > 0.0 )
  {
LABEL_9:
    *((float *)this + 6) = v10;
    *((float *)this + 8) = *((float *)this + 8) + (float)SLODWORD(flt_450948);
  }
LABEL_10:
  v11 = *((float *)this + 5);
  if ( v11 <= 0.01 )
  {
    if ( (float)SLODWORD(flt_45094C) <= 0.0 )
      goto LABEL_18;
    v12 = -(float)SLODWORD(flt_45094C);
    goto LABEL_17;
  }
  if ( v11 < 0.74 )
  {
    *((_DWORD *)this + 9) = 0;
    goto LABEL_18;
  }
  if ( (float)SLODWORD(flt_45094C) < 0.0 )
  {
    v12 = -(float)SLODWORD(flt_45094C);
LABEL_17:
    *((float *)this + 7) = v12;
    *((float *)this + 9) = *((float *)this + 9) - (float)SLODWORD(flt_45094C);
  }
LABEL_18:
  v87 = a2;
  *((_DWORD *)this + 12) = *((_DWORD *)this + 13613);
  *((_DWORD *)this + 13) = *((_DWORD *)this + 13614);
  v13 = *((_DWORD *)this + 4);
  *((_DWORD *)this + 11) = *((_DWORD *)this + 5);
  *((_DWORD *)this + 10) = v13;
  v86 = (float *)((char *)this + 16);
  if ( HIBYTE(word_4506AC) )
  {
    *((float *)this + 4) = (float)SLODWORD(flt_4506C0) / (float)*((int *)this + 684);
    *((float *)this + 5) = (float)(1.0 - (float)((float)SLODWORD(flt_4506C4) / (float)*((int *)this + 685)))
                         * *((float *)this + 671);
  }
  v14 = *((_DWORD *)this + 3);
  if ( v14 && (*(int (__fastcall **)(int))(*(_DWORD *)v14 + 236))(v14) == 15 )
  {
    (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 3) + 172))(*((_DWORD *)this + 3), 1);
    if ( *((_DWORD *)this + 3) )
      goto LABEL_26;
    v15 = *(_DWORD *)this;
    v16 = *((_DWORD *)this + 1);
  }
  else
  {
    v15 = *(_DWORD *)this;
    v16 = *((_DWORD *)this + 1);
    if ( *(_DWORD *)this == v16 )
      goto LABEL_26;
  }
  v17 = *(_DWORD *)(((v16 - v15) & 0xFFFFFFFC) + v15 - 4);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)v17 + 172))(v17, 1);
LABEL_26:
  LODWORD(v18) = 0;
  *((_DWORD *)this + 4582) = 0;
  *((_BYTE *)this + 18312) = 0;
  if ( !HIBYTE(word_4506AC) )
  {
    v19 = 0;
    goto LABEL_35;
  }
  v19 = __PAIR64__(qword_450984, HIDWORD(qword_450984));
  if ( qword_450984 )
  {
    v20 = *((_DWORD *)this + 3);
    if ( v20 && (*(int (__fastcall **)(int))(*(_DWORD *)v20 + 236))(v20) == 15 )
    {
      (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 3) + 172))(*((_DWORD *)this + 3), 1);
      if ( !*((_DWORD *)this + 3) )
      {
        v21 = *(_DWORD *)this;
        v22 = *((_DWORD *)this + 1);
LABEL_34:
        v23 = *(_DWORD *)(((v22 - v21) & 0xFFFFFFFC) + v21 - 4);
        (*(void (__fastcall **)(int, int))(*(_DWORD *)v23 + 172))(v23, 1);
      }
    }
    else
    {
      v21 = *(_DWORD *)this;
      v22 = *((_DWORD *)this + 1);
      if ( *(_DWORD *)this != v22 )
        goto LABEL_34;
    }
LABEL_35:
    HIDWORD(v18) = 0;
    goto LABEL_37;
  }
  v18 = __PAIR64__(qword_450984, HIDWORD(qword_450984));
LABEL_37:
  if ( dword_4506A8 == 2 )
  {
    if ( fabs((double)(__int16)dword_45099C) > 5735.0 || fabs((double)SHIWORD(dword_45099C)) > 5735.0 )
    {
      v24 = 0.5;
      v25 = (float)(rgl_dt * flt_451118) * 0.1;
      v26 = (float)SHIWORD(dword_45099C) * v25;
      v27 = HIDWORD(v19);
      v28 = (float)(__int16)dword_45099C * v25;
LABEL_43:
      v29 = v26 * v24;
      v30 = v28 * v24;
      LODWORD(v18) = (int)(float)((float)(int)v18 - v29);
      HIDWORD(v18) = (int)(float)((float)SHIDWORD(v18) + v30);
      v89 = (int)(float)((float)(int)v19 - v29);
      v88 = (int)(float)((float)v27 + v30);
      goto LABEL_45;
    }
  }
  else if ( (_BYTE)word_4506AC )
  {
    v26 = (float)(dword_4509A0 >> 16);
    v28 = (float)(__int16)dword_4509A0;
    v24 = (float)(rgl_dt * flt_451118) * 0.1;
    v27 = HIDWORD(v19);
    goto LABEL_43;
  }
  v88 = HIDWORD(v19);
  v89 = v19;
LABEL_45:
  if ( dword_4506A8 == 1 )
    goto LABEL_78;
  v31 = dword_450048;
  if ( !dword_44FC48 )
    goto LABEL_55;
  if ( dword_450048 )
    goto LABEL_62;
  v32 = *((_DWORD *)this + 3);
  if ( v32 )
  {
    (*(void (__fastcall **)(int, int))(*(_DWORD *)v32 + 172))(v32, 16);
    if ( !*((_DWORD *)this + 3) )
    {
      v33 = *(_DWORD *)this;
      v34 = *((_DWORD *)this + 1);
LABEL_52:
      v35 = *(_DWORD *)(((v34 - v33) & 0xFFFFFFFC) + v33 - 4);
      (*(void (__fastcall **)(int, int))(*(_DWORD *)v35 + 172))(v35, 16);
    }
  }
  else
  {
    v33 = *(_DWORD *)this;
    v34 = *((_DWORD *)this + 1);
    if ( *(_DWORD *)this != v34 )
      goto LABEL_52;
  }
  byte_4509B1 = 1;
  if ( dword_44FC48 )
    goto LABEL_62;
  v31 = dword_450048;
LABEL_55:
  if ( !v31 )
    goto LABEL_62;
  v36 = *((_DWORD *)this + 3);
  if ( v36 )
  {
    (*(void (__fastcall **)(int, int))(*(_DWORD *)v36 + 172))(v36, 8);
    if ( !*((_DWORD *)this + 3) )
    {
      v37 = *(_DWORD *)this;
      v38 = *((_DWORD *)this + 1);
LABEL_60:
      v39 = *(_DWORD *)(((v38 - v37) & 0xFFFFFFFC) + v37 - 4);
      (*(void (__fastcall **)(int, int))(*(_DWORD *)v39 + 172))(v39, 8);
    }
  }
  else
  {
    v37 = *(_DWORD *)this;
    v38 = *((_DWORD *)this + 1);
    if ( *(_DWORD *)this != v38 )
      goto LABEL_60;
  }
  byte_4509B1 = 0;
LABEL_62:
  v40 = dword_45004C;
  if ( !dword_44FC4C )
    goto LABEL_71;
  if ( dword_45004C )
    goto LABEL_78;
  v41 = *((_DWORD *)this + 3);
  if ( v41 )
  {
    (*(void (__fastcall **)(int, int))(*(_DWORD *)v41 + 172))(v41, 64);
    if ( !*((_DWORD *)this + 3) )
    {
      v42 = *(_DWORD *)this;
      v43 = *((_DWORD *)this + 1);
LABEL_68:
      v44 = *(_DWORD *)(((v43 - v42) & 0xFFFFFFFC) + v42 - 4);
      (*(void (__fastcall **)(int, int))(*(_DWORD *)v44 + 172))(v44, 64);
    }
  }
  else
  {
    v42 = *(_DWORD *)this;
    v43 = *((_DWORD *)this + 1);
    if ( *(_DWORD *)this != v43 )
      goto LABEL_68;
  }
  byte_4509B0 = 1;
  if ( dword_44FC4C )
    goto LABEL_78;
  v40 = dword_45004C;
LABEL_71:
  if ( !v40 )
    goto LABEL_78;
  v45 = *((_DWORD *)this + 3);
  if ( v45 )
  {
    (*(void (__fastcall **)(int, int))(*(_DWORD *)v45 + 172))(v45, 32);
    if ( !*((_DWORD *)this + 3) )
    {
      v46 = *(_DWORD *)this;
      v47 = *((_DWORD *)this + 1);
LABEL_76:
      v48 = *(_DWORD *)(((v47 - v46) & 0xFFFFFFFC) + v46 - 4);
      (*(void (__fastcall **)(int, int))(*(_DWORD *)v48 + 172))(v48, 32);
    }
  }
  else
  {
    v46 = *(_DWORD *)this;
    v47 = *((_DWORD *)this + 1);
    if ( *(_DWORD *)this != v47 )
      goto LABEL_76;
  }
  byte_4509B0 = 0;
LABEL_78:
  if ( HIBYTE(word_4506AC) )
  {
    v49 = dword_4506D0;
    if ( dword_4506D4 - dword_4506D0 >= 1 )
    {
      v50 = (dword_4506D4 - dword_4506D0) >> 2;
      v51 = 0;
      while ( 1 )
      {
        v52 = *(_DWORD *)(v49 + 4 * v51);
        v53 = HIBYTE(word_45093C);
        if ( (_BYTE)word_45093C )
        {
          if ( v52 == 1 )
            break;
        }
LABEL_90:
        if ( v53 && !v52 )
        {
          v58 = *((_DWORD *)this + 3);
          if ( v58 )
          {
            (*(void (__fastcall **)(int, int))(*(_DWORD *)v58 + 172))(v58, 16);
            if ( !*((_DWORD *)this + 3) )
            {
              v59 = *(_DWORD *)this;
              v60 = *((_DWORD *)this + 1);
              goto LABEL_97;
            }
          }
          else
          {
            v59 = *(_DWORD *)this;
            v60 = *((_DWORD *)this + 1);
            if ( *(_DWORD *)this != v60 )
            {
LABEL_97:
              v61 = *(_DWORD *)(((v60 - v59) & 0xFFFFFFFC) + v59 - 4);
              (*(void (__fastcall **)(int, int))(*(_DWORD *)v61 + 172))(v61, 16);
            }
          }
          HIBYTE(word_45093C) = 0;
        }
        if ( ++v51 >= v50 )
          goto LABEL_116;
        v49 = dword_4506D0;
      }
      v54 = *((_DWORD *)this + 3);
      if ( v54 )
      {
        (*(void (__fastcall **)(int, int))(*(_DWORD *)v54 + 172))(v54, 8);
        if ( !*((_DWORD *)this + 3) )
        {
          v55 = *(_DWORD *)this;
          v56 = *((_DWORD *)this + 1);
LABEL_88:
          v57 = *(_DWORD *)(((v56 - v55) & 0xFFFFFFFC) + v55 - 4);
          (*(void (__fastcall **)(int, int))(*(_DWORD *)v57 + 172))(v57, 8);
        }
      }
      else
      {
        v55 = *(_DWORD *)this;
        v56 = *((_DWORD *)this + 1);
        if ( *(_DWORD *)this != v56 )
          goto LABEL_88;
      }
      LOBYTE(word_45093C) = 0;
      v53 = HIBYTE(word_45093C);
      goto LABEL_90;
    }
    goto LABEL_116;
  }
  v62 = dword_450028;
  if ( dword_44FC28 )
  {
    if ( !dword_450028 )
    {
      v63 = *((_DWORD *)this + 3);
      if ( v63 )
      {
        (*(void (__fastcall **)(int, int))(*(_DWORD *)v63 + 172))(v63, 16);
        if ( !*((_DWORD *)this + 3) )
        {
          v64 = *(_DWORD *)this;
          v65 = *((_DWORD *)this + 1);
LABEL_107:
          v66 = *(_DWORD *)(((v65 - v64) & 0xFFFFFFFC) + v64 - 4);
          (*(void (__fastcall **)(int, int))(*(_DWORD *)v66 + 172))(v66, 16);
        }
      }
      else
      {
        v64 = *(_DWORD *)this;
        v65 = *((_DWORD *)this + 1);
        if ( *(_DWORD *)this != v65 )
          goto LABEL_107;
      }
    }
    if ( dword_44FC28 )
      goto LABEL_116;
    v62 = dword_450028;
  }
  if ( v62 )
  {
    v67 = *((_DWORD *)this + 3);
    if ( v67 )
    {
      (*(void (__fastcall **)(int, int))(*(_DWORD *)v67 + 172))(v67, 8);
      if ( *((_DWORD *)this + 3) )
        goto LABEL_116;
      v68 = *(_DWORD *)this;
      v69 = *((_DWORD *)this + 1);
    }
    else
    {
      v68 = *(_DWORD *)this;
      v69 = *((_DWORD *)this + 1);
      if ( *(_DWORD *)this == v69 )
        goto LABEL_116;
    }
    v70 = *(_DWORD *)(((v69 - v68) & 0xFFFFFFFC) + v68 - 4);
    (*(void (__fastcall **)(int, int))(*(_DWORD *)v70 + 172))(v70, 8);
  }
LABEL_116:
  LODWORD(flt_450948) = v88;
  LODWORD(flt_45094C) = v89;
  if ( *((_BYTE *)this + 18312) || !v18 && !(_WORD)dword_4509A0 && (unsigned int)dword_4509A0 < 0x10000 )
    goto LABEL_131;
  v71 = *((_DWORD *)this + 3);
  if ( v71 && (*(int (__fastcall **)(int))(*(_DWORD *)v71 + 236))(v71) == 15 )
  {
    (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 3) + 172))(*((_DWORD *)this + 3), 1);
    if ( *((_DWORD *)this + 3) )
      goto LABEL_126;
    v72 = *(_DWORD *)this;
    v73 = *((_DWORD *)this + 1);
  }
  else
  {
    v72 = *(_DWORD *)this;
    v73 = *((_DWORD *)this + 1);
    if ( *(_DWORD *)this == v73 )
      goto LABEL_126;
  }
  v74 = *(_DWORD *)(((v73 - v72) & 0xFFFFFFFC) + v72 - 4);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)v74 + 172))(v74, 1);
LABEL_126:
  if ( dword_4506A8 == 2 )
  {
    v75 = (float)SHIDWORD(v18);
    v76 = *((_DWORD *)this + 5);
    v77 = *v86;
    *((float *)this + 10) = *v86;
    *((_DWORD *)this + 11) = v76;
    if ( HIBYTE(word_4506AC) )
    {
      *((float *)this + 4) = v75 + v77;
      v78 = *((float *)this + 5) - (float)(int)v18;
    }
    else
    {
      *((float *)this + 4) = (float)(v75 / (float)*((int *)this + 684)) + v77;
      v78 = *((float *)this + 5) - (float)((float)(int)v18 / (float)*((int *)this + 685));
    }
    *((float *)this + 5) = v78;
  }
LABEL_131:
  v79 = *((_DWORD *)this + 3);
  if ( v79 )
  {
    if ( *((int *)this + 4583) >= 1 )
    {
      (*(void (__fastcall **)(int, int))(*(_DWORD *)v79 + 172))(v79, 4096);
      if ( !*((_DWORD *)this + 3) )
      {
        v80 = *(_DWORD *)(((*((_DWORD *)this + 1) - *(_DWORD *)this) & 0xFFFFFFFC) + *(_DWORD *)this - 4);
        (*(void (__fastcall **)(int, int))(*(_DWORD *)v80 + 172))(v80, 4096);
      }
    }
  }
  v81 = *(_DWORD *)this;
  if ( *((_DWORD *)this + 1) != *(_DWORD *)this )
  {
    v82 = 0;
    do
    {
      (*(void (__fastcall **)(_DWORD, float))(**(_DWORD **)(v81 + 4 * v82) + 32))(
        *(_DWORD *)(v81 + 4 * v82),
        COERCE_FLOAT(LODWORD(v87)));
      v81 = *(_DWORD *)this;
      ++v82;
    }
    while ( v82 < (*((_DWORD *)this + 1) - *(_DWORD *)this) >> 2 );
  }
  v2.n64_f32[0] = *((float *)this + 695) * v8;
  if ( byte_2786EE1 == 1 )
  {
    rglString::rglString((rglString *)v95, byte_2786EF8);
    v94 = -1;
    v93 = 0;
    rglWindow_manager::post_message_line(this, (const rglString *)v95, &v94, &v93);
    rglString::~rglString((rglString *)v95);
    byte_2786EE1 = 0;
  }
  v83 = vdupq_lane_s32(v2, 0);
  *(float32x4_t *)((char *)this + 54056) = vaddq_f32(v83, *(float32x4_t *)((char *)this + 54056));
  *(float32x4_t *)((char *)this + 54072) = vaddq_f32(v83, *(float32x4_t *)((char *)this + 54072));
  *(float32x4_t *)((char *)this + 54088) = vaddq_f32(v83, *(float32x4_t *)((char *)this + 54088));
  *(float32x4_t *)((char *)this + 54104) = vaddq_f32(v83, *(float32x4_t *)((char *)this + 54104));
  *(float32x4_t *)((char *)this + 54120) = vaddq_f32(v83, *(float32x4_t *)((char *)this + 54120));
  *(float32x4_t *)((char *)this + 54136) = vaddq_f32(v83, *(float32x4_t *)((char *)this + 54136));
  *(float32x4_t *)((char *)this + 54152) = vaddq_f32(v83, *(float32x4_t *)((char *)this + 54152));
  *(float32x4_t *)((char *)this + 54168) = vaddq_f32(v83, *(float32x4_t *)((char *)this + 54168));
  v84 = *((float *)this + 4584) + (float)(v2.n64_f32[0] * -0.1);
  if ( v84 < 0.0 )
    v84 = 0.0;
  *((float *)this + 4584) = v84;
  if ( *((_BYTE *)this + 18313) )
    rglWindow_manager::do_remove_last_popup(this);
  if ( *((_BYTE *)this + 18264)
    && *((int *)this + 15031) >= 1
    && (float)((float)(rgl_cur_msec[*((_DWORD *)this + 4562)] - *((_QWORD *)this + 2282)) / 100000.0) > 0.0 )
  {
    rglString::rglString((rglString *)v92, "");
    v91 = 0;
    v90 = 0;
    rglWindow_manager::set_tutorial_message_text(this, (const rglString *)v92, &v91, &v90);
    rglString::~rglString((rglString *)v92);
  }
  return _stack_chk_guard;
}
