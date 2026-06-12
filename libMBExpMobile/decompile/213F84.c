/*
 * func-name: _ZN17rglWindow_manager21add_overlay_mesh_lineERK9rglStringfjb
 * func-address: 0x213f84
 * export-type: decompile
 * callers: 0x19c450, 0x19fd80, 0x1b66a4, 0x213d44, 0x21be74, 0x2dd700, 0x33009c, 0x3331c8
 * callees: 0x512bc, 0xacce0, 0xb28d4, 0x135ad4, 0x1f6840, 0x20ddf0, 0x20df1c, 0x20e0d8, 0x20e1a0, 0x2144e4, 0x21bb58, 0x21be74, 0x352b90
 */

int __fastcall rglWindow_manager::add_overlay_mesh_line(
        rglWindow_manager *this,
        const rglString *a2,
        float a3,
        unsigned int a4,
        int a5)
{
  int v9; // r0
  rglMesh *v10; // r7
  int v11; // r0
  int v12; // r0
  int i; // r6
  _DWORD *v14; // r5
  int v15; // r0
  char *v16; // r2
  rglMesh *v17; // r0
  rglMesh *v18; // r0
  float v19; // s2
  int j; // r0
  int v21; // r1
  int v22; // r0
  float v23; // s12
  float v24; // s6
  float v25; // s8
  unsigned int v26; // r0
  float v27; // s14
  float *v28; // r1
  unsigned int v29; // r2
  float v30; // s0
  float v31; // s2
  float v32; // s4
  float v33; // s10
  float v34; // s16
  float *v35; // r0
  float v36; // s0
  float v37; // s4
  float v38; // s0
  _DWORD v40[2]; // [sp+20h] [bp-118h] BYREF
  float v41[2]; // [sp+28h] [bp-110h] BYREF
  float v42[2]; // [sp+30h] [bp-108h] BYREF
  float v43[2]; // [sp+38h] [bp-100h] BYREF
  int v44; // [sp+40h] [bp-F8h] BYREF
  int v45; // [sp+44h] [bp-F4h] BYREF
  int v46; // [sp+48h] [bp-F0h] BYREF
  unsigned int v47; // [sp+4Ch] [bp-ECh] BYREF
  float v48[2]; // [sp+50h] [bp-E8h] BYREF
  float v49[3]; // [sp+58h] [bp-E0h] BYREF
  int v50; // [sp+64h] [bp-D4h] BYREF
  float v51; // [sp+68h] [bp-D0h] BYREF
  unsigned int v52; // [sp+6Ch] [bp-CCh] BYREF
  float v53[2]; // [sp+70h] [bp-C8h] BYREF
  _BYTE v54[148]; // [sp+78h] [bp-C0h] BYREF

  if ( *((_DWORD *)this + 697) )
  {
    v9 = *((_DWORD *)this + 3960);
    if ( v9 > 79 )
      return _stack_chk_guard;
  }
  else
  {
    v10 = (rglMesh *)operator new(0x310u);
    rglMesh::rglMesh(v10);
    v11 = HIDWORD(rgl_cur_msec[*((_DWORD *)this + 698)]);
    *((_DWORD *)this + 700) = rgl_cur_msec[*((_DWORD *)this + 698)];
    *((_DWORD *)this + 701) = v11;
    v12 = *((_DWORD *)this + 697);
    if ( v12 )
      (*(void (__fastcall **)(int))(*(_DWORD *)v12 + 4))(v12);
    if ( !v10 )
    {
      *((_DWORD *)this + 4567) = -1;
      *((_DWORD *)this + 4568) = -15724528;
    }
    for ( i = 0; i != 11520; i += 144 )
      rglString::operator=((rglWindow_manager *)((char *)this + i + 3600), "");
    v9 = 0;
    *((_DWORD *)this + 3961) = 0;
    *((_DWORD *)this + 3962) = -1124744561;
    *((_DWORD *)this + 3960) = 0;
    *((_DWORD *)this + 697) = v10;
    *((_DWORD *)this + 4576) = 0;
  }
  rglString::operator=((int *)this + 36 * v9 + 900, (int *)a2);
  v14 = (_DWORD *)((char *)this + 15840);
  if ( byte_44F2C0 )
    Basic_game::subprocess_text_for_ru();
  *((_BYTE *)this + *v14 + 15120) = a5;
  *((float *)this + *v14 + 3800) = a3;
  *((_DWORD *)this + *v14 + 3880) = a4;
  v15 = dword_3E5FBC;
  if ( !dword_3E5FBC )
  {
    rglString::rglString((rglString *)v54, "ui_font");
    dword_3E5FBC = rglResource_manager::get_material((rglResource_manager *)rgl_rm, (const rglString *)v54);
    rglString::~rglString((rglString *)v54);
    v15 = dword_3E5FBC;
  }
  *(_DWORD *)(*((_DWORD *)this + 697) + 308) = v15;
  v16 = (char *)this + 144 * *v14 + 3600;
  if ( a5 )
  {
    v48[0] = a3;
    v48[1] = a3;
    v17 = (rglMesh *)*((_DWORD *)this + 697);
    v46 = -1082130432;
    v45 = 1065353216;
    v44 = 0;
    v47 = a4;
    rglFont::add_text(
      v43,
      rgl_default_font,
      (int)v16,
      (float *)this + 4576,
      v48,
      v17,
      (int)&v47,
      (float *)&v46,
      (float *)&v45,
      16,
      &v44);
  }
  else
  {
    v53[0] = a3;
    v53[1] = a3;
    v18 = (rglMesh *)*((_DWORD *)this + 697);
    v52 = a4;
    v19 = *((float *)this + 3962);
    v50 = 0;
    v51 = v19 + 1.0;
    rglFont::add_text(
      v49,
      rgl_default_font,
      (int)v16,
      (float *)this + 4576,
      v53,
      v18,
      (int)&v52,
      (float *)this + 3962,
      &v51,
      0,
      &v50);
  }
  ++*v14;
  *((float *)this + 4576) = *((float *)this + 4576) - a3;
  for ( j = *((_DWORD *)this + 697); !*(_BYTE *)(j + 401); j = *(_DWORD *)(j + 160) )
    ;
  v21 = *(_DWORD *)(j + 364);
  v22 = *(_DWORD *)(j + 368);
  if ( v22 == v21 )
  {
    v32 = -10000000.0;
    v30 = 10000000.0;
    v33 = -10000000.0;
    v31 = 10000000.0;
  }
  else
  {
    v23 = -10000000.0;
    v24 = 10000000.0;
    v25 = 10000000.0;
    v26 = -1431655765 * ((v22 - v21) >> 3);
    v27 = -10000000.0;
    v28 = (float *)(v21 + 4);
    v29 = 0;
    do
    {
      v30 = *v28;
      ++v29;
      v31 = *(v28 - 1);
      v28 += 6;
      v32 = v30;
      v33 = v31;
      if ( v23 > v30 )
        v32 = v23;
      v23 = v32;
      if ( v27 > v31 )
        v33 = v27;
      v27 = v33;
      if ( v24 < v30 )
        v30 = v24;
      v24 = v30;
      if ( v25 < v31 )
        v31 = v25;
      v25 = v31;
    }
    while ( v29 < v26 );
  }
  v34 = v33 - v31;
  v42[0] = v31 + -0.01;
  v42[1] = v30 + -0.01;
  v41[0] = (float)(v33 - v31) + 0.02;
  v41[1] = (float)(v32 - v30) + 0.02;
  rglWindow_manager::resize_matte(this, v42, v41);
  v40[0] = *((_DWORD *)this + 4570);
  v40[1] = *((_DWORD *)this + 4571);
  rglWindow_manager::set_overlay_mesh_position(this, v40, 2);
  v35 = (float *)((char *)this + 15844);
  v36 = *((float *)this + 3961);
  if ( (float)(v33 - v31) > v36 )
  {
    if ( a5 )
    {
      *v35 = v34;
    }
    else
    {
      v37 = (float)(v36 - v34) + *((float *)this + 3962);
      *((float *)this + 3962) = v37;
      if ( v37 < (float)(v36 * -0.5) )
      {
        v38 = v37 + (float)((float)(v36 - v34) * -0.525);
        v34 = v38 * -2.1;
        *((float *)this + 3962) = v38;
      }
      *v35 = v34;
      rglWindow_manager::refresh_overlay_mesh(this);
    }
  }
  return _stack_chk_guard;
}
