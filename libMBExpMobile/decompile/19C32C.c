/*
 * func-name: _ZN22Presentation_container18set_object_tooltipEiR9rglString
 * func-address: 0x19c32c
 * export-type: decompile
 * callers: 0x1555e0
 * callees: none
 */

int __fastcall Presentation_container::set_object_tooltip(_DWORD *a1, int a2, int a3)
{
  int v6; // r0
  int result; // r0

  if ( !(*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*a1 + 4 * a2) + 236))(*(_DWORD *)(*a1 + 4 * a2))
    || (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*a1 + 4 * a2) + 236))(*(_DWORD *)(*a1 + 4 * a2)) == 1
    || (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*a1 + 4 * a2) + 236))(*(_DWORD *)(*a1 + 4 * a2)) == 10
    || (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*a1 + 4 * a2) + 236))(*(_DWORD *)(*a1 + 4 * a2)) == 6
    || (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*a1 + 4 * a2) + 236))(*(_DWORD *)(*a1 + 4 * a2)) == 7
    || (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*a1 + 4 * a2) + 236))(*(_DWORD *)(*a1 + 4 * a2)) == 4
    || (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*a1 + 4 * a2) + 236))(*(_DWORD *)(*a1 + 4 * a2)) == 9 )
  {
    v6 = *(_DWORD *)(*a1 + 4 * a2);
    return (*(int (__fastcall **)(int, int))(*(_DWORD *)v6 + 8))(v6, a3);
  }
  result = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*a1 + 4 * a2) + 236))(*(_DWORD *)(*a1 + 4 * a2));
  if ( result == 8 )
  {
    v6 = **(_DWORD **)(*(_DWORD *)(*(_DWORD *)(*a1 + 4 * a2) + 1864) + 860);
    return (*(int (__fastcall **)(int, int))(*(_DWORD *)v6 + 8))(v6, a3);
  }
  return result;
}
