/*
 * func-name: _ZN12Notes_windowD1Ev
 * func-address: 0x280b0c
 * export-type: decompile
 * callers: none
 * callees: 0x26c6ec, 0x352e0c
 */

void __fastcall Notes_window::~Notes_window(Notes_window *this)
{
  void *v2; // r0
  void *v3; // r0

  *(_DWORD *)this = off_3D4958;
  v2 = (void *)*((_DWORD *)this + 133);
  if ( v2 )
    operator delete(v2);
  v3 = (void *)*((_DWORD *)this + 130);
  if ( v3 )
    operator delete(v3);
  Game_window::~Game_window(this);
}
