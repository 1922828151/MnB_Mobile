/*
 * func-name: _ZN22Presentation_container17add_button_objectERK9rglStringi
 * func-address: 0x1976f0
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x50dac, 0x20ddcc, 0x2150bc, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall Presentation_container::add_button_object(Presentation_container *this, const rglString *a2, __int16 a3)
{
  int v6; // r5
  __int64 v7; // r0
  int v8; // r1
  int v9; // r2
  __int64 *v10; // r6
  int v11; // r7
  void (__fastcall *v12)(int, int *); // r2
  void (__fastcall *v13)(int, int *); // r2
  void (__fastcall *v14)(int, _DWORD *); // r2
  int v15; // r0
  int v16; // r0
  _DWORD *v17; // r0
  int v18; // r1
  char *v19; // r4
  char *v20; // r6
  void *v21; // r9
  signed int v22; // r4
  __int64 v23; // r0
  unsigned int v24; // r7
  char *v25; // r10
  int v27; // [sp+0h] [bp-40h] BYREF
  _DWORD v28[2]; // [sp+8h] [bp-38h] BYREF
  int v29; // [sp+10h] [bp-30h] BYREF
  int v30; // [sp+14h] [bp-2Ch] BYREF
  _DWORD v31[10]; // [sp+18h] [bp-28h] BYREF

  v6 = operator new(0x2D8u);
  *(_DWORD *)v6 = off_3D36A8;
  *(_DWORD *)(v6 + 8) = 0;
  v7 = rgl_cur_msec[0];
  *(_QWORD *)(v6 + 16) = rgl_cur_msec[0];
  *(_DWORD *)(v6 + 24) = 0;
  *(_QWORD *)(v6 + 32) = v7;
  *(_DWORD *)(v6 + 40) = 0;
  *(_QWORD *)(v6 + 48) = v7;
  *(_DWORD *)(v6 + 56) = 0;
  *(_QWORD *)(v6 + 64) = v7;
  *(_DWORD *)(v6 + 72) = 0;
  *(_QWORD *)(v6 + 80) = v7;
  *(_DWORD *)(v6 + 88) = 0;
  *(_QWORD *)(v6 + 96) = v7;
  *(_DWORD *)(v6 + 104) = 0;
  *(_QWORD *)(v6 + 112) = v7;
  rglString::rglString((rglString *)(v6 + 232));
  *(_DWORD *)(v6 + 384) = 0;
  v8 = HIDWORD(rgl_cur_msec[0]);
  *(_DWORD *)(v6 + 392) = rgl_cur_msec[0];
  *(_DWORD *)(v6 + 396) = v8;
  rglString::rglString((rglString *)(v6 + 504));
  *(_BYTE *)(v6 + 400) = 1;
  v10 = &rgl_cur_msec[*(_DWORD *)(v6 + 8)];
  v9 = *(_DWORD *)v10;
  v31[0] = 0;
  v11 = *((_DWORD *)v10 + 1);
  *(_DWORD *)(v6 + 16) = v9 - 100000;
  *(_DWORD *)(v6 + 20) = v11 - !__CFADD__(v9, -100000);
  *(_DWORD *)(v6 + 680) = 0;
  v31[1] = 0;
  *(_QWORD *)(v6 + 412) = 0;
  *(_QWORD *)(v6 + 420) = 0;
  *(_WORD *)(v6 + 496) = 0;
  *(_WORD *)(v6 + 494) = 0;
  *(_WORD *)(v6 + 492) = 0;
  *(_WORD *)(v6 + 490) = 0;
  *(_QWORD *)(v6 + 476) = 0;
  *(_QWORD *)(v6 + 484) = 0;
  *(_QWORD *)(v6 + 460) = 0;
  *(_QWORD *)(v6 + 468) = 0;
  *(_QWORD *)(v6 + 444) = 0;
  *(_QWORD *)(v6 + 452) = 0;
  *(_BYTE *)(v6 + 488) = 1;
  *(_BYTE *)(v6 + 492) = 1;
  *(_DWORD *)(v6 + 500) = 0;
  *(_DWORD *)(v6 + 668) = 17;
  *(_DWORD *)(v6 + 652) = 0;
  *(_DWORD *)(v6 + 648) = 1000593162;
  *(_DWORD *)(v6 + 660) = 1019517862;
  *(_DWORD *)(v6 + 656) = 1019517862;
  *(_DWORD *)(v6 + 672) = -16777216;
  *(_DWORD *)(v6 + 676) = -16777216;
  *(_BYTE *)(v6 + 664) = 0;
  *(_DWORD *)(v6 + 684) = 0;
  *(_DWORD *)(v6 + 688) = 0;
  *(_DWORD *)(v6 + 692) = 0;
  *(_QWORD *)(v6 + 216) = 0;
  *(_QWORD *)(v6 + 224) = 0;
  *(_DWORD *)(v6 + 696) = 1;
  *(_DWORD *)(v6 + 700) = 0;
  *(_DWORD *)(v6 + 704) = 0;
  *(_DWORD *)(v6 + 708) = 1065353216;
  *(_BYTE *)(v6 + 499) = 0;
  *(_QWORD *)(v6 + 428) = 0;
  *(_QWORD *)(v6 + 436) = 0;
  *(_DWORD *)(v6 + 120) = -1082130432;
  *(_DWORD *)(v6 + 124) = -1082130432;
  *(_DWORD *)(v6 + 128) = -1082130432;
  *(_DWORD *)(v6 + 132) = -1082130432;
  *(_DWORD *)(v6 + 136) = -1082130432;
  *(_DWORD *)(v6 + 140) = -1082130432;
  *(_BYTE *)(v6 + 213) = 0;
  *(_BYTE *)(v6 + 212) = 0;
  *(_BYTE *)(v6 + 209) = 0;
  *(_BYTE *)(v6 + 208) = 0;
  *(_BYTE *)(v6 + 211) = 0;
  *(_BYTE *)(v6 + 210) = 0;
  *(_DWORD *)(v6 + 408) = 1065353216;
  *(_DWORD *)(v6 + 404) = 1065353216;
  *(_DWORD *)(v6 + 376) = 0;
  *(_DWORD *)(v6 + 712) = 0;
  *(_DWORD *)(v6 + 716) = 0;
  *(_BYTE *)(v6 + 498) = 0;
  *(_DWORD *)v6 = off_3D2908;
  *(_BYTE *)(v6 + 720) = 0;
  *(_DWORD *)(v6 + 724) = 0;
  rglWidget_base::set_position(v6, v31);
  v12 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v6 + 136);
  v30 = a3 & 0x181C | 0x200;
  v12(v6, &v30);
  v13 = *(void (__fastcall **)(int, int *))(*(_DWORD *)v6 + 196);
  v29 = -11141296;
  v13(v6, &v29);
  v14 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v6 + 120);
  v28[0] = 1065353216;
  v28[1] = 1061158912;
  v14(v6, v28);
  (*(void (__fastcall **)(int *, int, const rglString *))(*(_DWORD *)v6 + 204))(&v27, v6, a2);
  v15 = *((_DWORD *)this + 12);
  if ( v15 < 0 )
    v16 = *((_DWORD *)this + 11);
  else
    v16 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)this + 4 * v15) + 1864);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)v16 + 252))(v16, v6);
  v17 = (_DWORD *)*((_DWORD *)this + 1);
  if ( v17 == *((_DWORD **)this + 2) )
  {
    v21 = *(void **)this;
    v20 = 0;
    v22 = (signed int)v17 - *(_DWORD *)this;
    v23 = 0x100000001LL;
    if ( v22 >> 2 )
      HIDWORD(v23) = v22 >> 2;
    v24 = HIDWORD(v23) + (v22 >> 2);
    if ( !(v24 >> 30) )
      LODWORD(v23) = v24 >> 30;
    HIDWORD(v23) = v24 < v22 >> 2;
    if ( v23 )
      v24 = 0x3FFFFFFF;
    if ( v24 )
    {
      if ( v24 >= 0x40000000 )
        sub_3890B0();
      v20 = (char *)operator new(4 * v24);
    }
    v25 = &v20[4 * (v22 >> 2)];
    if ( v25 )
      *(_DWORD *)v25 = v6;
    if ( v22 >> 2 )
      memmove(v20, v21, v22);
    v19 = v25 + 4;
    if ( v21 )
      operator delete(v21);
    *(_DWORD *)this = v20;
    *((_DWORD *)this + 1) = v19;
    *((_DWORD *)this + 2) = &v20[4 * v24];
  }
  else
  {
    v18 = 0;
    if ( v17 )
    {
      *v17 = v6;
      v18 = *((_DWORD *)this + 1);
    }
    v19 = (char *)(v18 + 4);
    *((_DWORD *)this + 1) = v18 + 4;
    v20 = *(char **)this;
  }
  return ((v19 - v20) >> 2) - 1;
}
