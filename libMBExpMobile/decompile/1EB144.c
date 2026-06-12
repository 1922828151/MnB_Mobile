/*
 * func-name: _ZN11rglRenderer17set_render_targetEP10rglTextureS1_i
 * func-address: 0x1eb144
 * export-type: decompile
 * callers: 0x1eaef8, 0x1ec694
 * callees: 0x51220, 0x51298, 0x513a0, 0x51b14, 0x51d90, 0x2120a4, 0x212894, 0x213044, 0x21304c, 0x2134a4, 0x2135dc
 */

int __fastcall rglRenderer::set_render_target(rglRenderer *this, rglTexture *a2, rglTexture *a3, int a4)
{
  rglTexture **v6; // r9
  rglTexture *v7; // r7
  _DWORD *v9; // r10
  _BOOL4 v10; // r5
  rglTexture *v11; // r1
  int result; // r0
  int v13; // r2
  bool v14; // zf
  GLsizei v15; // r2
  GLsizei v16; // r3
  bool v17; // zf

  v6 = (rglTexture **)((char *)this + 47768);
  v7 = a2;
  if ( *((rglTexture **)this + 11942) != a2 )
  {
    v9 = (_DWORD *)((char *)this + 47772);
    v10 = *((_DWORD *)this + 11943) != (_DWORD)a3;
    goto LABEL_3;
  }
  v9 = (_DWORD *)((char *)this + 47772);
  v11 = (rglTexture *)*((_DWORD *)this + 11943);
  result = 0;
  v13 = *((_DWORD *)this + 11944);
  v10 = v11 != a3;
  v14 = v13 == a4;
  if ( v13 == a4 )
    v14 = v11 == a3;
  if ( !v14 )
  {
    if ( v13 == a4 )
    {
      result = 1;
      if ( v11 == a3 )
        return result;
      goto LABEL_21;
    }
LABEL_3:
    if ( v7 )
    {
      if ( *((_BYTE *)v7 + 160) )
        goto LABEL_8;
      if ( (*((_BYTE *)v7 + 175) & 0x20) == 0 )
        usleep(0x2710u);
      rglTexture::restore_Imp(v7);
      if ( *((_BYTE *)v7 + 160) )
      {
LABEL_8:
        if ( *((_DWORD *)v7 + 42) == 3 )
        {
          failedAssert("jni/rglRenderer.cpp", 0x128Fu, "Not implemented yet!");
          goto LABEL_20;
        }
        glBindFramebuffer();
        rglTexture::get_cur_handle0(v7);
        glFramebufferTexture2D();
        glFramebufferRenderbuffer();
        v15 = *((_DWORD *)v7 + 45);
        v16 = *((_DWORD *)v7 + 46);
LABEL_19:
        glViewport(0, 0, v15, v16);
LABEL_20:
        *v6 = v7;
        *((_DWORD *)this + 11944) = a4;
        result = 1;
        if ( !v10 )
          return result;
LABEL_21:
        v17 = a3 == 0;
        if ( a3 )
          v17 = *((_BYTE *)a3 + 160) == 0;
        if ( v17 )
        {
          if ( !*v9 )
          {
LABEL_30:
            result = 1;
            *v9 = a3;
            return result;
          }
        }
        else if ( *((_DWORD *)a3 + 42) == 2 )
        {
          glBindFramebuffer();
          rglTexture::get_depth_stencil_handle(a3);
        }
        else
        {
          failedAssert("jni/rglRenderer.cpp", 0x12B7u, "Not implemented yet!");
          glBindFramebuffer();
          rglTexture::get_top_surface(a3);
        }
        glFramebufferRenderbuffer();
        goto LABEL_30;
      }
      rgl_post_warning_line("set_render_target fails: Could not restore render target texture");
      *((_DWORD *)this + 11226) = 1;
    }
    v7 = 0;
    glBindFramebuffer();
    v15 = LODWORD(flt_3E6C38);
    v16 = LODWORD(flt_3E6C3C);
    goto LABEL_19;
  }
  return result;
}
