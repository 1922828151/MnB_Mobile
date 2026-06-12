/*
 * func-name: _ZN17CMyD3DApplication18update_screen_infoEv
 * func-address: 0x24f238
 * export-type: decompile
 * callers: 0x252690, 0x252788, 0x25a1a4, 0x25aa94
 * callees: 0x512bc, 0x516b8, 0x76c70, 0x20ddf0, 0x20df1c, 0x21ada0
 */

int __fastcall CMyD3DApplication::update_screen_info(CMyD3DApplication *this)
{
  _BOOL4 v1; // r4
  float v2; // s0
  char *text; // r4
  int *v4; // r2
  int v5; // r0
  int v6; // r0
  int v8; // [sp+4h] [bp-154h] BYREF
  _BYTE v9[148]; // [sp+8h] [bp-150h] BYREF
  int v10; // [sp+9Ch] [bp-BCh] BYREF
  _BYTE v11[96]; // [sp+A0h] [bp-B8h] BYREF
  bool v12; // [sp+133h] [bp-25h] BYREF

  v1 = 0;
  if ( (_BYTE)word_3EA918 )
  {
    v1 = 1;
    if ( (unsigned __int16)word_3EA918 <= 0xFFu )
      v1 = *(float *)&dword_3F35B0 <= 0.5;
  }
  dword_3E6C44 = sqrtf((float)SLODWORD(flt_3E6C3C) / (float)SLODWORD(flt_3E6C38));
  flt_3E6C40 = 1.0 / *(float *)&dword_3E6C44;
  v2 = (float)((float)SLODWORD(flt_3E6C3C) / (float)SLODWORD(flt_3E6C38)) / 0.75;
  *(float *)&dword_3F35B0 = v2;
  if ( (_BYTE)word_3EA918 )
  {
    if ( (unsigned __int16)word_3EA918 >= 0x100u )
    {
      if ( !v1 )
      {
LABEL_12:
        rglString::rglString((rglString *)v11, "ui_widescreen_mode_on");
        text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v11);
        rglString::~rglString((rglString *)v11);
        v4 = &v10;
        v10 = -1;
        v12 = 0;
        goto LABEL_13;
      }
    }
    else if ( v2 <= 0.5 != v1 )
    {
      if ( v2 <= 0.5 )
        goto LABEL_12;
LABEL_10:
      rglString::rglString((rglString *)v9, "ui_widescreen_mode_off");
      text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v9);
      rglString::~rglString((rglString *)v9);
      v4 = &v8;
      v8 = -1;
      v12 = 0;
LABEL_13:
      rglWindow_manager::post_message_line((rglWindow_manager *)rgl_window_manager, (const rglString *)text, v4, &v12);
      v5 = (*(int (__fastcall **)(int *, char *))(rgl_log + 16))(&rgl_log, "\n");
      v6 = (*(int (__fastcall **)(int, char *))(*(_DWORD *)v5 + 12))(v5, text);
      (*(void (__fastcall **)(int, char *))(*(_DWORD *)v6 + 16))(v6, "\n");
    }
  }
  else if ( v1 )
  {
    goto LABEL_10;
  }
  return _stack_chk_guard;
}
