/*
 * func-name: _ZN22Presentation_container15set_object_textEiR9rglString
 * func-address: 0x19992c
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x1b8988
 */

int __fastcall Presentation_container::set_object_text(Presentation_container *this, int a2, rglString *a3)
{
  int result; // r0
  int v7; // [sp+0h] [bp-18h] BYREF

  if ( !(*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*(_DWORD *)this + 4 * a2) + 236))(*(_DWORD *)(*(_DWORD *)this
                                                                                                  + 4 * a2))
    || (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*(_DWORD *)this + 4 * a2) + 236))(*(_DWORD *)(*(_DWORD *)this
                                                                                                 + 4 * a2)) == 1
    || (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*(_DWORD *)this + 4 * a2) + 236))(*(_DWORD *)(*(_DWORD *)this
                                                                                                 + 4 * a2)) == 10
    || (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*(_DWORD *)this + 4 * a2) + 236))(*(_DWORD *)(*(_DWORD *)this
                                                                                                 + 4 * a2)) == 6
    || (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*(_DWORD *)this + 4 * a2) + 236))(*(_DWORD *)(*(_DWORD *)this
                                                                                                 + 4 * a2)) == 7 )
  {
    return (*(int (__fastcall **)(int *, _DWORD, rglString *))(**(_DWORD **)(*(_DWORD *)this + 4 * a2) + 204))(
             &v7,
             *(_DWORD *)(*(_DWORD *)this + 4 * a2),
             a3);
  }
  result = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*(_DWORD *)this + 4 * a2) + 236))(*(_DWORD *)(*(_DWORD *)this + 4 * a2));
  if ( result == 8 )
    return rglScrollable_widget::presentation_set_text(*(rglScrollable_widget **)(*(_DWORD *)this + 4 * a2), a3);
  return result;
}
