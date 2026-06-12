/*
 * func-name: _Z26Render3DEnvironment_threadPv
 * func-address: 0x24edd4
 * export-type: decompile
 * callers: 0xcb688
 * callees: 0xcbb80, 0x1ceaf8, 0x1cec0c, 0x1cee6c, 0x1cefe0
 */

int __fastcall Render3DEnvironment_thread(void *a1)
{
  int v1; // r1
  int v2; // r0
  _DWORD v4[3]; // [sp+0h] [bp-20h] BYREF
  int v5; // [sp+Ch] [bp-14h] BYREF

  if ( keep_threads )
  {
    neosmart::WaitForEvent(hEvent_Render3DEnvironment, 0xFFFFFFFFLL);
    neosmart::ResetEvent(hEvent_Render3DEnvironment);
    neosmart::ResetEvent(hEvent_Render3DEnvironment_end);
    main_thread_id = rgl_get_thread_id();
    v1 = *(_DWORD *)(android_application + 12);
    v2 = *(_DWORD *)(v1 + 4);
    v5 = *(_DWORD *)(v1 + 8);
    v4[0] = 65542;
    v4[2] = 0;
    v4[1] = 0;
    (*(void (__fastcall **)(int, int *, _DWORD *))(*(_DWORD *)v2 + 16))(v2, &v5, v4);
    while ( 1 )
    {
      CD3DApplication::Render3DEnvironment((CD3DApplication *)&application);
      neosmart::SetEvent((unsigned __int8 *)hEvent_Render3DEnvironment_end);
      if ( !keep_threads )
        break;
      neosmart::WaitForEvent(hEvent_Render3DEnvironment, 0xFFFFFFFFLL);
      neosmart::ResetEvent(hEvent_Render3DEnvironment);
      neosmart::ResetEvent(hEvent_Render3DEnvironment_end);
    }
  }
  (*(void (__fastcall **)(_DWORD))(**(_DWORD **)(*(_DWORD *)(android_application + 12) + 4) + 20))(*(_DWORD *)(*(_DWORD *)(android_application + 12) + 4));
  return 0;
}
