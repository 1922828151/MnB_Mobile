/*
 * func-name: _ZN14Options_window24update_difficulty_ratingEv
 * func-address: 0x2af590
 * export-type: decompile
 * callers: 0x2a9a18, 0x2aeaf0
 * callees: 0x512bc, 0x76c44, 0x76c70, 0x20ddf0, 0x20df1c, 0x20dff4
 */

int __fastcall Options_window::update_difficulty_rating(Options_window *this)
{
  char *text; // r0
  char *v3; // r2
  float *v4; // r3
  float v5; // s0
  int v6; // r6
  void (__fastcall *v7)(int *, int, _BYTE *); // r7
  int v9; // [sp+0h] [bp-1C8h] BYREF
  _BYTE v10[144]; // [sp+8h] [bp-1C0h] BYREF
  char v11[148]; // [sp+98h] [bp-130h] BYREF
  char v12[128]; // [sp+12Ch] [bp-9Ch] BYREF

  if ( cur_game )
  {
    rglString::rglString((rglString *)v11, "ui_difficulty_rating_percentage");
    text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v11);
    v3 = rglString::char_p((rglString *)text);
    v4 = &flt_2AF7BC;
    if ( !*(_DWORD *)(cur_game + 1800) )
      v4 = &flt_2AF7C0;
    v5 = (float)((float)((float)((float)(*v4 * (float)((float)((float)(flt_451180 + -0.5) * 0.15) + 1.0))
                               * (float)((float)((float)dword_451144 * -0.09) + 1.0))
                       * (float)(1.0 - (float)((float)dword_451148 * 0.15)))
               * (float)((float)((float)(dword_451150 - 2) * 0.15) + 1.0))
       * (float)((float)((float)(dword_451154 - 2) * 0.2) + 1.0);
    if ( dword_451178 == 1 )
      v5 = v5 * 1.2;
    rgl_snprintf(
      v12,
      0x80u,
      v3,
      (int)(float)((float)((float)(v5 * (float)((float)((float)dword_45117C * 0.05) + 0.95))
                         * (float)((float)((float)dword_45114C * 0.05) + 0.9))
                 * 100.01));
    rglString::~rglString((rglString *)v11);
    v6 = *((_DWORD *)this + 148);
    v7 = *(void (__fastcall **)(int *, int, _BYTE *))(*(_DWORD *)v6 + 204);
    rglString::rglString((rglString *)v10, v12);
    v7(&v9, v6, v10);
    rglString::~rglString((rglString *)v10);
  }
  else
  {
    (*(void (__fastcall **)(_DWORD))(**((_DWORD **)this + 148) + 220))(*((_DWORD *)this + 148));
  }
  return _stack_chk_guard;
}
