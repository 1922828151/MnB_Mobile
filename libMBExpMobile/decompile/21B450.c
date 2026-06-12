/*
 * func-name: _ZN17rglWindow_manager26add_context_menu_mesh_lineERK9rglStringfj
 * func-address: 0x21b450
 * export-type: decompile
 * callers: 0x32f6fc
 * callees: 0x512bc, 0xacce0, 0xb28d4, 0x135ad4, 0x1f6840, 0x20ddf0, 0x20de90, 0x20df1c, 0x21b7a8, 0x21b990, 0x352b90
 */

int __fastcall rglWindow_manager::add_context_menu_mesh_line(
        rglWindow_manager *this,
        const rglString *a2,
        float a3,
        unsigned int a4)
{
  rglMesh *v8; // r5
  int v9; // r0
  int v10; // r0
  rglMesh *v11; // r0
  int i; // r0
  int v13; // r1
  int v14; // r0
  float v15; // s12
  float v16; // s6
  float v17; // s8
  unsigned int v18; // r0
  float v19; // s14
  float *v20; // r1
  unsigned int v21; // r2
  float v22; // s0
  float v23; // s2
  float v24; // s4
  float v25; // s10
  int v26; // r0
  _DWORD v28[2]; // [sp+20h] [bp-F8h] BYREF
  float v29[2]; // [sp+28h] [bp-F0h] BYREF
  float v30[2]; // [sp+30h] [bp-E8h] BYREF
  float v31[2]; // [sp+38h] [bp-E0h] BYREF
  int v32; // [sp+40h] [bp-D8h] BYREF
  int v33; // [sp+44h] [bp-D4h] BYREF
  int v34; // [sp+48h] [bp-D0h] BYREF
  unsigned int v35; // [sp+4Ch] [bp-CCh] BYREF
  float v36[2]; // [sp+50h] [bp-C8h] BYREF
  _BYTE v37[148]; // [sp+58h] [bp-C0h] BYREF

  v8 = (rglMesh *)*((_DWORD *)this + 702);
  if ( !v8 )
  {
    v8 = (rglMesh *)operator new(0x310u);
    rglMesh::rglMesh(v8);
    v9 = *((_DWORD *)this + 702);
    if ( v9 )
      (*(void (__fastcall **)(int))(*(_DWORD *)v9 + 4))(v9);
    *((_DWORD *)this + 702) = v8;
    *((_DWORD *)this + 4577) = 0;
  }
  v10 = dword_3E5FBC;
  if ( !dword_3E5FBC )
  {
    rglString::rglString((rglString *)v37, "ui_font");
    dword_3E5FBC = rglResource_manager::get_material((rglResource_manager *)rgl_rm, (const rglString *)v37);
    rglString::~rglString((rglString *)v37);
    v10 = dword_3E5FBC;
    v8 = (rglMesh *)*((_DWORD *)this + 702);
  }
  *((_DWORD *)v8 + 77) = v10;
  rglString::rglString((rglString *)v37, a2);
  if ( byte_44F2C0 )
    Basic_game::subprocess_text_for_ru();
  v36[0] = a3;
  v36[1] = a3;
  v11 = (rglMesh *)*((_DWORD *)this + 702);
  v34 = -1082130432;
  v33 = 1065353216;
  v32 = 0;
  v35 = a4;
  rglFont::add_text(
    v31,
    rgl_default_font,
    (int)v37,
    (float *)this + 4577,
    v36,
    v11,
    (int)&v35,
    (float *)&v34,
    (float *)&v33,
    16,
    &v32);
  *((float *)this + 4577) = *((float *)this + 4577) - a3;
  for ( i = *((_DWORD *)this + 702); !*(_BYTE *)(i + 401); i = *(_DWORD *)(i + 160) )
    ;
  v13 = *(_DWORD *)(i + 364);
  v14 = *(_DWORD *)(i + 368);
  if ( v14 == v13 )
  {
    v24 = -10000000.0;
    v22 = 10000000.0;
    v25 = -10000000.0;
    v23 = 10000000.0;
  }
  else
  {
    v15 = -10000000.0;
    v16 = 10000000.0;
    v17 = 10000000.0;
    v18 = -1431655765 * ((v14 - v13) >> 3);
    v19 = -10000000.0;
    v20 = (float *)(v13 + 4);
    v21 = 0;
    do
    {
      v22 = *v20;
      ++v21;
      v23 = *(v20 - 1);
      v20 += 6;
      v24 = v22;
      v25 = v23;
      if ( v15 > v22 )
        v24 = v15;
      v15 = v24;
      if ( v19 > v23 )
        v25 = v19;
      v19 = v25;
      if ( v16 < v22 )
        v22 = v16;
      v16 = v22;
      if ( v17 < v23 )
        v23 = v17;
      v17 = v23;
    }
    while ( v21 < v18 );
  }
  v30[0] = v23 + -0.01;
  v30[1] = v22 + -0.01;
  v29[0] = (float)(v25 - v23) + 0.02;
  v29[1] = (float)(v24 - v22) + 0.02;
  rglWindow_manager::resize_context_menu_matte(this, v30, v29);
  v26 = *((_DWORD *)this + 4574);
  v28[1] = *((_DWORD *)this + 4575);
  v28[0] = v26;
  rglWindow_manager::set_context_menu_mesh_position(this, v28);
  rglString::~rglString((rglString *)v37);
  return _stack_chk_guard;
}
