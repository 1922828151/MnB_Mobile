/*
 * func-name: _ZN15rglCombo_button9clear_allEv
 * func-address: 0x1b99f8
 * export-type: decompile
 * callers: none
 * callees: 0x50dac
 */

int __fastcall rglCombo_button::clear_all(rglCombo_button *this)
{
  int v2; // r5
  unsigned int v3; // r3
  int *v4; // r1
  int v5; // r0
  int v6; // t1
  int result; // r0

  v2 = *((_DWORD *)this + 182);
  if ( v2 )
  {
    v3 = 0;
    v4 = (int *)rgl_window_manager[0];
    v5 = dword_3E618C;
    while ( v3 < (dword_3E618C - rgl_window_manager[0]) >> 2 )
    {
      v6 = *v4++;
      ++v3;
      if ( v6 == v2 )
      {
        if ( (int *)dword_3E618C != v4 )
        {
          memmove(v4 - 1, v4, dword_3E618C - (_DWORD)v4);
          v5 = dword_3E618C;
        }
        dword_3E618C = v5 - 4;
        (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 4))(v2);
        break;
      }
    }
  }
  result = 0;
  *((_DWORD *)this + 182) = 0;
  return result;
}
