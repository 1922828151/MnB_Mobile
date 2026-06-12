/*
 * func-name: _ZN19rglCheck_box_widget15create_controlsEv
 * func-address: 0x215e18
 * export-type: decompile
 * callers: 0x138400
 * callees: 0x512bc, 0xad160, 0x131d24, 0x1f7274, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20e1a0, 0x352b90
 */

int __fastcall rglCheck_box_widget::create_controls(rglCheck_box_widget *this)
{
  int v2; // r5
  __int64 v3; // r0
  int v4; // r1
  int v5; // r2
  int v6; // r7
  float v7; // s0
  float v8; // s2
  float v9; // s0
  int v10; // r0
  void (**v11)(rglSimple_button *__hidden); // r0
  int v12; // r0
  float v13; // s4
  float v14; // s0
  void (__fastcall *v15)(int, float *); // r2
  int v16; // r6
  void (__fastcall *v17)(int, int, int); // r11
  rglMesh *mesh; // r0
  int copy; // r0
  int v20; // r6
  void (__fastcall *v21)(int, int, int); // r11
  rglMesh *v22; // r0
  int v23; // r0
  float v24; // s0
  float v25; // s2
  float v26; // s0
  int v27; // r0
  float v28; // s2
  float v29; // s4
  float v30; // s0
  void (__fastcall *v31)(rglCheck_box_widget *, float *); // r2
  float v33[3]; // [sp+10h] [bp-208h] BYREF
  float v34; // [sp+1Ch] [bp-1FCh] BYREF
  float v35; // [sp+20h] [bp-1F8h] BYREF
  float v36; // [sp+24h] [bp-1F4h] BYREF
  _BYTE v37[144]; // [sp+28h] [bp-1F0h] BYREF
  _BYTE v38[144]; // [sp+B8h] [bp-160h] BYREF
  _BYTE v39[144]; // [sp+148h] [bp-D0h] BYREF
  float v40[16]; // [sp+1D8h] [bp-40h] BYREF

  v2 = operator new(0x2D8u);
  *(_DWORD *)v2 = off_3D36A8;
  *(_DWORD *)(v2 + 8) = 0;
  v3 = rgl_cur_msec[0];
  *(_QWORD *)(v2 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v2 + 24) = 0;
  *(_QWORD *)(v2 + 32) = v3;
  *(_DWORD *)(v2 + 40) = 0;
  *(_QWORD *)(v2 + 48) = v3;
  *(_DWORD *)(v2 + 56) = 0;
  *(_QWORD *)(v2 + 64) = v3;
  *(_DWORD *)(v2 + 72) = 0;
  *(_QWORD *)(v2 + 80) = v3;
  *(_DWORD *)(v2 + 88) = 0;
  *(_QWORD *)(v2 + 96) = v3;
  *(_DWORD *)(v2 + 104) = 0;
  *(_QWORD *)(v2 + 112) = v3;
  rglString::rglString((rglString *)(v2 + 232));
  *(_DWORD *)(v2 + 384) = 0;
  v4 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v2 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v2 + 396) = v4;
  rglString::rglString((rglString *)(v2 + 504));
  *(_BYTE *)(v2 + 400) = 1;
  v5 = rgl_cur_msec[*(_DWORD *)(v2 + 8)];
  v6 = HIDWORD(rgl_cur_msec[*(_DWORD *)(v2 + 8)]);
  *(_DWORD *)(v2 + 16) = v5 - 100000;
  *(_DWORD *)(v2 + 20) = v6 - !__CFADD__(v5, -100000);
  *(_DWORD *)(v2 + 680) = 0;
  *(_QWORD *)(v2 + 412) = 0;
  *(_QWORD *)(v2 + 420) = 0;
  *(_WORD *)(v2 + 496) = 0;
  *(_WORD *)(v2 + 494) = 0;
  *(_WORD *)(v2 + 492) = 0;
  *(_WORD *)(v2 + 490) = 0;
  *(_QWORD *)(v2 + 476) = 0;
  *(_QWORD *)(v2 + 484) = 0;
  *(_QWORD *)(v2 + 460) = 0;
  *(_QWORD *)(v2 + 468) = 0;
  *(_QWORD *)(v2 + 444) = 0;
  *(_QWORD *)(v2 + 452) = 0;
  *(_BYTE *)(v2 + 488) = 1;
  *(_BYTE *)(v2 + 492) = 1;
  *(_DWORD *)(v2 + 500) = 0;
  *(_DWORD *)(v2 + 668) = 17;
  *(_DWORD *)(v2 + 652) = 0;
  *(_DWORD *)(v2 + 648) = 1000593162;
  *(_DWORD *)(v2 + 660) = 1019517862;
  *(_DWORD *)(v2 + 656) = 1019517862;
  *(_DWORD *)(v2 + 672) = -16777216;
  *(_DWORD *)(v2 + 676) = -16777216;
  *(_BYTE *)(v2 + 664) = 0;
  *(_DWORD *)(v2 + 684) = 0;
  *(_DWORD *)(v2 + 688) = 0;
  *(_DWORD *)(v2 + 692) = 0;
  *(_QWORD *)(v2 + 216) = 0;
  *(_QWORD *)(v2 + 224) = 0;
  *(_DWORD *)(v2 + 696) = 1;
  *(_DWORD *)(v2 + 700) = 0;
  *(_DWORD *)(v2 + 704) = 0;
  *(_DWORD *)(v2 + 708) = 1065353216;
  *(_BYTE *)(v2 + 499) = 0;
  *(_QWORD *)(v2 + 428) = 0;
  *(_QWORD *)(v2 + 436) = 0;
  *(_DWORD *)(v2 + 120) = -1082130432;
  *(_DWORD *)(v2 + 124) = -1082130432;
  *(_DWORD *)(v2 + 128) = -1082130432;
  *(_DWORD *)(v2 + 132) = -1082130432;
  *(_DWORD *)(v2 + 136) = -1082130432;
  *(_DWORD *)(v2 + 140) = -1082130432;
  *(_BYTE *)(v2 + 213) = 0;
  *(_BYTE *)(v2 + 212) = 0;
  *(_BYTE *)(v2 + 209) = 0;
  *(_BYTE *)(v2 + 208) = 0;
  *(_BYTE *)(v2 + 211) = 0;
  *(_BYTE *)(v2 + 210) = 0;
  *(_DWORD *)(v2 + 408) = 1065353216;
  *(_DWORD *)(v2 + 404) = 1065353216;
  *(_DWORD *)(v2 + 376) = 0;
  *(_DWORD *)(v2 + 712) = 0;
  *(_DWORD *)(v2 + 716) = 0;
  *(_BYTE *)(v2 + 498) = 0;
  *(_DWORD *)v2 = off_3D2908;
  *(_BYTE *)(v2 + 720) = 0;
  *(_DWORD *)(v2 + 724) = 0;
  *((_DWORD *)this + 219) = v2;
  v7 = *((float *)this + 102);
  v8 = *((float *)this + 221);
  *(_DWORD *)(v2 + 420) = 0;
  v9 = (float)(v7 * v8) * 0.3;
  *(float *)(v2 + 424) = v9;
  v10 = *(_DWORD *)(v2 + 680);
  if ( v10 )
  {
    (*(void (__fastcall **)(int, int))(*(_DWORD *)v10 + 112))(v10, v2);
    v11 = *(void (***)(rglSimple_button *__hidden))v2;
  }
  else
  {
    *(_DWORD *)(v2 + 412) = 0;
    *(float *)(v2 + 416) = v9;
    v11 = off_3D2908;
  }
  v11[29]((rglSimple_button *)v2);
  v12 = *((_DWORD *)this + 219);
  v13 = *((float *)this + 221);
  v14 = v13 * *((float *)this + 102);
  v15 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v12 + 120);
  v40[0] = *((float *)this + 101) * v13;
  v40[1] = v14;
  v15(v12, v40);
  v16 = *((_DWORD *)this + 219);
  v17 = *(void (__fastcall **)(int, int, int))(*(_DWORD *)v16 + 144);
  rglString::rglString((rglString *)v39, "checkbox_off");
  mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v39);
  copy = rglMesh::create_copy(mesh);
  v17(v16, 4, copy);
  rglString::~rglString((rglString *)v39);
  v20 = *((_DWORD *)this + 219);
  v21 = *(void (__fastcall **)(int, int, int))(*(_DWORD *)v20 + 144);
  rglString::rglString((rglString *)v38, "checkbox_on");
  v22 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v38);
  v23 = rglMesh::create_copy(v22);
  v21(v20, 3, v23);
  rglString::~rglString((rglString *)v38);
  (*(void (__fastcall **)(rglCheck_box_widget *, _DWORD))(*(_DWORD *)this + 252))(this, *((_DWORD *)this + 219));
  rglString::rglString((rglString *)v37, "label");
  v24 = *((float *)this + 101);
  v25 = *((float *)this + 221) * 1.2;
  v35 = 0.0;
  v36 = v24 * v25;
  v34 = *((float *)this + 102) * 0.02;
  *((_DWORD *)this + 220) = widget_create_text(
                              this,
                              (const rglString *)v37,
                              (rglCheck_box_widget *)((char *)this + 504),
                              &v36,
                              &v35,
                              &v34);
  rglString::~rglString((rglString *)v37);
  rglString::operator=((_DWORD *)this + 126, "");
  v26 = *((float *)this + 221);
  v27 = *((_DWORD *)this + 220);
  v28 = (float)(*((float *)this + 101) * v26) * 1.2;
  v29 = *(float *)(v27 + 432);
  v30 = (float)(v26 * *((float *)this + 102)) * 1.3;
  v31 = *(void (__fastcall **)(rglCheck_box_widget *, float *))(*(_DWORD *)this + 120);
  v33[0] = v28 + *(float *)(v27 + 428);
  if ( v29 > v30 )
    v30 = v29;
  v33[1] = v30;
  v31(this, v33);
  return _stack_chk_guard;
}
