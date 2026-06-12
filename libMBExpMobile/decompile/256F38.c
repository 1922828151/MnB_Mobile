/*
 * func-name: android_main
 * func-address: 0x256f38
 * export-type: decompile
 * callers: 0x3394e0
 * callees: 0x50e78, 0x51a54, 0x51a90, 0x154b84, 0x154fb4, 0x155170, 0x1551bc, 0x1ceb04, 0x1ceb44, 0x1cec0c, 0x1cee6c, 0x20e1a0, 0x25423c
 */

int __fastcall android_main(int a1)
{
  bool v2; // r2
  bool v3; // r2

  android_application = a1;
  *(_DWORD *)(a1 + 4) = sub_2571D0;
  *(_DWORD *)(a1 + 8) = android_handle_input;
  axisCount = 0;
  buttonCount = 0;
  axes = NvGetGamepadAxes(*(int **)(a1 + 56), *(_DWORD *)(a1 + 60), (unsigned int *)&axisCount);
  buttons = NvGetGamepadButtons(*(int **)(a1 + 56), *(_DWORD *)(a1 + 60), (unsigned int *)&buttonCount);
  NvHasGamepadButton(19, (int *)buttons, buttonCount);
  NvHasGamepadAxis(15, (_DWORD *)axes, axisCount);
  NvHasGamepadAxis(16, (_DWORD *)axes, axisCount);
  hEvent_directx = neosmart::CreateEvent((neosmart *)((char *)&dword_0 + 1), 0, v2);
  hEvent_directx_end = neosmart::CreateEvent((neosmart *)((char *)&dword_0 + 1), 0, v3);
  hEvent_directxcopy_end = neosmart::CreateEvent((neosmart *)((char *)&dword_0 + 1), 1, 236);
  pthread_mutexattr_init(&stru_27859D4);
  pthread_mutexattr_settype();
  pthread_mutex_init((pthread_mutex_t *)&unk_27859D0, &stru_27859D4);
  directx_buffer_cs[0] = -1;
  pthread_mutexattr_init(&stru_27859C8);
  pthread_mutexattr_settype();
  pthread_mutex_init((pthread_mutex_t *)&unk_27859C4, &stru_27859C8);
  directx_cs[0] = -1;
  pthread_mutexattr_init(&stru_27859E0);
  pthread_mutexattr_settype();
  pthread_mutex_init((pthread_mutex_t *)&unk_27859DC, &stru_27859E0);
  using_call_vectors_cs[0] = -1;
  rgl_begin_thread((void *(*)(void *))directx_thread, 0x100000u, 0);
  neosmart::SetEvent((unsigned __int8 *)hEvent_directx);
  neosmart::WaitForEvent(hEvent_directxcopy_end, 0xFFFFFFFFLL);
  rglString::operator=(selected_module_name, "Native");
  if ( !loaded_main_obb_path || !loaded_patch_obb_path )
    mount_obb_files(android_application);
  return (*(int (__fastcall **)(int *, int))(application + 60))(&application, a1);
}
