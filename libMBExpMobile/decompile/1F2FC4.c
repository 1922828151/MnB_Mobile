/*
 * func-name: _ZN11rglRendererD2Ev
 * func-address: 0x1f2fc4
 * export-type: decompile
 * callers: 0x1e85f8
 * callees: 0x1bd2bc, 0x1ddb48, 0x1f4d44, 0x20df1c, 0x352dec, 0x352e0c
 */

void __fastcall rglRenderer::~rglRenderer(rglRenderer *this)
{
  void *v2; // r0
  void *v3; // r0
  _DWORD *v4; // r1
  _DWORD *v5; // r5
  _BYTE *v6; // r2
  unsigned int v7; // r7
  void *v8; // r0
  rglTexture *v9; // r1
  void *v10; // r0
  rglTexture *v11; // r1
  rglTexture *v12; // r1
  rglTexture *v13; // r1
  rglTexture *v14; // r1
  rglTexture *v15; // r1
  rglTexture *v16; // r1
  rglTexture *v17; // r1
  rglTexture *v18; // r1
  rglTexture *v19; // r1
  rglTexture *v20; // r1
  rglTexture *v21; // r1
  rglTexture *v22; // r1
  rglTexture *v23; // r1
  void *v24; // r0
  _DWORD *v25; // r0
  int v26; // r5

  v2 = (void *)*((_DWORD *)this + 9);
  if ( v2 )
  {
    operator delete[](v2);
    *((_DWORD *)this + 9) = 0;
  }
  v3 = (void *)*((_DWORD *)this + 14);
  if ( v3 )
    operator delete[](v3);
  v5 = (_DWORD *)((char *)this + 44856);
  v4 = (_DWORD *)*((_DWORD *)this + 11214);
  v6 = (_BYTE *)*((_DWORD *)this + 11215);
  if ( v6 != (_BYTE *)v4 )
  {
    v7 = 0;
    do
    {
      v8 = (void *)v4[v7];
      if ( v8 )
      {
        operator delete(v8);
        v4 = (_DWORD *)*v5;
        v6 = (_BYTE *)*((_DWORD *)this + 11215);
      }
      ++v7;
    }
    while ( v7 < (v6 - (_BYTE *)v4) >> 2 );
  }
  v9 = (rglTexture *)*((_DWORD *)this + 11889);
  if ( v9 )
  {
    rglResource_manager::return_render_target_texture((rglResource_manager *)&rgl_rm, v9);
    *((_DWORD *)this + 11889) = 0;
  }
  rglString::~rglString((rglRenderer *)((char *)this + 47568));
  v10 = (void *)*((_DWORD *)this + 11853);
  if ( v10 )
    operator delete(v10);
  v11 = (rglTexture *)*((_DWORD *)this + 11798);
  if ( v11 )
  {
    rglResource_manager::return_render_target_texture((rglResource_manager *)&rgl_rm, v11);
    *((_DWORD *)this + 11798) = 0;
  }
  rglString::~rglString((rglRenderer *)((char *)this + 47204));
  v12 = (rglTexture *)*((_DWORD *)this + 11751);
  if ( v12 )
  {
    rglResource_manager::return_render_target_texture((rglResource_manager *)&rgl_rm, v12);
    *((_DWORD *)this + 11751) = 0;
  }
  rglString::~rglString((rglRenderer *)((char *)this + 47016));
  v13 = (rglTexture *)*((_DWORD *)this + 11704);
  if ( v13 )
  {
    rglResource_manager::return_render_target_texture((rglResource_manager *)&rgl_rm, v13);
    *((_DWORD *)this + 11704) = 0;
  }
  rglString::~rglString((rglRenderer *)((char *)this + 46828));
  v14 = (rglTexture *)*((_DWORD *)this + 11657);
  if ( v14 )
  {
    rglResource_manager::return_render_target_texture((rglResource_manager *)&rgl_rm, v14);
    *((_DWORD *)this + 11657) = 0;
  }
  rglString::~rglString((rglRenderer *)((char *)this + 46640));
  v15 = (rglTexture *)*((_DWORD *)this + 11610);
  if ( v15 )
  {
    rglResource_manager::return_render_target_texture((rglResource_manager *)&rgl_rm, v15);
    *((_DWORD *)this + 11610) = 0;
  }
  rglString::~rglString((rglRenderer *)((char *)this + 46452));
  v16 = (rglTexture *)*((_DWORD *)this + 11563);
  if ( v16 )
  {
    rglResource_manager::return_render_target_texture((rglResource_manager *)&rgl_rm, v16);
    *((_DWORD *)this + 11563) = 0;
  }
  rglString::~rglString((rglRenderer *)((char *)this + 46264));
  v17 = (rglTexture *)*((_DWORD *)this + 11516);
  if ( v17 )
  {
    rglResource_manager::return_render_target_texture((rglResource_manager *)&rgl_rm, v17);
    *((_DWORD *)this + 11516) = 0;
  }
  rglString::~rglString((rglRenderer *)((char *)this + 46076));
  v18 = (rglTexture *)*((_DWORD *)this + 11462);
  if ( v18 )
  {
    rglResource_manager::return_render_target_texture((rglResource_manager *)&rgl_rm, v18);
    *((_DWORD *)this + 11462) = 0;
  }
  rglString::~rglString((rglRenderer *)((char *)this + 45860));
  v19 = (rglTexture *)*((_DWORD *)this + 11415);
  if ( v19 )
  {
    rglResource_manager::return_render_target_texture((rglResource_manager *)&rgl_rm, v19);
    *((_DWORD *)this + 11415) = 0;
  }
  rglString::~rglString((rglRenderer *)((char *)this + 45672));
  v20 = (rglTexture *)*((_DWORD *)this + 11368);
  if ( v20 )
  {
    rglResource_manager::return_render_target_texture((rglResource_manager *)&rgl_rm, v20);
    *((_DWORD *)this + 11368) = 0;
  }
  rglString::~rglString((rglRenderer *)((char *)this + 45484));
  v21 = (rglTexture *)*((_DWORD *)this + 11321);
  if ( v21 )
  {
    rglResource_manager::return_render_target_texture((rglResource_manager *)&rgl_rm, v21);
    *((_DWORD *)this + 11321) = 0;
  }
  rglString::~rglString((rglRenderer *)((char *)this + 45296));
  v22 = (rglTexture *)*((_DWORD *)this + 11274);
  if ( v22 )
  {
    rglResource_manager::return_render_target_texture((rglResource_manager *)&rgl_rm, v22);
    *((_DWORD *)this + 11274) = 0;
  }
  rglString::~rglString((rglRenderer *)((char *)this + 45108));
  v23 = (rglTexture *)*((_DWORD *)this + 11227);
  if ( v23 )
  {
    rglResource_manager::return_render_target_texture((rglResource_manager *)&rgl_rm, v23);
    *((_DWORD *)this + 11227) = 0;
  }
  rglString::~rglString((rglRenderer *)((char *)this + 44920));
  v24 = (void *)*((_DWORD *)this + 11219);
  if ( v24 )
    operator delete(v24);
  v25 = (_DWORD *)*v5;
  v26 = 44180;
  if ( v25 )
    operator delete(v25);
  do
  {
    rglRender_context::~rglRender_context((rglRenderer *)((char *)this + v26));
    v26 -= 676;
  }
  while ( v26 != 916 );
  rglRender_context::~rglRender_context((rglRenderer *)((char *)this + 848));
  rglMesh::~rglMesh((rglRenderer *)((char *)this + 64));
}
