/*
 * func-name: _ZN4Game13add_info_meshEP19rglStrategic_entity
 * func-address: 0x1b3824
 * export-type: decompile
 * callers: 0x1b3024, 0x1b4e2c
 * callees: 0x512bc, 0xacce0, 0xdd3c4, 0x1f6840, 0x20ddf0, 0x20df1c, 0x352b90
 */

int __fastcall Game::add_info_mesh(Game *this, rglStrategic_entity *a2)
{
  int v3; // r4
  _BYTE v5[148]; // [sp+0h] [bp-B0h] BYREF

  v3 = operator new(0x310u);
  rglMesh::rglMesh((rglMesh *)v3);
  *(_DWORD *)(v3 + 316) = 2;
  rglString::rglString((rglString *)v5, "map_legend");
  *(_DWORD *)(v3 + 308) = rglResource_manager::get_material((rglResource_manager *)&rgl_rm, (const rglString *)v5);
  rglString::~rglString((rglString *)v5);
  *(_DWORD *)(v3 + 508) = 1;
  if ( *(_DWORD *)(v3 + 520) != 1 )
  {
    *(_DWORD *)(v3 + 520) = 1;
    *(_BYTE *)(v3 + 781) = 0;
  }
  if ( *(_DWORD *)(v3 + 552) != 1 )
  {
    *(_DWORD *)(v3 + 552) = 1;
    *(_BYTE *)(v3 + 781) = 0;
  }
  rglEntity::add_mesh(a2, (rglMesh *)v3);
  return v3;
}
