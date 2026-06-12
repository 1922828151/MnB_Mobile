/*
 * func-name: _ZN15Starting_window5checkEf
 * func-address: 0x318030
 * export-type: decompile
 * callers: none
 * callees: 0x12e458, 0x1e88a8, 0x1fd018, 0x253588, 0x258088, 0x318278
 */

int __fastcall Starting_window::check(Starting_window *this, float a2)
{
  int v3; // r7
  int v4; // r5
  int v5; // r0
  float v6; // s0
  int v7; // r1
  int result; // r0
  int v9; // [sp+0h] [bp-20h] BYREF

  ++g_use_mt_message_handling;
  v3 = *((_DWORD *)this + 150);
  v4 = Starting_window::do_load(this);
  if ( v3 != *((_DWORD *)this + 150) )
  {
    (*(void (__fastcall **)(int *, _DWORD, char *))(**((_DWORD **)this + 111) + 204))(
      &v9,
      *((_DWORD *)this + 111),
      (char *)this + 456);
    v3 = *((_DWORD *)this + 150);
  }
  v5 = *((_DWORD *)this + 152);
  v6 = (float)v3;
  if ( v5 >= 2 )
    v6 = v6 + (float)((float)*((int *)this + 151) / (float)v5);
  (*(void (__fastcall **)(_DWORD, _DWORD))(**((_DWORD **)this + 112) + 76))(*((_DWORD *)this + 112), v6 / 7.0);
  if ( v4 == 1 )
  {
    if ( byte_7B9114 )
    {
      if ( rgl_HLSL_mode )
      {
        initialize_dx_effect();
        rglResource_manager::restore_hlsl_techniques((rglResource_manager *)rgl_rm);
      }
      rglRenderer::restore_hardcoded_fxs((rglRenderer *)rgl_renderer);
      *(_DWORD *)(dword_7BAAE8 + 24) = 4;
      *(_DWORD *)(dword_7BAAE8 + 4) = 4;
      *(_DWORD *)(dword_7BAAE8 + 924) = 0;
      v7 = 3;
    }
    else
    {
      if ( !is_licensed() )
        quit_application = 1;
      v7 = 4;
    }
    Game_screen::set_active_window((Game_screen *)game_screen, v7);
    (*(void (**)(void))(rgl_log + 16))();
  }
  result = g_use_mt_message_handling;
  if ( g_use_mt_message_handling >= 1 )
    return --g_use_mt_message_handling;
  return result;
}
