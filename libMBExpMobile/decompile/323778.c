/*
 * func-name: _ZN10Map_window17open_chat_textboxEv
 * func-address: 0x323778
 * export-type: decompile
 * callers: 0x31daec, 0x31fe68
 * callees: 0x512bc, 0x76c70, 0x132dac, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x2150bc, 0x352b90
 */

int __fastcall Map_window::open_chat_textbox(Map_window *this)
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
  int v14; // r5
  void (__fastcall *v15)(_BYTE *, int, char *); // r8
  char *text; // r0
  _BYTE v18[8]; // [sp+18h] [bp-218h] BYREF
  _BYTE v19[8]; // [sp+20h] [bp-210h] BYREF
  _BYTE v20[144]; // [sp+28h] [bp-208h] BYREF
  int v21; // [sp+B8h] [bp-178h] BYREF
  int v22; // [sp+BCh] [bp-174h] BYREF
  _DWORD v23[2]; // [sp+C0h] [bp-170h] BYREF
  int v24[3]; // [sp+C8h] [bp-168h] BYREF
  int v25; // [sp+D4h] [bp-15Ch] BYREF
  float v26; // [sp+D8h] [bp-158h] BYREF
  float v27; // [sp+DCh] [bp-154h] BYREF
  float v28; // [sp+E0h] [bp-150h] BYREF
  float v29; // [sp+E4h] [bp-14Ch] BYREF
  _BYTE v30[144]; // [sp+E8h] [bp-148h] BYREF
  _BYTE v31[144]; // [sp+178h] [bp-B8h] BYREF

  if ( !*((_DWORD *)this + 125) )
  {
    v2 = (rglContainer_widget *)*((_DWORD *)this + 110);
    rglString::rglString((rglString *)v31, "");
    rglString::rglString((rglString *)v30, "");
    v28 = 0.5;
    v27 = 0.6;
    v26 = 0.02;
    v29 = 0.2;
    v25 = 0;
    *((_DWORD *)this + 125) = widget_create_text_box_simple(
                                v2,
                                (const rglString *)v31,
                                (const rglString *)v30,
                                &v29,
                                &v28,
                                &v27,
                                &v26,
                                &v25);
    rglString::~rglString((rglString *)v30);
    rglString::~rglString((rglString *)v31);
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
    *((_DWORD *)this + 126) = v3;
    v24[0] = 1045220557;
    v24[1] = 1057467924;
    rglWidget_base::set_position((_DWORD *)v3, v24);
    v8 = *((_DWORD *)this + 126);
    v9 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v8 + 128);
    v23[0] = 1017370378;
    v23[1] = 1017370378;
    v9(v8, v23);
    v10 = *((_DWORD *)this + 126);
    v11 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v10 + 136);
    v22 = 512;
    v11(v10, &v22);
    v12 = *((_DWORD *)this + 126);
    v13 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v12 + 192);
    v21 = -1;
    v13(v12, &v21);
    (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 110) + 252))(
      *((_DWORD *)this + 110),
      *((_DWORD *)this + 126));
  }
  v14 = *((_DWORD *)this + 126);
  v15 = *(void (__fastcall **)(_BYTE *, int, char *))(*(_DWORD *)v14 + 204);
  rglString::rglString((rglString *)v20, "ui_command_line");
  text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v20);
  v15(v19, v14, text);
  rglString::~rglString((rglString *)v20);
  (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 125) + 224))(*((_DWORD *)this + 125));
  (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 126) + 224))(*((_DWORD *)this + 126));
  (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 125) + 184))(*((_DWORD *)this + 125));
  *(_BYTE *)(*((_DWORD *)this + 125) + 737) = 0;
  (*(void (__fastcall **)(_BYTE *, _DWORD, char *))(**((_DWORD **)this + 125) + 204))(
    v18,
    *((_DWORD *)this + 125),
    (char *)this + 508);
  return _stack_chk_guard;
}
