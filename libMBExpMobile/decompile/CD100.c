/*
 * func-name: _ZN11Game_soundsD2Ev
 * func-address: 0xcd100
 * export-type: decompile
 * callers: 0x54060
 * callees: 0x20df1c, 0x352dec
 */

void __fastcall Game_sounds::~Game_sounds(Game_sounds *this)
{
  int v2; // r5
  int v3; // r0
  int v4; // r6

  v2 = *((_DWORD *)this + 1);
  if ( v2 )
  {
    v3 = *(_DWORD *)(v2 - 4);
    if ( v3 )
    {
      v4 = 408 * v3;
      do
      {
        rglString::~rglString((rglString *)(v2 - 408 + v4));
        v4 -= 408;
      }
      while ( v4 );
    }
    operator delete[]((void *)(v2 - 8));
    *((_DWORD *)this + 1) = 0;
  }
}
