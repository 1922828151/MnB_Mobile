/*
 * func-name: _ZN18Terrain_gen_window5checkEf
 * func-address: 0x295acc
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0x51c64, 0x76c44, 0xdd4bc, 0xe41bc, 0xe5d48, 0xf84a0, 0x12e458, 0x201654, 0x202c04, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20dff4, 0x2135dc, 0x296780, 0x296a9c, 0x296c58, 0x29713c, 0x297538, 0x2985ac, 0x352e0c
 */

int __fastcall Terrain_gen_window::check(Terrain_gen_window *this, float a2)
{
  Terrain_gen_window *v2; // r11
  _DWORD *v3; // r5
  char *v4; // r6
  int i; // r8
  char *v6; // r9
  unsigned int v7; // r3
  int v8; // r5
  char *v9; // r7
  Terrain_gen_window *v10; // r6
  void (__fastcall *v11)(_BYTE *, int, _BYTE *); // r11
  char *v12; // r0
  int v13; // r1
  int v14; // r1
  int v15; // r1
  int v16; // r5
  int v17; // r0
  void (__fastcall *v18)(char *, int, rglString *); // r7
  int v19; // r0
  int v20; // r0
  int v21; // r0
  rglString *v22; // r6
  char *v23; // r0
  float v24; // s0
  float v25; // s0
  int v26; // r0
  _DWORD *v27; // r4
  _QWORD *v28; // r1
  __int64 v29; // d17
  _DWORD *v30; // r0
  float v31; // s4
  float v32; // r1
  unsigned int v34; // r1
  _DWORD *v36; // [sp+Ch] [bp-2E4h]
  bool v37; // [sp+1Fh] [bp-2D1h] BYREF
  rglMesh *v38; // [sp+20h] [bp-2D0h] BYREF
  unsigned int v39; // [sp+24h] [bp-2CCh] BYREF
  char v40; // [sp+28h] [bp-2C8h] BYREF
  _BYTE v41[144]; // [sp+30h] [bp-2C0h] BYREF
  _BYTE v42[8]; // [sp+C0h] [bp-230h] BYREF
  _BYTE v43[512]; // [sp+C8h] [bp-228h] BYREF

  v2 = this;
  v3 = (_DWORD *)((char *)this + 916);
  v4 = v43;
  for ( i = 0; i != 3; ++i )
  {
    v6 = (char *)v2 + 4 * i;
    v36 = v3;
    if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v6 + 232) + 92))(*((_DWORD *)v6 + 232), 0x10000) == 1 )
    {
      v7 = ((((unsigned int)&loc_269EC0
            + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
            + 3) >> 16)
          & 0x7FFF)
         % 0x1B5781;
      vc_rand_seed = (int)&loc_269EC0
                   + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                   + 3;
      *((_DWORD *)v6 + 120) = v7;
      rgl_snprintf(v4, 0x200u, "%d", v7);
      v8 = *((_DWORD *)v6 + 229);
      v9 = v4;
      v10 = v2;
      v11 = *(void (__fastcall **)(_BYTE *, int, _BYTE *))(*(_DWORD *)v8 + 204);
      rglString::rglString((rglString *)v41, v9);
      v11(v42, v8, v41);
      v2 = v10;
      v4 = v9;
      rglString::~rglString((rglString *)v41);
      Terrain_gen_window::set_terrain_params(v2);
      rglString::rglString((rglString *)v9);
      Terrain_generator::get_key((Terrain_generator *)&terrain_gen, (rglString *)v9);
      (*(void (__fastcall **)(_BYTE *, _DWORD, char *))(**((_DWORD **)v2 + 210) + 204))(v41, *((_DWORD *)v2 + 210), v9);
      rglString::~rglString((rglString *)v9);
      v3 = v6 + 916;
    }
    if ( (*(int (__fastcall **)(_DWORD, int))(*(_DWORD *)*v3 + 92))(*v3, 0x10000) == 1 )
    {
      rglString::rglString((rglString *)v4);
      Terrain_gen_window::set_terrain_params(v2);
      (*(void (__fastcall **)(_DWORD, char *))(*(_DWORD *)*v3 + 208))(*v3, v4);
      v12 = rglString::char_p((rglString *)v4);
      sscanf(v12, "%d", &v39);
      if ( i == 1 )
      {
        v13 = v39;
        if ( v39 > dword_3D9220 - 1 )
          v13 = dword_3D9220 - 1;
        dword_177BE4C = v13 | dword_177BE4C & ~(dword_3D9220 - 1);
      }
      else if ( i )
      {
        v15 = v39;
        if ( v39 > dword_3D9220 - 1 )
          v15 = dword_3D9220 - 1;
        dword_177BE50 = v15 | dword_177BE50 & ~(dword_3D9220 - 1);
      }
      else
      {
        v14 = v39;
        if ( v39 > dword_3D9220 - 1 )
          v14 = dword_3D9220 - 1;
        terrain_gen = v14 | terrain_gen & ~(dword_3D9220 - 1);
      }
      Terrain_gen_window::get_terrain_params(v2);
      Terrain_gen_window::update_buttons(v2);
      rglString::~rglString((rglString *)v4);
    }
    v3 = v36 + 1;
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v2 + 237) + 92))(*((_DWORD *)v2 + 237), 0x10000) == 1 )
  {
    *((_DWORD *)v2 + 110) = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 237) + 72))(*((_DWORD *)v2 + 237));
    v16 = *((_DWORD *)v2 + 237);
    v17 = (*(int (__fastcall **)(int))(*(_DWORD *)v16 + 72))(v16);
    v18 = *(void (__fastcall **)(char *, int, rglString *))(*(_DWORD *)v16 + 204);
    if ( v17 )
      goto LABEL_30;
    goto LABEL_39;
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v2 + 238) + 92))(*((_DWORD *)v2 + 238), 0x10000) == 1 )
  {
    *((_DWORD *)v2 + 111) = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 238) + 72))(*((_DWORD *)v2 + 238));
    v16 = *((_DWORD *)v2 + 238);
    v19 = (*(int (__fastcall **)(int))(*(_DWORD *)v16 + 72))(v16);
    v18 = *(void (__fastcall **)(char *, int, rglString *))(*(_DWORD *)v16 + 204);
    if ( v19 )
      goto LABEL_30;
    goto LABEL_39;
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v2 + 235) + 92))(*((_DWORD *)v2 + 235), 0x10000) == 1 )
  {
    *((_DWORD *)v2 + 112) = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 235) + 72))(*((_DWORD *)v2 + 235));
    v16 = *((_DWORD *)v2 + 235);
    v20 = (*(int (__fastcall **)(int))(*(_DWORD *)v16 + 72))(v16);
    v18 = *(void (__fastcall **)(char *, int, rglString *))(*(_DWORD *)v16 + 204);
    if ( v20 )
      goto LABEL_30;
    goto LABEL_39;
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v2 + 236) + 92))(*((_DWORD *)v2 + 236), 0x10000) == 1 )
  {
    *((_DWORD *)v2 + 113) = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 236) + 72))(*((_DWORD *)v2 + 236));
    v16 = *((_DWORD *)v2 + 236);
    v21 = (*(int (__fastcall **)(int))(*(_DWORD *)v16 + 72))(v16);
    v18 = *(void (__fastcall **)(char *, int, rglString *))(*(_DWORD *)v16 + 204);
    if ( v21 )
    {
LABEL_30:
      v22 = (rglString *)v43;
      rglString::rglString((rglString *)v43, "Enabled");
      v23 = v42;
LABEL_40:
      v18(v23, v16, v22);
      rglString::~rglString(v22);
      Terrain_gen_window::set_terrain_params(v2);
      rglString::rglString((rglString *)v43);
LABEL_59:
      Terrain_generator::get_key((Terrain_generator *)&terrain_gen, (rglString *)v43);
      (*(void (__fastcall **)(_BYTE *, _DWORD, _BYTE *))(**((_DWORD **)v2 + 210) + 204))(
        v41,
        *((_DWORD *)v2 + 210),
        v43);
      rglString::~rglString((rglString *)v43);
      goto LABEL_60;
    }
LABEL_39:
    v22 = (rglString *)v41;
    rglString::rglString((rglString *)v41, "Disabled");
    v23 = &v40;
    goto LABEL_40;
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v2 + 213) + 92))(*((_DWORD *)v2 + 213), 0x10000) == 1 )
  {
    v24 = (float)((*(float (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 213) + 80))(*((_DWORD *)v2 + 213)) * 700.0)
        + 140.0;
    if ( v24 >= 0.0 )
    {
      if ( v24 >= 840.0 )
        v24 = 840.0;
    }
    else
    {
      v24 = 0.0;
    }
    *((float *)v2 + 114) = v24;
    Terrain_gen_window::set_terrain_params(v2);
    rglString::rglString((rglString *)v43);
    goto LABEL_59;
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v2 + 214) + 92))(*((_DWORD *)v2 + 214), 0x10000) == 1 )
  {
    v25 = (float)((*(float (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 214) + 80))(*((_DWORD *)v2 + 214)) * 700.0)
        + 140.0;
    if ( v25 >= 0.0 )
    {
      if ( v25 >= 840.0 )
        v25 = 840.0;
    }
    else
    {
      v25 = 0.0;
    }
    *((float *)v2 + 115) = v25;
    Terrain_gen_window::set_terrain_params(v2);
    rglString::rglString((rglString *)v43);
    goto LABEL_59;
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v2 + 215) + 92))(*((_DWORD *)v2 + 215), 0x10000) == 1 )
  {
    *((float *)v2 + 116) = (float)((*(float (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 215) + 80))(*((_DWORD *)v2 + 215))
                                 * 100.0)
                         + 10.0;
    Terrain_gen_window::set_terrain_params(v2);
    rglString::rglString((rglString *)v43);
    goto LABEL_59;
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v2 + 216) + 92))(*((_DWORD *)v2 + 216), 0x10000) == 1 )
  {
    *((_DWORD *)v2 + 117) = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 216) + 80))(*((_DWORD *)v2 + 216));
    Terrain_gen_window::set_terrain_params(v2);
    rglString::rglString((rglString *)v43);
    goto LABEL_59;
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v2 + 217) + 92))(*((_DWORD *)v2 + 217), 0x10000) == 1 )
  {
    *((_DWORD *)v2 + 119) = (int)(float)((float)((*(float (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 217) + 80))(*((_DWORD *)v2 + 217))
                                               * 100.0)
                                       + 0.0);
    Terrain_gen_window::set_terrain_params(v2);
    rglString::rglString((rglString *)v43);
    goto LABEL_59;
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v2 + 218) + 92))(*((_DWORD *)v2 + 218), 0x10000) == 1 )
  {
    *((float *)v2 + 118) = (*(float (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 218) + 80))(*((_DWORD *)v2 + 218)) + 0.0;
    Terrain_gen_window::set_terrain_params(v2);
    rglString::rglString((rglString *)v43);
    goto LABEL_59;
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v2 + 239) + 92))(*((_DWORD *)v2 + 239), 0x10000) == 1 )
  {
    *((_DWORD *)v2 + 123) = dword_3B2C80[(*(int (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 239) + 72))(*((_DWORD *)v2 + 239))];
    Terrain_gen_window::set_terrain_params(v2);
    rglString::rglString((rglString *)v43);
    goto LABEL_59;
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v2 + 240) + 92))(*((_DWORD *)v2 + 240), 0x10000) == 1 )
  {
    *((_DWORD *)v2 + 124) = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)v2 + 240) + 72))(*((_DWORD *)v2 + 240));
    Terrain_gen_window::set_terrain_params(v2);
    rglString::rglString((rglString *)v43);
    goto LABEL_59;
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v2 + 211) + 92))(*((_DWORD *)v2 + 211), 0x10000) == 1 )
  {
    v34 = 540;
  }
  else
  {
    if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v2 + 212) + 92))(*((_DWORD *)v2 + 212), 0x10000) != 1 )
      goto LABEL_60;
    v34 = 569;
  }
  failedAssert("jni/Terrain_gen_window.h", v34, "Not implemented yet!");
LABEL_60:
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v2 + 241) + 92))(*((_DWORD *)v2 + 241), 0x10000) == 1 )
  {
    rglScene::clear_all(*((void *****)v2 + 208));
    v26 = *((_DWORD *)v2 + 208);
    v27 = (_DWORD *)(v26 + 96);
    *(_DWORD *)(v26 + 92) = 1045220557;
    v28 = (_QWORD *)(v26 + 92);
    v26 += 108;
    *v27 = 1045220557;
    v27[1] = 1050253722;
    v27[2] = 1065353216;
    v29 = v28[1];
    *(_QWORD *)v26 = *v28;
    *(_QWORD *)(v26 + 8) = v29;
    v30 = (_DWORD *)rglScene::add_light(*((rglScene **)v2 + 208));
    *v30 = 2;
    qmemcpy(v30 + 1, "fff?fff?fff?", 12);
    v30[5] = 1065353216;
    v30[6] = 1065353216;
    v30[7] = 1065353216;
    v30[21] = 1101004800;
    v30[9] = -998637568;
    v30[10] = -998637568;
    v30[11] = 1148846080;
    v30[17] = 1058262330;
    v30[18] = 1058262330;
    v30[19] = -1089221318;
    Terrain_gen_window::set_terrain_params(v2);
    Terrain_generator::build_terrain((Terrain_generator *)&terrain_gen, *((rglScene **)v2 + 208), 0, 0);
    v37 = 0;
    Terrain_generator::finalize_build_terrain((Terrain_generator *)&terrain_gen, &v38, &v37, 0);
    Terrain_generator::build_shadows((int)&terrain_gen);
    v31 = *((float *)v2 + 115) * 0.5;
    *((float *)v2 + 201) = *((float *)v2 + 114) * 0.5;
    *((float *)v2 + 202) = v31;
  }
  Terrain_gen_window::handle_user_input(v2, a2);
  rglScene::tick(*((rglScene **)v2 + 208), a2);
  Terrain_gen_window::update_camera(v2, v32);
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v2 + 242) + 92))(*((_DWORD *)v2 + 242), 0x10000)
    || dword_44FB9C && !dword_44FF9C )
  {
    Game_screen::set_active_window((Game_screen *)game_screen, *((_DWORD *)v2 + 6));
  }
  return _stack_chk_guard;
}
