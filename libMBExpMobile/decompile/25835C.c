/*
 * func-name: _ZN11rglRenderer17restore_resourcesEv
 * func-address: 0x25835c
 * export-type: decompile
 * callers: 0x252690, 0x252788, 0x25a1a4
 * callees: 0x50fec, 0x512bc, 0x514fc, 0x516e8, 0x1f6988, 0x20ddf0, 0x20df1c
 */

int __fastcall rglRenderer::restore_resources(rglRenderer *this)
{
  _DWORD *v2; // r4
  int v3; // t1
  _BYTE v5[144]; // [sp+0h] [bp-418h] BYREF
  _BYTE v6[144]; // [sp+90h] [bp-388h] BYREF
  _BYTE v7[144]; // [sp+120h] [bp-2F8h] BYREF
  _BYTE v8[144]; // [sp+1B0h] [bp-268h] BYREF
  _BYTE v9[144]; // [sp+240h] [bp-1D8h] BYREF
  _BYTE v10[144]; // [sp+2D0h] [bp-148h] BYREF
  _BYTE v11[148]; // [sp+360h] [bp-B8h] BYREF

  *((_QWORD *)this + 5970) = 0;
  glClearColor(0.0, 0.0, 0.0, 1.0);
  glDepthMask(1u);
  glClear(0x4100u);
  if ( dword_450B9C && !*(_BYTE *)(dword_450B9C + 5) )
    glDepthMask(0);
  v3 = *((_DWORD *)this + 11222);
  v2 = (_DWORD *)((char *)this + 44888);
  *v2 = v3 + 1;
  rglString::rglString((rglString *)v11, "render_to_depth_shader");
  *(v2 - 10841) = rglResource_manager::get_shader((rglResource_manager *)rgl_rm, (const rglString *)v11, 1);
  rglString::~rglString((rglString *)v11);
  rglString::rglString((rglString *)v10, "render_to_depth_skin_shader");
  *(v2 - 10840) = rglResource_manager::get_shader((rglResource_manager *)rgl_rm, (const rglString *)v10, 1);
  rglString::~rglString((rglString *)v10);
  rglString::rglString((rglString *)v9, "render_to_depth_biased_shader");
  *(v2 - 10839) = rglResource_manager::get_shader((rglResource_manager *)rgl_rm, (const rglString *)v9, 1);
  rglString::~rglString((rglString *)v9);
  rglString::rglString((rglString *)v8, "render_character_shadow");
  *(v2 - 10838) = rglResource_manager::get_shader((rglResource_manager *)rgl_rm, (const rglString *)v8, 1);
  rglString::~rglString((rglString *)v8);
  rglString::rglString((rglString *)v7, "render_character_shadow_with_skin");
  *(v2 - 10837) = rglResource_manager::get_shader((rglResource_manager *)rgl_rm, (const rglString *)v7, 1);
  rglString::~rglString((rglString *)v7);
  rglString::rglString((rglString *)v6, "render_to_light_depth_shader");
  *(v2 - 10836) = rglResource_manager::get_shader((rglResource_manager *)rgl_rm, (const rglString *)v6, 1);
  rglString::~rglString((rglString *)v6);
  rglString::rglString((rglString *)v5, "render_to_light_depth_skin_shader");
  *(v2 - 10835) = rglResource_manager::get_shader((rglResource_manager *)rgl_rm, (const rglString *)v5, 1);
  rglString::~rglString((rglString *)v5);
  v2[720] = 0;
  v2[721] = 0;
  v2[722] = -1;
  v2[4] = 3;
  *(v2 - 11217) = -1;
  *(v2 - 11216) = -1;
  *(v2 - 11214) = -1;
  *(v2 - 11218) = 0;
  return _stack_chk_guard;
}
