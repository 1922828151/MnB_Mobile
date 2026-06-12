/*
 * func-name: _Z15mount_obb_filesP11android_app
 * func-address: 0x25423c
 * export-type: decompile
 * callers: 0x256f38
 * callees: 0x254208
 */

int __fastcall mount_obb_files(int a1)
{
  int v2; // r1
  int v3; // r1
  int v4; // r0

  v2 = thizClass;
  if ( !thizClass )
  {
    thizClass = (*(int (__fastcall **)(_DWORD, _DWORD))(**(_DWORD **)(a1 + 56) + 124))(
                  *(_DWORD *)(a1 + 56),
                  *(_DWORD *)(a1 + 60));
    if ( (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 56) + 60))(*(_DWORD *)(a1 + 56)) )
      goto LABEL_6;
    v2 = thizClass;
  }
  (*(void (__fastcall **)(_DWORD, int, const char *, const char *))(**(_DWORD **)(a1 + 56) + 132))(
    *(_DWORD *)(a1 + 56),
    v2,
    "mount_obb_files",
    "()V");
  v3 = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 56) + 60))(*(_DWORD *)(a1 + 56));
  v4 = *(_DWORD *)(a1 + 56);
  if ( v3 )
  {
LABEL_7:
    (*(void (__fastcall **)(int))(*(_DWORD *)v4 + 64))(v4);
    (*(void (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 56) + 68))(*(_DWORD *)(a1 + 56));
    return 0;
  }
  _JNIEnv::CallVoidMethod(v4);
  if ( (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 56) + 60))(*(_DWORD *)(a1 + 56)) )
  {
LABEL_6:
    v4 = *(_DWORD *)(a1 + 56);
    goto LABEL_7;
  }
  return 0;
}
