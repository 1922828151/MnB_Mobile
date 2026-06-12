/*
 * func-name: _ZN22Presentation_container16set_object_colorEim
 * func-address: 0x199a24
 * export-type: decompile
 * callers: 0x1555e0
 * callees: none
 */

int __fastcall Presentation_container::set_object_color(Presentation_container *this, int a2, unsigned int a3)
{
  _DWORD *v6; // r0
  void (__fastcall *v7)(_DWORD *, unsigned int *); // r2
  int result; // r0
  int v9; // r1
  _DWORD *v10; // r0
  _DWORD *v11; // r0
  int (__fastcall *v12)(_DWORD *); // r2
  int v13; // r1
  _DWORD *v14; // r0
  int v15; // r0
  _DWORD *v16; // r0
  int (__fastcall *v17)(_DWORD *); // r2
  int v18; // r5
  _DWORD *v19; // r0
  void (__fastcall *v20)(_DWORD *, unsigned int *); // r2
  unsigned int v21; // [sp+0h] [bp-38h]
  unsigned int v22; // [sp+4h] [bp-34h]
  _BYTE v23[12]; // [sp+8h] [bp-30h] BYREF
  unsigned int v24; // [sp+14h] [bp-24h] BYREF
  _BYTE v25[12]; // [sp+18h] [bp-20h] BYREF
  unsigned int v26; // [sp+24h] [bp-14h] BYREF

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
    || (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*(_DWORD *)this + 4 * a2) + 236))(*(_DWORD *)(*(_DWORD *)this
                                                                                                 + 4 * a2)) == 7 )
  {
    v6 = *(_DWORD **)(*(_DWORD *)this + 4 * a2);
    v7 = *(void (__fastcall **)(_DWORD *, unsigned int *))(*v6 + 192);
    v24 = v6[168] & 0xFF000000 | a3;
    v7(v6, &v24);
    return (*(int (__fastcall **)(_BYTE *))(**(_DWORD **)(*(_DWORD *)this + 4 * a2) + 188))(v23);
  }
  else
  {
    v9 = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*(_DWORD *)this + 4 * a2) + 236))(*(_DWORD *)(*(_DWORD *)this + 4 * a2));
    v10 = *(_DWORD **)(*(_DWORD *)this + 4 * a2);
    if ( v9 == 4 )
    {
      *(_DWORD *)(v10[112] + 324) = *(_DWORD *)(v10[112] + 324) & 0xFF000000 | a3;
      v11 = *(_DWORD **)(*(_DWORD *)this + 4 * a2);
      v12 = *(int (__fastcall **)(_DWORD *))(*v11 + 192);
      v22 = v11[168] & 0xFF000000 | a3;
      return v12(v11);
    }
    else
    {
      v13 = (*(int (__fastcall **)(_DWORD *))(*v10 + 236))(v10);
      v14 = *(_DWORD **)(*(_DWORD *)this + 4 * a2);
      if ( v13 == 9 )
      {
        *(_DWORD *)(v14[116] + 324) = *(_DWORD *)(v14[116] + 324) & 0xFF000000 | a3;
        v15 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)this + 4 * a2) + 460);
        *(_DWORD *)(v15 + 324) = *(_DWORD *)(v15 + 324) & 0xFF000000 | a3;
        v16 = *(_DWORD **)(*(_DWORD *)this + 4 * a2);
        v17 = *(int (__fastcall **)(_DWORD *))(*v16 + 192);
        v21 = v16[168] & 0xFF000000 | a3;
        return v17(v16);
      }
      else
      {
        result = (*(int (__fastcall **)(_DWORD *))(*v14 + 236))(v14);
        if ( result == 8 )
        {
          v18 = *(_DWORD *)(*(_DWORD *)this + 4 * a2);
          v19 = **(_DWORD ***)(*(_DWORD *)(v18 + 1864) + 860);
          v20 = *(void (__fastcall **)(_DWORD *, unsigned int *))(*v19 + 192);
          v26 = v19[168] & 0xFF000000 | a3;
          v20(v19, &v26);
          return (*(int (__fastcall **)(_BYTE *))(***(_DWORD ***)(*(_DWORD *)(v18 + 1864) + 860) + 188))(v25);
        }
      }
    }
  }
  return result;
}
