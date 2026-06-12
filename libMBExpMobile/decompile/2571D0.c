/*
 * func-name: sub_2571D0
 * func-address: 0x2571d0
 * export-type: decompile
 * callers: 0x256f38
 * callees: 0x514d8, 0xcaf90, 0xcb30c, 0x1ceaf8, 0x1cec0c, 0x1cee6c, 0x1dc5a4, 0x1dc710, 0x1dc87c, 0x1dc9e8, 0x1dcb6c, 0x20baa0, 0x20d3d0, 0x25301c, 0x2531e8, 0x259078, 0x260014, 0x352dec
 */

int __fastcall sub_2571D0(int a1, int a2)
{
  int result; // r0
  int v5; // r4
  char v6; // r0
  bool v7; // zf
  int v8; // r1
  int v9; // r7
  Application *v10; // r0
  int v11; // r4
  char v12; // r1

  result = rgl_get_thread_id();
  if ( result == main_thread_id )
  {
    neosmart::WaitForEvent(hEvent_Render3DEnvironment_end, 0xFFFFFFFFLL);
    result = neosmart::SetEvent((unsigned __int8 *)hEvent_Render3DEnvironment_end);
  }
  switch ( a2 )
  {
    case 0:
    case 3:
    case 4:
    case 5:
    case 7:
    case 8:
    case 9:
    case 10:
    case 12:
    case 13:
      result = _android_log_print();
      break;
    case 1:
      _android_log_print();
      if ( byte_4509CC )
      {
        _android_log_print();
        v5 = *(_DWORD *)(a1 + 36);
        if ( v5 )
        {
          rglGraphics_context::create_egl_surface((int)&rgl_gc, android_application);
          v6 = 1;
        }
        else
        {
          rglGraphics_context::destroy_egl_surface((rglGraphics_context *)&rgl_gc);
          v6 = 0;
        }
        byte_4509CD = v6;
        *(_DWORD *)(android_application + 36) = v5;
      }
      else
      {
        _android_log_print();
        LODWORD(flt_3E6C38) = get_screen_width(a1);
        LODWORD(flt_3E6C3C) = get_screen_height(a1);
        rglGraphics_context::create_egl_context((rglGraphics_context *)&rgl_gc);
        v11 = *(_DWORD *)(a1 + 36);
        if ( v11 )
        {
          rglGraphics_context::create_egl_surface((int)&rgl_gc, android_application);
          v12 = 1;
        }
        else
        {
          rglGraphics_context::destroy_egl_surface((rglGraphics_context *)&rgl_gc);
          v12 = 0;
        }
        byte_4509CD = v12;
        *(_DWORD *)(android_application + 36) = v11;
        rglGraphics_context::initialize((rglGraphics_context *)&rgl_gc);
      }
      if ( !terminated_window )
      {
        _android_log_print();
        goto LABEL_43;
      }
      _android_log_print();
      (*(void (__fastcall **)(int *, _DWORD))(application + 64))(&application, 0);
      result = (int)&terminated_window;
      byte_2786DD6 = 0;
      terminated_window = 0;
      break;
    case 2:
      _android_log_print();
      rglGraphics_context::destroy_egl_surface((rglGraphics_context *)&rgl_gc);
      byte_4509CD = 0;
      *(_DWORD *)(android_application + 36) = 0;
      wait_directx_operations();
      if ( dword_3DA024 )
      {
        operator delete[]((void *)dword_3DA024);
        dword_3DA024 = 0;
      }
      result = (int)&terminated_window;
      goto LABEL_31;
    case 6:
      _android_log_print();
      result = (unsigned __int8)byte_4509CC;
      if ( byte_4509CC )
LABEL_43:
        result = (*(int (__fastcall **)(int *, _DWORD))(application + 64))(&application, 0);
      break;
    case 11:
      _android_log_print();
      result = (unsigned __int8)terminated_window;
      if ( !terminated_window )
      {
        _android_log_print();
        result = (*(int (__fastcall **)(int *, _DWORD))(application + 64))(&application, 0);
        byte_2786DD6 = 0;
      }
      break;
    case 14:
      _android_log_print();
      if ( cur_game )
      {
        v7 = cur_mission == 0;
        if ( cur_mission )
          v7 = *(_DWORD *)cur_mission == 0;
        if ( !v7
          && !*(_BYTE *)(cur_mission + 47369)
          && (*(_BYTE *)(mission_templates + 472 * *(_DWORD *)(cur_mission + 46032) + 288) & 2) == 0
          && !*(_BYTE *)(cur_game + 156) )
        {
          save_current_game(-1, 0);
        }
      }
      rglSound_manager::stop_all_sounds(&rgl_sound_manager, 1);
      rglSound_manager::stop_all_music((rglSound_manager *)&rgl_sound_manager);
      (*(void (__fastcall **)(int *, int))(application + 64))(&application, 1);
      result = 1736;
      byte_2786DD6 = 1;
      v8 = dword_7BAB74;
      if ( 32 * (dword_7BAB80 - dword_7BAB70)
         + ((dword_7BAB74 - dword_7BAB78) >> 2)
         - 128
         + ((dword_7BAB6C - dword_7BAB64) >> 2) )
      {
        v9 = dword_7BAB74;
        if ( dword_7BAB74 == dword_7BAB78 )
          v9 = *(_DWORD *)(dword_7BAB80 - 4) + 512;
        if ( *(_DWORD *)(v9 - 4) == 6 )
          goto LABEL_30;
        if ( dword_7BAB74 == dword_7BAB78 )
          v8 = *(_DWORD *)(dword_7BAB80 - 4) + 512;
        if ( *(_DWORD *)(v8 - 4) == 10 )
        {
LABEL_30:
          result = (int)game_screen;
LABEL_31:
          *(_BYTE *)result = 1;
        }
      }
      break;
    case 15:
      v10 = (Application *)_android_log_print();
      Application::FinalCleanup(v10);
      CD3DApplication::Cleanup3DEnvironment((CD3DApplication *)&application);
      result = rglGraphics_context::terminate((rglGraphics_context *)&rgl_gc);
      break;
    default:
      return result;
  }
  return result;
}
