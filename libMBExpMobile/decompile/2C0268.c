/*
 * func-name: _ZN15Tactical_windowD1Ev
 * func-address: 0x2c0268
 * export-type: decompile
 * callers: none
 * callees: 0x20df1c, 0x26c6ec, 0x352e0c
 */

void __fastcall Tactical_window::~Tactical_window(Tactical_window *this)
{
  void *v2; // r0
  void *v3; // r0

  *(_DWORD *)this = off_3D4E28;
  rglString::~rglString((Tactical_window *)((char *)this + 1284));
  v2 = (void *)*((_DWORD *)this + 167);
  if ( v2 )
    operator delete(v2);
  v3 = (void *)*((_DWORD *)this + 111);
  if ( v3 )
    operator delete(v3);
  Game_window::~Game_window(this);
}
