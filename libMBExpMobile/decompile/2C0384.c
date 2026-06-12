/*
 * func-name: _ZN15Tactical_window10deactivateEv
 * func-address: 0x2c0384
 * export-type: decompile
 * callers: none
 * callees: 0x129ce4, 0x21da90, 0x352e0c
 */

int __fastcall Tactical_window::deactivate(Tactical_window *this)
{
  int v2; // r1
  int v3; // r0
  unsigned int v4; // r6
  _DWORD *v5; // r0
  void **v6; // r5
  void *v7; // r0

  v2 = *((_DWORD *)this + 111);
  v3 = *((_DWORD *)this + 112);
  if ( v3 != v2 )
  {
    v4 = 0;
    v3 = v2;
    do
    {
      v5 = *(_DWORD **)(v3 + 4 * v4);
      cur_presentation_container = 0;
      v5[1] = *v5;
      v3 = *((_DWORD *)this + 111);
      v6 = *(void ***)(v3 + 4 * v4);
      if ( v6 )
      {
        cur_presentation_container = 0;
        v7 = *v6;
        v6[1] = *v6;
        if ( v7 )
          operator delete(v7);
        operator delete(v6);
        v3 = *((_DWORD *)this + 111);
      }
      ++v4;
    }
    while ( v4 < (*((_DWORD *)this + 112) - v3) >> 2 );
  }
  *((_DWORD *)this + 112) = v3;
  cur_presentation_container = 0;
  rglWindow_manager::clear_all((rglWindow_manager *)rgl_window_manager);
  return rglWidget_gamepad_controller::clear((Tactical_window *)((char *)this + 320));
}
