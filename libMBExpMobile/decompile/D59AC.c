/*
 * func-name: _ZN7Mission16setup_atmosphereERK5PartyPKfi
 * func-address: 0xd59ac
 * export-type: decompile
 * callers: 0xd6e20, 0x26c880
 * callees: 0x512b0, 0x513d0, 0x51de4, 0xd6780, 0x1e83ec
 */

int __fastcall Mission::setup_atmosphere(Mission *this, const Party *a2, const float *a3, int a4)
{
  float v7; // s20
  float v8; // s17
  float v9; // s28
  float v10; // s30
  float v11; // s26
  float v12; // s0
  float v13; // s28
  float v14; // s2
  unsigned int v15; // r2
  float v16; // s26
  float v17; // s30
  int v18; // r0
  float v19; // s19
  float v20; // r0
  int v21; // r1
  float *v22; // r1
  float v23; // s0
  float v24; // s0
  float v25; // s0
  float v26; // s4
  unsigned int v27; // r6
  unsigned int v28; // r6
  int *v29; // r11
  float v30; // s4
  unsigned int v31; // r3
  float v32; // s6
  int v33; // r3
  float v34; // s4
  unsigned int v35; // r3
  float *v36; // r0
  unsigned int v37; // r6
  float v38; // s2
  float v39; // s4
  float v40; // s4
  unsigned int v41; // r6
  float v42; // s4
  float v43; // s2
  int v44; // r0
  int *v45; // r7
  int result; // r0
  int v47; // r2
  int v48; // r1
  int v49; // r2
  int v50; // r3
  float v51; // s1
  unsigned int v52; // r4
  float *v53; // r10
  float v54; // s3
  int v55; // r8
  int v56; // r0
  int v57; // r0
  float v58; // s1
  float v59; // s3
  int v60; // r1
  int v61; // r2
  int v62; // r7
  float *v63; // r6
  float *v64; // [sp+8h] [bp-B0h]
  int v66; // [sp+10h] [bp-A8h]
  const Party *v67; // [sp+14h] [bp-A4h]
  int *v68; // [sp+14h] [bp-A4h]
  int *v69; // [sp+18h] [bp-A0h]
  _DWORD *v70; // [sp+18h] [bp-A0h]
  float *v71; // [sp+1Ch] [bp-9Ch]
  float v72; // [sp+20h] [bp-98h] BYREF
  float v73; // [sp+24h] [bp-94h]
  int v74; // [sp+28h] [bp-90h]
  float v75; // [sp+30h] [bp-88h] BYREF
  float v76; // [sp+34h] [bp-84h]
  float v77; // [sp+38h] [bp-80h]
  _DWORD v78[30]; // [sp+40h] [bp-78h] BYREF

  if ( *((float *)this + 12443) < 0.0 )
    *((float *)this + 12443) = fmodf((float)qword_7B18B8 / 100000.0, 24.0);
  v71 = (float *)((char *)this + 49772);
  v66 = *((_DWORD *)this + 12450);
  v69 = (int *)((char *)this + 49800);
  v67 = a2;
  v7 = *((float *)this + 12453);
  Game::get_weather_at_point(v78, cur_game, *((_DWORD *)a2 + 76), *((_DWORD *)a2 + 77));
  v8 = (float)((float)((float)((float)((float)((float)((float)((float)((float)(*a3 * 0.1) + (float)(a3[8] * 0.01))
                                                             + (float)(a3[3] * 0.001))
                                                     + (float)(a3[11] * 0.002))
                                             + (float)(a3[4] * 0.005))
                                     + (float)(a3[12] * 0.01))
                             + (float)(a3[1] * 0.003))
                     + (float)(a3[9] * 0.005))
             + (float)(a3[2] * 0.0005))
     + (float)(a3[10] * 0.0015);
  if ( v8 >= 0.0 )
  {
    if ( v8 >= 1.0 )
      v8 = 1.0;
  }
  else
  {
    v8 = 0.0;
  }
  v64 = (float *)((char *)this + 49812);
  v72 = (float)*(int *)(cur_game + 4) * 0.1;
  v73 = (float)qword_7B18B8 / 100000.0;
  v74 = 0;
  rgl_recursive_turbulance(1119879168, 1060320051, 4, 0, &v72, &v75);
  v9 = v75;
  v10 = v76;
  v11 = v77;
  v72 = (float)*(int *)(cur_game + 4) * 0.1;
  v73 = (float)qword_7B18B8 / 100000.0;
  v74 = 1143930880;
  rgl_recursive_turbulance(1116733440, 1060320051, 4, 0, &v72, &v75);
  v12 = (float)((float)(v9 + v10) + v11) * 5.0;
  v13 = (float)((float)(v75 + v76) + v77) * 5.0;
  if ( off_7B8FDC )
  {
    v14 = 0.025;
  }
  else
  {
    v15 = (((unsigned int)&loc_269EC0
          + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
          + 3) >> 16)
        & 0x7FFF;
    vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    v14 = (float)((float)(v15 % 0x3DC9) / 15817.0) * 0.05;
  }
  v16 = 0.5;
  v17 = (float)(v8 * (float)((float)(v12 + v12) + 0.5)) + v14;
  if ( v17 >= 0.0 )
  {
    if ( v17 >= 1.0 )
      v17 = 1.0;
  }
  else
  {
    v17 = 0.0;
  }
  *((_DWORD *)this + 12447) = *((_DWORD *)a2 + 78);
  *((_DWORD *)this + 12445) = v78[0];
  *((float *)this + 12446) = v17;
  v18 = v78[2];
  *((_DWORD *)this + 12456) = v78[3];
  *((_DWORD *)this + 12455) = v18;
  v19 = (float)((float)(v8 + 1.5) * 1.5) * *(float *)(&stru_14388.st_info + cur_game);
  v20 = floorf(v19);
  v21 = (int)v20;
  if ( (float)(v19 - v20) > 0.5 )
    ++v21;
  *((_DWORD *)this + 12448) = v21;
  v22 = (float *)((char *)this + 49816);
  v23 = (float)(*(float *)(cur_game + 82840)
              * (float)(*(float *)(cur_game + 82840)
                      * (float)((float)((float)(v8 + 0.5) * 0.008)
                              * (float)(*(float *)(&stru_14388.st_info + cur_game) + 0.3))))
      + 0.0001;
  *((float *)this + 12454) = v23;
  if ( v66 == -1 )
  {
    *((_DWORD *)this + 12449) = 0;
    *v69 = 0;
  }
  if ( *(float *)(cur_game + 82840) > 0.9 )
  {
    v24 = (float)(v23 + 0.02) * 1.3;
    *v22 = v24;
    if ( *(float *)(cur_game + 82840) > 0.94 )
    {
      v25 = (float)(v24 + 0.02) * 1.2;
      *v22 = v25;
      if ( *(float *)(cur_game + 82840) > 0.98 )
        *v22 = v25 + 0.01;
    }
  }
  if ( v7 >= -0.5 )
  {
    if ( off_7B8FDC )
    {
      v26 = 0.75;
    }
    else
    {
      v27 = (((unsigned int)&loc_269EC0
            + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
            + 3) >> 16)
          & 0x7FFF;
      vc_rand_seed = (int)&loc_269EC0
                   + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                   + 3;
      v26 = (float)((float)((float)(v27 % 0x3DC9) / 15817.0) * 0.5) + 0.5;
    }
    *v64 = (float)((float)(1.2 - v17) * 2000.0) * v26;
    if ( *v71 > 3.0 && *v71 < 10.0 )
    {
      v28 = (((unsigned int)&loc_269EC0
            + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
            + 3) >> 16)
          & 0x7FFF;
      vc_rand_seed = (int)&loc_269EC0
                   + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                   + 3;
      *v64 = *v64 * (float)((float)((float)((float)(v28 % 0x3DC9) / 15817.0) * 0.7) + 0.3);
    }
  }
  v29 = (int *)((char *)this + 49792);
  if ( off_7B8FDC )
  {
    v30 = 0.025;
  }
  else
  {
    v31 = (((unsigned int)&loc_269EC0
          + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
          + 3) >> 16)
        & 0x7FFF;
    vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    v30 = (float)((float)(v31 % 0x3DC9) / 15817.0) * 0.05;
  }
  v32 = *(float *)(&stru_14388.st_info + cur_game);
  if ( v32 > 0.6 && (float)(v30 + (float)((float)(v17 * 0.1) + (float)(v13 + (float)(v32 * 0.2)))) > 0.4 )
  {
    if ( v66 == -1 )
    {
      v33 = 1;
      if ( (a4 & 0xFFFFFFF7) == 4 )
        v33 = 2;
      *v69 = v33;
      if ( off_7B8FDC )
      {
        v34 = 0.75;
      }
      else
      {
        v35 = (((unsigned int)&loc_269EC0
              + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
              + 3) >> 16)
            & 0x7FFF;
        vc_rand_seed = (int)&loc_269EC0
                     + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                     + 3;
        v34 = (float)((float)((float)(v35 % 0x3DC9) / 15817.0) * 0.5) + 0.5;
      }
      *((float *)this + 12449) = v34;
    }
    if ( *v29 <= 1 )
      *v29 = 2;
    v36 = (float *)((char *)this + 49796);
    if ( *((float *)this + 12449) > 0.3 )
      *v29 = 3;
    if ( !off_7B8FDC )
    {
      v37 = (((unsigned int)&loc_269EC0
            + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
            + 3) >> 16)
          & 0x7FFF;
      vc_rand_seed = (int)&loc_269EC0
                   + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                   + 3;
      v16 = (float)(v37 % 0x3DC9) / 15817.0;
    }
    v38 = v16 * v16;
    v39 = *v36;
    if ( v7 >= -0.5 )
      *v64 = *v64 / (float)((float)((float)(v38 * 3.0) * *v36) + 1.0);
    *v22 = *v22 + (float)((float)(v38 * 0.0015) * v39);
    if ( *v69 == 2 )
    {
      v40 = 0.5;
      if ( !off_7B8FDC )
      {
        v41 = (((unsigned int)&loc_269EC0
              + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
              + 3) >> 16)
            & 0x7FFF;
        vc_rand_seed = (int)&loc_269EC0
                     + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                     + 3;
        v40 = (float)(v41 % 0x3DC9) / 15817.0;
      }
      v42 = v40 * v40;
      v43 = v42 * 0.5;
      if ( v7 >= -0.5 )
        *v64 = (float)(1.0 - v43) * *v64;
      *v22 = (float)(v43 + 1.0) * (float)(*v22 + (float)(v42 * (float)(*v36 * 0.0025)));
    }
  }
  if ( v7 >= -0.5 && *v64 < 60.0 )
    *v64 = 60.0;
  v70 = (_DWORD *)((char *)this + 49792);
  if ( *v22 > 0.15 )
    *v22 = 0.15;
  v44 = *((_DWORD *)v67 + 5320);
  if ( v44 )
    *((_DWORD *)this + 12444) = *(_DWORD *)(v44 + 4);
  else
    *((_DWORD *)this + 12444) = 0;
  *((_DWORD *)this + 12451) = a4;
  *((_DWORD *)this + 12452) = 0;
  v45 = (int *)((char *)this + 49808);
  result = cur_game;
  if ( rgl_HDR_mode_selected )
  {
    v47 = *(_DWORD *)(cur_game + 376);
    v48 = num_skyboxes;
    if ( v47 >= 0 && v47 < num_skyboxes )
    {
      *v45 = v47;
      return result;
    }
  }
  else
  {
    v48 = num_skyboxes;
  }
  result = *(_DWORD *)(cur_game + 380);
  if ( result >= 0 && result < v48 )
  {
    *v45 = result;
    return result;
  }
  if ( v48 > 0 )
  {
    v49 = 0;
    v50 = 344;
    v68 = (int *)((char *)this + 49808);
    while ( 1 )
    {
      v51 = 0.005;
      if ( !off_7B8FDC )
      {
        v52 = (((unsigned int)&loc_269EC0
              + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
              + 3) >> 16)
            & 0x7FFF;
        vc_rand_seed = (int)&loc_269EC0
                     + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                     + 3;
        v51 = (float)((float)(v52 % 0x3DC9) / 15817.0) * 0.01;
      }
      v53 = (float *)(skyboxes + v50);
      *(float *)(skyboxes + v50) = v51;
      v54 = *v71;
      if ( *v71 > 7.0 && v54 < 17.0 )
        break;
      v55 = *((_DWORD *)v53 - 50);
      v56 = v55 & 3;
      if ( v54 > 4.0 && v54 < 20.0 )
      {
        if ( v56 != 1 )
          goto LABEL_85;
LABEL_84:
        v51 = v51 + 1.0;
        *v53 = v51;
        goto LABEL_85;
      }
      if ( v56 == 2 )
        goto LABEL_84;
LABEL_85:
      v50 += 348;
      ++v49;
      v57 = *v70 - ((unsigned __int8)v55 >> 4);
      if ( v57 < 0 )
        v57 = ((unsigned __int8)v55 >> 4) - *v70;
      v58 = v51 + (float)((float)v57 * -0.1);
      v59 = 0.0;
      *v53 = v58;
      if ( (rgl_HDR_mode_selected == 0) != (v55 & 0x20000000u) >> 29 )
        v59 = v58;
      *v53 = v59;
      result = num_skyboxes;
      if ( v49 >= num_skyboxes )
      {
        if ( num_skyboxes >= 2 )
        {
          v60 = 1;
          v61 = 692;
          v62 = *v45;
          do
          {
            v63 = (float *)(skyboxes + v61);
            v61 += 348;
            if ( *v63 > *(float *)(skyboxes + 348 * v62 + 344) )
            {
              *v68 = v60;
              v62 = v60;
              result = num_skyboxes;
            }
            ++v60;
          }
          while ( v60 < result );
        }
        return result;
      }
    }
    v55 = *((_DWORD *)v53 - 50);
    if ( (v55 & 3) != 0 )
      goto LABEL_85;
    goto LABEL_84;
  }
  return result;
}
