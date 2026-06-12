/*
 * func-name: _Z26dump_current_network_statev
 * func-address: 0x213818
 * export-type: decompile
 * callers: none
 * callees: none
 */

int dump_current_network_state(void)
{
  int v0; // r0
  void (__fastcall *v1)(int, int *); // r2
  int (__fastcall *v2)(int *, const char *); // r2
  int v3; // r0
  int v4; // r0
  int v5; // r0
  int v6; // r0
  int v7; // r0
  unsigned int v9; // [sp+Ch] [bp-2Ch] BYREF
  int v10; // [sp+10h] [bp-28h] BYREF

  v0 = (*(int (__fastcall **)(int *, const char *))(rgl_log + 16))(
         &rgl_log,
         "\nNetwork state at error:\nNum stalled packets:");
  v1 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v0 + 28);
  v10 = -1431655765 * (((int)off_7CA0D4 - dword_7CA0D0) >> 9);
  v1(v0, &v10);
  v9 = 0;
  v2 = *(int (__fastcall **)(int *, const char *))(rgl_log + 16);
  if ( off_7CA0D4 != (_UNKNOWN *)dword_7CA0D0 )
  {
    do
    {
      v3 = v2(&rgl_log, "\nStalled packet #");
      v4 = (*(int (__fastcall **)(int, unsigned int *))(*(_DWORD *)v3 + 24))(v3, &v9);
      v5 = (*(int (__fastcall **)(int, char *))(*(_DWORD *)v4 + 16))(v4, "highest received packet id:");
      (*(void (__fastcall **)(int, unsigned int))(*(_DWORD *)v5 + 28))(v5, dword_7CA0DC + 4 * v9++);
      v2 = *(int (__fastcall **)(int *, const char *))(rgl_log + 16);
    }
    while ( v9 < -1431655765 * (((int)off_7CA0D4 - dword_7CA0D0) >> 9) );
  }
  v6 = v2(&rgl_log, "\nCurrent packet highest received packet id:");
  (*(void (__fastcall **)(int, int *))(*(_DWORD *)v6 + 28))(v6, &dword_7C9FF4);
  v7 = (*(int (__fastcall **)(int *, const char *))(rgl_log + 16))(
         &rgl_log,
         "\nCurrent packet highest confirmed sent packet id:");
  return (*(int (__fastcall **)(int, void *))(*(_DWORD *)v7 + 28))(v7, &unk_7C9FF8);
}
