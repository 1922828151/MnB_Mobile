/*
 * func-name: _ZN15Tactical_window17open_chat_textboxEv
 * func-address: 0x2e54a8
 * export-type: decompile
 * callers: 0x2c0464, 0x2caed8
 * callees: 0x512bc, 0x76c70, 0x132dac, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x2150bc, 0x352b90
 */

int __fastcall Tactical_window::open_chat_textbox(Tactical_window *this)
{
  rglContainer_widget *v2; // r6
  int v3; // r5
  __int64 v4; // r0
  __int64 *v5; // r6
  int v6; // r3
  bool v7; // cf
  int v8; // r0
  void (__fastcall *v9)(int, _DWORD *); // r2
  int v10; // r0
  void (__fastcall *v11)(int, int *); // r2
  int v12; // r0
  void (__fastcall *v13)(int, int *); // r2
  int v14; // r0
  int v15; // r5
  rglString *v16; // r6
  void (__fastcall *v17)(char *, int, char *); // r8
  char *text; // r2
  char *v19; // r0
  _BYTE v21[8]; // [sp+18h] [bp-348h] BYREF
  char v22; // [sp+20h] [bp-340h] BYREF
  _BYTE v23[144]; // [sp+28h] [bp-338h] BYREF
  char v24; // [sp+B8h] [bp-2A8h] BYREF
  _BYTE v25[144]; // [sp+C0h] [bp-2A0h] BYREF
  char v26; // [sp+150h] [bp-210h] BYREF
  _BYTE v27[144]; // [sp+158h] [bp-208h] BYREF
  int v28; // [sp+1E8h] [bp-178h] BYREF
  int v29; // [sp+1ECh] [bp-174h] BYREF
  _DWORD v30[2]; // [sp+1F0h] [bp-170h] BYREF
  int v31[3]; // [sp+1F8h] [bp-168h] BYREF
  int v32; // [sp+204h] [bp-15Ch] BYREF
  float v33; // [sp+208h] [bp-158h] BYREF
  float v34; // [sp+20Ch] [bp-154h] BYREF
  float v35; // [sp+210h] [bp-150h] BYREF
  float v36; // [sp+214h] [bp-14Ch] BYREF
  _BYTE v37[144]; // [sp+218h] [bp-148h] BYREF
  _BYTE v38[144]; // [sp+2A8h] [bp-B8h] BYREF

  if ( !*((_DWORD *)this + 115) )
  {
    v2 = (rglContainer_widget *)*((_DWORD *)this + 110);
    rglString::rglString((rglString *)v38, "");
    rglString::rglString((rglString *)v37, "");
    v35 = 0.5;
    v34 = 0.6;
    v33 = 0.02;
    v36 = 0.2;
    v32 = 0;
    *((_DWORD *)this + 115) = widget_create_text_box_simple(
                                v2,
                                (const rglString *)v38,
                                (const rglString *)v37,
                                &v36,
                                &v35,
                                &v34,
                                &v33,
                                &v32);
    rglString::~rglString((rglString *)v37);
    rglString::~rglString((rglString *)v38);
    v3 = operator new(0x2D0u);
    *(_DWORD *)v3 = off_3D36A8;
    *(_DWORD *)(v3 + 8) = 0;
    v4 = rgl_cur_msec[0];
    *(_QWORD *)(v3 + 16) = rgl_cur_msec[0];
    *(_DWORD *)(v3 + 24) = 0;
    *(_QWORD *)(v3 + 32) = v4;
    *(_DWORD *)(v3 + 40) = 0;
    *(_QWORD *)(v3 + 48) = v4;
    *(_DWORD *)(v3 + 56) = 0;
    *(_QWORD *)(v3 + 64) = v4;
    *(_DWORD *)(v3 + 72) = 0;
    *(_QWORD *)(v3 + 80) = v4;
    *(_DWORD *)(v3 + 88) = 0;
    *(_QWORD *)(v3 + 96) = v4;
    *(_DWORD *)(v3 + 104) = 0;
    *(_QWORD *)(v3 + 112) = v4;
    rglString::rglString((rglString *)(v3 + 232));
    *(_DWORD *)(v3 + 384) = 0;
    *(_QWORD *)(v3 + 392) = rgl_cur_msec[0];
    rglString::rglString((rglString *)(v3 + 504));
    *(_BYTE *)(v3 + 400) = 1;
    v5 = &rgl_cur_msec[*(_DWORD *)(v3 + 8)];
    v6 = *((_DWORD *)v5 + 1);
    v7 = __CFADD__(*(_DWORD *)v5, -100000);
    *(_DWORD *)(v3 + 16) = *(_DWORD *)v5 - 100000;
    *(_DWORD *)(v3 + 20) = v6 - !v7;
    *(_DWORD *)(v3 + 680) = 0;
    *(_QWORD *)(v3 + 412) = 0;
    *(_QWORD *)(v3 + 420) = 0;
    *(_WORD *)(v3 + 496) = 0;
    *(_WORD *)(v3 + 494) = 0;
    *(_WORD *)(v3 + 492) = 0;
    *(_WORD *)(v3 + 490) = 0;
    *(_QWORD *)(v3 + 476) = 0;
    *(_QWORD *)(v3 + 484) = 0;
    *(_QWORD *)(v3 + 460) = 0;
    *(_QWORD *)(v3 + 468) = 0;
    *(_QWORD *)(v3 + 444) = 0;
    *(_QWORD *)(v3 + 452) = 0;
    *(_BYTE *)(v3 + 488) = 1;
    *(_BYTE *)(v3 + 492) = 1;
    *(_DWORD *)(v3 + 500) = 0;
    *(_DWORD *)(v3 + 668) = 17;
    *(_DWORD *)(v3 + 652) = 0;
    *(_DWORD *)(v3 + 648) = 1000593162;
    *(_DWORD *)(v3 + 660) = 1019517862;
    *(_DWORD *)(v3 + 656) = 1019517862;
    *(_DWORD *)(v3 + 672) = -16777216;
    *(_DWORD *)(v3 + 676) = -16777216;
    *(_BYTE *)(v3 + 664) = 0;
    *(_DWORD *)(v3 + 684) = 0;
    *(_DWORD *)(v3 + 688) = 0;
    *(_DWORD *)(v3 + 692) = 0;
    *(_QWORD *)(v3 + 216) = 0;
    *(_QWORD *)(v3 + 224) = 0;
    *(_DWORD *)(v3 + 696) = 1;
    *(_DWORD *)(v3 + 700) = 0;
    *(_DWORD *)(v3 + 704) = 0;
    *(_DWORD *)(v3 + 708) = 1065353216;
    *(_BYTE *)(v3 + 498) = 0;
    *(_BYTE *)(v3 + 499) = 0;
    *(_QWORD *)(v3 + 428) = 0;
    *(_QWORD *)(v3 + 436) = 0;
    *(_DWORD *)(v3 + 120) = -1082130432;
    *(_DWORD *)(v3 + 124) = -1082130432;
    *(_DWORD *)(v3 + 128) = -1082130432;
    *(_DWORD *)(v3 + 132) = -1082130432;
    *(_DWORD *)(v3 + 136) = -1082130432;
    *(_DWORD *)(v3 + 140) = -1082130432;
    *(_BYTE *)(v3 + 213) = 0;
    *(_BYTE *)(v3 + 212) = 0;
    *(_BYTE *)(v3 + 209) = 0;
    *(_BYTE *)(v3 + 208) = 0;
    *(_BYTE *)(v3 + 211) = 0;
    *(_BYTE *)(v3 + 210) = 0;
    *(_DWORD *)(v3 + 408) = 1065353216;
    *(_DWORD *)(v3 + 404) = 1065353216;
    *(_DWORD *)(v3 + 376) = 0;
    *(_DWORD *)(v3 + 712) = 0;
    *((_DWORD *)this + 116) = v3;
    v31[0] = 1045220557;
    v31[1] = 1057467924;
    rglWidget_base::set_position((_DWORD *)v3, v31);
    v8 = *((_DWORD *)this + 116);
    v9 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v8 + 128);
    v30[0] = 1017370378;
    v30[1] = 1017370378;
    v9(v8, v30);
    v10 = *((_DWORD *)this + 116);
    v11 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v10 + 136);
    v29 = 512;
    v11(v10, &v29);
    v12 = *((_DWORD *)this + 116);
    v13 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v12 + 192);
    v28 = -1;
    v13(v12, &v28);
    (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 110) + 252))(
      *((_DWORD *)this + 110),
      *((_DWORD *)this + 116));
  }
  v14 = *(_DWORD *)(cur_game + 103272);
  if ( v14 == 1 )
  {
    v15 = *((_DWORD *)this + 116);
    v16 = (rglString *)v27;
    v17 = *(void (__fastcall **)(char *, int, char *))(*(_DWORD *)v15 + 204);
    rglString::rglString((rglString *)v27, "ui_send_message_all");
    text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v27);
    v19 = &v26;
  }
  else
  {
    v15 = *((_DWORD *)this + 116);
    v17 = *(void (__fastcall **)(char *, int, char *))(*(_DWORD *)v15 + 204);
    if ( v14 == 2 )
    {
      v16 = (rglString *)v25;
      rglString::rglString((rglString *)v25, "ui_send_message_team");
      text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v25);
      v19 = &v24;
    }
    else
    {
      v16 = (rglString *)v23;
      rglString::rglString((rglString *)v23, "ui_command_line");
      text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v23);
      v19 = &v22;
    }
  }
  v17(v19, v15, text);
  rglString::~rglString(v16);
  (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 115) + 224))(*((_DWORD *)this + 115));
  (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 116) + 224))(*((_DWORD *)this + 116));
  (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 115) + 184))(*((_DWORD *)this + 115));
  *(_BYTE *)(*((_DWORD *)this + 115) + 737) = 0;
  (*(void (__fastcall **)(_BYTE *, _DWORD, char *))(**((_DWORD **)this + 115) + 204))(
    v21,
    *((_DWORD *)this + 115),
    (char *)this + 1284);
  return _stack_chk_guard;
}
