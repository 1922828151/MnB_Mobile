/*
 * func-name: _Z29android_detach_current_threadv
 * func-address: 0x24ed9c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int android_detach_current_thread(void)
{
  return (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*(_DWORD *)(android_application + 12) + 4) + 20))(*(_DWORD *)(*(_DWORD *)(android_application + 12) + 4));
}
