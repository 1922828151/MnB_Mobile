/*
 * func-name: _ZN12rglShadowmap4initEP8rglScene
 * func-address: 0xe5ee4
 * export-type: decompile
 * callers: 0xd6e20, 0xdd4bc, 0x242360, 0x31daec
 * callees: 0x10e108, 0x1f4d38, 0x1f6d60
 */

int *__fastcall rglShadowmap::init(rglShadowmap *this, rglScene *a2)
{
  _DWORD *v3; // r0
  _DWORD *v4; // r0
  _DWORD *v5; // r0
  _DWORD *v6; // r0
  _DWORD *v7; // r0
  int *result; // r0
  rglTexture *v9; // r1

  *((_DWORD *)this + 174) = a2;
  *((_DWORD *)a2 + 141) = 1176256512;
  *((_DWORD *)a2 + 142) = 1176256512;
  *((_DWORD *)a2 + 143) = 1176256512;
  v3 = (_DWORD *)*((_DWORD *)this + 174);
  v3[145] = -971227136;
  v3[146] = -971227136;
  v3[147] = -971227136;
  v4 = (_DWORD *)*((_DWORD *)this + 174);
  v4[149] = 1065353216;
  v4[150] = 1065353216;
  v4[151] = 1065353216;
  v5 = (_DWORD *)*((_DWORD *)this + 174);
  v5[153] = 0;
  v5[154] = 0;
  v5[155] = 0;
  v6 = (_DWORD *)*((_DWORD *)this + 174);
  v6[157] = 0;
  v6[158] = 0;
  v6[159] = 0;
  rglScene::get_sun_frame_rot(*((_DWORD *)this + 174), *((_DWORD *)this + 174) + 644, *((_DWORD *)this + 174) + 772);
  v7 = (_DWORD *)*((_DWORD *)this + 174);
  v7[173] = 0;
  v7[174] = 0;
  v7[175] = 0;
  result = (int *)dword_451210;
  if ( dword_451210 != dword_451214 )
  {
    v9 = (rglTexture *)*((_DWORD *)this + 1);
    if ( v9 )
    {
      rglResource_manager::return_depth_stencil_surface((rglResource_manager *)&rgl_rm, v9);
      *((_DWORD *)this + 1) = 0;
    }
    if ( *(_DWORD *)this )
    {
      rglResource_manager::return_render_target_material((rglResource_manager *)&rgl_rm, *(rglMaterial **)this);
      *(_DWORD *)this = 0;
    }
    result = &rgl_config;
    dword_451210 = dword_451214;
  }
  return result;
}
