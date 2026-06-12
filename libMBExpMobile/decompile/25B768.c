/*
 * func-name: _ZN12rglShadowmap14setup_materialERP11rglMaterial
 * func-address: 0x25b768
 * export-type: decompile
 * callers: 0x25b004
 * callees: 0x51cd0, 0x1f6a64, 0x1fcb40, 0x20e1a0, 0x212894
 */

int *__fastcall rglShadowmap::setup_material(int *this, rglMaterial **a2)
{
  char *v3; // r7
  int working_shader; // r0

  if ( !*a2 )
  {
    this = (int *)rglResource_manager::get_free_render_target_material(rgl_rm, this[3], this[4], 114, 0);
    *a2 = (rglMaterial *)this;
    if ( this )
    {
      rglString::operator=(this + 42, "shadow_shader");
      v3 = (char *)*a2;
      working_shader = rglResource_manager::get_working_shader(
                         (rglResource_manager *)rgl_rm,
                         (rglMaterial *)((char *)*a2 + 168));
      *((_DWORD *)v3 + 83) = working_shader;
      if ( !working_shader )
        _assert2();
      *((_DWORD *)*a2 + 41) = 264;
      rglTexture::restore_Imp(*((rglTexture **)*a2 + 84));
      this = (int *)*((_DWORD *)*a2 + 84);
      this[43] = 3145728;
    }
  }
  return this;
}
