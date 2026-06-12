/*
 * func-name: _ZN4Game20get_terrain_materialEi
 * func-address: 0x311774
 * export-type: decompile
 * callers: 0x30e76c
 * callees: 0x512bc, 0x1f6840, 0x20ddf0, 0x20df1c
 */

int __fastcall Game::get_terrain_material(Game *this, int a2)
{
  int **v2; // kr00_4
  int result; // r0
  rglString *v4; // r4
  const char *v5; // r1
  int material; // r0
  int *v7; // r5
  int v8; // [sp+0h] [bp-770h] BYREF
  char v9; // [sp+90h] [bp-6E0h] BYREF
  char v10; // [sp+120h] [bp-650h] BYREF
  char v11; // [sp+1B0h] [bp-5C0h] BYREF
  char v12; // [sp+240h] [bp-530h] BYREF
  char v13; // [sp+2D0h] [bp-4A0h] BYREF
  char v14; // [sp+360h] [bp-410h] BYREF
  char v15; // [sp+3F0h] [bp-380h] BYREF
  char v16; // [sp+480h] [bp-2F0h] BYREF
  char v17; // [sp+510h] [bp-260h] BYREF
  char v18; // [sp+5A0h] [bp-1D0h] BYREF
  char v19; // [sp+630h] [bp-140h] BYREF
  _BYTE v20[148]; // [sp+6C0h] [bp-B0h] BYREF

  switch ( a2 )
  {
    case 0:
      v2 = &ZZN4Game20get_terrain_materialEiE10cached_mat_ptr;
      result = Game::get_terrain_material(int)::cached_mat;
      if ( !Game::get_terrain_material(int)::cached_mat )
      {
        v4 = (rglString *)&v19;
        v5 = "map_ocean";
        goto LABEL_28;
      }
      break;
    case 1:
      v2 = &Game::get_terrain_material(int)::cached_mat;
      result = Game::get_terrain_material(int)::cached_mat;
      if ( !Game::get_terrain_material(int)::cached_mat )
      {
        v4 = (rglString *)&v18;
        v5 = "map_mountain";
        goto LABEL_28;
      }
      break;
    case 2:
      v2 = &Game::get_terrain_material(int)::cached_mat;
      result = Game::get_terrain_material(int)::cached_mat;
      if ( !Game::get_terrain_material(int)::cached_mat )
      {
        v4 = (rglString *)&v16;
        v5 = "map_steppe";
        goto LABEL_28;
      }
      break;
    case 3:
      v2 = Game::get_terrain_material(int)::cached_mat;
      result = Game::get_terrain_material(int)::cached_mat;
      if ( !Game::get_terrain_material(int)::cached_mat )
      {
        v4 = (rglString *)&v17;
        v5 = "map_plain";
        goto LABEL_28;
      }
      break;
    case 4:
      v2 = Game::get_terrain_material(int)::cached_mat;
      result = Game::get_terrain_material(int)::cached_mat;
      if ( !Game::get_terrain_material(int)::cached_mat )
      {
        v4 = (rglString *)&v15;
        v5 = "map_snow";
        goto LABEL_28;
      }
      break;
    case 5:
      v2 = Game::get_terrain_material(int)::cached_mat;
      result = Game::get_terrain_material(int)::cached_mat;
      if ( !Game::get_terrain_material(int)::cached_mat )
      {
        v4 = (rglString *)&v14;
        v5 = "map_desert";
        goto LABEL_28;
      }
      break;
    case 7:
      v2 = (int **)Game::get_terrain_material(int)::cached_mat;
      result = Game::get_terrain_material(int)::cached_mat;
      if ( !Game::get_terrain_material(int)::cached_mat )
      {
        v4 = (rglString *)&v11;
        v5 = "map_bridge";
        goto LABEL_28;
      }
      break;
    case 8:
      v2 = &Game::get_terrain_material(int)::cached_mat;
      result = Game::get_terrain_material(int)::cached_mat;
      if ( !Game::get_terrain_material(int)::cached_mat )
      {
        v4 = (rglString *)&v13;
        v5 = "map_river";
        goto LABEL_28;
      }
      break;
    case 9:
      v2 = (int **)&Game::get_terrain_material(int)::cached_mat;
      result = Game::get_terrain_material(int)::cached_mat;
      if ( !Game::get_terrain_material(int)::cached_mat )
      {
        v4 = (rglString *)&v12;
        v5 = "map_mountain_forest";
        goto LABEL_28;
      }
      break;
    case 21:
      v2 = &Game::get_terrain_material(int)::cached_mat;
      result = Game::get_terrain_material(int)::cached_mat;
      if ( !Game::get_terrain_material(int)::cached_mat )
      {
        v4 = (rglString *)&v10;
        v5 = "map_shore";
        goto LABEL_28;
      }
      break;
    case 22:
      v2 = &Game::get_terrain_material(int)::cached_mat;
      result = Game::get_terrain_material(int)::cached_mat;
      if ( !Game::get_terrain_material(int)::cached_mat )
      {
        v4 = (rglString *)&v9;
        v5 = "map_foam";
        goto LABEL_28;
      }
      break;
    case 23:
      v2 = Game::get_terrain_material(int)::cached_mat;
      result = Game::get_terrain_material(int)::cached_mat;
      if ( !Game::get_terrain_material(int)::cached_mat )
      {
        v4 = (rglString *)&v8;
        v5 = "map_reverse_foam";
LABEL_28:
        rglString::rglString(v4, v5);
        material = rglResource_manager::get_material((rglResource_manager *)rgl_rm, v4);
        v7 = *v2;
        *v7 = material;
        rglString::~rglString(v4);
        result = *v7;
      }
      break;
    default:
      result = dword_3E5FB8;
      if ( !dword_3E5FB8 )
      {
        rglString::rglString((rglString *)v20, "default");
        dword_3E5FB8 = rglResource_manager::get_material((rglResource_manager *)rgl_rm, (const rglString *)v20);
        rglString::~rglString((rglString *)v20);
        result = dword_3E5FB8;
      }
      break;
  }
  return result;
}
