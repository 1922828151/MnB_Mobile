/*
 * func-name: _ZN4Game9start_newEv
 * func-address: 0x30c74c
 * export-type: decompile
 * callers: 0x309db8
 * callees: 0x512bc, 0x76c70, 0xc4f48, 0xc5120, 0x1096f8, 0x1d6fe0, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e0d8, 0x20e1a0, 0x2131cc, 0x22a978, 0x248c64, 0x2e0664, 0x31266c, 0x312990, 0x312b34
 */

int __fastcall Game::start_new(Game *this)
{
  int v2; // r4
  int v3; // r7
  rglString *v4; // r5
  signed __int32 v5; // r2
  int v6; // r3
  signed int v7; // r1
  int v8; // r6
  int v9; // r6
  int v10; // t1
  _DWORD *v11; // r9
  int v12; // r2
  int v13; // r3
  signed int v14; // r1
  int v15; // r6
  int v16; // r6
  int v17; // t1
  int v18; // r3
  int v19; // r2
  int v20; // r0
  int v21; // r3
  char *v22; // r2
  unsigned __int32 v23; // r7
  char *v24; // r0
  unsigned int v25; // r0
  int v26; // r3
  int v27; // r6
  int v28; // r1
  int v29; // r0
  int v30; // r1
  int v31; // r7
  int v32; // r7
  int v33; // r0
  int v34; // r1
  int v35; // r3
  int v36; // r7
  int *v37; // r7
  int v38; // r11
  int v39; // r10
  int v40; // r1
  Troop *v41; // r0
  int v42; // r2
  int v43; // r0
  char *text; // r0
  char *v45; // r0
  char *v46; // r0
  char *v47; // r0
  char *v48; // r0
  char *v49; // r0
  char *v50; // r0
  char *v51; // r0
  char *v52; // r0
  char *v53; // r0
  char *v54; // r0
  char *v55; // r0
  char *v56; // r0
  char *v57; // r0
  char *v58; // r0
  char *v59; // r0
  Game *v60; // r11
  char *v61; // r0
  char *v62; // r0
  unsigned int *v63; // r0
  int i; // r1
  int v65; // r2
  unsigned int *v66; // r3
  int v67; // r6
  unsigned __int8 *v68; // r10
  int v69; // r7
  int v70; // r2
  int v71; // r1
  int v72; // r6
  int v73; // r3
  int v74; // r2
  int v75; // r6
  int v76; // r3
  float v77; // s0
  int v78; // r0
  int v79; // r2
  int *v80; // lr
  int v81; // r7
  Game *v82; // r9
  int v83; // r5
  int v84; // r4
  int v85; // r7
  unsigned int v86; // r12
  int *v87; // r4
  int v88; // r6
  unsigned int v89; // t1
  int v90; // r11
  int v91; // r7
  float v92; // s0
  Game *v94; // [sp+14h] [bp-82Ch]
  int v95[36]; // [sp+18h] [bp-828h] BYREF
  _BYTE v96[144]; // [sp+A8h] [bp-798h] BYREF
  _BYTE v97[144]; // [sp+138h] [bp-708h] BYREF
  _BYTE v98[144]; // [sp+1C8h] [bp-678h] BYREF
  _BYTE v99[144]; // [sp+258h] [bp-5E8h] BYREF
  _BYTE v100[144]; // [sp+2E8h] [bp-558h] BYREF
  _BYTE v101[136]; // [sp+378h] [bp-4C8h] BYREF
  _BYTE v102[144]; // [sp+408h] [bp-438h] BYREF
  _BYTE v103[144]; // [sp+498h] [bp-3A8h] BYREF
  _BYTE v104[144]; // [sp+528h] [bp-318h] BYREF
  _DWORD (**v105)(rglIO_Stream *__hidden); // [sp+5B8h] [bp-288h] BYREF
  _DWORD v106[37]; // [sp+5BCh] [bp-284h] BYREF
  char v107; // [sp+650h] [bp-1F0h]
  int v108; // [sp+654h] [bp-1ECh]
  char v109; // [sp+658h] [bp-1E8h]
  _DWORD v110[37]; // [sp+65Ch] [bp-1E4h] BYREF
  char v111; // [sp+6F0h] [bp-150h]
  int v112; // [sp+6F4h] [bp-14Ch] BYREF
  _BYTE v113[144]; // [sp+6F8h] [bp-148h] BYREF
  _BYTE v114[144]; // [sp+788h] [bp-B8h] BYREF

  rglString::rglString((rglString *)v114);
  rglString::rglString((rglString *)v113);
  dword_7B205C = 0;
  qword_7B2060 = -100000;
  qword_7B2068 = -100000;
  qword_7B2070 = -100000;
  qword_7B2078 = 0;
  LODWORD(flt_7B2080) = 100;
  dword_7B2118 = dword_7B2114;
  v2 = dword_7B9430;
  v3 = dword_7B942C;
  if ( dword_7B9430 != dword_7B942C )
  {
    v4 = (rglString *)dword_7B942C;
    do
    {
      rglString::~rglString(v4);
      v4 = (rglString *)((char *)v4 + 144);
    }
    while ( (rglString *)v2 != v4 );
  }
  v94 = this;
  dword_7B9430 = v3;
  dword_7B9438 = -1;
  dword_7B9110 = 1067869798;
  qword_7B18B8 = 600000;
  if ( *(int *)((char *)&stru_140B8.st_value + (_DWORD)this) >= 1 )
  {
    v5 = 0;
    v6 = 328;
    do
    {
      ++v5;
      v7 = ((((unsigned int)&loc_269EC0
            + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
            + 3) >> 16)
          & 0x7FFF)
         % 0x3DC9;
      v8 = *((_DWORD *)this + 20528);
      vc_rand_seed = (int)&loc_269EC0
                   + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                   + 3;
      v10 = *(_DWORD *)(v8 + v6);
      v9 = v8 + v6;
      v6 += 376;
      *(_QWORD *)(v9 + 8) = rgl_cur_msec[v10]
                          - (int)(float)((float)((float)((float)v7 / 15817.0) * *(float *)(v9 - 328)) * 100000.0);
    }
    while ( v5 < *(signed __int32 *)((char *)&stru_140B8.st_value + (_DWORD)this) );
  }
  v11 = (_DWORD *)((char *)this + 82120);
  if ( *((int *)v94 + 20530) >= 1 )
  {
    v12 = 0;
    v13 = 160;
    do
    {
      ++v12;
      v14 = ((((unsigned int)&loc_269EC0
             + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
             + 3) >> 16)
           & 0x7FFF)
          % 0x3DC9;
      v15 = *((_DWORD *)v94 + 20531);
      vc_rand_seed = (int)&loc_269EC0
                   + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                   + 3;
      v17 = *(_DWORD *)(v15 + v13);
      v16 = v15 + v13;
      v13 += 176;
      *(_QWORD *)(v16 + 8) = rgl_cur_msec[v17]
                           - (int)(float)((float)((float)((float)v14 / 15817.0) * *(float *)(v16 - 160)) * 100000.0);
    }
    while ( v12 < *v11 );
  }
  v18 = rgl_cur_msec[*(unsigned __int32 *)((char *)&stru_14368.st_size + (_DWORD)v94)];
  v19 = HIDWORD(rgl_cur_msec[*(unsigned __int32 *)((char *)&stru_14368.st_size + (_DWORD)v94)]);
  *(unsigned __int32 *)((char *)&stru_14378.st_name + (_DWORD)v94) = v18 - 600000;
  *((_DWORD *)v94 + 20703) = v19 - !__CFADD__(v18, -600000);
  vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
  *((_DWORD *)v94 + 1) = HIWORD(vc_rand_seed) & 0x7FFF;
  v20 = 0;
  *((_DWORD *)v94 + 38) = 0;
  v21 = rgl_cur_msec[*(unsigned __int32 *)((char *)&stru_19898.st_size + (_DWORD)v94)];
  *((_DWORD *)v94 + 26155) = HIDWORD(rgl_cur_msec[*(unsigned __int32 *)((char *)&stru_19898.st_size + (_DWORD)v94)]);
  *((_DWORD *)v94 + 26154) = v21;
  if ( !dword_4511B8 )
  {
    do
    {
      v22 = &game_screen[4 * v20++];
      *(_DWORD *)(*((_DWORD *)v22 + 1) + 8) = 0;
    }
    while ( v20 != 32 );
  }
  *(unsigned __int32 *)((char *)&stru_14378.st_size + (_DWORD)v94) = 0;
  *(unsigned __int32 *)((char *)&stru_14438.st_name + (_DWORD)v94) = -1;
  *(unsigned __int32 *)((char *)&stru_14388.st_size + (_DWORD)v94) = -1;
  *((_DWORD *)v94 + 20707) = -1;
  *((_DWORD *)v94 + 20706) = -1;
  *((_DWORD *)v94 + 20705) = -1;
  *(unsigned __int32 *)((char *)&stru_14108.st_name + (_DWORD)v94) = 0;
  rglString::rglString((rglString *)v106);
  rglString::rglString((rglString *)v110);
  v107 = 0;
  v108 = 0;
  v111 = 1;
  v110[36] = 0;
  v106[36] = 0;
  v109 = 0;
  v105 = off_3D1B98;
  Game::mod_direct(v94, "parties.txt");
  rglIO_Input_text_file_stream::open(
    (rglIO_Input_text_file_stream *)&v105,
    &Game::mod_direct(char const*)::directed_file_name);
  (*(void (__fastcall **)(_DWORD *, const rglString *))((char *)&dword_38 + (_DWORD)v105))(
    &v105,
    (const rglString *)v114);
  (*(void (__fastcall **)(_DWORD *, const rglString *))((char *)&dword_38 + (_DWORD)v105))(
    &v105,
    (const rglString *)v113);
  (*(void (__fastcall **)(int, int *))((char *)&dword_40 + (_DWORD)v105))((int)&v105, &v112);
  rglHash_vector<Party>::read((char *)v94 + 2000, &v105, 0);
  v111 = 1;
  v23 = *((_DWORD *)v94 + 434);
  if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + (_DWORD)v94) <= v23 )
    rgl_error("Hash vector failed at index %d", *((_DWORD *)v94 + 434));
  if ( v23 <= 0x2716 )
  {
    v24 = (char *)v94 + 8 * v23;
    if ( *((_DWORD *)v24 + 500) == v23 )
      goto LABEL_22;
  }
  v25 = v23 % 0x2717;
  if ( *((_DWORD *)v94 + 2 * (v23 % 0x2717) + 500) == v23 )
    goto LABEL_21;
  v26 = 1;
  do
  {
    v27 = v26;
    v25 = (int)(v25 + 79) % 10007;
    if ( *((_DWORD *)v94 + 2 * v25 + 500) == v23 )
      break;
    ++v26;
  }
  while ( v27 < 1000 );
  v28 = -1;
  if ( v27 < 1000 )
  {
LABEL_21:
    v24 = (char *)v94 + 8 * v25;
LABEL_22:
    v28 = *((_DWORD *)v24 + 501);
  }
  *(_DWORD *)(23824 * (v28 & 0xF)
            + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + (_DWORD)v94) + 4 * (v28 >> 4))
            + 500) = 128;
  if ( num_party_templates > 0 )
  {
    v29 = 0;
    v30 = 308;
    do
    {
      ++v29;
      v31 = party_templates;
      *(_DWORD *)(party_templates + v30) = 0;
      v32 = v31 + v30;
      v30 += 432;
      *(_QWORD *)(v32 + 4) = 0;
      *(_DWORD *)(v32 + 112) = *(_DWORD *)(v32 + 108);
    }
    while ( v29 < num_party_templates );
  }
  if ( num_item_kinds > 0 )
  {
    v33 = 0;
    v34 = 500;
    do
    {
      ++v33;
      v35 = item_kinds + v34;
      v36 = *(_DWORD *)(item_kinds + v34);
      v34 += 3120;
      *(_DWORD *)(v35 + 4) = v36;
    }
    while ( v33 < num_item_kinds );
  }
  vc_rand_seed = 392840;
  if ( *((int *)v94 + 20534) >= 1 )
  {
    v37 = (int *)((char *)v94 + 82132);
    v38 = 0;
    v39 = 0;
    do
    {
      if ( v38 )
        Troop::prepare_character((Troop *)(*v37 + v38));
      v40 = *v37;
      v41 = (Troop *)(*v37 + v38);
      v42 = *((_DWORD *)v41 + 146);
      if ( (v42 & 0x10) != 0 )
      {
        Troop::equip_slots(v41, -1, v42, 0, 0);
        v40 = *v37;
        v42 = *(_DWORD *)(*v37 + v38 + 584);
      }
      if ( (v42 & 0x8000) != 0 )
      {
        Face_generator::randomize_hero_face(
          (Face_generator *)face_gen,
          (unsigned __int64 *)(v40 + v38 + 1504),
          (const unsigned __int64 *)(v40 + v38 + 1536));
        v40 = *v37;
        v42 = *(_DWORD *)(*v37 + v38 + 584);
      }
      if ( (_UNKNOWN *)(v42 & (unsigned int)&unk_1000400) == &unk_1000400 )
      {
        *(_DWORD *)(v40 + v38 + 716) = 2;
      }
      else
      {
        v43 = v40 + v38;
        *(_DWORD *)(v43 + 716) = (v42 & 0x4000000) != 0;
      }
      v38 += 4040;
      ++v39;
    }
    while ( v39 < *((_DWORD *)v94 + 20534) );
  }
  rglString::rglString((rglString *)v104, "ui_group_1");
  text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v104);
  v45 = rglString::char_p((rglString *)text);
  rglString::operator=((_DWORD *)v94 + 110, v45);
  rglString::~rglString((rglString *)v104);
  rglString::rglString((rglString *)v103, "ui_group_2");
  v46 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v103);
  v47 = rglString::char_p((rglString *)v46);
  rglString::operator=((_DWORD *)v94 + 146, v47);
  rglString::~rglString((rglString *)v103);
  rglString::rglString((rglString *)v102, "ui_group_3");
  v48 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v102);
  v49 = rglString::char_p((rglString *)v48);
  rglString::operator=((_DWORD *)v94 + 182, v49);
  rglString::~rglString((rglString *)v102);
  rglString::rglString((rglString *)v101, "ui_group_4");
  v50 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v101);
  v51 = rglString::char_p((rglString *)v50);
  rglString::operator=((_DWORD *)v94 + 218, v51);
  rglString::~rglString((rglString *)v101);
  rglString::rglString((rglString *)v100, "ui_group_5");
  v52 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v100);
  v53 = rglString::char_p((rglString *)v52);
  rglString::operator=((_DWORD *)v94 + 254, v53);
  rglString::~rglString((rglString *)v100);
  rglString::rglString((rglString *)v99, "ui_group_6");
  v54 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v99);
  v55 = rglString::char_p((rglString *)v54);
  rglString::operator=((_DWORD *)v94 + 290, v55);
  rglString::~rglString((rglString *)v99);
  rglString::rglString((rglString *)v98, "ui_group_7");
  v56 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v98);
  v57 = rglString::char_p((rglString *)v56);
  rglString::operator=((_DWORD *)v94 + 326, v57);
  rglString::~rglString((rglString *)v98);
  rglString::rglString((rglString *)v97, "ui_group_8");
  v58 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v97);
  v59 = rglString::char_p((rglString *)v58);
  rglString::operator=((_DWORD *)v94 + 362, v59);
  rglString::~rglString((rglString *)v97);
  rglString::rglString((rglString *)v96, "ui_group_9");
  v60 = v94;
  v61 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v96);
  v62 = rglString::char_p((rglString *)v61);
  rglString::operator=((_DWORD *)v94 + 398, v62);
  rglString::~rglString((rglString *)v96);
  vc_rand_seed = get_time_ms();
  v63 = (unsigned int *)((char *)v94 + 90676);
  for ( i = 0; i != 32; ++i )
  {
    v65 = 32;
    v66 = v63;
    do
    {
      --v65;
      vc_rand_seed = (int)&loc_269EC0
                   + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                   + 3;
      *v66++ = HIWORD(vc_rand_seed) & 0x7FFF;
    }
    while ( v65 );
    v63 += 32;
  }
  v68 = &stru_140C8.st_info + (_DWORD)v94;
  v67 = *(_DWORD *)(&stru_140C8.st_info + (_DWORD)v94);
  v69 = *(_DWORD *)(&stru_140C8.st_info + (_DWORD)v94 - 80376);
  rglString::rglString((rglString *)v95, "");
  rglString::operator=((int *)(v67 + 4040 * v69 + 4), v95);
  rglString::~rglString((rglString *)v95);
  if ( dword_4511B8 )
  {
    v70 = *(_DWORD *)v68 + 4040 * *((_DWORD *)v94 + 439);
    v71 = (unsigned __int8)(16 * dword_2781128);
    if ( dword_2781128 >= 3 )
      v71 = 48;
    *(_DWORD *)(v70 + 640) = v71 | *(_DWORD *)(v70 + 640) & 0xFFFFFF0F;
    v72 = *(_WORD *)(v70 + 658) & 0xF;
    if ( v72 > dword_2784EF4 )
      v72 = dword_2784EF4;
    v73 = *(_DWORD *)(v70 + 624) + 2 * v72 + 35;
    if ( *(float *)(v70 + 696) > (float)v73 )
      *(float *)(v70 + 696) = (float)v73;
    v74 = *(_DWORD *)v68 + 4040 * *((_DWORD *)v94 + 439);
    v75 = (dword_27812EC << 8) & 0xF00;
    if ( dword_27812EC >= 2 )
      v75 = 512;
    *(_DWORD *)(v74 + 640) = v75 | *(_DWORD *)(v74 + 640) & 0xFFFFF0FF;
    v76 = *(_WORD *)(v74 + 658) & 0xF;
    if ( v76 > dword_2784EF4 )
      v76 = dword_2784EF4;
    v77 = (float)(*(_DWORD *)(v74 + 624) + 2 * v76 + 35);
    if ( *(float *)(v74 + 696) > v77 )
      *(float *)(v74 + 696) = v77;
  }
  vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
  *(_DWORD *)(*(_DWORD *)v68 + 4040 * *((_DWORD *)v94 + 439) + 692) = (HIWORD(vc_rand_seed) & 0x7FFF) % 0x32u + 107;
  v78 = 0;
  *(_DWORD *)(*(_DWORD *)v68 + 4040 * *((_DWORD *)v94 + 439) + 1488) = 0;
  v79 = *(_DWORD *)v68 + 4040 * *((_DWORD *)v94 + 439);
  v80 = &skills[109];
  v81 = *(_WORD *)(v79 + 658) & 0xF;
  if ( v81 > dword_2784EF4 )
    v81 = dword_2784EF4;
  *(float *)(v79 + 696) = (float)(*(_DWORD *)(v79 + 624) + 2 * v81 + 35);
  *(_DWORD *)(*(_DWORD *)v68 + 4040 * *((_DWORD *)v94 + 439) + 704) = 4;
  *(_DWORD *)(*(_DWORD *)v68 + 4040 * *((_DWORD *)v94 + 439) + 700) = 4;
  *(_DWORD *)(*(_DWORD *)v68 + 4040 * *((_DWORD *)v94 + 439) + 708) = 10;
  *(_DWORD *)(*(_DWORD *)v68 + 4040 * *((_DWORD *)v94 + 439) + 708) = 10;
  do
  {
    v82 = v60;
    v83 = *(_DWORD *)v68 + 4040 * *((_DWORD *)v60 + 439);
    v84 = v83 + 4 * (v78 / 8);
    v85 = *v80 & (*v80 >> 31);
    v86 = 4 * (v78 - ((v78 + ((unsigned int)(v78 >> 31) >> 29)) & 0x3FFFFFF8));
    v89 = *(_DWORD *)(v84 + 640);
    v87 = (int *)(v84 + 640);
    v88 = v89;
    v90 = (v89 >> (4 * (v78 % 8))) & 0xF;
    if ( v90 > *v80 )
      v90 = *v80;
    if ( v85 > v90 && v78 == 36 )
    {
      *(float *)(v83 + 696) = (float)(2 * (v85 - v90)) + *(float *)(v83 + 696);
      v88 = *v87;
    }
    v80 += 113;
    ++v78;
    *v87 = v88 & ~(15 << v86) | ((v85 & 0xF) << v86);
    v91 = *(_WORD *)(v83 + 658) & 0xF;
    if ( v91 > dword_2784EF4 )
      v91 = dword_2784EF4;
    v92 = (float)(*(_DWORD *)(v83 + 624) + 2 * v91 + 35);
    if ( *(float *)(v83 + 696) > v92 )
      *(float *)(v83 + 696) = v92;
    v60 = v82;
  }
  while ( v78 != 42 );
  Game::refill_ammo_all(v82);
  v105 = off_3D1998;
  rglString::~rglString((rglString *)v110);
  rglString::~rglString((rglString *)v106);
  rglString::~rglString((rglString *)v113);
  rglString::~rglString((rglString *)v114);
  return _stack_chk_guard;
}
