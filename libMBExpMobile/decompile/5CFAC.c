/*
 * func-name: _ZN5Agent20get_ground_height_atERK7rglVec3RfRP7rglQuad
 * func-address: 0x5cfac
 * export-type: decompile
 * callers: 0xf1918
 * callees: 0x57fc0
 */

int __fastcall Agent::get_ground_height_at(int a1, float *a2, float *a3, _DWORD *a4)
{
  return rglScene::get_ground_height_at(*(_DWORD *)cur_mission, a2, a3, a4);
}
