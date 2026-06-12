/*
 * func-name: _ZN19rglResource_manager23update_material_shadersEv
 * func-address: 0x1fc8ac
 * export-type: decompile
 * callers: 0x1fd910
 * callees: 0x51cd0, 0x1fcb40
 */

int *__fastcall rglResource_manager::update_material_shaders(rglResource_manager *this)
{
  int *i; // r6
  int v3; // r7
  int working_shader; // r0
  int *v5; // r6
  int *result; // r0
  int v7; // r7
  int v8; // r0

  for ( i = (int *)*((_DWORD *)this + 284); i != *((int **)this + 285); ++i )
  {
    v3 = *i;
    working_shader = rglResource_manager::get_working_shader(
                       (rglResource_manager *)rgl_rm,
                       (const rglString *)(*i + 168));
    *(_DWORD *)(v3 + 332) = working_shader;
    if ( !working_shader )
      _assert2();
  }
  v5 = (int *)*((_DWORD *)this + 281);
  for ( result = (int *)*((_DWORD *)this + 282); v5 != result; result = (int *)*((_DWORD *)this + 282) )
  {
    v7 = *v5;
    v8 = rglResource_manager::get_working_shader((rglResource_manager *)rgl_rm, (const rglString *)(*v5 + 168));
    *(_DWORD *)(v7 + 332) = v8;
    if ( !v8 )
      _assert2();
    ++v5;
  }
  return result;
}
