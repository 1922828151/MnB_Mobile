/*
 * func-name: _ZN17CMyD3DApplication9FrameMoveEv
 * func-address: 0x25861c
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0x1e88a8, 0x1fd018, 0x20ddf0, 0x20df1c, 0x21ada0, 0x248b30, 0x258088, 0x258880
 */

int __fastcall CMyD3DApplication::FrameMove(CMyD3DApplication *this)
{
  int v2; // r0
  bool v3; // zf
  int v5; // [sp+4h] [bp-14Ch] BYREF
  _BYTE v6[148]; // [sp+8h] [bp-148h] BYREF
  int v7; // [sp+9Ch] [bp-B4h] BYREF
  _BYTE v8[96]; // [sp+A0h] [bp-B0h] BYREF
  bool v9; // [sp+133h] [bp-1Dh] BYREF

  app = *((double *)this + 5);
  Application::FrameMove((Application *)&app);
  v2 = rgl_keys[0];
  if ( !dword_44FF30 )
  {
    v3 = dword_44FB30 == 0;
    if ( dword_44FB30 )
      v3 = rgl_keys[0] == 0;
    if ( !v3 )
    {
      if ( rgl_HLSL_mode )
      {
        initialize_dx_effect();
        rglString::rglString((rglString *)v8, "Effect file recompiled.");
        v7 = -1;
        v9 = 0;
        rglWindow_manager::post_message_line((rglWindow_manager *)rgl_window_manager, (const rglString *)v8, &v7, &v9);
        rglString::~rglString((rglString *)v8);
        rglResource_manager::restore_hlsl_techniques((rglResource_manager *)rgl_rm);
      }
      rglRenderer::restore_hardcoded_fxs((rglRenderer *)rgl_renderer);
      v2 = rgl_keys[0];
    }
  }
  if ( v2 && dword_44FB4C != 0 && dword_4511BC != 0 && dword_44FF4C == 0 && qword_44FB94 )
  {
    restore_animation_data();
    rglString::rglString((rglString *)v6, "Animation data restored.");
    v5 = -1;
    v9 = 0;
    rglWindow_manager::post_message_line((rglWindow_manager *)rgl_window_manager, (const rglString *)v6, &v5, &v9);
    rglString::~rglString((rglString *)v6);
  }
  if ( quit_application )
    *((_BYTE *)this + 13) = 1;
  return 0;
}
