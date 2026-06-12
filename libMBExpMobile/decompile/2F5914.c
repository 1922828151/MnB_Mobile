/*
 * func-name: _ZN12Group_window13draw_list_boxEi
 * func-address: 0x2f5914
 * export-type: decompile
 * callers: 0x2eb778
 * callees: 0x512bc, 0x51c88, 0x76c70, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e1a0, 0x20e318, 0x26baf4, 0x26c03c, 0x271f74, 0x2f60a8, 0x352b90
 */

int __fastcall Group_window::draw_list_box(Group_window *this, int a2)
{
  rglContainer_widget *v4; // r7
  unsigned int v5; // r0
  char *v6; // r0
  int v7; // r1
  rglContainer_widget *v8; // r9
  char *text; // r11
  int v10; // r7
  rglString *v11; // r6
  _BOOL4 v12; // r0
  char *v13; // r0
  float v14; // s16
  int new_button; // r5
  int v16; // r7
  char *v17; // r9
  rglString *v18; // r7
  int v19; // r6
  _BOOL4 v20; // r0
  char *v21; // r0
  float v22; // s16
  int v23; // r5
  int v24; // r6
  int v25; // r5
  __int64 v26; // r0
  int v27; // r1
  int v28; // r2
  int v29; // r6
  rglContainer_widget *v31; // [sp+1Ch] [bp-5DCh]
  _BYTE v32[144]; // [sp+20h] [bp-5D8h] BYREF
  _BYTE v33[144]; // [sp+B0h] [bp-548h] BYREF
  _BYTE v34[144]; // [sp+140h] [bp-4B8h] BYREF
  _BYTE v35[144]; // [sp+1D0h] [bp-428h] BYREF
  _BYTE v36[144]; // [sp+260h] [bp-398h] BYREF
  _BYTE v37[144]; // [sp+2F0h] [bp-308h] BYREF
  _BYTE v38[144]; // [sp+380h] [bp-278h] BYREF
  _BYTE v39[144]; // [sp+410h] [bp-1E8h] BYREF
  _BYTE v40[144]; // [sp+4A0h] [bp-158h] BYREF
  _BYTE v41[148]; // [sp+530h] [bp-C8h] BYREF

  v4 = (rglContainer_widget *)*((_DWORD *)this + 110);
  rglString::rglString((rglString *)v39, "");
  *((_DWORD *)this + 119) = create_listbox(v4, (const rglString *)v39, 0.036, 0.02, 0.5);
  rglString::~rglString((rglString *)v39);
  *((_DWORD *)this + 124) = a2;
  v5 = *(_DWORD *)(*(_DWORD *)(cur_game + 82132) + 4040 * a2 + 716);
  if ( v5 >= 9 )
    v5 = 0;
  *((_DWORD *)this + 125) = v5;
  v6 = rglString::char_p((rglString *)(cur_game + 144 * v5 + 440));
  rglString::operator=((_DWORD *)this + 128, v6);
  (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 119) + 280))(*((_DWORD *)this + 119), cur_game + 1592);
  (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 119) + 280))(*((_DWORD *)this + 119), cur_game + 1448);
  (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 119) + 280))(*((_DWORD *)this + 119), cur_game + 1304);
  (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 119) + 280))(*((_DWORD *)this + 119), cur_game + 1160);
  (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 119) + 280))(*((_DWORD *)this + 119), cur_game + 1016);
  (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 119) + 280))(*((_DWORD *)this + 119), cur_game + 872);
  (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 119) + 280))(*((_DWORD *)this + 119), cur_game + 728);
  (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 119) + 280))(*((_DWORD *)this + 119), cur_game + 584);
  (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 119) + 280))(*((_DWORD *)this + 119), cur_game + 440);
  v7 = 0;
  if ( a2 >= 0 )
    v7 = *(_DWORD *)(*(_DWORD *)(cur_game + 82132) + 4040 * a2 + 716);
  (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 119) + 68))(*((_DWORD *)this + 119), 8 - v7);
  v8 = (rglContainer_widget *)*((_DWORD *)this + 110);
  rglString::rglString((rglString *)v38, "ui_group_rename");
  text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v38);
  rglString::rglString((rglString *)v37, "party_b_rename_h");
  v10 = -1;
  v11 = (rglString *)game_variables_ini;
  do
  {
    if ( ++v10 >= (int)off_7B1498 )
    {
      v14 = 0.0;
      goto LABEL_12;
    }
    v12 = rglString::same_as(v11, (const rglString *)v37);
    v11 = (rglString *)((char *)v11 + 288);
  }
  while ( !v12 );
  if ( v10 < 0 )
  {
    v14 = 0.0;
  }
  else
  {
    v13 = rglString::char_p((rglString *)((char *)v11 - 144));
    v14 = strtod(v13, 0);
  }
LABEL_12:
  rglString::rglString((rglString *)v41, "medium_button");
  rglString::rglString((rglString *)v40, "medium_button_down");
  new_button = create_new_button(
                 v8,
                 (const rglString *)text,
                 0.0,
                 0,
                 v14,
                 (const rglString *)v41,
                 (const rglString *)v40,
                 3.7,
                 0.072,
                 0.085);
  rglString::~rglString((rglString *)v40);
  rglString::~rglString((rglString *)v41);
  *((_DWORD *)this + 121) = new_button;
  rglString::~rglString((rglString *)v37);
  rglString::~rglString((rglString *)v38);
  v16 = *((_DWORD *)this + 121);
  rglString::rglString((rglString *)v36, "party_b_rename");
  sub_271F74(v16, (rglString *)v36);
  rglString::~rglString((rglString *)v36);
  v31 = (rglContainer_widget *)*((_DWORD *)this + 110);
  rglString::rglString((rglString *)v35, "ui_group_close");
  v17 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v35);
  rglString::rglString((rglString *)v34, "party_b_close_h");
  v18 = (rglString *)game_variables_ini;
  v19 = -1;
  do
  {
    if ( ++v19 >= (int)off_7B1498 )
    {
      v22 = 0.0;
      goto LABEL_19;
    }
    v20 = rglString::same_as(v18, (const rglString *)v34);
    v18 = (rglString *)((char *)v18 + 288);
  }
  while ( !v20 );
  if ( v19 < 0 )
  {
    v22 = 0.0;
  }
  else
  {
    v21 = rglString::char_p((rglString *)((char *)v18 - 144));
    v22 = strtod(v21, 0);
  }
LABEL_19:
  rglString::rglString((rglString *)v41, "short_button");
  rglString::rglString((rglString *)v40, "short_button_down");
  v23 = create_new_button(
          v31,
          (const rglString *)v17,
          0.0,
          0,
          v22,
          (const rglString *)v41,
          (const rglString *)v40,
          3.0,
          0.072,
          0.085);
  rglString::~rglString((rglString *)v40);
  rglString::~rglString((rglString *)v41);
  *((_DWORD *)this + 122) = v23;
  rglString::~rglString((rglString *)v34);
  rglString::~rglString((rglString *)v35);
  v24 = *((_DWORD *)this + 122);
  rglString::rglString((rglString *)v33, "party_b_close");
  sub_271F74(v24, (rglString *)v33);
  rglString::~rglString((rglString *)v33);
  v25 = operator new(0x2D0u);
  *(_DWORD *)v25 = off_3D36A8;
  *(_DWORD *)(v25 + 8) = 0;
  v26 = rgl_cur_msec[0];
  *(_QWORD *)(v25 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v25 + 24) = 0;
  *(_QWORD *)(v25 + 32) = v26;
  *(_DWORD *)(v25 + 40) = 0;
  *(_QWORD *)(v25 + 48) = v26;
  *(_DWORD *)(v25 + 56) = 0;
  *(_QWORD *)(v25 + 64) = v26;
  *(_DWORD *)(v25 + 72) = 0;
  *(_QWORD *)(v25 + 80) = v26;
  *(_DWORD *)(v25 + 88) = 0;
  *(_QWORD *)(v25 + 96) = v26;
  *(_DWORD *)(v25 + 104) = 0;
  *(_QWORD *)(v25 + 112) = v26;
  rglString::rglString((rglString *)(v25 + 232));
  *(_DWORD *)(v25 + 384) = 0;
  v27 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v25 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v25 + 396) = v27;
  rglString::rglString((rglString *)(v25 + 504));
  *(_BYTE *)(v25 + 400) = 1;
  v28 = rgl_cur_msec[*(_DWORD *)(v25 + 8)];
  v29 = HIDWORD(rgl_cur_msec[*(_DWORD *)(v25 + 8)]);
  *(_DWORD *)(v25 + 16) = v28 - 100000;
  *(_DWORD *)(v25 + 20) = v29 - !__CFADD__(v28, -100000);
  *(_DWORD *)(v25 + 680) = 0;
  *(_QWORD *)(v25 + 412) = 0;
  *(_QWORD *)(v25 + 420) = 0;
  *(_WORD *)(v25 + 496) = 0;
  *(_WORD *)(v25 + 494) = 0;
  *(_WORD *)(v25 + 492) = 0;
  *(_WORD *)(v25 + 490) = 0;
  *(_QWORD *)(v25 + 476) = 0;
  *(_QWORD *)(v25 + 484) = 0;
  *(_QWORD *)(v25 + 460) = 0;
  *(_QWORD *)(v25 + 468) = 0;
  *(_QWORD *)(v25 + 444) = 0;
  *(_QWORD *)(v25 + 452) = 0;
  *(_BYTE *)(v25 + 488) = 1;
  *(_BYTE *)(v25 + 492) = 1;
  *(_DWORD *)(v25 + 500) = 0;
  *(_DWORD *)(v25 + 668) = 17;
  *(_DWORD *)(v25 + 652) = 0;
  *(_DWORD *)(v25 + 648) = 1000593162;
  *(_DWORD *)(v25 + 660) = 1019517862;
  *(_DWORD *)(v25 + 656) = 1019517862;
  *(_DWORD *)(v25 + 672) = -16777216;
  *(_DWORD *)(v25 + 676) = -16777216;
  *(_BYTE *)(v25 + 664) = 0;
  *(_DWORD *)(v25 + 684) = 0;
  *(_DWORD *)(v25 + 688) = 0;
  *(_DWORD *)(v25 + 692) = 0;
  *(_QWORD *)(v25 + 216) = 0;
  *(_QWORD *)(v25 + 224) = 0;
  *(_DWORD *)(v25 + 696) = 1;
  *(_DWORD *)(v25 + 700) = 0;
  *(_DWORD *)(v25 + 704) = 0;
  *(_DWORD *)(v25 + 708) = 1065353216;
  *(_BYTE *)(v25 + 498) = 0;
  *(_BYTE *)(v25 + 499) = 0;
  *(_QWORD *)(v25 + 428) = 0;
  *(_QWORD *)(v25 + 436) = 0;
  *(_DWORD *)(v25 + 120) = -1082130432;
  *(_DWORD *)(v25 + 124) = -1082130432;
  *(_DWORD *)(v25 + 128) = -1082130432;
  *(_DWORD *)(v25 + 132) = -1082130432;
  *(_DWORD *)(v25 + 136) = -1082130432;
  *(_DWORD *)(v25 + 140) = -1082130432;
  *(_BYTE *)(v25 + 213) = 0;
  *(_BYTE *)(v25 + 212) = 0;
  *(_BYTE *)(v25 + 209) = 0;
  *(_BYTE *)(v25 + 208) = 0;
  *(_BYTE *)(v25 + 211) = 0;
  *(_BYTE *)(v25 + 210) = 0;
  *(_DWORD *)(v25 + 408) = 1065353216;
  *(_DWORD *)(v25 + 404) = 1065353216;
  *(_DWORD *)(v25 + 376) = 0;
  *(_DWORD *)(v25 + 712) = 0;
  *((_DWORD *)this + 120) = v25;
  rglString::rglString((rglString *)v32, "party_b_group_information");
  sub_271F74(v25, (rglString *)v32);
  rglString::~rglString((rglString *)v32);
  Group_window::update_party_group_information_label(this);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 110) + 252))(
    *((_DWORD *)this + 110),
    *((_DWORD *)this + 120));
  return _stack_chk_guard;
}
