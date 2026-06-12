/*
 * func-name: _ZN15CD3DApplication3RunEP11android_app
 * func-address: 0xcb688
 * export-type: decompile
 * callers: none
 * callees: 0x50e3c, 0x51298, 0x51574, 0x51c7c, 0x1ceb04, 0x1ceb44, 0x1cec0c, 0x1cee6c, 0x253ccc, 0x253e9c, 0x2545f8, 0x2561d4, 0x3393fc, 0x339414
 */

int __fastcall CD3DApplication::Run(int a1, int a2, bool a3)
{
  int result; // r0
  int v6; // r1
  int v7; // r0
  const char *main_obb_mounted_path; // r1
  size_t v9; // r0
  const char *patch_obb_mounted_path; // r1
  size_t v11; // r0
  bool v12; // zf
  bool v13; // zf
  bool v14; // zf
  bool v15; // zf
  int v16; // r0
  bool v17; // zf
  int v18; // [sp+48h] [bp-30h]
  int v19; // [sp+4Ch] [bp-2Ch]

  hEvent_Render3DEnvironment = neosmart::CreateEvent((neosmart *)((char *)&dword_0 + 1), 0, a3);
  hEvent_Render3DEnvironment_end = neosmart::CreateEvent((neosmart *)((char *)&dword_0 + 1), 1, 44);
  rgl_begin_thread((void *(*)(void *))Render3DEnvironment_thread, 0x800000u, 0);
  neosmart::SetEvent(hEvent_Render3DEnvironment_end);
  byte_3E6C68 = 1;
  result = nv_app_status_running(a2);
  if ( result )
  {
    v18 = 0;
    while ( 1 )
    {
      do
      {
        nv_app_status_focused(a2);
        if ( ALooper_pollAll() < 0 )
          break;
        if ( v19 )
          (*(void (__fastcall **)(int))(v19 + 8))(a2);
      }
      while ( nv_app_status_running(a2) );
      v6 = (unsigned __int8)loaded_main_obb_path;
      if ( !loaded_main_obb_path || (v7 = (unsigned __int8)loaded_patch_obb_path, !loaded_patch_obb_path) )
      {
        main_obb_mounted_path = (const char *)get_main_obb_mounted_path(android_application);
        if ( main_obb_mounted_path )
        {
          strcpy(main_folder_path, main_obb_mounted_path);
          v9 = strlen(main_folder_path);
          main_folder_path[v9] = 47;
          main_folder_path[v9 + 1] = 0;
          loaded_main_obb_path = 1;
        }
        patch_obb_mounted_path = (const char *)get_patch_obb_mounted_path(android_application);
        if ( patch_obb_mounted_path )
        {
          strcpy(patch_folder_path, patch_obb_mounted_path);
          v11 = strlen(patch_folder_path);
          patch_folder_path[v11] = 47;
          patch_folder_path[v11 + 1] = 0;
          loaded_patch_obb_path = 1;
        }
        usleep(0x186A0u);
        v7 = (unsigned __int8)loaded_patch_obb_path;
        v6 = (unsigned __int8)loaded_main_obb_path;
      }
      v12 = v7 == 0;
      if ( v7 )
        v12 = v6 == 0;
      if ( !v12 && !initialized_stuff )
      {
        play_intro_video(android_application, v6);
        initialize_stuff(0);
        initialized_stuff = 1;
        v7 = (unsigned __int8)loaded_patch_obb_path;
        v6 = (unsigned __int8)loaded_main_obb_path;
      }
      v13 = v7 == 0;
      if ( v7 )
        v13 = v6 == 0;
      if ( v13 || v18 > 99 )
      {
        byte_3E6C68 = 0;
      }
      else
      {
        byte_3E6C68 = 1;
        usleep(0x3E8u);
        v7 = (unsigned __int8)loaded_patch_obb_path;
        ++v18;
        v6 = (unsigned __int8)loaded_main_obb_path;
      }
      v14 = v6 == 0;
      if ( v6 )
        v14 = v7 == 0;
      if ( v14 )
        goto LABEL_39;
      v15 = byte_4509CC == 0;
      if ( byte_4509CC )
        v15 = *(_BYTE *)(a1 + 21) == 0;
      if ( v15 )
        goto LABEL_39;
      if ( !g_use_mt_message_handling )
        break;
      if ( neosmart::WaitForEvent(hEvent_Render3DEnvironment_end, v6, 50, 0) != 110 )
        goto LABEL_38;
LABEL_39:
      result = nv_app_status_running(a2);
      if ( !result )
        return result;
    }
    do
    {
      v16 = neosmart::WaitForEvent(hEvent_Render3DEnvironment_end, v6, 10, 0);
      v17 = v16 == 110;
      v6 = g_use_mt_message_handling;
      if ( v16 == 110 )
        v17 = g_use_mt_message_handling == 0;
    }
    while ( v17 );
    if ( g_use_mt_message_handling )
      goto LABEL_39;
LABEL_38:
    neosmart::SetEvent(hEvent_Render3DEnvironment);
    goto LABEL_39;
  }
  return result;
}
