/*
 * func-name: _Z12unmount_obbsv
 * func-address: 0x24e93c
 * export-type: decompile
 * callers: none
 * callees: 0x50efc, 0x51034, 0x511a8, 0x512bc, 0x5149c, 0x514d8, 0x51b44, 0x352714, 0x352dec
 */

int unmount_obbs(void)
{
  void *v0; // r6
  void *v1; // r6
  struct stat buf; // [sp+8h] [bp-188h] BYREF
  char v4[256]; // [sp+74h] [bp-11Ch] BYREF

  strcpy(v4, "/sdcard/Android/obb/com.taleworlds.mbwarband/main.40.com.taleworlds.mbwarband.obb");
  if ( stat(v4, &buf) == -1 )
  {
    _android_log_print();
  }
  else
  {
    _android_log_print();
    AStorageManager_new();
    v0 = (void *)operator new[](0x100u);
    AStorageManager_unmountObb();
    if ( v0 )
      operator delete[](v0);
    AStorageManager_delete();
  }
  strcpy(v4, "/sdcard/Android/obb/com.taleworlds.mbwarband/patch.60.com.taleworlds.mbwarband.obb");
  if ( stat(v4, &buf) == -1 )
  {
    _android_log_print();
  }
  else
  {
    _android_log_print();
    AStorageManager_new();
    v1 = (void *)operator new[](0x100u);
    AStorageManager_unmountObb();
    if ( v1 )
      operator delete[](v1);
    AStorageManager_delete();
  }
  return _stack_chk_guard;
}
