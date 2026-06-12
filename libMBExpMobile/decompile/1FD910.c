/*
 * func-name: _ZN19rglResource_manager25update_shader_quality_ImpEv
 * func-address: 0x1fd910
 * export-type: decompile
 * callers: 0x25a1a4
 * callees: 0x1fc8ac, 0x241ba4
 */

int __fastcall rglResource_manager::update_shader_quality_Imp(rglResource_manager *this)
{
  rglResource_manager::update_material_shaders(this);
  return set_rgl_need_to_reset_device(1);
}
