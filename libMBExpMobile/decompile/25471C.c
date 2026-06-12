/*
 * func-name: _Z16get_unicode_charP11android_appP11AInputEvent
 * func-address: 0x25471c
 * export-type: decompile
 * callers: none
 * callees: 0x2547ec
 */

int __fastcall get_unicode_char(int a1, int a2)
{
  int v4; // r1
  int v5; // r0
  int v7; // r0

  thizClass = (*(int (__fastcall **)(_DWORD, _DWORD))(**(_DWORD **)(a1 + 56) + 124))(
                *(_DWORD *)(a1 + 56),
                *(_DWORD *)(a1 + 60));
  v4 = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 56) + 60))(*(_DWORD *)(a1 + 56));
  v5 = *(_DWORD *)(a1 + 56);
  if ( v4 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v5 + 64))(v5);
    (*(void (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 56) + 68))(*(_DWORD *)(a1 + 56));
    return 0;
  }
  else
  {
    v7 = (*(int (__fastcall **)(int, int, const char *, const char *))(*(_DWORD *)v5 + 132))(
           v5,
           thizClass,
           "get_unicode_char",
           "(Landroid/view/InputEvent;)I");
    return _JNIEnv::CallIntMethod(*(_DWORD *)(a1 + 56), *(_DWORD *)(a1 + 60), v7, a2);
  }
}
