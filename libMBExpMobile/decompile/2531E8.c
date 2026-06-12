/*
 * func-name: _Z17get_screen_heightP11android_app
 * func-address: 0x2531e8
 * export-type: decompile
 * callers: 0x2571d0
 * callees: 0x1ceaf8, 0x1cec0c, 0x1cee6c
 */

int __fastcall get_screen_height(int a1)
{
  int v2; // r1
  int v3; // r5
  int v4; // r1
  int v5; // r0
  int v6; // r5

  if ( rgl_get_thread_id() != main_thread_id && rgl_get_thread_id() == main_thread_id )
  {
    neosmart::WaitForEvent(hEvent_Render3DEnvironment_end, 0xFFFFFFFFLL);
    neosmart::SetEvent((unsigned __int8 *)hEvent_Render3DEnvironment_end);
  }
  v2 = thizClass;
  if ( !thizClass )
  {
    thizClass = (*(int (__fastcall **)(_DWORD, _DWORD))(**(_DWORD **)(a1 + 56) + 124))(
                  *(_DWORD *)(a1 + 56),
                  *(_DWORD *)(a1 + 60));
    if ( (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 56) + 60))(*(_DWORD *)(a1 + 56)) )
      goto LABEL_11;
    v2 = thizClass;
  }
  v3 = (*(int (__fastcall **)(_DWORD, int, const char *, char *))(**(_DWORD **)(a1 + 56) + 376))(
         *(_DWORD *)(a1 + 56),
         v2,
         "screenHeight",
         "I");
  v4 = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 56) + 60))(*(_DWORD *)(a1 + 56));
  v5 = *(_DWORD *)(a1 + 56);
  if ( v4 )
  {
LABEL_12:
    (*(void (__fastcall **)(int))(*(_DWORD *)v5 + 64))(v5);
    (*(void (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 56) + 68))(*(_DWORD *)(a1 + 56));
    return 0;
  }
  v6 = (*(int (__fastcall **)(int, _DWORD, int))(*(_DWORD *)v5 + 400))(v5, *(_DWORD *)(a1 + 60), v3);
  if ( (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 56) + 60))(*(_DWORD *)(a1 + 56)) )
    goto LABEL_11;
  if ( !v6 )
    return 0;
  if ( (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 56) + 60))(*(_DWORD *)(a1 + 56)) )
  {
LABEL_11:
    v5 = *(_DWORD *)(a1 + 56);
    goto LABEL_12;
  }
  return v6;
}
