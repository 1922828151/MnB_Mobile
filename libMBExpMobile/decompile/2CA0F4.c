/*
 * func-name: _ZN15Tactical_window13mouse_visibleEv
 * func-address: 0x2ca0f4
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall Tactical_window::mouse_visible(Tactical_window *this)
{
  int v1; // r1
  int v2; // r2
  int result; // r0
  unsigned int v4; // r3
  unsigned int v5; // r2

  if ( !*(_DWORD *)(cur_game + 103276) )
  {
    v1 = *((_DWORD *)this + 111);
    v2 = *((_DWORD *)this + 112);
    result = 0;
    if ( v2 == v1 )
      return result;
    v4 = 0;
    v5 = (v2 - v1) >> 2;
    while ( (*(_BYTE *)(*(_DWORD *)(v1 + 4 * v4) + 16) & 1) != 0 )
    {
      ++v4;
      result = 0;
      if ( v4 >= v5 )
        return result;
    }
  }
  return 1;
}
