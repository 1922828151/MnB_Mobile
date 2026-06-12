/*
 * func-name: _Z23patch_obb_callback_funcPKciPv
 * func-address: 0x24e434
 * export-type: decompile
 * callers: 0x24e740, 0x24e93c
 * callees: 0x50efc, 0x5149c, 0x514d8, 0x51574, 0x51b74, 0x51bc8, 0x51c7c
 */

int __fastcall patch_obb_callback_func(const char *a1, int a2, void *a3)
{
  const char *MountedObbPath; // r0
  size_t v4; // r0

  _android_log_print();
  AStorageManager_new();
  if ( AStorageManager_isObbMounted() )
  {
    MountedObbPath = (const char *)AStorageManager_getMountedObbPath();
    strcpy(patch_folder_path, MountedObbPath);
    v4 = strlen(patch_folder_path);
    patch_folder_path[v4] = 47;
    patch_folder_path[v4 + 1] = 0;
    _android_log_print();
    loaded_patch_obb_path = 1;
  }
  else
  {
    _android_log_print();
  }
  return AStorageManager_delete();
}
