/*
 * func-name: _ZN17rglRender_context21return_render_targetsEv
 * func-address: 0x1bd4f8
 * export-type: decompile
 * callers: 0x1bd2bc, 0x1ebec4
 * callees: 0x1f4d38, 0x1f4d44
 */

rglTexture **__fastcall rglRender_context::return_render_targets(rglTexture **this)
{
  rglTexture **v1; // r4
  rglTexture *v2; // r1
  rglTexture *v3; // r1
  rglTexture *v4; // r1
  rglTexture *v5; // r1

  v1 = this;
  if ( *this )
  {
    rglResource_manager::return_render_target_texture((rglResource_manager *)&rgl_rm, *this);
    this = (rglTexture **)*v1;
    if ( v1[7] == *v1 )
    {
      this = 0;
      v1[7] = 0;
    }
    *v1 = 0;
  }
  v2 = v1[3];
  if ( v2 )
  {
    rglResource_manager::return_render_target_texture((rglResource_manager *)&rgl_rm, v2);
    this = (rglTexture **)v1[3];
    if ( v1[7] == (rglTexture *)this )
    {
      this = 0;
      v1[7] = 0;
    }
    v1[3] = 0;
  }
  v3 = v1[2];
  if ( v3 )
  {
    rglResource_manager::return_depth_stencil_surface((rglResource_manager *)&rgl_rm, v3);
    this = (rglTexture **)v1[2];
    if ( v1[9] == (rglTexture *)this )
    {
      this = 0;
      v1[9] = 0;
    }
    v1[2] = 0;
  }
  v4 = v1[1];
  if ( v4 )
  {
    rglResource_manager::return_render_target_texture((rglResource_manager *)&rgl_rm, v4);
    this = 0;
    v1[1] = 0;
  }
  v5 = v1[9];
  if ( v5 )
  {
    rglResource_manager::return_depth_stencil_surface((rglResource_manager *)&rgl_rm, v5);
    this = 0;
    v1[9] = 0;
  }
  return this;
}
