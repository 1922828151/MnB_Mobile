/*
 * func-name: _ZN18rglText_box_simple18set_text_box_widthERKf
 * func-address: 0x139a5c
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0xad160, 0x1f7274, 0x20ddf0, 0x20df1c
 */

int __fastcall rglText_box_simple::set_text_box_width(rglText_box_simple *this, float *a2)
{
  int v4; // r0
  int v5; // r0
  int v6; // r0
  int v7; // r0
  float v8; // s16
  void (__fastcall *v9)(rglText_box_simple *, float *); // r2
  float v10; // s16
  void (__fastcall *v11)(rglText_box_simple *, float *); // r2
  void (__fastcall *v12)(rglText_box_simple *, int, int, _DWORD *, float *); // r8
  rglMesh *mesh; // r0
  int copy; // r0
  float *v15; // r8
  void (__fastcall *v16)(rglText_box_simple *, int, int, _DWORD *, float *); // r5
  rglMesh *v17; // r0
  int v18; // r0
  float v19; // s2
  void (__fastcall *v20)(rglText_box_simple *, _DWORD, int, float *, float *); // r5
  rglMesh *v21; // r0
  int v22; // r0
  void (__fastcall *v23)(rglText_box_simple *, int, int, _DWORD *, float *); // r7
  rglMesh *v24; // r0
  int v25; // r0
  float v27[2]; // [sp+10h] [bp-2D0h] BYREF
  _DWORD v28[2]; // [sp+18h] [bp-2C8h] BYREF
  _BYTE v29[144]; // [sp+20h] [bp-2C0h] BYREF
  float v30[2]; // [sp+B0h] [bp-230h] BYREF
  float v31[2]; // [sp+B8h] [bp-228h] BYREF
  _BYTE v32[144]; // [sp+C0h] [bp-220h] BYREF
  float v33[2]; // [sp+150h] [bp-190h] BYREF
  _DWORD v34[2]; // [sp+158h] [bp-188h] BYREF
  _BYTE v35[144]; // [sp+160h] [bp-180h] BYREF
  float v36[2]; // [sp+1F0h] [bp-F0h] BYREF
  _DWORD v37[2]; // [sp+1F8h] [bp-E8h] BYREF
  _BYTE v38[144]; // [sp+200h] [bp-E0h] BYREF
  float v39[2]; // [sp+290h] [bp-50h] BYREF
  float v40[18]; // [sp+298h] [bp-48h] BYREF

  v4 = *((_DWORD *)this + 113);
  if ( v4 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v4 + 4))(v4);
    *((_DWORD *)this + 113) = 0;
  }
  v5 = *((_DWORD *)this + 114);
  if ( v5 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v5 + 4))(v5);
    *((_DWORD *)this + 114) = 0;
  }
  v6 = *((_DWORD *)this + 112);
  if ( v6 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v6 + 4))(v6);
    *((_DWORD *)this + 112) = 0;
  }
  v7 = *((_DWORD *)this + 120);
  if ( v7 )
  {
    (*(void (__fastcall **)(int))(*(_DWORD *)v7 + 4))(v7);
    *((_DWORD *)this + 120) = 0;
  }
  v8 = *((float *)this + 164);
  v9 = *(void (__fastcall **)(rglText_box_simple *, float *))(*(_DWORD *)this + 132);
  v40[0] = v8 * 0.15;
  v40[1] = v8 * 0.45;
  v9(this, v40);
  v10 = v8 * 1.3;
  v11 = *(void (__fastcall **)(rglText_box_simple *, float *))(*(_DWORD *)this + 120);
  v39[0] = *a2 + (float)(*((float *)this + 164) * -0.3);
  v39[1] = v10;
  v11(this, v39);
  v12 = *(void (__fastcall **)(rglText_box_simple *, int, int, _DWORD *, float *))(*(_DWORD *)this + 148);
  rglString::rglString((rglString *)v38, "text_box_border_l");
  mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)&rgl_rm, (const rglString *)v38);
  copy = rglMesh::create_copy(mesh);
  v37[0] = 0;
  v37[1] = 0;
  v36[0] = v10 * 0.25;
  v36[1] = v10;
  v12(this, 1, copy, v37, v36);
  rglString::~rglString((rglString *)v38);
  v15 = a2;
  v16 = *(void (__fastcall **)(rglText_box_simple *, int, int, _DWORD *, float *))(*(_DWORD *)this + 148);
  rglString::rglString((rglString *)v35, "text_box_border_r");
  v17 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)&rgl_rm, (const rglString *)v35);
  v18 = rglMesh::create_copy(v17);
  v19 = *v15 - (float)(v10 * 0.25);
  v33[0] = *v15;
  v33[1] = v10;
  *(float *)v34 = v19;
  v34[1] = 0;
  v16(this, 2, v18, v34, v33);
  rglString::~rglString((rglString *)v35);
  v20 = *(void (__fastcall **)(rglText_box_simple *, _DWORD, int, float *, float *))(*(_DWORD *)this + 156);
  rglString::rglString((rglString *)v32, "text_box_border_m");
  v21 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)&rgl_rm, (const rglString *)v32);
  v22 = rglMesh::create_copy(v21);
  v31[0] = v10 * 0.25;
  v31[1] = 0.0;
  v30[0] = *v15 - (float)(v10 * 0.25);
  v30[1] = v10;
  v20(this, 0, v22, v31, v30);
  rglString::~rglString((rglString *)v32);
  v23 = *(void (__fastcall **)(rglText_box_simple *, int, int, _DWORD *, float *))(*(_DWORD *)this + 148);
  rglString::rglString((rglString *)v29, "text_box_cursor");
  v24 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)&rgl_rm, (const rglString *)v29);
  v25 = rglMesh::create_copy(v24);
  v28[0] = 0;
  v27[0] = v10 * 0.25;
  v28[1] = 0;
  v27[1] = v10;
  v23(this, 8, v25, v28, v27);
  rglString::~rglString((rglString *)v29);
  return _stack_chk_guard;
}
