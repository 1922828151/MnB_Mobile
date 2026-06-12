/*
 * func-name: _ZN10Basic_game40is_mission_object_meta_type_spawned_itemERKi
 * func-address: 0xb14b4
 * export-type: decompile
 * callers: 0xad270, 0xad5d4, 0xe0730, 0x2294f4, 0x2dd700
 * callees: none
 */

bool __fastcall Basic_game::is_mission_object_meta_type_spawned_item(Basic_game *this, const int *a2)
{
  return (unsigned int)(*a2 - 6) < 3;
}
