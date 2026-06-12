/*
 * func-name: _ZN22Presentation_container24set_object_hilight_alphaEim
 * func-address: 0x19a188
 * export-type: decompile
 * callers: 0x1555e0
 * callees: none
 */

int __fastcall Presentation_container::set_object_hilight_alpha(Presentation_container *this, int a2, unsigned int a3)
{
  int result; // r0
  _DWORD *v7; // r0
  void (__fastcall *v8)(_DWORD *, unsigned int *); // r2
  int v9; // [sp+0h] [bp-20h] BYREF
  unsigned int v10; // [sp+Ch] [bp-14h] BYREF

  if ( !(*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*(_DWORD *)this + 4 * a2) + 236))(*(_DWORD *)(*(_DWORD *)this
                                                                                                  + 4 * a2))
    || (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*(_DWORD *)this + 4 * a2) + 236))(*(_DWORD *)(*(_DWORD *)this
                                                                                                 + 4 * a2)) == 1
    || (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*(_DWORD *)this + 4 * a2) + 236))(*(_DWORD *)(*(_DWORD *)this
                                                                                                 + 4 * a2)) == 10
    || (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*(_DWORD *)this + 4 * a2) + 236))(*(_DWORD *)(*(_DWORD *)this
                                                                                                 + 4 * a2)) == 5
    || (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*(_DWORD *)this + 4 * a2) + 236))(*(_DWORD *)(*(_DWORD *)this
                                                                                                 + 4 * a2)) == 6
    || (result = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*(_DWORD *)this + 4 * a2) + 236))(*(_DWORD *)(*(_DWORD *)this + 4 * a2)),
        result == 7) )
  {
    v7 = *(_DWORD **)(*(_DWORD *)this + 4 * a2);
    v8 = *(void (__fastcall **)(_DWORD *, unsigned int *))(*v7 + 196);
    v10 = v7[169] & 0xFFFFFF | (a3 << 24);
    v8(v7, &v10);
    return (*(int (__fastcall **)(int *))(**(_DWORD **)(*(_DWORD *)this + 4 * a2) + 188))(&v9);
  }
  return result;
}
