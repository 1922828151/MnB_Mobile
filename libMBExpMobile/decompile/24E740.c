/*
 * func-name: _Z15mount_patch_obbv
 * func-address: 0x24e740
 * export-type: decompile
 * callers: none
 * callees: 0x50efc, 0x51034, 0x51064, 0x512bc, 0x5149c, 0x514d8, 0x51574, 0x51b44, 0x51b74, 0x51bc8, 0x51c7c, 0x352714, 0x352dec
 */

int mount_patch_obb(void)
{
  void *v0; // r5
  const char *MountedObbPath; // r0
  size_t v2; // r0
  struct stat buf; // [sp+8h] [bp-188h] BYREF
  char v5[256]; // [sp+74h] [bp-11Ch] BYREF

  strcpy(v5, "/sdcard/Android/obb/com.taleworlds.mbwarband/patch.60.com.taleworlds.mbwarband.obb");
  if ( stat(v5, &buf) == -1 )
  {
    _android_log_print();
  }
  else
  {
    _android_log_print();
    AStorageManager_new();
    v0 = (void *)operator new[](0x100u);
    if ( AStorageManager_isObbMounted() )
    {
      _android_log_print();
      MountedObbPath = (const char *)AStorageManager_getMountedObbPath();
      strcpy(patch_folder_path, MountedObbPath);
      v2 = strlen(patch_folder_path);
      patch_folder_path[v2] = 47;
      patch_folder_path[v2 + 1] = 0;
      loaded_patch_obb_path = 1;
    }
    else
    {
      _android_log_print();
      AStorageManager_mountObb();
    }
    if ( v0 )
      operator delete[](v0);
    AStorageManager_delete();
  }
  return _stack_chk_guard;
}
