/*
 * func-name: _ZN12rglShadowmap17build_shadows_FFPEv
 * func-address: 0x25b4c4
 * export-type: decompile
 * callers: 0x25a7b0
 * callees: 0x51cd0, 0xcc6ac, 0x1bd1ec, 0x1ec694, 0x1f497c, 0x1f4d38, 0x1f6a64, 0x1fcb40, 0x201e3c, 0x20e1a0
 */

int __fastcall rglShadowmap::build_shadows_FFP(rglShadowmap *this)
{
  unsigned int v2; // r7
  int v3; // r0
  int free_render_target_material; // r0
  int v5; // r7
  int working_shader; // r0
  int free_depth_stencil_surface; // r1
  int result; // r0
  bool v9; // zf

  v2 = 0;
  rglRenderer::render_all((rglRenderer *)rgl_renderer, 0);
  v3 = dword_3E4F50;
  if ( dword_3E4F50 != dword_3E4F4C )
  {
    v3 = dword_3E4F4C;
    do
    {
      rglRenderer::do_clear_rc(v3, *(_DWORD *)(v3 + 4 * v2));
      v3 = dword_3E4F4C;
      ++v2;
    }
    while ( v2 < (dword_3E4F50 - dword_3E4F4C) >> 2 );
  }
  dword_3E4F50 = v3;
  dword_3E4F44 = 0;
  dword_3E4F48 = 0;
  rglRender_context::reset_rc((rglShadowmap *)((char *)this + 20));
  if ( !rgl_HLSL_mode )
  {
    if ( dword_451130 )
    {
      if ( !*(_DWORD *)this )
      {
        free_render_target_material = rglResource_manager::get_free_render_target_material(
                                        rgl_rm,
                                        *((_DWORD *)this + 3),
                                        *((_DWORD *)this + 4),
                                        28,
                                        0);
        *(_DWORD *)this = free_render_target_material;
        if ( free_render_target_material )
        {
          rglString::operator=((_DWORD *)(free_render_target_material + 168), "shadow_shader");
          v5 = *(_DWORD *)this;
          working_shader = rglResource_manager::get_working_shader(
                             (rglResource_manager *)rgl_rm,
                             (const rglString *)(*(_DWORD *)this + 168));
          *(_DWORD *)(v5 + 332) = working_shader;
          if ( !working_shader )
            _assert2();
          *(_DWORD *)(*(_DWORD *)this + 164) = 264;
          *(_DWORD *)(*(_DWORD *)(*(_DWORD *)this + 336) + 172) = 3145728;
        }
      }
    }
  }
  free_depth_stencil_surface = *((_DWORD *)this + 1);
  if ( !free_depth_stencil_surface )
  {
    free_depth_stencil_surface = rglResource_manager::get_free_depth_stencil_surface(
                                   (int)rgl_rm,
                                   *((_DWORD *)this + 3),
                                   *((_DWORD *)this + 4),
                                   80,
                                   0);
    *((_DWORD *)this + 1) = free_depth_stencil_surface;
  }
  *((_DWORD *)this + 124) |= 0x301u;
  *((_DWORD *)this + 125) = 0;
  result = *(_DWORD *)this;
  if ( *(_DWORD *)this )
  {
    result = *(_DWORD *)(result + 336);
    v9 = result == 0;
    if ( result )
      v9 = *(_BYTE *)(result + 160) == 0;
    if ( !v9 )
    {
      *((_DWORD *)this + 12) = result;
      *((_DWORD *)this + 14) = free_depth_stencil_surface;
      *((_BYTE *)this + 525) = 0;
      *((_BYTE *)this + 524) = 0;
      rglScene::render(*((rglScene **)this + 174), (rglShadowmap *)((char *)this + 20), 0);
      result = rglRenderer::render_all((rglRenderer *)rgl_renderer, (rglShadowmap *)((char *)this + 20));
      free_depth_stencil_surface = *((_DWORD *)this + 1);
    }
  }
  if ( free_depth_stencil_surface )
  {
    rglResource_manager::return_depth_stencil_surface((int)rgl_rm, free_depth_stencil_surface);
    result = 0;
    *((_DWORD *)this + 1) = 0;
  }
  return result;
}
