/*
 * func-name: _ZN11Game_screenD1Ev
 * func-address: 0x241e74
 * export-type: decompile
 * callers: 0x54060
 * callees: 0x352e0c
 */

void __fastcall Game_screen::~Game_screen(Game_screen *this)
{
  void *v2; // r0
  signed int v3; // r5
  unsigned int v4; // r1
  signed int v5; // r6
  void *v6; // t1

  v2 = (void *)*((_DWORD *)this + 33);
  if ( v2 )
  {
    v3 = *((_DWORD *)this + 42);
    v4 = *((_DWORD *)this + 38);
    if ( v4 < v3 + 4 )
    {
      v5 = v4 - 4;
      do
      {
        v6 = *(void **)(v5 + 4);
        v5 += 4;
        operator delete(v6);
      }
      while ( v5 < v3 );
      v2 = (void *)*((_DWORD *)this + 33);
    }
    operator delete(v2);
  }
}
