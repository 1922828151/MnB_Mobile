/*
 * func-name: _ZN16Character_window16setup_face_sceneEv
 * func-address: 0x2bf210
 * export-type: decompile
 * callers: 0x2b54ac
 * callees: 0x510dc, 0x512bc, 0x51b44, 0xacce0, 0xad160, 0xe43b4, 0xe8ef8, 0xf84a0, 0x1020a4, 0x102f90, 0x107880, 0x107d64, 0x121220, 0x136700, 0x1f7274, 0x200d6c, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x234670, 0x271f74, 0x273e1c, 0x2bc4dc, 0x352b90, 0x352e0c, 0x3a1088
 */

int __fastcall Character_window::setup_face_scene(Character_window *this)
{
  int v2; // r5
  __int64 v3; // r0
  int v4; // r1
  int v5; // r1
  int v6; // r0
  int v7; // r6
  void (__fastcall *v8)(int, _DWORD, int); // r11
  rglMesh *mesh; // r0
  int copy; // r0
  int v11; // r5
  __int64 v12; // r0
  int v13; // r1
  __int64 *v14; // r7
  int v15; // r0
  bool v16; // cf
  int v17; // r5
  void (__fastcall *v18)(int, _DWORD, rglMesh *); // r11
  rglMesh *v19; // r6
  int v20; // r0
  int tableau_material; // r0
  Character_window *v22; // r0
  int v23; // r5
  void *v24; // r6
  int v25; // r6
  __int64 v26; // d17
  _DWORD *v27; // r0
  _DWORD *v28; // r0
  float v29; // s18
  float v30; // s20
  float v31; // r0
  rglEntity *v32; // r11
  int v33; // r0
  int v34; // r2
  int v35; // r0
  int v36; // r0
  int *v37; // r0
  rglMeta_mesh *v39; // [sp+24h] [bp-32Ch] BYREF
  rglMeta_mesh *v40; // [sp+28h] [bp-328h] BYREF
  rglMeta_mesh *v41; // [sp+2Ch] [bp-324h] BYREF
  _DWORD v42[17]; // [sp+30h] [bp-320h] BYREF
  int v43; // [sp+74h] [bp-2DCh] BYREF
  int v44; // [sp+78h] [bp-2D8h] BYREF
  int v45; // [sp+7Ch] [bp-2D4h] BYREF
  _DWORD v46[2]; // [sp+80h] [bp-2D0h] BYREF
  _DWORD v47[2]; // [sp+88h] [bp-2C8h] BYREF
  _BYTE v48[144]; // [sp+90h] [bp-2C0h] BYREF
  _BYTE v49[144]; // [sp+120h] [bp-230h] BYREF
  _BYTE v50[144]; // [sp+1B0h] [bp-1A0h] BYREF
  _BYTE v51[144]; // [sp+240h] [bp-110h] BYREF
  int v52; // [sp+2D0h] [bp-80h] BYREF
  int v53; // [sp+2D4h] [bp-7Ch] BYREF
  _DWORD v54[2]; // [sp+2D8h] [bp-78h] BYREF
  _DWORD v55[2]; // [sp+2E0h] [bp-70h] BYREF
  _DWORD v56[4]; // [sp+2E8h] [bp-68h] BYREF
  float v57[5]; // [sp+2F8h] [bp-58h] BYREF

  *(_QWORD *)((char *)this + 1636) = 0;
  v52 = dword_7BABC4;
  if ( dword_7BABC4 < 0 )
  {
    v23 = operator new(0x578u);
    rglScene_widget::rglScene_widget((rglScene_widget *)v23);
    rglString::rglString((rglString *)v48, "char_i_character");
    sub_271F74(v23, (rglString *)v48);
    rglString::~rglString((rglString *)v48);
    v24 = (void *)*((_DWORD *)this + 284);
    if ( v24 )
    {
      rglScene::~rglScene(*((rglScene **)this + 284));
      operator delete(v24);
      *((_DWORD *)this + 284) = 0;
    }
    v25 = operator new(0x350u);
    v47[0] = -1029701632;
    v47[1] = -1029701632;
    v45 = 0;
    v46[0] = 1117782016;
    v46[1] = 1117782016;
    v44 = 0;
    v43 = 0;
    rglScene::rglScene(v25, (int)v47, (int)v46, &v45, &v44, &v43);
    *((_DWORD *)this + 284) = v25;
    *(_DWORD *)(v25 + 92) = 1047233823;
    *(_DWORD *)(v25 + 96) = 1048576000;
    *(_DWORD *)(v25 + 100) = 1049247089;
    *(_DWORD *)(v25 + 104) = 1065353216;
    v26 = *(_QWORD *)(v25 + 100);
    *(_QWORD *)(v25 + 108) = *(_QWORD *)(v25 + 92);
    *(_QWORD *)(v25 + 116) = v26;
    *(_BYTE *)(v25 + 232) = 1;
    *(_DWORD *)(v25 + 236) = 1058642330;
    *(_DWORD *)(v25 + 220) = 0;
    *(_DWORD *)(v25 + 224) = 1084227584;
    *(_DWORD *)(v25 + 228) = -14542827;
    v27 = (_DWORD *)rglScene::add_light((rglScene *)v25);
    *v27 = 2;
    v27[1] = 1036831949;
    v27[2] = 1041865114;
    v27[3] = 1045220557;
    v27[5] = 1036831949;
    v27[6] = 1041865114;
    v27[7] = 1045220557;
    v27[21] = 1101004800;
    v27[9] = -1073741824;
    v27[10] = -1073741824;
    v27[11] = 1094713344;
    v27[17] = -1090519040;
    v27[18] = 0x80000000;
    v27[19] = -1082130432;
    v28 = (_DWORD *)rglScene::add_light(*((rglScene **)this + 284));
    *v28 = 2;
    v28[1] = 1055286886;
    v28[2] = 1054280253;
    v28[3] = 1053609165;
    v28[5] = 1053609165;
    v28[6] = 1053609165;
    v28[7] = 1053609165;
    v28[21] = 1101004800;
    v28[9] = 0x40000000;
    v28[10] = 0x40000000;
    v28[11] = 0x40000000;
    v28[17] = 1058642330;
    v28[18] = -1082130432;
    v28[19] = -1073741824;
    *(_DWORD *)(v23 + 716) = *((_DWORD *)this + 284);
    *(_DWORD *)(v23 + 1196) |= 0x1200u;
    *(_DWORD *)(v23 + 1200) = -14542827;
    v29 = *(float *)(v23 + 432) / *(float *)(v23 + 428);
    v30 = *(float *)&dword_3F35B0;
    *((_DWORD *)this + 357) = 1048971922;
    *((_BYTE *)this + 1140) = 1;
    *((_DWORD *)this + 355) = 1008981770;
    *((_DWORD *)this + 356) = 1101004800;
    v31 = tanf(0.1309);
    *((float *)this + 351) = v31 * -0.01;
    *((float *)this + 352) = v31 * 0.01;
    *((float *)this + 353) = (float)(v29 * v30) * (float)(v31 * 0.01);
    *((float *)this + 354) = -(float)((float)(v29 * v30) * (float)(v31 * 0.01));
    rglCamera::compute_clip_planes((Character_window *)((char *)this + 1140));
    *((_DWORD *)this + 335) = 1065353216;
    *((_DWORD *)this + 336) = 0;
    *((_DWORD *)this + 337) = 0;
    *((_DWORD *)this + 339) = 0;
    *((_DWORD *)this + 340) = 1065353216;
    *((_DWORD *)this + 341) = 0;
    *((_DWORD *)this + 343) = 0;
    *((_DWORD *)this + 344) = 0;
    *((_DWORD *)this + 345) = 1065353216;
    *((_DWORD *)this + 347) = 0;
    *((_DWORD *)this + 348) = 0;
    *((_DWORD *)this + 349) = 1067030938;
    rglCamera::compute_clip_planes((Character_window *)((char *)this + 1140));
    *(_QWORD *)((char *)this + 1436) = 0;
    *((_DWORD *)this + 361) = 0;
    *((_DWORD *)this + 363) = -1097229926;
    *((_DWORD *)this + 364) = -1111993876;
    *((_DWORD *)this + 365) = 1060320051;
    qmemcpy((void *)(v23 + 840), (char *)this + 1140, 0x128u);
    v32 = (rglEntity *)rglScene::add_entity(*((int ***)this + 284), 9);
    v42[12] = 0;
    v42[14] = 0;
    v42[13] = -1107967345;
    v42[0] = 1065018789;
    v42[1] = 0;
    v42[2] = 1045131257;
    v42[8] = -1102418998;
    v42[9] = -1110674057;
    v42[10] = 1064936644;
    v42[4] = -1130202477;
    v42[5] = 1065269400;
    v42[6] = 1036542495;
    (*(void (__fastcall **)(rglEntity *, _DWORD *))(*(_DWORD *)v32 + 96))(v32, v42);
    (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 110) + 252))(*((_DWORD *)this + 110), v23);
    if ( *((_DWORD *)this + 282) == -1 )
    {
      v33 = *(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)this + 5);
      v41 = 0;
      v40 = 0;
      v39 = 0;
      v34 = *(_DWORD *)(v33 + 584) & 0xF;
      if ( dword_27321F4 <= v34 )
        v34 = dword_27321F4 - 1;
      dword_27321D8 = v34;
      Face_generator::set_numeric_key((int)face_gen, (const unsigned __int64 *)(v33 + 1504));
      v35 = dword_4513B8;
      face_gen[*(_DWORD *)(dword_27321E8 + 736 * dword_27321D8 + 316) + 9] = 1065353216;
      if ( v35 )
      {
        v36 = *(_DWORD *)(dword_27321E8 + 736 * dword_27321D8 + 676) + 300 * dword_27321E4;
        v37 = (int *)(*(_DWORD *)(v36 + 156)
                    + 4 * (dword_27321DC % (unsigned int)((*(_DWORD *)(v36 + 160) - *(_DWORD *)(v36 + 156)) >> 2)));
      }
      else
      {
        v37 = &dword_27321DC;
      }
      Face_instance::build_meta_mesh(
        (Face_instance *)(dword_27321E8 + 736 * dword_27321D8),
        &v41,
        &v40,
        &v39,
        flt_27321F8,
        dword_27321D4,
        face_gen[0],
        dword_27321E4,
        *v37,
        flt_27322F4,
        flt_27322F8);
      (*(void (__fastcall **)(rglEntity *))(*(_DWORD *)v32 + 88))(v32);
      rglEntity::add_meta_mesh(v32, v41);
      if ( v39 )
        rglEntity::add_meta_mesh(v32, v39);
      if ( v40 )
        rglEntity::add_meta_mesh(v32, v40);
    }
  }
  else if ( *((_DWORD *)this + 282) == -1 )
  {
    v2 = operator new(0x2D0u);
    *(_DWORD *)v2 = off_3D36A8;
    *(_DWORD *)(v2 + 8) = 0;
    v3 = rgl_cur_msec[0];
    *(_QWORD *)(v2 + 16) = rgl_cur_msec[0];
    *(_DWORD *)(v2 + 24) = 0;
    *(_QWORD *)(v2 + 32) = v3;
    *(_DWORD *)(v2 + 40) = 0;
    *(_QWORD *)(v2 + 48) = v3;
    *(_DWORD *)(v2 + 56) = 0;
    *(_QWORD *)(v2 + 64) = v3;
    *(_DWORD *)(v2 + 72) = 0;
    *(_QWORD *)(v2 + 80) = v3;
    *(_DWORD *)(v2 + 88) = 0;
    *(_QWORD *)(v2 + 96) = v3;
    *(_DWORD *)(v2 + 104) = 0;
    *(_QWORD *)(v2 + 112) = v3;
    rglString::rglString((rglString *)(v2 + 232));
    *(_DWORD *)(v2 + 384) = 0;
    v4 = HIDWORD(rgl_cur_msec[0]);
    *(_DWORD *)(v2 + 392) = rgl_cur_msec[0];
    *(_DWORD *)(v2 + 396) = v4;
    rglString::rglString((rglString *)(v2 + 504));
    *(_BYTE *)(v2 + 400) = 1;
    v5 = rgl_cur_msec[*(_DWORD *)(v2 + 8)];
    v6 = HIDWORD(rgl_cur_msec[*(_DWORD *)(v2 + 8)]) - !__CFADD__(v5, -100000);
    *(_DWORD *)(v2 + 16) = v5 - 100000;
    *(_DWORD *)(v2 + 20) = v6;
    *(_DWORD *)(v2 + 680) = 0;
    *(_QWORD *)(v2 + 412) = 0;
    *(_QWORD *)(v2 + 420) = 0;
    *(_WORD *)(v2 + 496) = 0;
    *(_QWORD *)(v2 + 476) = 0;
    *(_QWORD *)(v2 + 484) = 0;
    *(_QWORD *)(v2 + 460) = 0;
    *(_QWORD *)(v2 + 468) = 0;
    *(_QWORD *)(v2 + 444) = 0;
    *(_QWORD *)(v2 + 452) = 0;
    *(_WORD *)(v2 + 494) = 0;
    *(_WORD *)(v2 + 492) = 0;
    *(_WORD *)(v2 + 490) = 0;
    *(_BYTE *)(v2 + 488) = 1;
    *(_BYTE *)(v2 + 492) = 1;
    *(_DWORD *)(v2 + 500) = 0;
    *(_DWORD *)(v2 + 668) = 17;
    *(_DWORD *)(v2 + 652) = 0;
    *(_DWORD *)(v2 + 648) = 1000593162;
    *(_DWORD *)(v2 + 660) = 1019517862;
    *(_DWORD *)(v2 + 656) = 1019517862;
    *(_DWORD *)(v2 + 672) = -16777216;
    *(_DWORD *)(v2 + 676) = -16777216;
    *(_BYTE *)(v2 + 664) = 0;
    *(_DWORD *)(v2 + 684) = 0;
    *(_DWORD *)(v2 + 688) = 0;
    *(_DWORD *)(v2 + 692) = 0;
    *(_QWORD *)(v2 + 216) = 0;
    *(_QWORD *)(v2 + 224) = 0;
    *(_DWORD *)(v2 + 696) = 1;
    *(_DWORD *)(v2 + 700) = 0;
    *(_DWORD *)(v2 + 704) = 0;
    *(_DWORD *)(v2 + 708) = 1065353216;
    *(_BYTE *)(v2 + 498) = 0;
    *(_BYTE *)(v2 + 499) = 0;
    *(_QWORD *)(v2 + 428) = 0;
    *(_QWORD *)(v2 + 436) = 0;
    *(_DWORD *)(v2 + 120) = -1082130432;
    *(_DWORD *)(v2 + 124) = -1082130432;
    *(_DWORD *)(v2 + 128) = -1082130432;
    *(_DWORD *)(v2 + 132) = -1082130432;
    *(_DWORD *)(v2 + 136) = -1082130432;
    *(_DWORD *)(v2 + 140) = -1082130432;
    *(_BYTE *)(v2 + 208) = 0;
    *(_BYTE *)(v2 + 211) = 0;
    *(_BYTE *)(v2 + 210) = 0;
    *(_BYTE *)(v2 + 213) = 0;
    *(_BYTE *)(v2 + 212) = 0;
    *(_BYTE *)(v2 + 209) = 0;
    *(_DWORD *)(v2 + 408) = 1065353216;
    *(_DWORD *)(v2 + 404) = 1065353216;
    *(_DWORD *)(v2 + 376) = 0;
    *(_DWORD *)(v2 + 712) = 0;
    *((_DWORD *)this + 410) = v2;
    rglString::rglString((rglString *)v51, "char_i_character_shadow");
    sub_271F74(v2, (rglString *)v51);
    rglString::~rglString((rglString *)v51);
    v7 = *((_DWORD *)this + 410);
    v8 = *(void (__fastcall **)(int, _DWORD, int))(*(_DWORD *)v7 + 144);
    rglString::rglString((rglString *)v50, "character_window_shadow");
    mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v50);
    copy = rglMesh::create_copy(mesh);
    v8(v7, 0, copy);
    rglString::~rglString((rglString *)v50);
    (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 110) + 252))(
      *((_DWORD *)this + 110),
      *((_DWORD *)this + 410));
    v11 = operator new(0x2D8u);
    *(_DWORD *)v11 = off_3D36A8;
    *(_DWORD *)(v11 + 8) = 0;
    v12 = rgl_cur_msec[0];
    *(_QWORD *)(v11 + 16) = rgl_cur_msec[0];
    *(_DWORD *)(v11 + 24) = 0;
    *(_QWORD *)(v11 + 32) = v12;
    *(_DWORD *)(v11 + 40) = 0;
    *(_QWORD *)(v11 + 48) = v12;
    *(_DWORD *)(v11 + 56) = 0;
    *(_QWORD *)(v11 + 64) = v12;
    *(_DWORD *)(v11 + 72) = 0;
    *(_QWORD *)(v11 + 80) = v12;
    *(_DWORD *)(v11 + 88) = 0;
    *(_QWORD *)(v11 + 96) = v12;
    *(_DWORD *)(v11 + 104) = 0;
    *(_QWORD *)(v11 + 112) = v12;
    rglString::rglString((rglString *)(v11 + 232));
    *(_DWORD *)(v11 + 384) = 0;
    v13 = HIDWORD(rgl_cur_msec[0]);
    *(_DWORD *)(v11 + 392) = rgl_cur_msec[0];
    *(_DWORD *)(v11 + 396) = v13;
    rglString::rglString((rglString *)(v11 + 504));
    *(_BYTE *)(v11 + 400) = 1;
    v14 = &rgl_cur_msec[*(_DWORD *)(v11 + 8)];
    v15 = *((_DWORD *)v14 + 1);
    v16 = __CFADD__(*(_DWORD *)v14, -100000);
    *(_DWORD *)(v11 + 16) = *(_DWORD *)v14 - 100000;
    *(_DWORD *)(v11 + 20) = v15 - !v16;
    *(_DWORD *)(v11 + 680) = 0;
    *(_QWORD *)(v11 + 412) = 0;
    *(_QWORD *)(v11 + 420) = 0;
    *(_WORD *)(v11 + 496) = 0;
    *(_WORD *)(v11 + 494) = 0;
    *(_WORD *)(v11 + 492) = 0;
    *(_WORD *)(v11 + 490) = 0;
    *(_QWORD *)(v11 + 476) = 0;
    *(_QWORD *)(v11 + 484) = 0;
    *(_QWORD *)(v11 + 460) = 0;
    *(_QWORD *)(v11 + 468) = 0;
    *(_QWORD *)(v11 + 444) = 0;
    *(_QWORD *)(v11 + 452) = 0;
    *(_BYTE *)(v11 + 488) = 1;
    *(_BYTE *)(v11 + 492) = 1;
    *(_DWORD *)(v11 + 500) = 0;
    *(_DWORD *)(v11 + 668) = 17;
    *(_DWORD *)(v11 + 648) = 1000593162;
    *(_DWORD *)(v11 + 652) = 0;
    *(_DWORD *)(v11 + 660) = 1019517862;
    *(_DWORD *)(v11 + 656) = 1019517862;
    *(_DWORD *)(v11 + 672) = -16777216;
    *(_DWORD *)(v11 + 676) = -16777216;
    *(_BYTE *)(v11 + 664) = 0;
    *(_DWORD *)(v11 + 684) = 0;
    *(_DWORD *)(v11 + 688) = 0;
    *(_DWORD *)(v11 + 692) = 0;
    *(_QWORD *)(v11 + 216) = 0;
    *(_QWORD *)(v11 + 224) = 0;
    *(_DWORD *)(v11 + 696) = 1;
    *(_DWORD *)(v11 + 700) = 0;
    *(_DWORD *)(v11 + 704) = 0;
    *(_DWORD *)(v11 + 708) = 1065353216;
    *(_BYTE *)(v11 + 499) = 0;
    *(_QWORD *)(v11 + 428) = 0;
    *(_QWORD *)(v11 + 436) = 0;
    *(_DWORD *)(v11 + 120) = -1082130432;
    *(_DWORD *)(v11 + 124) = -1082130432;
    *(_DWORD *)(v11 + 128) = -1082130432;
    *(_DWORD *)(v11 + 132) = -1082130432;
    *(_DWORD *)(v11 + 136) = -1082130432;
    *(_DWORD *)(v11 + 140) = -1082130432;
    *(_BYTE *)(v11 + 213) = 0;
    *(_BYTE *)(v11 + 212) = 0;
    *(_BYTE *)(v11 + 209) = 0;
    *(_BYTE *)(v11 + 208) = 0;
    *(_BYTE *)(v11 + 211) = 0;
    *(_BYTE *)(v11 + 210) = 0;
    *(_DWORD *)(v11 + 408) = 1065353216;
    *(_DWORD *)(v11 + 404) = 1065353216;
    *(_DWORD *)(v11 + 376) = 0;
    *(_DWORD *)(v11 + 712) = 0;
    *(_DWORD *)(v11 + 716) = 0;
    *(_BYTE *)(v11 + 498) = 0;
    *(_BYTE *)(v11 + 720) = 0;
    *(_DWORD *)(v11 + 724) = 0;
    *(_DWORD *)v11 = off_3D2B08;
    *((_DWORD *)this + 409) = v11;
    rglString::rglString((rglString *)v49, "char_i_character");
    sub_271F74(v11, (rglString *)v49);
    rglString::~rglString((rglString *)v49);
    v17 = *((_DWORD *)this + 409);
    v18 = *(void (__fastcall **)(int, _DWORD, rglMesh *))(*(_DWORD *)v17 + 152);
    v19 = (rglMesh *)operator new(0x310u);
    rglMesh::rglMesh(v19);
    v20 = tableau_manager + 356 * v52;
    v57[0] = *(float *)(v20 + 168);
    v57[1] = *(float *)(v20 + 172);
    v57[2] = 0.0;
    v56[0] = *(_DWORD *)(v20 + 176);
    v56[1] = *(_DWORD *)(v20 + 180);
    v55[0] = 0;
    v54[0] = 1065353216;
    v53 = -1;
    v56[2] = 0;
    v55[1] = 0;
    v54[1] = 1065353216;
    rglMesh::add_rect((int)v19, (int)v57, v56, v55, v54, &v53);
    tableau_material = Tableau_manager::get_tableau_material(
                         (Tableau_manager *)&tableau_manager,
                         &v52,
                         (const int *)this + 5);
    rglMesh::set_material((int)v19, tableau_material);
    v18(v17, 0, v19);
    v22 = (Character_window *)(*(int (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 110) + 252))(
                                *((_DWORD *)this + 110),
                                *((_DWORD *)this + 409));
    Character_window::adjust_character_image_ratio(v22, *((rglWidget_base **)this + 409), &v52, 1);
  }
  return _stack_chk_guard;
}
