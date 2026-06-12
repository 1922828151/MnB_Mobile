/*
 * func-name: _ZN19rglCheck_box_widget11set_value_iEi
 * func-address: 0x138370
 * export-type: decompile
 * callers: none
 * callees: none
 */

bool __fastcall rglCheck_box_widget::set_value_i(rglCheck_box_widget *this, int a2)
{
  int v3; // r0
  _BOOL4 result; // r0

  (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)this + 219) + 68))(*((_DWORD *)this + 219), a2);
  v3 = (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 219) + 72))(*((_DWORD *)this + 219));
  *((_DWORD *)this + 172) = v3;
  result = v3 != 0;
  *(_BYTE *)(*((_DWORD *)this + 219) + 720) = result;
  return result;
}
