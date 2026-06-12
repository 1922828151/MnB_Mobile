/*
 * func-name: _ZN17Fading_out_entity17remove_from_sceneEv
 * func-address: 0xccae8
 * export-type: decompile
 * callers: none
 * callees: 0x203004
 */

int __fastcall Fading_out_entity::remove_from_scene(Fading_out_entity *this)
{
  int result; // r0

  rglScene::do_remove(*(rglScene **)cur_mission, *(_DWORD *)(*((_DWORD *)this + 4) + 8));
  result = 0;
  *((_DWORD *)this + 4) = 0;
  return result;
}
