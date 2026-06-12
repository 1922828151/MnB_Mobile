/*
 * func-name: _ZN14rglWidget_base13set_text_fontEP7rglFont
 * func-address: 0x1350e8
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglWidget_base::set_text_font(_DWORD *a1, int a2)
{
  int v3; // [sp+0h] [bp-10h] BYREF

  a1[125] = a2;
  return (*(int (__fastcall **)(int *, _DWORD *))(*a1 + 188))(&v3, a1);
}
