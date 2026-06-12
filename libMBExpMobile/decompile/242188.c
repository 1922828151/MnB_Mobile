/*
 * func-name: _ZN23Particle_system_managerD1Ev
 * func-address: 0x242188
 * export-type: decompile
 * callers: 0x54060
 * callees: 0x20df1c, 0x352dec
 */

void __fastcall Particle_system_manager::~Particle_system_manager(Particle_system_manager *this)
{
  int v1; // r9
  int v2; // r0
  int v3; // r1
  int v4; // r6
  int v5; // r11
  int v6; // r7
  int v7; // r4
  int v8; // r5

  v1 = *(_DWORD *)this;
  if ( *(_DWORD *)this )
  {
    v2 = *(_DWORD *)(v1 - 4);
    if ( v2 )
    {
      v3 = v1 + 452 * v2;
      v4 = 0;
      v5 = 452 * v2;
      v6 = v3 - 452;
      v7 = v3 - 160;
      v8 = v3 - 304;
      do
      {
        *(_DWORD *)(v7 + v4) = 0;
        rglString::~rglString((rglString *)(v8 + v4));
        rglString::~rglString((rglString *)(v6 + v4));
        v4 -= 452;
      }
      while ( v5 + v4 );
    }
    operator delete[]((void *)(v1 - 8));
  }
}
