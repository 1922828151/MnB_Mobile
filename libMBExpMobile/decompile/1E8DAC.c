/*
 * func-name: _ZN11rglRenderer22return_postFX_nodes_rtEv
 * func-address: 0x1e8dac
 * export-type: decompile
 * callers: 0x1e9028, 0x1ebec4, 0x2505ac
 * callees: 0x1f4d44
 */

int __fastcall rglRenderer::return_postFX_nodes_rt(rglRenderer *this)
{
  rglTexture *v2; // r1
  rglTexture *v3; // r1
  rglTexture *v4; // r1
  rglTexture *v5; // r1
  rglTexture *v6; // r1
  rglTexture *v7; // r1
  rglTexture *v8; // r1
  rglTexture *v9; // r1
  rglTexture *v10; // r1
  rglTexture *v11; // r1
  rglTexture *v12; // r1
  int result; // r0
  rglTexture *v14; // r1
  _DWORD *v15; // r4
  rglTexture *v16; // t1

  v2 = (rglTexture *)*((_DWORD *)this + 11516);
  if ( v2 )
  {
    rglResource_manager::return_render_target_texture((rglResource_manager *)&rgl_rm, v2);
    *((_DWORD *)this + 11516) = 0;
  }
  v3 = (rglTexture *)*((_DWORD *)this + 11227);
  if ( v3 )
  {
    rglResource_manager::return_render_target_texture((rglResource_manager *)&rgl_rm, v3);
    *((_DWORD *)this + 11227) = 0;
  }
  v4 = (rglTexture *)*((_DWORD *)this + 11274);
  if ( v4 )
  {
    rglResource_manager::return_render_target_texture((rglResource_manager *)&rgl_rm, v4);
    *((_DWORD *)this + 11274) = 0;
  }
  v5 = (rglTexture *)*((_DWORD *)this + 11321);
  if ( v5 )
  {
    rglResource_manager::return_render_target_texture((rglResource_manager *)&rgl_rm, v5);
    *((_DWORD *)this + 11321) = 0;
  }
  v6 = (rglTexture *)*((_DWORD *)this + 11368);
  if ( v6 )
  {
    rglResource_manager::return_render_target_texture((rglResource_manager *)&rgl_rm, v6);
    *((_DWORD *)this + 11368) = 0;
  }
  v7 = (rglTexture *)*((_DWORD *)this + 11415);
  if ( v7 )
  {
    rglResource_manager::return_render_target_texture((rglResource_manager *)&rgl_rm, v7);
    *((_DWORD *)this + 11415) = 0;
  }
  v8 = (rglTexture *)*((_DWORD *)this + 11462);
  if ( v8 )
  {
    rglResource_manager::return_render_target_texture((rglResource_manager *)&rgl_rm, v8);
    *((_DWORD *)this + 11462) = 0;
  }
  v9 = (rglTexture *)*((_DWORD *)this + 11563);
  if ( v9 )
  {
    rglResource_manager::return_render_target_texture((rglResource_manager *)&rgl_rm, v9);
    *((_DWORD *)this + 11563) = 0;
  }
  v10 = (rglTexture *)*((_DWORD *)this + 11610);
  if ( v10 )
  {
    rglResource_manager::return_render_target_texture((rglResource_manager *)&rgl_rm, v10);
    *((_DWORD *)this + 11610) = 0;
  }
  v11 = (rglTexture *)*((_DWORD *)this + 11657);
  if ( v11 )
  {
    rglResource_manager::return_render_target_texture((rglResource_manager *)&rgl_rm, v11);
    *((_DWORD *)this + 11657) = 0;
  }
  v12 = (rglTexture *)*((_DWORD *)this + 11704);
  if ( v12 )
  {
    rglResource_manager::return_render_target_texture((rglResource_manager *)&rgl_rm, v12);
    *((_DWORD *)this + 11704) = 0;
  }
  result = 47004;
  v16 = (rglTexture *)*((_DWORD *)this + 11751);
  v15 = (_DWORD *)((char *)this + 47004);
  v14 = v16;
  if ( v16 )
  {
    rglResource_manager::return_render_target_texture((rglResource_manager *)&rgl_rm, v14);
    result = 0;
    *v15 = 0;
  }
  return result;
}
