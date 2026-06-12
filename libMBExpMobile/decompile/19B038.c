/*
 * func-name: _ZN22Presentation_container16set_object_valueEii
 * func-address: 0x19b038
 * export-type: decompile
 * callers: 0x1555e0
 * callees: none
 */

int __fastcall Presentation_container::set_object_value(Presentation_container *this, int a2, int a3)
{
  int result; // r0
  float v7; // s0
  float v8; // s2
  _DWORD *v9; // r0
  int v10; // r1
  int v11; // r7

  if ( (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*(_DWORD *)this + 4 * a2) + 236))(*(_DWORD *)(*(_DWORD *)this
                                                                                                 + 4 * a2)) == 2
    || (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*(_DWORD *)this + 4 * a2) + 236))(*(_DWORD *)(*(_DWORD *)this
                                                                                                 + 4 * a2)) == 3 )
  {
    (*(void (__fastcall **)(_DWORD, float))(**(_DWORD **)(*(_DWORD *)this + 4 * a2) + 76))(
      *(_DWORD *)(*(_DWORD *)this + 4 * a2),
      (float)a3);
    result = *(_DWORD *)(*(_DWORD *)this + 4 * a2);
    v7 = *(float *)(result + 700);
    v8 = *(float *)(result + 704);
    if ( v7 < v8 || (v8 = *(float *)(result + 708), v7 > v8) )
      *(float *)(result + 700) = v8;
  }
  else if ( (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*(_DWORD *)this + 4 * a2) + 236))(*(_DWORD *)(*(_DWORD *)this + 4 * a2)) == 5
         || (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*(_DWORD *)this + 4 * a2) + 236))(*(_DWORD *)(*(_DWORD *)this + 4 * a2)) == 11
         || (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*(_DWORD *)this + 4 * a2) + 236))(*(_DWORD *)(*(_DWORD *)this + 4 * a2)) == 12
         || (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*(_DWORD *)this + 4 * a2) + 236))(*(_DWORD *)(*(_DWORD *)this + 4 * a2)) == 14 )
  {
    v9 = *(_DWORD **)(*(_DWORD *)this + 4 * a2);
    v10 = v9[173];
    if ( v10 <= a3 )
    {
      if ( v9[174] < a3 )
        a3 = v9[174];
      v10 = a3;
    }
    return (*(int (__fastcall **)(_DWORD *, int))(*v9 + 68))(v9, v10);
  }
  else if ( (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*(_DWORD *)this + 4 * a2) + 236))(*(_DWORD *)(*(_DWORD *)this + 4 * a2)) == 1
         || (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*(_DWORD *)this + 4 * a2) + 236))(*(_DWORD *)(*(_DWORD *)this + 4 * a2)) == 10
         || (result = (*(int (__fastcall **)(_DWORD))(**(_DWORD **)(*(_DWORD *)this + 4 * a2) + 236))(*(_DWORD *)(*(_DWORD *)this + 4 * a2)),
             result == 9) )
  {
    result = *(_DWORD *)(*(_DWORD *)this + 4 * a2);
    if ( *(_DWORD *)(result + 724) == 1 )
    {
      v11 = 0;
      if ( a3 >= 0 )
      {
        if ( a3 > 2 )
          a3 = 2;
        v11 = a3;
      }
      (*(void (__fastcall **)(int, int))(*(_DWORD *)result + 68))(result, v11);
      result = *(_DWORD *)(*(_DWORD *)this + 4 * a2);
      *(_BYTE *)(result + 720) = v11 != 0;
    }
  }
  return result;
}
