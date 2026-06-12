/*
 * func-name: _Z33get_license_checker_response_dataP11android_app
 * func-address: 0x25375c
 * export-type: decompile
 * callers: 0x27c070
 * callees: 0x1ceaf8, 0x1cec0c, 0x1cee6c
 */

int __fastcall get_license_checker_response_data(int a1)
{
  int v2; // r1
  int v3; // r5
  int v4; // r1
  int v5; // r0
  int v6; // r5
  int result; // r0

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
      goto LABEL_9;
    v2 = thizClass;
  }
  v3 = (*(int (__fastcall **)(_DWORD, int, const char *, const char *))(**(_DWORD **)(a1 + 56) + 376))(
         *(_DWORD *)(a1 + 56),
         v2,
         "responseData",
         "Ljava/lang/String;");
  v4 = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 56) + 60))(*(_DWORD *)(a1 + 56));
  v5 = *(_DWORD *)(a1 + 56);
  if ( v4 )
  {
LABEL_10:
    (*(void (__fastcall **)(int))(*(_DWORD *)v5 + 64))(v5);
    (*(void (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 56) + 68))(*(_DWORD *)(a1 + 56));
    return 0;
  }
  v6 = (*(int (__fastcall **)(int, _DWORD, int))(*(_DWORD *)v5 + 380))(v5, *(_DWORD *)(a1 + 60), v3);
  if ( (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 56) + 60))(*(_DWORD *)(a1 + 56)) )
  {
LABEL_9:
    v5 = *(_DWORD *)(a1 + 56);
    goto LABEL_10;
  }
  result = 0;
  if ( v6 )
    return (*(int (__fastcall **)(_DWORD, int, _DWORD))(**(_DWORD **)(a1 + 56) + 676))(*(_DWORD *)(a1 + 56), v6, 0);
  return result;
}
