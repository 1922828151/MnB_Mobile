/*
 * func-name: _Z17create_new_buttonP19rglContainer_widgetRK9rglStringfffS3_S3_fff
 * func-address: 0x26c03c
 * export-type: decompile
 * callers: 0x26a898, 0x26c880, 0x2738e4, 0x273a4c, 0x2816d0, 0x28c008, 0x28dfd4, 0x293808, 0x299cd0, 0x29b818, 0x2af904, 0x2b54ac, 0x2e6790, 0x2e8180, 0x2f2cd4, 0x2f5914, 0x2fad9c, 0x31ac84, 0x31daec
 * callees: 0x85124, 0xad160, 0x1f7274, 0x20ddcc, 0x2150bc, 0x26c444, 0x352b90
 */

int __fastcall create_new_button(
        rglContainer_widget *a1,
        const rglString *a2,
        float a3,
        int a4,
        float a5,
        const rglString *a6,
        const rglString *a7,
        float a8,
        float a9,
        float a10)
{
  int v12; // r6
  __int64 v13; // r0
  int v14; // r1
  __int64 *v15; // r8
  int v16; // r5
  bool v17; // cf
  void (__fastcall *v18)(int, float *); // r2
  rglMesh *mesh; // r0
  rglMesh *copy; // r5
  rglMesh *v21; // r0
  rglMesh *v22; // r5
  void (__fastcall *v23)(int, int *); // r2
  float v24; // s20
  float v25; // s0
  float v26; // s2
  void (__fastcall *v27)(int, float *); // r2
  _BYTE v31[8]; // [sp+10h] [bp-2080h] BYREF
  float v32[2]; // [sp+18h] [bp-2078h] BYREF
  float v33[3]; // [sp+20h] [bp-2070h] BYREF
  int v34; // [sp+2Ch] [bp-2064h] BYREF
  float v35[2]; // [sp+30h] [bp-2060h] BYREF
  float v36[2]; // [sp+38h] [bp-2058h] BYREF
  int v37; // [sp+40h] [bp-2050h] BYREF
  int v38; // [sp+44h] [bp-204Ch] BYREF
  _BYTE v39[8120]; // [sp+48h] [bp-2048h] BYREF

  v12 = operator new(0x2D8u);
  *(_DWORD *)v12 = off_3D36A8;
  *(_DWORD *)(v12 + 8) = 0;
  v13 = rgl_cur_msec[0];
  *(_QWORD *)(v12 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v12 + 24) = 0;
  *(_QWORD *)(v12 + 32) = v13;
  *(_DWORD *)(v12 + 40) = 0;
  *(_QWORD *)(v12 + 48) = v13;
  *(_DWORD *)(v12 + 56) = 0;
  *(_QWORD *)(v12 + 64) = v13;
  *(_DWORD *)(v12 + 72) = 0;
  *(_QWORD *)(v12 + 80) = v13;
  *(_DWORD *)(v12 + 88) = 0;
  *(_QWORD *)(v12 + 96) = v13;
  *(_DWORD *)(v12 + 104) = 0;
  *(_QWORD *)(v12 + 112) = v13;
  rglString::rglString((rglString *)(v12 + 232));
  *(_DWORD *)(v12 + 384) = 0;
  v14 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v12 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v12 + 396) = v14;
  rglString::rglString((rglString *)(v12 + 504));
  *(_BYTE *)(v12 + 400) = 1;
  v15 = &rgl_cur_msec[*(_DWORD *)(v12 + 8)];
  v16 = *((_DWORD *)v15 + 1);
  v17 = __CFADD__(*(_DWORD *)v15, -100000);
  *(_DWORD *)(v12 + 16) = *(_DWORD *)v15 - 100000;
  *(_DWORD *)(v12 + 20) = v16 - !v17;
  *(_DWORD *)(v12 + 680) = 0;
  *(_QWORD *)(v12 + 412) = 0;
  *(_QWORD *)(v12 + 420) = 0;
  *(_WORD *)(v12 + 496) = 0;
  *(_WORD *)(v12 + 494) = 0;
  *(_WORD *)(v12 + 492) = 0;
  *(_WORD *)(v12 + 490) = 0;
  *(_QWORD *)(v12 + 476) = 0;
  *(_QWORD *)(v12 + 484) = 0;
  *(_QWORD *)(v12 + 460) = 0;
  *(_QWORD *)(v12 + 468) = 0;
  *(_QWORD *)(v12 + 444) = 0;
  *(_QWORD *)(v12 + 452) = 0;
  *(_BYTE *)(v12 + 488) = 1;
  *(_BYTE *)(v12 + 492) = 1;
  *(_DWORD *)(v12 + 500) = 0;
  *(_DWORD *)(v12 + 668) = 17;
  *(_DWORD *)(v12 + 652) = 0;
  *(_DWORD *)(v12 + 648) = 1000593162;
  *(_DWORD *)(v12 + 660) = 1019517862;
  *(_DWORD *)(v12 + 656) = 1019517862;
  *(_DWORD *)(v12 + 672) = -16777216;
  *(_DWORD *)(v12 + 676) = -16777216;
  *(_BYTE *)(v12 + 664) = 0;
  *(_DWORD *)(v12 + 684) = 0;
  *(_DWORD *)(v12 + 688) = 0;
  *(_DWORD *)(v12 + 692) = 0;
  *(_QWORD *)(v12 + 216) = 0;
  *(_QWORD *)(v12 + 224) = 0;
  *(_DWORD *)(v12 + 696) = 1;
  *(_DWORD *)(v12 + 700) = 0;
  *(_DWORD *)(v12 + 704) = 0;
  *(_DWORD *)(v12 + 708) = 1065353216;
  *(_BYTE *)(v12 + 499) = 0;
  *(_QWORD *)(v12 + 428) = 0;
  *(_QWORD *)(v12 + 436) = 0;
  *(_DWORD *)(v12 + 120) = -1082130432;
  *(_DWORD *)(v12 + 124) = -1082130432;
  *(_DWORD *)(v12 + 128) = -1082130432;
  *(_DWORD *)(v12 + 132) = -1082130432;
  *(_DWORD *)(v12 + 136) = -1082130432;
  *(_DWORD *)(v12 + 140) = -1082130432;
  *(_BYTE *)(v12 + 213) = 0;
  *(_BYTE *)(v12 + 212) = 0;
  *(_BYTE *)(v12 + 209) = 0;
  *(_BYTE *)(v12 + 208) = 0;
  *(_BYTE *)(v12 + 211) = 0;
  *(_BYTE *)(v12 + 210) = 0;
  *(_DWORD *)(v12 + 408) = 1065353216;
  *(_DWORD *)(v12 + 404) = 1065353216;
  *(_DWORD *)(v12 + 376) = 0;
  *(_DWORD *)(v12 + 712) = 0;
  *(_DWORD *)(v12 + 716) = 0;
  *(_BYTE *)(v12 + 498) = 0;
  *(_DWORD *)v12 = off_3D2908;
  *(_BYTE *)(v12 + 720) = 0;
  *(_DWORD *)(v12 + 724) = 0;
  v36[0] = a3;
  LODWORD(v36[1]) = a4;
  rglWidget_base::set_position((_DWORD *)v12, (int *)v36);
  v18 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v12 + 120);
  v35[0] = a5 * a8;
  v35[1] = a5;
  v18(v12, v35);
  mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, a6);
  copy = (rglMesh *)rglMesh::create_copy(mesh);
  rglMesh::scale_vertices(copy, a5 / a9);
  (*(void (__fastcall **)(int, int, rglMesh *))(*(_DWORD *)v12 + 152))(v12, 4, copy);
  v21 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, a7);
  v22 = (rglMesh *)rglMesh::create_copy(v21);
  rglMesh::scale_vertices(v22, a5 / a9);
  (*(void (__fastcall **)(int, int, rglMesh *))(*(_DWORD *)v12 + 152))(v12, 3, v22);
  v23 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v12 + 196);
  v34 = -11141296;
  v23(v12, &v34);
  v37 = 2048;
  sub_26C444(a2, v39, &v37, &v38);
  v24 = a5 * 0.65;
  v25 = (float)(a5 * a8) - (float)((float)(a5 * a10) / a9);
  v26 = (float)((float)(a5 * 0.65) * (float)v38) * 0.39;
  if ( v26 > v25 )
    v24 = v24 * (float)(v25 / v26);
  v27 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v12 + 128);
  v33[0] = v24;
  v33[1] = v24;
  v27(v12, v33);
  v32[0] = 0.0;
  v32[1] = (float)(a5 * 0.5) + (float)(v24 * -0.3);
  (*(void (__fastcall **)(int, float *))(*(_DWORD *)v12 + 132))(v12, v32);
  (*(void (__fastcall **)(_BYTE *, int, const rglString *))(*(_DWORD *)v12 + 204))(v31, v12, a2);
  (*(void (__fastcall **)(rglContainer_widget *, int))(*(_DWORD *)a1 + 252))(a1, v12);
  return v12;
}
