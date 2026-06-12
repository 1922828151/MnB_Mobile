/*
 * func-name: _ZN16rglSound_manager11check_musicEv
 * func-address: 0x20c4ac
 * export-type: decompile
 * callers: 0x20c1b0
 * callees: 0x50e60, 0x5119c, 0x512bc, 0x514b4, 0x51544, 0x51808, 0x518b0, 0x51ac0, 0x51c34, 0x51de4, 0x76c44, 0x20cfa8, 0x20dff4
 */

int __fastcall rglSound_manager::check_music(rglSound_manager *this)
{
  _BYTE *v2; // r6
  FMOD::Channel *v3; // r0
  int v4; // r0
  _DWORD *v5; // r2
  int v6; // r8
  _DWORD *v7; // r7
  _BYTE *v8; // r0
  const char *v9; // r0
  bool v10; // zf
  int v11; // r3
  bool v12; // zf
  int v13; // r3
  int v14; // r0
  FMOD::Channel *v15; // r0
  int v16; // r7
  int v17; // r6
  int v18; // r0
  int v19; // r1
  int v20; // r1
  _DWORD *v21; // r0
  unsigned int v22; // r1
  unsigned int v23; // r2
  float v24; // s0
  float v25; // s2
  int v26; // r3
  unsigned int v27; // r1
  int v28; // r0
  signed int v29; // s4
  int *v30; // r2
  int v31; // r1
  float v32; // s2
  bool v33; // zf
  int v34; // r3
  const char *v35; // r0
  _BYTE *v36; // r6
  FMOD::Channel **v37; // r5
  int v38; // r1
  const char *v39; // r0
  int v40; // r0
  FMOD::Channel *v41; // r0
  const char *v42; // r0
  float v44; // s0
  int v45; // [sp+4h] [bp-244h] BYREF
  bool v46; // [sp+Bh] [bp-23Dh] BYREF
  unsigned int v47; // [sp+Ch] [bp-23Ch] BYREF
  unsigned int v48; // [sp+10h] [bp-238h] BYREF
  int v49; // [sp+14h] [bp-234h]
  int v50; // [sp+18h] [bp-230h] BYREF
  bool v51; // [sp+1Fh] [bp-229h] BYREF
  int v52; // [sp+20h] [bp-228h]
  char v53[512]; // [sp+24h] [bp-224h] BYREF

  v2 = (char *)this + 4140;
  if ( !*((_BYTE *)this + 4140) )
  {
    if ( flt_451110 <= 0.02 )
      goto LABEL_63;
    v6 = *((_DWORD *)this + 8);
    if ( v6 < 0 )
    {
      v16 = *((_DWORD *)this + 7);
      if ( !v16 )
        goto LABEL_63;
      v6 = *((_DWORD *)this + 1040);
      if ( v6 < 0
        || (v17 = *((_DWORD *)this + 1), v18 = *(_DWORD *)(v17 + 4 * v6), (*(_DWORD *)(v18 + 4) & v16) == 0)
        || (v19 = *((_DWORD *)this + 1043)) != 0 && (*(_DWORD *)(v18 + 12) & v19) == 0 )
      {
        v17 = *((_DWORD *)this + 1);
        v6 = -1;
      }
      v20 = *((_DWORD *)this + 2);
      if ( v20 != v17 )
      {
        v21 = (_DWORD *)((char *)this + 4172);
        v22 = (v20 - v17) >> 2;
        v23 = 0;
        v24 = (float)((float)rgl_cur_msec[0] / 100000.0) + 1.0;
        v25 = 0.0;
        do
        {
          if ( v6 != v23 )
          {
            v26 = *(_DWORD *)(v17 + 4 * v23);
            if ( (*(_DWORD *)v26 & v16) != 0 && (!*v21 || (*(_DWORD *)(v26 + 8) & *v21) != 0) )
              v25 = v25 + (float)((float)(v24 - *(float *)(v26 + 160)) + 500.0);
          }
          ++v23;
        }
        while ( v23 < v22 );
        if ( v25 > 0.0 )
        {
          v27 = (unsigned int)&loc_269EC0
              + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
              + 3;
          vc_rand_seed = v27;
          v17 = *((_DWORD *)this + 1);
          v28 = *((_DWORD *)this + 2);
          if ( v28 == v17 )
            goto LABEL_63;
          v29 = (HIWORD(v27) & 0x7FFF) % 0x3DC9u;
          v30 = (int *)((char *)this + 4172);
          v31 = 0;
          v32 = v25 * (float)((float)v29 / 15817.0);
          while ( 1 )
          {
            v33 = v6 == v31;
            if ( v6 != v31 )
            {
              v16 = *((_DWORD *)this + 7);
              v33 = v16 == 0;
            }
            if ( !v33 )
            {
              v34 = *(_DWORD *)(v17 + 4 * v31);
              if ( (*(_DWORD *)v34 & v16) != 0 )
              {
                v16 = *v30;
                if ( !*v30 || (*(_DWORD *)(v34 + 8) & v16) != 0 )
                {
                  v32 = v32 - (float)((float)(v24 - *(float *)(v34 + 160)) + 500.0);
                  if ( v32 < 0.0 )
                    break;
                }
              }
            }
            if ( ++v31 >= (unsigned int)((v28 - v17) >> 2) )
              goto LABEL_63;
          }
          v6 = v31;
        }
      }
      if ( v6 < 0 )
        goto LABEL_63;
      v8 = (char *)this + 4208;
      v7 = (_DWORD *)((char *)this + 4);
      if ( !*((_BYTE *)this + 4208) && (**(_BYTE **)(v17 + 4 * v6) & 0x80) == 0 )
      {
        v44 = (float)(((((unsigned int)&loc_269EC0
                       + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                       + 3) >> 16)
                     & 0x7FFF)
                    % 0x3DC9)
            / 15817.0;
        vc_rand_seed = (int)&loc_269EC0
                     + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                     + 3;
        if ( v44 >= 0.01 )
          goto LABEL_63;
      }
    }
    else
    {
      v7 = (_DWORD *)((char *)this + 4);
      *((_DWORD *)this + 8) = -1;
      v8 = (char *)this + 4208;
    }
    *v8 = 0;
    v50 = 0;
    rglSound_manager::start_track(this, v6, &v50);
    if ( (*(_BYTE *)(*(_DWORD *)(*v7 + 4 * *((_DWORD *)this + 1040)) + 1) & 1) != 0 )
      *((_DWORD *)this + 7) = 0;
    goto LABEL_63;
  }
  v3 = (FMOD::Channel *)*((_DWORD *)this + 1016);
  if ( v3 )
  {
    v51 = 1;
    FMOD::Channel::isPlaying(v3, &v51);
    v4 = *((_DWORD *)this + 8);
    if ( v4 >= 0 && v4 == *((_DWORD *)this + 1040) && *((int *)this + 9) >= 1 )
    {
      v4 = -1;
      *((_DWORD *)this + 8) = -1;
    }
    if ( !v51
      || (v5 = *(_DWORD **)(*((_DWORD *)this + 1) + 4 * *((_DWORD *)this + 1040)), (*v5 & 0x100) == 0)
      && v4 >= 0
      && *((_DWORD *)this + 9) == 2 )
    {
      FMOD::Sound::release(*((FMOD::Sound **)this + 1014));
      *((_DWORD *)this + 1014) = 0;
LABEL_62:
      *v2 = 0;
      *((_DWORD *)this + 1016) = 0;
      goto LABEL_63;
    }
    v10 = *((_BYTE *)this + 4168) == 0;
    if ( !*((_BYTE *)this + 4168) )
      v10 = (*v5 & 0x100) == 0;
    if ( v10 )
    {
      v11 = *((_DWORD *)this + 7);
      v12 = v11 == 0;
      if ( v11 )
        v12 = (v5[1] & v11) == 0;
      if ( v12 || (v13 = *((_DWORD *)this + 1043)) != 0 && (v5[3] & v13) == 0 || v4 >= 0 && *((_DWORD *)this + 9) == 1 )
      {
        v14 = rgl_cur_msec[*((_DWORD *)this + 1044)];
        *((_DWORD *)this + 1047) = HIDWORD(rgl_cur_msec[*((_DWORD *)this + 1044)]);
        *((_DWORD *)this + 1046) = v14;
        *((_BYTE *)this + 4168) = 1;
        *((_BYTE *)this + 4208) = 1;
      }
    }
  }
  else
  {
    FMOD::Sound::getOpenState();
    if ( v52 == 2 )
    {
      v9 = (const char *)rglString::char_p((rglString *)(*(_DWORD *)(*((_DWORD *)this + 1) + 4
                                                                                           * *((_DWORD *)this + 1040))
                                                       + 16));
      rgl_snprintf(v53, 0x200u, "Error: Unable to load %s", v9);
      (*(void (__fastcall **)(int *, char *))(rgl_log + 16))(&rgl_log, v53);
      *v2 = 0;
      *((_DWORD *)this + 1016) = 0;
      goto LABEL_63;
    }
    if ( v52 )
    {
      v35 = (const char *)rglString::char_p((rglString *)(*(_DWORD *)(*((_DWORD *)this + 1)
                                                                    + 4 * *((_DWORD *)this + 1040))
                                                        + 16));
      rgl_snprintf(v53, 0x200u, "Error: Unable to load %s : %d\n", v35, v52);
      (*(void (__fastcall **)(int *, char *))(rgl_log + 16))(&rgl_log, v53);
      goto LABEL_62;
    }
    FMOD::System::playSound();
    v15 = (FMOD::Channel *)*((_DWORD *)this + 1016);
    if ( v15 )
    {
      FMOD::Channel::setPriority(v15, 0);
      FMOD::Channel::setCallback();
    }
  }
LABEL_63:
  v36 = (char *)this + 4141;
  if ( *((_BYTE *)this + 4141) )
  {
    v37 = (FMOD::Channel **)((char *)this + 4068);
    if ( *((_DWORD *)this + 1017) )
    {
      FMOD::Sound::getLength(*((FMOD::Sound **)this + 1015), &v48, 1u);
      FMOD::Channel::getPosition(*v37, &v47, 1u);
      v46 = 1;
      FMOD::Channel::isPlaying(*v37, &v46);
      if ( !v46 || v47 >= v48 )
      {
        FMOD::Sound::release(*((FMOD::Sound **)this + 1015));
        *((_DWORD *)this + 1015) = 0;
LABEL_78:
        *v36 = 0;
        *((_DWORD *)this + 1017) = 0;
      }
    }
    else
    {
      FMOD::Sound::getOpenState();
      if ( v49 == 2 )
      {
        v39 = (const char *)rglString::char_p((rglString *)(*(_DWORD *)(*((_DWORD *)this + 1)
                                                                      + 4 * *((_DWORD *)this + 1041))
                                                          + 16));
        rgl_snprintf(v53, 0x200u, "Error: Unable to load %s", v39);
        (*(void (__fastcall **)(int *, char *))(rgl_log + 16))(&rgl_log, v53);
        *v36 = 0;
        *((_DWORD *)this + 1017) = 0;
      }
      else
      {
        if ( v49 )
        {
          v42 = (const char *)rglString::char_p((rglString *)(*(_DWORD *)(*((_DWORD *)this + 1)
                                                                        + 4 * *((_DWORD *)this + 1041))
                                                            + 16));
          rgl_snprintf(v53, 0x200u, "Error: Unable to load %s : %d\n", v42, v49);
          (*(void (__fastcall **)(int *, char *))(rgl_log + 16))(&rgl_log, v53);
          goto LABEL_78;
        }
        FMOD::System::playSound();
        v40 = rgl_cur_msec[*((_DWORD *)this + 1048)];
        *((_DWORD *)this + 1051) = HIDWORD(rgl_cur_msec[*((_DWORD *)this + 1048)]);
        *((_DWORD *)this + 1050) = v40;
        v41 = (FMOD::Channel *)*((_DWORD *)this + 1017);
        if ( v41 )
        {
          FMOD::Channel::setPriority(v41, 0);
          FMOD::Channel::setCallback();
        }
      }
    }
  }
  else
  {
    v38 = *((_DWORD *)this + 10);
    if ( v38 >= 0 )
    {
      if ( flt_451110 > 0.02 )
      {
        v45 = 1;
        rglSound_manager::start_track(this, v38, &v45);
      }
      *((_DWORD *)this + 10) = -1;
    }
  }
  return _stack_chk_guard;
}
