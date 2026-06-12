/*
 * func-name: _Z22main_obb_callback_funcPKciPv
 * func-address: 0x24e324
 * export-type: decompile
 * callers: 0x24e544, 0x24e93c
 * callees: 0x50efc, 0x5149c, 0x514d8, 0x51574, 0x51b74, 0x51bc8, 0x51c7c
 */

int __fastcall main_obb_callback_func(const char *a1, int a2, void *a3)
{
  const char *MountedObbPath; // r0
  size_t v4; // r0

  _android_log_print();
  AStorageManager_new();
  if ( AStorageManager_isObbMounted() )
  {
    MountedObbPath = (const char *)AStorageManager_getMountedObbPath();
    strcpy(main_folder_path, MountedObbPath);
    v4 = strlen(main_folder_path);
    main_folder_path[v4] = 47;
    main_folder_path[v4 + 1] = 0;
    _android_log_print();
    loaded_main_obb_path = 1;
  }
  else
  {
    _android_log_print();
  }
  return AStorageManager_delete();
}
