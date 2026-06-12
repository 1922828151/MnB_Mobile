/*
 * func-name: _ZN13Quests_window24update_quest_descriptionEv
 * func-address: 0x2e7924
 * export-type: decompile
 * callers: 0x2e76a8
 * callees: 0x512bc, 0x51de4, 0x76c44, 0x76c70, 0x20ddf0, 0x20de90, 0x20df1c, 0x20dff4, 0x2e7d88
 */

int __fastcall Quests_window::update_quest_description(Quests_window *this)
{
  char *v2; // r6
  int v3; // r0
  int v4; // r1
  void (__fastcall *v5)(int, int, _DWORD *); // r3
  char *text; // r0
  char *v7; // r5
  char *v8; // r0
  int v9; // r7
  void (__fastcall *v10)(int, _BYTE *, _DWORD *); // r9
  char *v11; // r0
  char *v12; // r6
  int v13; // r6
  void (__fastcall *v14)(int, _BYTE *, _DWORD *); // r7
  int v15; // r6
  void (__fastcall *v16)(int, _BYTE *, _DWORD *); // r10
  char *v17; // r0
  char *v18; // r0
  int v19; // r7
  void (__fastcall *v20)(_BYTE *, int, _BYTE *); // r6
  void (*v21)(void); // r1
  char *v23; // [sp+4h] [bp-6ECh]
  _BYTE v24[8]; // [sp+8h] [bp-6E8h] BYREF
  _BYTE v25[144]; // [sp+10h] [bp-6E0h] BYREF
  _BYTE v26[144]; // [sp+A0h] [bp-650h] BYREF
  _DWORD v27[2]; // [sp+130h] [bp-5C0h] BYREF
  _BYTE v28[144]; // [sp+138h] [bp-5B8h] BYREF
  _DWORD v29[2]; // [sp+1C8h] [bp-528h] BYREF
  _BYTE v30[144]; // [sp+1D0h] [bp-520h] BYREF
  _BYTE v31[144]; // [sp+260h] [bp-490h] BYREF
  _DWORD v32[2]; // [sp+2F0h] [bp-400h] BYREF
  _BYTE v33[144]; // [sp+2F8h] [bp-3F8h] BYREF
  _BYTE v34[120]; // [sp+388h] [bp-368h] BYREF
  _BYTE v35[144]; // [sp+418h] [bp-2D8h] BYREF
  _DWORD v36[2]; // [sp+4A8h] [bp-248h] BYREF
  _BYTE v37[12]; // [sp+4B0h] [bp-240h] BYREF
  char v38[512]; // [sp+4BCh] [bp-234h] BYREF

  v2 = (char *)this + 472;
  v23 = (char *)this + 472;
  (*(void (__fastcall **)(_BYTE *, _DWORD, int))(**((_DWORD **)this + 116) + 204))(
    v37,
    *((_DWORD *)this + 116),
    *(_DWORD *)(cur_game + 82228) + 3288 * *((_DWORD *)this + *((_DWORD *)this + 247) + 118) + 432);
  v3 = *((_DWORD *)this + 116);
  v4 = *(_DWORD *)(cur_game + 82228) + 3288 * *(_DWORD *)&v2[4 * *((_DWORD *)this + 247)];
  v5 = *(void (__fastcall **)(int, int, _DWORD *))(*(_DWORD *)v3 + 216);
  v36[0] = 0x80000000;
  v36[1] = 1054657741;
  v5(v3, v4 + 576, v36);
  rglString::rglString((rglString *)v35, "ui_given_on_date");
  text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v35);
  v7 = rglString::char_p((rglString *)text);
  Game::get_date_string((Game *)v34, cur_game);
  v8 = rglString::char_p((rglString *)v34);
  rgl_snprintf(v38, 0x200u, v7, v8);
  rglString::~rglString((rglString *)v34);
  rglString::~rglString((rglString *)v35);
  v9 = *((_DWORD *)this + 116);
  v10 = *(void (__fastcall **)(int, _BYTE *, _DWORD *))(*(_DWORD *)v9 + 216);
  rglString::rglString((rglString *)v33, v38);
  v32[0] = 0;
  v32[1] = 1052980019;
  v10(v9, v33, v32);
  rglString::~rglString((rglString *)v33);
  rglString::rglString((rglString *)v31, "ui_days_since_given");
  v11 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v31);
  v12 = rglString::char_p((rglString *)v11);
  rgl_snprintf(
    v38,
    0x200u,
    v12,
    (int)(float)((float)((float)qword_7B18B8 / 100000.0) / 24.0)
  - (int)(float)(*(float *)(*(_DWORD *)(&stru_14128.st_info + cur_game)
                          + 3288 * *(_DWORD *)&v23[4 * *((_DWORD *)this + 247)]
                          + 3264)
               / 24.0));
  rglString::~rglString((rglString *)v31);
  v13 = *((_DWORD *)this + 116);
  v14 = *(void (__fastcall **)(int, _BYTE *, _DWORD *))(*(_DWORD *)v13 + 216);
  rglString::rglString((rglString *)v30, v38);
  v29[0] = 0;
  v29[1] = 1051931443;
  v14(v13, v30, v29);
  rglString::~rglString((rglString *)v30);
  v15 = *((_DWORD *)this + 116);
  v16 = *(void (__fastcall **)(int, _BYTE *, _DWORD *))(*(_DWORD *)v15 + 216);
  rglString::rglString(
    (rglString *)v28,
    (const rglString *)(*(_DWORD *)(&stru_14128.st_info + cur_game)
                      + 3288 * *(_DWORD *)&v23[4 * *((_DWORD *)this + 247)]
                      + 288));
  v27[0] = 0;
  v27[1] = 1050882867;
  v16(v15, v28, v27);
  rglString::~rglString((rglString *)v28);
  if ( (*(_BYTE *)(*(_DWORD *)(&stru_14128.st_info + cur_game)
                 + 3288 * *(_DWORD *)&v23[4 * *((_DWORD *)this + 247)]
                 + 720)
      & 1) != 0 )
  {
    rglString::rglString((rglString *)v26, "ui_quest_progression_number");
    v17 = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v26);
    v18 = rglString::char_p((rglString *)v17);
    rgl_snprintf(
      v38,
      0x200u,
      v18,
      (unsigned __int8)*(_DWORD *)(*(_DWORD *)(&stru_14128.st_info + cur_game)
                                 + 3288 * *((_DWORD *)this + *((_DWORD *)this + 247) + 118)
                                 + 868));
    rglString::~rglString((rglString *)v26);
    v19 = *((_DWORD *)this + 117);
    v20 = *(void (__fastcall **)(_BYTE *, int, _BYTE *))(*(_DWORD *)v19 + 204);
    rglString::rglString((rglString *)v25, v38);
    v20(v24, v19, v25);
    rglString::~rglString((rglString *)v25);
    v21 = *(void (**)(void))(**((_DWORD **)this + 117) + 224);
  }
  else
  {
    v21 = *(void (**)(void))(**((_DWORD **)this + 117) + 220);
  }
  v21();
  return _stack_chk_guard;
}
