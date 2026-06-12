/*
 * func-name: _Z15checked_licenseP11android_app
 * func-address: 0x2533b4
 * export-type: decompile
 * callers: none
 * callees: 0x1ceaf8, 0x1cec0c, 0x1cee6c
 */

int __fastcall checked_license(int a1)
{
  int v2; // r1
  int v3; // r5
  int v4; // r1
  int v5; // r0
  int v6; // r5
  int result; // r0
  int v8; // r1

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
  v3 = (*(int (__fastcall **)(_DWORD, int, const char *, const char *))(**(_DWORD **)(a1 + 56) + 376))(
         *(_DWORD *)(a1 + 56),
         v2,
         "checked_license",
         "Z");
  v4 = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 56) + 60))(*(_DWORD *)(a1 + 56));
  v5 = *(_DWORD *)(a1 + 56);
  if ( v4 )
  {
LABEL_12:
    (*(void (__fastcall **)(int))(*(_DWORD *)v5 + 64))(v5);
    (*(void (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 56) + 68))(*(_DWORD *)(a1 + 56));
    return 0;
  }
  v6 = (*(int (__fastcall **)(int, _DWORD, int))(*(_DWORD *)v5 + 384))(v5, *(_DWORD *)(a1 + 60), v3);
  if ( (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 56) + 60))(*(_DWORD *)(a1 + 56))
    || (result = 0, v6)
    && (v8 = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 56) + 60))(*(_DWORD *)(a1 + 56)), result = 1, v8) )
  {
LABEL_11:
    v5 = *(_DWORD *)(a1 + 56);
    goto LABEL_12;
  }
  return result;
}
