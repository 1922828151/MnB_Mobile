/*
 * func-name: _ZN4Game22add_map_event_to_sceneEi
 * func-address: 0x1b3024
 * export-type: decompile
 * callers: 0x1b2ac0, 0x30daa4
 * callees: 0x512bc, 0x76c70, 0xad160, 0xdd3c4, 0x1b3824, 0x1b390c, 0x1be624, 0x1f7274, 0x200d6c, 0x20ddf0, 0x20df1c, 0x2131cc, 0x352b90
 */

int __fastcall Game::add_map_event_to_scene(Game *this, unsigned int a2)
{
  char v3; // r5
  int v4; // r7
  int v5; // r8
  _DWORD *v6; // r11
  _DWORD *v7; // r0
  unsigned int *v8; // r9
  unsigned int v9; // r4
  unsigned int *v10; // r11
  unsigned __int32 v11; // t1
  char *v12; // r0
  unsigned int v13; // r0
  int v14; // r3
  int v15; // r7
  int v16; // r1
  _DWORD *v17; // r10
  int v18; // r2
  unsigned int v19; // r4
  char *v20; // r0
  unsigned int v21; // r0
  int v22; // r3
  int v23; // r7
  int v24; // r1
  unsigned int v25; // r4
  char *v26; // r0
  unsigned int v27; // r0
  int v28; // r3
  int v29; // r7
  int v30; // r1
  unsigned int v31; // r4
  char *v32; // r0
  unsigned int v33; // r0
  int v34; // r3
  int v35; // r7
  int v36; // r1
  rglMesh *mesh; // r0
  rglMesh *copy; // r0
  float *v39; // r0
  float v40; // s0
  float v41; // s2
  float v42; // s4
  float v43; // s8
  float v44; // s10
  float v45; // s12
  rglMesh *v46; // r11
  unsigned int v47; // r4
  char *v48; // r0
  unsigned int v49; // r0
  int v50; // r3
  int v51; // r7
  int v52; // r1
  rglString *v53; // r4
  char *text; // r2
  const float *v55; // r0
  int v56; // r0
  int v57; // s0
  float v58; // s2
  _DWORD *v60; // [sp+10h] [bp-1F8h]
  unsigned int *v61; // [sp+14h] [bp-1F4h]
  int v62; // [sp+1Ch] [bp-1ECh]
  int v64; // [sp+24h] [bp-1E4h] BYREF
  _BYTE v65[148]; // [sp+28h] [bp-1E0h] BYREF
  float v66; // [sp+BCh] [bp-14Ch] BYREF
  _BYTE v67[144]; // [sp+C0h] [bp-148h] BYREF
  _BYTE v68[144]; // [sp+150h] [bp-B8h] BYREF

  v3 = a2;
  v4 = *(_DWORD *)(*((_DWORD *)this + 495) + ((a2 >> 2) & 0x3FFFFFFC));
  v62 = v4;
  v5 = rglScene::add_entity((rglScene *)off_7B8F44, 9);
  v6 = (_DWORD *)(280 * (v3 & 0xF) + v4);
  v6[52] = v5;
  v7 = (_DWORD *)operator new(0x68u);
  v7[1] = -1;
  v7[2] = 8;
  v7[3] = -1;
  v7[4] = 100000000;
  v7[5] = 100000000;
  v7[6] = -100000000;
  v7[7] = -100000000;
  v7[10] = 0;
  v7[8] = 0;
  v7[9] = 0;
  *v7 = off_3D18D8;
  v7[17] = 0;
  v7[18] = 0;
  v7[19] = 0;
  v7[25] = 1050253722;
  v7[21] = 0;
  v7[22] = 0;
  v7[23] = 0;
  v7[9] = -1097229926;
  v7[10] = -1097229926;
  v7[11] = -1097229926;
  v7[13] = 1050253722;
  v7[14] = 1050253722;
  v7[15] = 1050253722;
  *(_DWORD *)(v5 + 152) = v7;
  *(_DWORD *)(v5 + 88) = 1065353216;
  *(_DWORD *)(v5 + 92) = 0;
  *(_DWORD *)(v5 + 96) = 0;
  *(_DWORD *)(v5 + 104) = 0;
  *(_DWORD *)(v5 + 108) = 1065353216;
  *(_DWORD *)(v5 + 112) = 0;
  *(_DWORD *)(v5 + 120) = 0;
  *(_DWORD *)(v5 + 124) = 0;
  *(_DWORD *)(v5 + 128) = 1065353216;
  *(_DWORD *)(v5 + 136) = 0;
  *(_DWORD *)(v5 + 140) = 0;
  *(_DWORD *)(v5 + 144) = 0;
  Map_event::start_up((Map_event *)v6);
  v60 = v6 + 4;
  if ( v6[4] != 1 )
    goto LABEL_62;
  v8 = (unsigned __int32 *)((char *)&stru_140A8.st_name + (_DWORD)this);
  v11 = v6[53];
  v10 = v6 + 53;
  v9 = v11;
  if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + (_DWORD)this) <= v11 )
    rgl_error("Hash vector failed at index %d", v9);
  if ( v9 <= 0x2716 )
  {
    v12 = (char *)this + 8 * v9;
    if ( *((_DWORD *)v12 + 500) == v9 )
      goto LABEL_12;
  }
  v13 = v9 % 0x2717;
  if ( *((_DWORD *)this + 2 * (v9 % 0x2717) + 500) == v9 )
    goto LABEL_11;
  v14 = 1;
  do
  {
    v15 = v14;
    v13 = (int)(v13 + 79) % 10007;
    if ( *((_DWORD *)this + 2 * v13 + 500) == v9 )
      break;
    ++v14;
  }
  while ( v15 < 1000 );
  v16 = -1;
  if ( v15 < 1000 )
  {
LABEL_11:
    v12 = (char *)this + 8 * v13;
LABEL_12:
    v16 = *((_DWORD *)v12 + 501);
  }
  v17 = (unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this);
  v18 = 280 * (v3 & 0xF) + v62;
  *(_DWORD *)(23824 * (v16 & 0xF)
            + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)this) + 4 * (v16 >> 4))
            + 704) = 7;
  v19 = *(_DWORD *)(v18 + 216);
  v61 = (unsigned int *)(v18 + 216);
  if ( *v8 <= v19 )
    rgl_error("Hash vector failed at index %d", v19);
  if ( v19 <= 0x2716 )
  {
    v20 = (char *)this + 8 * v19;
    if ( *((_DWORD *)v20 + 500) == v19 )
      goto LABEL_23;
  }
  v21 = v19 % 0x2717;
  if ( *((_DWORD *)this + 2 * (v19 % 0x2717) + 500) == v19 )
    goto LABEL_22;
  v22 = 1;
  do
  {
    v23 = v22;
    v21 = (int)(v21 + 79) % 10007;
    if ( *((_DWORD *)this + 2 * v21 + 500) == v19 )
      break;
    ++v22;
  }
  while ( v23 < 1000 );
  v24 = -1;
  if ( v23 < 1000 )
  {
LABEL_22:
    v20 = (char *)this + 8 * v21;
LABEL_23:
    v24 = *((_DWORD *)v20 + 501);
  }
  *(_DWORD *)(23824 * (v24 & 0xF) + *(_DWORD *)(*v17 + 4 * (v24 >> 4)) + 704) = 7;
  v25 = *v10;
  if ( *v8 <= *v10 )
    rgl_error("Hash vector failed at index %d", *v10);
  if ( v25 <= 0x2716 )
  {
    v26 = (char *)this + 8 * v25;
    if ( *((_DWORD *)v26 + 500) == v25 )
      goto LABEL_34;
  }
  v27 = v25 % 0x2717;
  if ( *((_DWORD *)this + 2 * (v25 % 0x2717) + 500) == v25 )
    goto LABEL_33;
  v28 = 1;
  do
  {
    v29 = v28;
    v27 = (int)(v27 + 79) % 10007;
    if ( *((_DWORD *)this + 2 * v27 + 500) == v25 )
      break;
    ++v28;
  }
  while ( v29 < 1000 );
  v30 = -1;
  if ( v29 < 1000 )
  {
LABEL_33:
    v26 = (char *)this + 8 * v27;
LABEL_34:
    v30 = *((_DWORD *)v26 + 501);
  }
  *(_DWORD *)(23824 * (v30 & 0xF) + *(_DWORD *)(*v17 + 4 * (v30 >> 4)) + 520) = a2;
  v31 = *v61;
  if ( *v8 <= *v61 )
    rgl_error("Hash vector failed at index %d", *v61);
  if ( v31 <= 0x2716 )
  {
    v32 = (char *)this + 8 * v31;
    if ( *((_DWORD *)v32 + 500) == v31 )
      goto LABEL_45;
  }
  v33 = v31 % 0x2717;
  if ( *((_DWORD *)this + 2 * (v31 % 0x2717) + 500) == v31 )
    goto LABEL_44;
  v34 = 1;
  do
  {
    v35 = v34;
    v33 = (int)(v33 + 79) % 10007;
    if ( *((_DWORD *)this + 2 * v33 + 500) == v31 )
      break;
    ++v34;
  }
  while ( v35 < 1000 );
  v36 = -1;
  if ( v35 < 1000 )
  {
LABEL_44:
    v32 = (char *)this + 8 * v33;
LABEL_45:
    v36 = *((_DWORD *)v32 + 501);
  }
  *(_DWORD *)(23824 * (v36 & 0xF) + *(_DWORD *)(*v17 + 4 * (v36 >> 4)) + 520) = a2;
  if ( *v60 != 1 )
    goto LABEL_62;
  rglString::rglString((rglString *)v68, "battle_icon");
  mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)&rgl_rm, (const rglString *)v68);
  copy = (rglMesh *)rglMesh::create_copy(mesh);
  rglEntity::add_mesh((rglEntity *)v5, copy);
  rglString::~rglString((rglString *)v68);
  v39 = **(float ***)(v5 + 256);
  v40 = v39[112];
  v41 = v39[113];
  v42 = v39[111];
  v43 = v39[115];
  v44 = v39[116];
  v45 = v39[117];
  v39[111] = (float)(v42 * -0.000000043711) + v43;
  v39[112] = (float)(v40 * -0.000000043711) + v44;
  v39[113] = (float)(v41 * -0.000000043711) + v45;
  v39[115] = (float)(v43 * -0.000000043711) - v42;
  v39[116] = (float)(v44 * -0.000000043711) - v40;
  v39[117] = (float)(v45 * -0.000000043711) - v41;
  v46 = (rglMesh *)Game::add_info_mesh((Game *)v39, (rglStrategic_entity *)v5);
  v47 = *v61;
  if ( *v8 <= *v61 )
    rgl_error("Hash vector failed at index %d", *v61);
  if ( v47 > 0x2716 || (v48 = (char *)this + 8 * v47, *((_DWORD *)v48 + 500) != v47) )
  {
    v49 = v47 % 0x2717;
    if ( *((_DWORD *)this + 2 * (v47 % 0x2717) + 500) != v47 )
    {
      v50 = 1;
      do
      {
        v51 = v50;
        v49 = (int)(v49 + 79) % 10007;
        if ( *((_DWORD *)this + 2 * v49 + 500) == v47 )
          break;
        ++v50;
      }
      while ( v51 < 1000 );
      v52 = -1;
      if ( v51 >= 1000 )
        goto LABEL_58;
    }
    v48 = (char *)this + 8 * v49;
  }
  v52 = *((_DWORD *)v48 + 501);
LABEL_58:
  if ( (*(_BYTE *)(23824 * (v52 & 0xF) + *(_DWORD *)(*v17 + 4 * (v52 >> 4)) + 561) & 4) != 0 )
  {
    v53 = (rglString *)v67;
    rglString::rglString((rglString *)v67, "ui_siege");
    text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v67);
    v66 = 1.0;
    v55 = &v66;
  }
  else
  {
    v53 = (rglString *)v65;
    rglString::rglString((rglString *)v65, "ui_battle");
    text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v65);
    v64 = 1065353216;
    v55 = (const float *)&v64;
  }
  Game::set_info_mesh(this, v46, (const rglString *)text, 1, 1u, v55);
  rglString::~rglString(v53);
  v56 = 280 * (v3 & 0xF) + v62;
  v57 = *(_DWORD *)(v56 + 168);
  v58 = *(float *)(v56 + 188) + 0.4;
  *(_DWORD *)(v5 + 136) = *(_DWORD *)(v56 + 164);
  *(_DWORD *)(v5 + 140) = v57;
  *(float *)(v5 + 144) = v58;
LABEL_62:
  *(_DWORD *)(v5 + 12) = a2;
  *(_DWORD *)(v5 + 336) = 3;
  return _stack_chk_guard;
}
