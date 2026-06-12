/*
 * func-name: _Z29android_attach_current_threadv
 * func-address: 0x24ed38
 * export-type: decompile
 * callers: none
 * callees: none
 */

int android_attach_current_thread(void)
{
  int v0; // r1
  int v1; // r0
  _DWORD v3[3]; // [sp+0h] [bp-18h] BYREF
  int v4; // [sp+Ch] [bp-Ch] BYREF

  v0 = *(_DWORD *)(android_application + 12);
  v1 = *(_DWORD *)(v0 + 4);
  v4 = *(_DWORD *)(v0 + 8);
  v3[0] = 65542;
  v3[2] = 0;
  v3[1] = 0;
  return (*(int (__fastcall **)(int, int *, _DWORD *))(*(_DWORD *)v1 + 16))(v1, &v4, v3);
}
