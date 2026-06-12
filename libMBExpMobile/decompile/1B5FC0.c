/*
 * func-name: _ZN10rglListbox19create_child_meshesEv
 * func-address: 0x1b5fc0
 * export-type: decompile
 * callers: 0x1b59f8
 * callees: 0xad160, 0x11e954, 0x20ddcc, 0x2150bc, 0x352b90
 */

int __fastcall rglListbox::create_child_meshes(rglListbox *this)
{
  int v2; // r5
  float v3; // s2
  float v4; // s4
  void (__fastcall *v5)(rglListbox *, float *); // r2
  int v6; // r6
  int v7; // r8
  int v8; // r9
  __int64 v9; // r0
  int v10; // r1
  float v11; // s2
  int v12; // r0
  float v13; // s0
  void (__fastcall *v14)(int, float *); // r2
  float v15; // s0
  void (__fastcall *v16)(int, float *); // r2
  void (__fastcall *v17)(int, int, int); // r11
  int copy; // r0
  int v19; // r0
  float v20; // s2
  int v21; // r6
  void (__fastcall *v22)(int, int, int); // r5
  int v23; // r0
  int v24; // r0
  float v25; // s2
  void (__fastcall *v26)(int, int, int); // r5
  int v27; // r0
  int v28; // r0
  float v29; // s2
  int v30; // r0
  int v31; // r5
  int result; // r0
  int v33; // [sp+14h] [bp-A4h]
  _BYTE v34[8]; // [sp+18h] [bp-A0h] BYREF
  float v35[4]; // [sp+20h] [bp-98h] BYREF
  float v36[4]; // [sp+30h] [bp-88h] BYREF
  float v37[4]; // [sp+40h] [bp-78h] BYREF
  float v38[2]; // [sp+50h] [bp-68h] BYREF
  float v39[2]; // [sp+58h] [bp-60h] BYREF
  _DWORD v40[2]; // [sp+60h] [bp-58h] BYREF
  float v41[2]; // [sp+68h] [bp-50h] BYREF
  float v42; // [sp+70h] [bp-48h] BYREF
  float v43; // [sp+74h] [bp-44h]

  v2 = 954437177;
  v3 = *((float *)this + 235) * *((float *)this + 102);
  v42 = *((float *)this + 234) * *((float *)this + 101);
  v43 = v3;
  v4 = (float)(unsigned int)(954437177 * ((*((_DWORD *)this + 222) - *((_DWORD *)this + 221)) >> 4));
  v5 = *(void (__fastcall **)(rglListbox *, float *))(*(_DWORD *)this + 120);
  v41[0] = v42;
  v41[1] = v3 * v4;
  v5(this, v41);
  if ( *((_DWORD *)this + 222) != *((_DWORD *)this + 221) )
  {
    v6 = 0;
    v7 = 0;
    do
    {
      v33 = v6;
      v8 = operator new(0x2D8u);
      *(_DWORD *)v8 = off_3D36A8;
      *(_DWORD *)(v8 + 8) = 0;
      v9 = rgl_cur_msec[0];
      *(_QWORD *)(v8 + 16) = rgl_cur_msec[0];
      *(_DWORD *)(v8 + 24) = 0;
      *(_QWORD *)(v8 + 32) = v9;
      *(_DWORD *)(v8 + 40) = 0;
      *(_QWORD *)(v8 + 48) = v9;
      *(_DWORD *)(v8 + 56) = 0;
      *(_QWORD *)(v8 + 64) = v9;
      *(_DWORD *)(v8 + 72) = 0;
      *(_QWORD *)(v8 + 80) = v9;
      *(_DWORD *)(v8 + 88) = 0;
      *(_QWORD *)(v8 + 96) = v9;
      *(_DWORD *)(v8 + 104) = 0;
      *(_QWORD *)(v8 + 112) = v9;
      rglString::rglString((rglString *)(v8 + 232));
      *(_DWORD *)(v8 + 384) = 0;
      *(_QWORD *)(v8 + 392) = rgl_cur_msec[0];
      rglString::rglString((rglString *)(v8 + 504));
      *(_BYTE *)(v8 + 400) = 1;
      v10 = rgl_cur_msec[*(_DWORD *)(v8 + 8)];
      v11 = v43;
      v12 = HIDWORD(rgl_cur_msec[*(_DWORD *)(v8 + 8)]) - !__CFADD__(v10, -100000);
      *(_DWORD *)(v8 + 16) = v10 - 100000;
      *(_DWORD *)(v8 + 20) = v12;
      *(_DWORD *)(v8 + 680) = 0;
      *(_QWORD *)(v8 + 412) = 0;
      *(_QWORD *)(v8 + 420) = 0;
      *(_WORD *)(v8 + 496) = 0;
      *(_WORD *)(v8 + 494) = 0;
      *(_WORD *)(v8 + 492) = 0;
      *(_WORD *)(v8 + 490) = 0;
      v40[0] = 0;
      *(_QWORD *)(v8 + 476) = 0;
      *(_QWORD *)(v8 + 484) = 0;
      *(_QWORD *)(v8 + 460) = 0;
      *(_QWORD *)(v8 + 468) = 0;
      *(_QWORD *)(v8 + 444) = 0;
      *(_QWORD *)(v8 + 452) = 0;
      *(_BYTE *)(v8 + 488) = 1;
      *(_BYTE *)(v8 + 492) = 1;
      *(_DWORD *)(v8 + 500) = 0;
      *(_DWORD *)(v8 + 668) = 17;
      *(_DWORD *)(v8 + 652) = 0;
      *(_DWORD *)(v8 + 648) = 1000593162;
      *(float *)&v40[1] = (float)v7 * v11;
      *(_DWORD *)(v8 + 660) = 1019517862;
      *(_DWORD *)(v8 + 656) = 1019517862;
      *(_DWORD *)(v8 + 672) = -16777216;
      *(_DWORD *)(v8 + 676) = -16777216;
      *(_BYTE *)(v8 + 664) = 0;
      *(_DWORD *)(v8 + 684) = 0;
      *(_DWORD *)(v8 + 688) = 0;
      *(_DWORD *)(v8 + 692) = 0;
      *(_QWORD *)(v8 + 216) = 0;
      *(_QWORD *)(v8 + 224) = 0;
      *(_DWORD *)(v8 + 696) = 1;
      *(_DWORD *)(v8 + 700) = 0;
      *(_DWORD *)(v8 + 704) = 0;
      *(_DWORD *)(v8 + 708) = 1065353216;
      *(_BYTE *)(v8 + 499) = 0;
      *(_QWORD *)(v8 + 428) = 0;
      *(_QWORD *)(v8 + 436) = 0;
      *(_DWORD *)(v8 + 120) = -1082130432;
      *(_DWORD *)(v8 + 124) = -1082130432;
      *(_DWORD *)(v8 + 128) = -1082130432;
      *(_DWORD *)(v8 + 132) = -1082130432;
      *(_DWORD *)(v8 + 136) = -1082130432;
      *(_DWORD *)(v8 + 140) = -1082130432;
      *(_BYTE *)(v8 + 213) = 0;
      *(_BYTE *)(v8 + 212) = 0;
      *(_BYTE *)(v8 + 209) = 0;
      *(_BYTE *)(v8 + 208) = 0;
      *(_BYTE *)(v8 + 211) = 0;
      *(_BYTE *)(v8 + 210) = 0;
      *(_DWORD *)(v8 + 408) = 1065353216;
      *(_DWORD *)(v8 + 404) = 1065353216;
      *(_DWORD *)(v8 + 376) = 0;
      *(_DWORD *)(v8 + 712) = 0;
      *(_DWORD *)(v8 + 716) = 0;
      *(_BYTE *)(v8 + 498) = 0;
      *(_DWORD *)v8 = off_3D2908;
      *(_BYTE *)(v8 + 720) = 0;
      *(_DWORD *)(v8 + 724) = 3;
      rglWidget_base::set_position(v8, v40);
      (*(void (__fastcall **)(int, float *))(*(_DWORD *)v8 + 120))(v8, &v42);
      v13 = *((float *)this + 238) * *((float *)this + 102);
      v14 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v8 + 128);
      v39[0] = *((float *)this + 237) * *((float *)this + 101);
      v39[1] = v13;
      v14(v8, v39);
      v15 = *((float *)this + 240) * *((float *)this + 102);
      v16 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v8 + 132);
      v38[0] = *((float *)this + 239) * *((float *)this + 101);
      v38[1] = v15;
      v16(v8, v38);
      v17 = *(void (__fastcall **)(int, int, int))(*(_DWORD *)v8 + 152);
      copy = rglMesh::create_copy(*((rglMesh **)this + 228));
      v17(v8, 4, copy);
      v19 = *(_DWORD *)(v8 + 464);
      v20 = *((float *)this + 102) * 0.5;
      v37[0] = *((float *)this + 101);
      v37[1] = v20;
      v37[2] = 1.0;
      rglMesh::scale_vertices(v19, v37, 0, 1.0);
      v21 = v2;
      *(_DWORD *)(*(_DWORD *)(v8 + 464) + 324) = *((_DWORD *)this + 242);
      v22 = *(void (__fastcall **)(int, int, int))(*(_DWORD *)v8 + 152);
      v23 = rglMesh::create_copy(*((rglMesh **)this + 227));
      v22(v8, 3, v23);
      v24 = *(_DWORD *)(v8 + 460);
      v25 = *((float *)this + 102) * 0.5;
      v36[0] = *((float *)this + 101);
      v36[1] = v25;
      v36[2] = 1.0;
      rglMesh::scale_vertices(v24, v36, 0, 1.0);
      *(_DWORD *)(*(_DWORD *)(v8 + 460) + 324) = *((_DWORD *)this + 242);
      v26 = *(void (__fastcall **)(int, int, int))(*(_DWORD *)v8 + 152);
      v27 = rglMesh::create_copy(*((rglMesh **)this + 229));
      v26(v8, 5, v27);
      v28 = *(_DWORD *)(v8 + 468);
      v29 = *((float *)this + 102) * 0.5;
      v2 = v21;
      v35[0] = *((float *)this + 101);
      v35[1] = v29;
      v35[2] = 1.0;
      rglMesh::scale_vertices(v28, v35, 0, 1.0);
      *(_DWORD *)(*(_DWORD *)(v8 + 468) + 324) = *((_DWORD *)this + 242);
      (*(void (__fastcall **)(_BYTE *, int, int))(*(_DWORD *)v8 + 204))(v34, v8, *((_DWORD *)this + 221) + v33);
      (*(void (__fastcall **)(int, int))(*(_DWORD *)v8 + 100))(v8, 0x10000);
      (*(void (__fastcall **)(int, _DWORD))(*(_DWORD *)v8 + 104))(v8, 0);
      (*(void (__fastcall **)(rglListbox *, int))(*(_DWORD *)this + 252))(this, v8);
      v6 = v33 + 144;
      ++v7;
    }
    while ( v7 < (unsigned int)(((*((_DWORD *)this + 222) - *((_DWORD *)this + 221)) >> 4) * v2) );
  }
  v30 = *((_DWORD *)this + 215);
  if ( *((_DWORD *)this + 216) - v30 >= 1 )
  {
    v31 = 0;
    do
    {
      (*(void (__fastcall **)(_DWORD, bool))(**(_DWORD **)(v30 + 4 * v31) + 68))(
        *(_DWORD *)(v30 + 4 * v31),
        v31 == *((_DWORD *)this + 172));
      v30 = *((_DWORD *)this + 215);
      ++v31;
    }
    while ( v31 < (*((_DWORD *)this + 216) - v30) >> 2 );
  }
  result = 1;
  *((_BYTE *)this + 964) = 1;
  return result;
}
