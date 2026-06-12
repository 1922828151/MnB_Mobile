/*
 * func-name: _ZN11rglRenderer16draw_postFX_nodeEPK17rglRender_contextP21rglRender_postFX_Node
 * func-address: 0x1eaef8
 * export-type: decompile
 * callers: none
 * callees: 0x50e9c, 0x5128c, 0x512d4, 0x5146c, 0x51490, 0x518c8, 0x51bf8, 0x51d90, 0x1db114, 0x1e35a8, 0x1e4ddc, 0x1eb144, 0x1eb400, 0x20dff4, 0x2120a4, 0x2135dc
 */

void __fastcall rglRenderer::draw_postFX_node(rglOpenGL_effect **a1, int a2, int a3)
{
  int v5; // r0
  GLint v7; // r0
  int v8; // r1
  GLsizei v9; // r2
  GLsizei v10; // r3
  int v11; // r7
  rglOpenGL_effect *TechniqueByName; // r0
  rglOpenGL_effect **v13; // r4
  rglOpenGL_effect *v14; // r7
  const char *v15; // r0
  int v16; // r1
  int v17; // r7
  int v18; // r0
  rglTexture **v19; // r2
  GLuint cur_handle0; // r0
  rglOpenGL_effect *v21; // r6
  rglOpenGL_effect *v22; // r4
  rglOpenGL_effect **v23; // [sp+8h] [bp-28h]

  v5 = *(_DWORD *)(a3 + 180);
  if ( v5 >= 1 )
  {
    *(_DWORD *)(a3 + 180) = v5 - 1;
    return;
  }
  rglRenderer::set_render_target((rglRenderer *)a1, *(rglTexture **)a3, 0, -1);
  if ( !*(_DWORD *)a3 )
  {
    if ( *(_BYTE *)(a2 + 497) )
    {
      v7 = *(_DWORD *)(a2 + 92);
      v8 = *(_DWORD *)(a2 + 96);
      v9 = *(_DWORD *)(a2 + 100);
      v10 = *(_DWORD *)(a2 + 104);
      v11 = *(_DWORD *)(a2 + 116);
    }
    else
    {
      v7 = *(_DWORD *)(a2 + 64);
      v8 = *(_DWORD *)(a2 + 68);
      v9 = *(_DWORD *)(a2 + 72);
      v10 = *(_DWORD *)(a2 + 76);
      v11 = *(_DWORD *)(a2 + 88);
    }
    glViewport(v7, v11 - v10 - v8, v9, v10);
  }
  TechniqueByName = *(rglOpenGL_effect **)(a3 + 156);
  v13 = a1 + 11224;
  if ( !TechniqueByName )
  {
    v14 = *v13;
    v15 = (const char *)rglString::char_p((rglString *)(a3 + 12));
    TechniqueByName = (rglOpenGL_effect *)rglOpenGL_effect::GetTechniqueByName(v14, v15);
    *(_DWORD *)(a3 + 156) = TechniqueByName;
  }
  a1[12] = TechniqueByName;
  v23 = a1 + 11224;
  *((_DWORD *)*v13 + 20) = TechniqueByName;
  glUseProgram();
  v16 = *(_DWORD *)(a3 + 184);
  if ( v16 >= 1 )
  {
    v17 = 0;
    while ( 1 )
    {
      v18 = *(_DWORD *)(a3 + 160 + 4 * v17);
      v19 = (rglTexture **)a2;
      if ( v18 == -1 )
        goto LABEL_16;
      if ( v18 != -2 )
        break;
LABEL_18:
      if ( ++v17 >= v16 )
        goto LABEL_19;
    }
    v19 = (rglTexture **)(a2 + 4);
    if ( v18 != -3 )
      v19 = *(rglTexture ***)(*(_DWORD *)(a2 + 16) + 4 * v18);
LABEL_16:
    if ( *v19 )
    {
      cur_handle0 = rglTexture::get_cur_handle0(*v19);
      rglGraphics_context::set_sampler_state((int)&rgl_gc, v17, cur_handle0, *((_DWORD **)&rgl_gc + v17 + 102), 0);
      v16 = *(_DWORD *)(a3 + 184);
    }
    goto LABEL_18;
  }
LABEL_19:
  failedAssert("jni/rglRenderer.cpp", 0x317u, "Not implemented yet!");
  v21 = *v23;
  v22 = (rglOpenGL_effect *)g_pEffect;
  glBindBuffer();
  if ( v21 )
    v22 = v21;
  if ( rglOpenGL_effect::get_attrib_location(v22, 0) >= 0 )
  {
    glEnableVertexAttribArray();
    glVertexAttribPointer();
  }
  rglOpenGL_effect::CommitChanges(*v23);
  glDisable(0xB44u);
  glBindBuffer();
  glDrawArrays(4u, 0, 6);
  glEnable(0xB44u);
}
