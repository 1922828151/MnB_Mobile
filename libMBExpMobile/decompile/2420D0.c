/*
 * func-name: _ZN17Game_mesh_managerD1Ev
 * func-address: 0x2420d0
 * export-type: decompile
 * callers: 0x54060
 * callees: 0x20df1c, 0x352dec
 */

void __fastcall Game_mesh_manager::~Game_mesh_manager(Game_mesh_manager *this)
{
  int v2; // r6
  int v3; // r0
  int v4; // r7
  int v5; // r5

  v2 = *(_DWORD *)this;
  if ( *(_DWORD *)this )
  {
    v3 = *(_DWORD *)(v2 - 4);
    if ( v3 )
    {
      v4 = -332 * v3;
      v5 = v2 + 332 * v3 - 332;
      do
      {
        rglString::~rglString((rglString *)(v5 + 152));
        rglString::~rglString((rglString *)v5);
        v4 += 332;
        v5 -= 332;
      }
      while ( v4 );
    }
    operator delete[]((void *)(v2 - 8));
    *(_DWORD *)this = 0;
  }
}
