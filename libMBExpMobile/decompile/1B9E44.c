/*
 * func-name: _ZN15rglCombo_button17create_menu_popupEv
 * func-address: 0x1b9e44
 * export-type: decompile
 * callers: 0x1b996c
 * callees: 0x50dac, 0x512bc, 0xad160, 0x11e954, 0x133480, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x2150bc, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall rglCombo_button::create_menu_popup(rglCombo_button *this)
{
  int v2; // r6
  float v3; // s0
  float v4; // s2
  float v5; // s8
  float v6; // s0
  float v7; // s4
  float v8; // s2
  int v9; // r0
  float v10; // s2
  void (__fastcall *v11)(int, float *); // r2
  __int64 v12; // r0
  int v13; // r0
  char *v14; // r7
  void *v15; // r8
  signed int v16; // r11
  int v17; // r1
  unsigned int v18; // r5
  char *v19; // r10
  int v20; // r10
  int v21; // r8
  int v22; // r5
  int v23; // r10
  __int64 v24; // r0
  __int64 *v25; // r2
  float v26; // s2
  int v27; // r0
  float v28; // s0
  void (__fastcall *v29)(int, float *); // r2
  float v30; // s0
  void (__fastcall *v31)(int, float *); // r2
  int v32; // r9
  void (__fastcall *v33)(int, int, int); // r6
  int copy; // r0
  int v35; // r0
  float v36; // s2
  void (__fastcall *v37)(int, int, int); // r6
  int v38; // r0
  int v39; // r0
  float v40; // s2
  void (__fastcall *v41)(int, int, int); // r6
  int v42; // r0
  int v43; // r0
  float v44; // s2
  char v46[8]; // [sp+18h] [bp-138h] BYREF
  float v47[4]; // [sp+20h] [bp-130h] BYREF
  float v48[4]; // [sp+30h] [bp-120h] BYREF
  float v49[4]; // [sp+40h] [bp-110h] BYREF
  float v50[2]; // [sp+50h] [bp-100h] BYREF
  float v51[2]; // [sp+58h] [bp-F8h] BYREF
  _DWORD v52[2]; // [sp+60h] [bp-F0h] BYREF
  float v53[2]; // [sp+68h] [bp-E8h] BYREF
  float v54; // [sp+70h] [bp-E0h] BYREF
  float v55; // [sp+74h] [bp-DCh]
  _BYTE v56[148]; // [sp+78h] [bp-D8h] BYREF

  v2 = operator new(0x370u);
  rglString::rglString((rglString *)v56, "combo_popup");
  rglContainer_widget::rglContainer_widget((rglContainer_widget *)v2, (const rglString *)v56);
  *(_DWORD *)v2 = off_3D38B8;
  *(_BYTE *)(v2 + 876) = 1;
  rglString::~rglString((rglString *)v56);
  v3 = *((float *)this + 101);
  v4 = *((float *)this + 197) * *((float *)this + 102);
  v54 = *((float *)this + 196) * v3;
  v55 = v4;
  v5 = *((float *)this + 104);
  v6 = (float)(*((float *)this + 198) * v3) + *((float *)this + 103);
  v7 = (float)(unsigned int)(954437177 * ((*((_DWORD *)this + 184) - *((_DWORD *)this + 183)) >> 4));
  *(float *)(v2 + 420) = v6;
  v8 = v5 - (float)(v4 * v7);
  *(float *)(v2 + 424) = v8;
  v9 = *(_DWORD *)(v2 + 680);
  if ( v9 )
  {
    (*(void (__fastcall **)(int, int))(*(_DWORD *)v9 + 112))(v9, v2);
  }
  else
  {
    *(float *)(v2 + 412) = v6;
    *(float *)(v2 + 416) = v8;
  }
  (*(void (__fastcall **)(int))(*(_DWORD *)v2 + 116))(v2);
  v10 = (float)(unsigned int)(954437177 * ((*((_DWORD *)this + 184) - *((_DWORD *)this + 183)) >> 4));
  v11 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v2 + 120);
  v53[0] = v54;
  v53[1] = v55 * v10;
  v11(v2, v53);
  LODWORD(v12) = 1;
  byte_3EA910 = 1;
  if ( dword_3E618C == dword_3E6190 )
  {
    v14 = 0;
    v15 = (void *)rgl_window_manager[0];
    v16 = dword_3E618C - rgl_window_manager[0];
    v17 = 1;
    if ( (dword_3E618C - rgl_window_manager[0]) >> 2 )
      v17 = v16 >> 2;
    v18 = v17 + (v16 >> 2);
    if ( !(v18 >> 30) )
      LODWORD(v12) = v18 >> 30;
    HIDWORD(v12) = v18 < v16 >> 2;
    if ( v12 )
      v18 = 0x3FFFFFFF;
    if ( v18 )
    {
      if ( v18 >= 0x40000000 )
        sub_3890B0();
      v14 = (char *)operator new(4 * v18);
    }
    v19 = &v14[4 * (v16 >> 2)];
    if ( v19 )
      *(_DWORD *)v19 = v2;
    if ( v16 >> 2 )
      memmove(v14, v15, v16);
    v20 = (int)(v19 + 4);
    if ( v15 )
      operator delete(v15);
    rgl_window_manager[0] = (int)v14;
    dword_3E618C = v20;
    dword_3E6190 = (int)&v14[4 * v18];
  }
  else
  {
    v13 = 0;
    if ( dword_3E618C )
    {
      *(_DWORD *)dword_3E618C = v2;
      v13 = dword_3E618C;
    }
    dword_3E618C = v13 + 4;
  }
  (*(void (__fastcall **)(int, int))(*(_DWORD *)v2 + 100))(v2, 0x20000);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)v2 + 104))(v2, 4);
  if ( *((_DWORD *)this + 184) != *((_DWORD *)this + 183) )
  {
    v21 = 0;
    v22 = 0;
    do
    {
      v23 = operator new(0x2D8u);
      *(_DWORD *)v23 = off_3D36A8;
      *(_DWORD *)(v23 + 8) = 0;
      v24 = rgl_cur_msec[0];
      *(_QWORD *)(v23 + 16) = rgl_cur_msec[0];
      *(_DWORD *)(v23 + 24) = 0;
      *(_QWORD *)(v23 + 32) = v24;
      *(_DWORD *)(v23 + 40) = 0;
      *(_QWORD *)(v23 + 48) = v24;
      *(_DWORD *)(v23 + 56) = 0;
      *(_QWORD *)(v23 + 64) = v24;
      *(_DWORD *)(v23 + 72) = 0;
      *(_QWORD *)(v23 + 80) = v24;
      *(_DWORD *)(v23 + 88) = 0;
      *(_QWORD *)(v23 + 96) = v24;
      *(_DWORD *)(v23 + 104) = 0;
      *(_QWORD *)(v23 + 112) = v24;
      rglString::rglString((rglString *)(v23 + 232));
      *(_DWORD *)(v23 + 384) = 0;
      *(_QWORD *)(v23 + 392) = rgl_cur_msec[0];
      rglString::rglString((rglString *)(v23 + 504));
      *(_BYTE *)(v23 + 400) = 1;
      v25 = &rgl_cur_msec[*(_DWORD *)(v23 + 8)];
      v26 = v55;
      v27 = *((_DWORD *)v25 + 1) - !__CFADD__(*(_DWORD *)v25, -100000);
      *(_DWORD *)(v23 + 16) = *(_DWORD *)v25 - 100000;
      *(_DWORD *)(v23 + 20) = v27;
      *(_DWORD *)(v23 + 680) = 0;
      *(_QWORD *)(v23 + 412) = 0;
      *(_QWORD *)(v23 + 420) = 0;
      *(_WORD *)(v23 + 496) = 0;
      *(_WORD *)(v23 + 494) = 0;
      *(_WORD *)(v23 + 492) = 0;
      *(_WORD *)(v23 + 490) = 0;
      v52[0] = 0;
      *(_QWORD *)(v23 + 476) = 0;
      *(_QWORD *)(v23 + 484) = 0;
      *(_QWORD *)(v23 + 460) = 0;
      *(_QWORD *)(v23 + 468) = 0;
      *(_QWORD *)(v23 + 444) = 0;
      *(_QWORD *)(v23 + 452) = 0;
      *(_BYTE *)(v23 + 488) = 1;
      *(_BYTE *)(v23 + 492) = 1;
      *(_DWORD *)(v23 + 500) = 0;
      *(_DWORD *)(v23 + 668) = 17;
      *(_DWORD *)(v23 + 652) = 0;
      *(_DWORD *)(v23 + 648) = 1000593162;
      *(float *)&v52[1] = (float)v22 * v26;
      *(_DWORD *)(v23 + 660) = 1019517862;
      *(_DWORD *)(v23 + 656) = 1019517862;
      *(_DWORD *)(v23 + 672) = -16777216;
      *(_DWORD *)(v23 + 676) = -16777216;
      *(_BYTE *)(v23 + 664) = 0;
      *(_DWORD *)(v23 + 684) = 0;
      *(_DWORD *)(v23 + 688) = 0;
      *(_DWORD *)(v23 + 692) = 0;
      *(_QWORD *)(v23 + 216) = 0;
      *(_QWORD *)(v23 + 224) = 0;
      *(_DWORD *)(v23 + 696) = 1;
      *(_DWORD *)(v23 + 700) = 0;
      *(_DWORD *)(v23 + 704) = 0;
      *(_DWORD *)(v23 + 708) = 1065353216;
      *(_BYTE *)(v23 + 499) = 0;
      *(_QWORD *)(v23 + 428) = 0;
      *(_QWORD *)(v23 + 436) = 0;
      *(_DWORD *)(v23 + 120) = -1082130432;
      *(_DWORD *)(v23 + 124) = -1082130432;
      *(_DWORD *)(v23 + 128) = -1082130432;
      *(_DWORD *)(v23 + 132) = -1082130432;
      *(_DWORD *)(v23 + 136) = -1082130432;
      *(_DWORD *)(v23 + 140) = -1082130432;
      *(_BYTE *)(v23 + 213) = 0;
      *(_BYTE *)(v23 + 212) = 0;
      *(_BYTE *)(v23 + 209) = 0;
      *(_BYTE *)(v23 + 208) = 0;
      *(_BYTE *)(v23 + 211) = 0;
      *(_BYTE *)(v23 + 210) = 0;
      *(_DWORD *)(v23 + 408) = 1065353216;
      *(_DWORD *)(v23 + 404) = 1065353216;
      *(_DWORD *)(v23 + 376) = 0;
      *(_DWORD *)(v23 + 712) = 0;
      *(_DWORD *)(v23 + 716) = 0;
      *(_BYTE *)(v23 + 498) = 0;
      *(_DWORD *)v23 = off_3D2908;
      *(_BYTE *)(v23 + 720) = 0;
      *(_DWORD *)(v23 + 724) = 0;
      rglWidget_base::set_position(v23, v52);
      (*(void (__fastcall **)(int, float *))(*(_DWORD *)v23 + 120))(v23, &v54);
      v28 = *((float *)this + 200) * *((float *)this + 102);
      v29 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v23 + 128);
      v51[0] = *((float *)this + 199) * *((float *)this + 101);
      v51[1] = v28;
      v29(v23, v51);
      v30 = *((float *)this + 202) * *((float *)this + 102);
      v31 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v23 + 132);
      v50[0] = *((float *)this + 201) * *((float *)this + 101);
      v50[1] = v30;
      v31(v23, v50);
      v32 = v2;
      v33 = *(void (__fastcall **)(int, int, int))(*(_DWORD *)v23 + 152);
      copy = rglMesh::create_copy(*((rglMesh **)this + 190));
      v33(v23, 4, copy);
      v35 = *(_DWORD *)(v23 + 464);
      v36 = *((float *)this + 102) * 0.5;
      v49[0] = *((float *)this + 101);
      v49[1] = v36;
      v49[2] = 1.0;
      rglMesh::scale_vertices(v35, v49, 0, 1.0);
      v37 = *(void (__fastcall **)(int, int, int))(*(_DWORD *)v23 + 152);
      v38 = rglMesh::create_copy(*((rglMesh **)this + 189));
      v37(v23, 3, v38);
      v39 = *(_DWORD *)(v23 + 460);
      v40 = *((float *)this + 102) * 0.5;
      v48[0] = *((float *)this + 101);
      v48[1] = v40;
      v48[2] = 1.0;
      rglMesh::scale_vertices(v39, v48, 0, 1.0);
      v41 = *(void (__fastcall **)(int, int, int))(*(_DWORD *)v23 + 152);
      v42 = rglMesh::create_copy(*((rglMesh **)this + 191));
      v41(v23, 5, v42);
      v43 = *(_DWORD *)(v23 + 468);
      v44 = *((float *)this + 102) * 0.5;
      v2 = v32;
      v47[0] = *((float *)this + 101);
      v47[1] = v44;
      v47[2] = 1.0;
      rglMesh::scale_vertices(v43, v47, 0, 1.0);
      (*(void (__fastcall **)(char *, int, int))(*(_DWORD *)v23 + 204))(v46, v23, *((_DWORD *)this + 183) + v21);
      (*(void (__fastcall **)(int, int))(*(_DWORD *)v23 + 100))(v23, 0x10000);
      (*(void (__fastcall **)(int, int))(*(_DWORD *)v23 + 104))(v23, 3);
      (*(void (__fastcall **)(int, int))(*(_DWORD *)v32 + 252))(v32, v23);
      v21 += 144;
      ++v22;
    }
    while ( v22 < (unsigned int)(954437177 * ((*((_DWORD *)this + 184) - *((_DWORD *)this + 183)) >> 4)) );
  }
  return v2;
}
