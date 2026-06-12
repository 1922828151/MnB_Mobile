/*
 * func-name: _ZN17rglWindow_manager24update_ping_samples_meshEv
 * func-address: 0x21a9a0
 * export-type: decompile
 * callers: 0xcc2a4
 * callees: 0x512bc, 0xe43b4, 0x1df68c, 0x1e0be0, 0x1f6840, 0x20ddf0, 0x20df1c, 0x352e0c
 */

int __fastcall rglWindow_manager::update_ping_samples_mesh(rglWindow_manager *this)
{
  rglWindow_manager *v1; // r7
  int v2; // r1
  int v3; // r1
  int v4; // r1
  int v5; // r1
  int v6; // r1
  int v7; // r0
  _DWORD *v8; // r4
  int v9; // r8
  rglWindow_manager *v10; // r9
  int v11; // r6
  int v12; // r7
  void *v13; // r0
  float v14; // s16
  float v15; // s18
  int v16; // r0
  char *v17; // r9
  int v18; // r8
  int v19; // r1
  float v20; // s18
  int v21; // r0
  int v22; // r11
  int v23; // r1
  float v24; // s0
  float v25; // s2
  char *v27; // [sp+14h] [bp-134h]
  int v28; // [sp+18h] [bp-130h] BYREF
  int v29; // [sp+1Ch] [bp-12Ch] BYREF
  float v30[4]; // [sp+20h] [bp-128h] BYREF
  float v31[5]; // [sp+30h] [bp-118h] BYREF
  int v32; // [sp+44h] [bp-104h] BYREF
  float v33[2]; // [sp+48h] [bp-100h] BYREF
  _DWORD v34[2]; // [sp+50h] [bp-F8h] BYREF
  float v35[2]; // [sp+58h] [bp-F0h] BYREF
  float v36[4]; // [sp+60h] [bp-E8h] BYREF
  _BYTE v37[148]; // [sp+70h] [bp-D8h] BYREF

  v1 = this;
  if ( *((_BYTE *)this + 59320) )
  {
    v2 = dword_3E5FBC;
    v27 = (char *)this + 59328;
    if ( !dword_3E5FBC )
    {
      rglString::rglString((rglString *)v37, "ui_font");
      dword_3E5FBC = rglResource_manager::get_material((rglResource_manager *)rgl_rm, (const rglString *)v37);
      rglString::~rglString((rglString *)v37);
      v2 = dword_3E5FBC;
    }
    rglMesh::set_material((int)v27, v2);
    v3 = *((_DWORD *)v1 + 14920);
    if ( *((_DWORD *)v1 + 14921) != v3 )
      *((_DWORD *)v1 + 14921) = v3;
    v4 = *((_DWORD *)v1 + 14923);
    if ( *((_DWORD *)v1 + 14924) != v4 )
      *((_DWORD *)v1 + 14924) = v4;
    v5 = *((_DWORD *)v1 + 14929);
    if ( *((_DWORD *)v1 + 14930) != v5 )
      *((_DWORD *)v1 + 14930) = v5;
    v6 = *((_DWORD *)v1 + 14917);
    if ( *((_DWORD *)v1 + 14918) != v6 )
      *((_DWORD *)v1 + 14918) = v6;
    v8 = (_DWORD *)((char *)v1 + 59708);
    v7 = *((_DWORD *)v1 + 14927);
    v9 = *((_DWORD *)v1 + 14926);
    if ( v7 != v9 )
    {
      v10 = v1;
      v11 = -v9;
      v12 = -v7;
      do
      {
        v13 = *(void **)(4 - v11);
        if ( v13 )
          operator delete(v13);
        v11 -= 16;
      }
      while ( v12 != v11 );
      v1 = v10;
      *v8 = v9;
    }
    if ( *((_DWORD *)v1 + 14970) != 1 )
    {
      *((_DWORD *)v1 + 14970) = 1;
      *((_BYTE *)v1 + 60109) = 0;
    }
    if ( *((_DWORD *)v1 + 14962) != 1 )
    {
      *((_DWORD *)v1 + 14962) = 1;
      *((_BYTE *)v1 + 60109) = 0;
    }
    v14 = flt_3D932C;
    v15 = flt_3E5AB0;
    v36[0] = flt_3D932C;
    LODWORD(v36[1]) = dword_3D9328;
    v33[0] = 0.0;
    v33[1] = 0.0;
    v36[2] = -0.01;
    v35[0] = 0.145;
    v35[1] = 0.095;
    v34[0] = 1061662228;
    v34[1] = 1055286886;
    v32 = -1440739304;
    rglMesh::add_rectangle((int)v27, (int)v36, v35, (int)v34, v33, &v32);
    v16 = *((_DWORD *)v1 + 14829);
    v17 = (char *)v1 + 59216;
    v18 = 25;
    v19 = v16;
    v20 = 1.0 / (float)((float)(v15 + 1.0) * 300.0);
    while ( 1 )
    {
      v21 = v16 - 1;
      v22 = v19 % 25;
      v23 = v22 - 1;
      if ( v22 - 1 < 0 )
        v23 = 0;
      if ( v23 == v21 )
        v23 = 0;
      v24 = (float)*(int *)&v17[4 * v23];
      v25 = (float)(v20 * (float)*(int *)&v17[4 * v22]) * 0.075;
      v31[0] = v14;
      v31[1] = *(float *)&dword_3D9328 + (float)((float)(v20 * v24) * 0.075);
      v31[2] = 0.0;
      v30[0] = v14 + 0.005;
      v30[1] = *(float *)&dword_3D9328 + v25;
      v30[2] = 0.0;
      v29 = -16711936;
      v28 = 986822423;
      rglMesh::add_line((int)v27, (int)v31, v30, &v29, (float *)&v28);
      if ( !--v18 )
        break;
      v16 = *((_DWORD *)v1 + 14829);
      v19 = v22 + 1;
      v14 = v14 + 0.005;
    }
    *((_BYTE *)v1 + 59856) = 1;
    *((_BYTE *)v1 + 59888) = 1;
  }
  return _stack_chk_guard;
}
