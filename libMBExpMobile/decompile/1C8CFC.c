/*
 * func-name: _ZN5Party16setup_party_iconEv
 * func-address: 0x1c8cfc
 * export-type: decompile
 * callers: 0x1555e0, 0x1b4e2c, 0x1cabb0
 * callees: 0x50ec0, 0x5113c, 0xad160, 0xdd3c4, 0xee9ac, 0x10d1cc, 0x11f068, 0x1aab3c, 0x1afe30, 0x1f7274, 0x352b90
 */

int __fastcall Party::setup_party_icon(Party *this)
{
  _BYTE *v1; // r0
  int v2; // t1
  int v3; // r10
  unsigned int v4; // r8
  int v5; // r0
  int v6; // r7
  int v7; // r11
  rglMesh *mesh; // r0
  int reference_copy; // r9
  int v10; // r6
  int v11; // r10
  float v12; // s0
  unsigned __int32 copy; // r7
  rglMesh *v14; // r0
  float v15; // r4
  float v16; // r10
  float v17; // r0
  float v18; // s8
  float v19; // s12
  float v20; // s3
  float v21; // s2
  float v22; // s4
  float v23; // s6
  float v24; // s8
  float v25; // s12
  float v26; // s2
  float v27; // s0
  int v28; // r0
  rglMesh *v29; // r0
  float v30; // s0
  rglEntity *v31; // r0
  rglEntity **v32; // r4
  int v33; // r1
  int *v34; // r10
  int v35; // r2
  int v36; // r5
  unsigned __int32 v37; // r0
  unsigned __int32 *v38; // r11
  int v39; // r1
  char *v40; // r5
  int v41; // r2
  unsigned int v42; // r4
  int v43; // r0
  int *v44; // r8
  rglEntity *v45; // r1
  rglEntity **v46; // r5
  int v47; // r2
  unsigned int v48; // r4
  void (*v49)(void); // r2
  rglEntity *v50; // r0
  char *v51; // r0
  rglEntity *v52; // r0
  rglEntity *v53; // r0
  int (__fastcall *v54)(rglEntity *, int *, int); // r3
  int v56; // [sp+0h] [bp-50h]
  int v58; // [sp+Ch] [bp-44h] BYREF
  int v59[16]; // [sp+10h] [bp-40h] BYREF

  v2 = *((unsigned __int8 *)this + 21416);
  v1 = (char *)this + 21416;
  if ( v2 )
  {
    *v1 = 0;
    v3 = *((_DWORD *)this + 5351);
    if ( *((_DWORD *)this + 5352) != v3 )
    {
      v4 = 0;
      do
      {
        memset(v59, 0, 12);
        v5 = *(_DWORD *)(v3 + 4 * v4);
        if ( v5 >= 0 && v5 < SHIDWORD(psys_manager) )
        {
          v6 = operator new(0x1B8u);
          *(_QWORD *)(v6 + 12) = 0;
          *(_DWORD *)(v6 + 20) = 0;
          *(_DWORD *)(v6 + 436) = 0;
          rglParticle_system::init(v6);
          Particle_system_manager::fill_particle_system_instance(
            (int *)&psys_manager,
            v6,
            *(_DWORD *)(v3 + 4 * v4),
            v59);
          if ( v6 )
            (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 5338) + 116))(*((_DWORD *)this + 5338), v6);
        }
        v3 = *((_DWORD *)this + 5351);
        ++v4;
      }
      while ( v4 < (*((_DWORD *)this + 5352) - v3) >> 2 );
    }
  }
  v56 = (unsigned __int8)*((_DWORD *)this + 140);
  v7 = *((_DWORD *)this + 133);
  mesh = (rglMesh *)rglResource_manager::get_mesh(
                      (rglResource_manager *)&rgl_rm,
                      (const rglString *)(328 * v56 + map_icons + 148));
  reference_copy = rglMesh::create_reference_copy(mesh);
  v10 = 0;
  v11 = v7;
  v12 = *(float *)(328 * (__int16)v56 + map_icons + 292);
  *(float *)(reference_copy + 444) = v12 * *(float *)(reference_copy + 444);
  *(float *)(reference_copy + 448) = v12 * *(float *)(reference_copy + 448);
  *(float *)(reference_copy + 452) = v12 * *(float *)(reference_copy + 452);
  *(float *)(reference_copy + 460) = v12 * *(float *)(reference_copy + 460);
  *(float *)(reference_copy + 464) = v12 * *(float *)(reference_copy + 464);
  *(float *)(reference_copy + 468) = v12 * *(float *)(reference_copy + 468);
  *(float *)(reference_copy + 476) = v12 * *(float *)(reference_copy + 476);
  *(float *)(reference_copy + 480) = v12 * *(float *)(reference_copy + 480);
  *(float *)(reference_copy + 484) = v12 * *(float *)(reference_copy + 484);
  *(unsigned __int32 *)((char *)&stru_19508.st_name + cur_game) = reference_copy;
  *(_DWORD *)(cur_game + 103684) = 0;
  qword_7B2060 = *((int *)this + 2);
  Simple_trigger_list::tick((Simple_trigger_list *)(328 * (__int16)v56 + map_icons + 316), -70);
  copy = 0;
  if ( v7 >= 1 )
  {
    v14 = (rglMesh *)rglResource_manager::get_mesh(
                       (rglResource_manager *)&rgl_rm,
                       (const rglString *)(map_icons + 328 * v7 + 148));
    copy = rglMesh::create_copy(v14);
    rglMesh::translate_vertices(copy, (float *)(328 * (__int16)v56 + map_icons + 300));
    if ( (*((_BYTE *)this + 561) & 4) != 0 )
    {
      v15 = *((float *)this + 84);
      v16 = sinf(COERCE_FLOAT(LODWORD(v15) ^ 0x80000000));
      v17 = cosf(v15);
      v18 = v16 * -0.000000043711;
      v19 = v16 * -0.0;
      v20 = v16 * 0.0;
      v21 = (float)(v17 * -0.000000043711) - v16;
      v11 = v7;
      v22 = v17 + v18;
      v23 = v19 + (float)(v17 * 0.0);
      v24 = (float)-v17 - v18;
      *(float *)(copy + 444) = v21;
      *(float *)(copy + 448) = v22;
      *(float *)(copy + 452) = v23;
      *(float *)(copy + 460) = v24;
      *(float *)(copy + 464) = v21;
      *(float *)(copy + 468) = (float)(v17 * -0.0) - v20;
      *(_DWORD *)(copy + 476) = 0;
      *(_DWORD *)(copy + 480) = 0;
      *(_DWORD *)(copy + 484) = 1065353216;
      v25 = *(float *)(map_icons + 328 * v7 + 292) * 1.5;
      v26 = v25 * v21;
      *(float *)(copy + 444) = v26;
      *(float *)(copy + 448) = v25 * v22;
      *(float *)(copy + 452) = v25 * v23;
      *(float *)(copy + 460) = v25 * v24;
      *(float *)(copy + 464) = v26;
      *(float *)(copy + 468) = v25 * (float)((float)(v17 * -0.0) - v20);
      *(float *)(copy + 476) = v25 * 0.0;
      *(float *)(copy + 480) = v25 * 0.0;
      *(float *)(copy + 484) = v25;
    }
    else
    {
      v27 = *(float *)(map_icons + 328 * v7 + 292);
      *(float *)(copy + 444) = v27 * *(float *)(copy + 444);
      *(float *)(copy + 448) = v27 * *(float *)(copy + 448);
      *(float *)(copy + 452) = v27 * *(float *)(copy + 452);
      *(float *)(copy + 460) = v27 * *(float *)(copy + 460);
      *(float *)(copy + 464) = v27 * *(float *)(copy + 464);
      *(float *)(copy + 468) = v27 * *(float *)(copy + 468);
      *(float *)(copy + 476) = v27 * *(float *)(copy + 476);
      *(float *)(copy + 480) = v27 * *(float *)(copy + 480);
      *(float *)(copy + 484) = v27 * *(float *)(copy + 484);
    }
    *(unsigned __int32 *)((char *)&stru_19508.st_name + cur_game) = copy;
    *(_DWORD *)(cur_game + 103684) = 0;
    qword_7B2060 = *((int *)this + 2);
    Simple_trigger_list::tick((Simple_trigger_list *)(map_icons + 328 * v11 + 316), -70);
  }
  v28 = *((_DWORD *)this + 134);
  if ( v28 >= 1 )
  {
    v29 = (rglMesh *)rglResource_manager::get_mesh(
                       (rglResource_manager *)&rgl_rm,
                       (const rglString *)(map_icons + 328 * v28 + 148));
    v10 = rglMesh::create_reference_copy(v29);
    v30 = *(float *)(map_icons + 328 * *((_DWORD *)this + 134) + 292);
    *(float *)(v10 + 444) = v30 * *(float *)(v10 + 444);
    *(float *)(v10 + 448) = v30 * *(float *)(v10 + 448);
    *(float *)(v10 + 452) = v30 * *(float *)(v10 + 452);
    *(float *)(v10 + 460) = v30 * *(float *)(v10 + 460);
    *(float *)(v10 + 464) = v30 * *(float *)(v10 + 464);
    *(float *)(v10 + 468) = v30 * *(float *)(v10 + 468);
    *(float *)(v10 + 476) = v30 * *(float *)(v10 + 476);
    *(float *)(v10 + 480) = v30 * *(float *)(v10 + 480);
    *(float *)(v10 + 484) = v30 * *(float *)(v10 + 484);
    *(unsigned __int32 *)((char *)&stru_19508.st_name + cur_game) = v10;
    *(_DWORD *)(cur_game + 103684) = 0;
    LODWORD(qword_7B2060) = *((_DWORD *)this + 2);
    qword_7B2060 = (int)qword_7B2060;
    Simple_trigger_list::tick((Simple_trigger_list *)(map_icons + 328 * *((_DWORD *)this + 134) + 316), -70);
  }
  v32 = (rglEntity **)((char *)this + 21352);
  v31 = (rglEntity *)*((_DWORD *)this + 5338);
  v34 = (int *)((char *)this + 21392);
  v33 = *((_DWORD *)this + 5348);
  if ( v33 )
  {
    v35 = *((_DWORD *)v31 + 64);
    if ( *((_DWORD *)v31 + 65) != v35 )
    {
      v36 = 0;
      while ( 1 )
      {
        if ( *(_DWORD *)(v35 + 4 * v36) == v33 )
        {
          if ( v33 )
          {
            (*(void (__fastcall **)(int))(*(_DWORD *)v33 + 4))(v33);
            v31 = *v32;
          }
          *(_DWORD *)(*((_DWORD *)v31 + 64) + 4 * v36) = reference_copy;
          v31 = *v32;
        }
        v35 = *((_DWORD *)v31 + 64);
        if ( ++v36 >= (unsigned int)((*((_DWORD *)v31 + 65) - v35) >> 2) )
          break;
        v33 = *v34;
      }
    }
  }
  else
  {
    rglEntity::add_mesh(v31, (rglMesh *)reference_copy);
  }
  v38 = (unsigned __int32 *)((char *)this + 21396);
  v37 = *((_DWORD *)this + 5349);
  if ( v37 )
  {
    v40 = (char *)this + 21352;
    v39 = *((_DWORD *)this + 5338);
    v41 = *(_DWORD *)(v39 + 256);
    if ( *(_DWORD *)(v39 + 260) != v41 )
    {
      v42 = 0;
      while ( 1 )
      {
        if ( *(_DWORD *)(v41 + 4 * v42) == v37 )
        {
          if ( v37 )
          {
            (*(void (__fastcall **)(unsigned __int32))(*(_DWORD *)v37 + 4))(v37);
            v39 = *(_DWORD *)v40;
          }
          if ( copy )
          {
            *(_DWORD *)(*(_DWORD *)(v39 + 256) + 4 * v42) = copy;
          }
          else
          {
            *(_DWORD *)(*(_DWORD *)(v39 + 256) + 4 * v42) = *(_DWORD *)(((*(_DWORD *)(v39 + 260) - *(_DWORD *)(v39 + 256))
                                                                       & 0xFFFFFFFC)
                                                                      + *(_DWORD *)(v39 + 256)
                                                                      - 4);
            *(_DWORD *)(*(_DWORD *)v40 + 260) -= 4;
          }
        }
        v39 = *(_DWORD *)v40;
        ++v42;
        v41 = *(_DWORD *)(*(_DWORD *)v40 + 256);
        if ( v42 >= (*(_DWORD *)(*(_DWORD *)v40 + 260) - v41) >> 2 )
          break;
        v37 = *v38;
      }
    }
  }
  else if ( copy )
  {
    rglEntity::add_mesh(*((rglEntity **)this + 5338), (rglMesh *)copy);
  }
  v44 = (int *)((char *)this + 21400);
  v43 = *((_DWORD *)this + 5350);
  if ( v43 )
  {
    v46 = (rglEntity **)((char *)this + 21352);
    v45 = (rglEntity *)*((_DWORD *)this + 5338);
    v47 = *((_DWORD *)v45 + 64);
    if ( *((_DWORD *)v45 + 65) != v47 )
    {
      v48 = 0;
      while ( 1 )
      {
        if ( *(_DWORD *)(v47 + 4 * v48) == v43 )
        {
          if ( v43 )
          {
            (*(void (__fastcall **)(int))(*(_DWORD *)v43 + 4))(v43);
            v45 = *v46;
          }
          if ( v10 )
          {
            *(_DWORD *)(*((_DWORD *)v45 + 64) + 4 * v48) = v10;
          }
          else
          {
            *(_DWORD *)(*((_DWORD *)v45 + 64) + 4 * v48) = *(_DWORD *)(((*((_DWORD *)v45 + 65) - *((_DWORD *)v45 + 64))
                                                                      & 0xFFFFFFFC)
                                                                     + *((_DWORD *)v45 + 64)
                                                                     - 4);
            *((_DWORD *)*v46 + 65) -= 4;
          }
        }
        v45 = *v46;
        ++v48;
        v47 = *((_DWORD *)*v46 + 64);
        if ( v48 >= (*((_DWORD *)*v46 + 65) - v47) >> 2 )
          break;
        v43 = *v44;
      }
    }
  }
  else
  {
    v46 = (rglEntity **)((char *)this + 21352);
    if ( v10 )
      rglEntity::add_mesh(*v46, (rglMesh *)v10);
  }
  *v34 = reference_copy;
  *v38 = copy;
  *v44 = v10;
  v49 = *(void (**)(void))(*(_DWORD *)*v46 + 84);
  if ( (*(_BYTE *)(328 * (__int16)v56 + map_icons + 144) & 1) != 0 )
  {
    v49();
  }
  else
  {
    v49();
    v50 = *v46;
    *((_DWORD *)v50 + 80) = 1065353216;
    *((_DWORD *)v50 + 81) = 1065353216;
    *((_DWORD *)v50 + 82) = 0;
    *((float *)*v46 + 47) = *(float *)(328 * (__int16)v56 + map_icons + 292) * 3.0;
    *((_DWORD *)*v46 + 167) = 1056964608;
  }
  if ( (*((_BYTE *)this + 561) & 4) != 0 )
  {
    v51 = "ng";
    *(_DWORD *)(reference_copy + 508) = "ng";
    if ( copy )
      *(_DWORD *)(copy + 508) = "ng";
    if ( v10 )
    {
      if ( (*((float *)this + 135) == 0.0 || *((float *)this + 136) == 0.0) && *((float *)this + 137) == 0.0 )
      {
        if ( *((float *)this + 138) != 0.0 )
          v51 = (_BYTE *)(&stru_FFF8 + 7);
        goto LABEL_69;
      }
LABEL_68:
      v51 = (_BYTE *)(&stru_FFF8 + 7);
LABEL_69:
      *(_DWORD *)(v10 + 508) = v51;
    }
  }
  else
  {
    *(_DWORD *)(reference_copy + 508) = 0xFFFF;
    if ( copy )
      *(_DWORD *)(copy + 508) = 0xFFFF;
    if ( v10 )
      goto LABEL_68;
  }
  v52 = *v46;
  *((_DWORD *)v52 + 56) = 0;
  *((_DWORD *)v52 + 57) = 0;
  *((_DWORD *)v52 + 58) = 1056964608;
  v53 = *v46;
  v54 = *(int (__fastcall **)(rglEntity *, int *, int))(*(_DWORD *)*v46 + 28);
  v58 = 1064514355;
  return v54(v53, &v58, 1);
}
