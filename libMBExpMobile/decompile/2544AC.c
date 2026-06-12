/*
 * func-name: _Z18hide_soft_keyboardP11android_app
 * func-address: 0x2544ac
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall hide_soft_keyboard(int a1)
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
    {
      v4 = *(_DWORD *)(a1 + 56);
      goto LABEL_7;
    }
    v2 = thizClass;
  }
  (*(void (__fastcall **)(_DWORD, int, const char *, const char *))(**(_DWORD **)(a1 + 56) + 132))(
    *(_DWORD *)(a1 + 56),
    v2,
    "hide_soft_keyboard",
    "()V");
  v3 = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 56) + 60))(*(_DWORD *)(a1 + 56));
  v4 = *(_DWORD *)(a1 + 56);
  if ( !v3 )
    return 0;
LABEL_7:
  (*(void (__fastcall **)(int))(*(_DWORD *)v4 + 64))(v4);
  (*(void (__fastcall **)(_DWORD))(**(_DWORD **)(a1 + 56) + 68))(*(_DWORD *)(a1 + 56));
  return 0;
}
