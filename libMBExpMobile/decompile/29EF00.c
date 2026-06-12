/*
 * func-name: _Z16create_tab_panelP19rglContainer_widgetP14rglWidget_base
 * func-address: 0x29ef00
 * export-type: decompile
 * callers: 0x29c8b0, 0x29f534, 0x2a9a18
 * callees: 0x512bc, 0x51c88, 0xad160, 0x1f7274, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e318, 0x2150bc, 0x352b90
 */

int __fastcall create_tab_panel(rglContainer_widget *a1, rglWidget_base *a2)
{
  int v2; // r5
  __int64 v3; // r0
  int v4; // r1
  int v5; // r2
  int v6; // r7
  int v7; // r4
  float v8; // s16
  rglString *v9; // r6
  _BOOL4 v10; // r0
  float v11; // s18
  char *v12; // r0
  rglString *v13; // r6
  int v14; // r4
  _BOOL4 v15; // r0
  float v16; // s0
  char *v17; // r0
  void (__fastcall *v18)(int, _DWORD *); // r11
  rglString *v19; // r6
  int v20; // r4
  _BOOL4 v21; // r0
  float v22; // s18
  char *v23; // r0
  rglString *v24; // r6
  int v25; // r4
  _BOOL4 v26; // r0
  char *v27; // r0
  void (__fastcall *v28)(int, _DWORD, int); // r7
  rglMesh *mesh; // r0
  int copy; // r0
  _BYTE v33[144]; // [sp+10h] [bp-320h] BYREF
  _BYTE v34[144]; // [sp+A0h] [bp-290h] BYREF
  _BYTE v35[144]; // [sp+130h] [bp-200h] BYREF
  _DWORD v36[2]; // [sp+1C0h] [bp-170h] BYREF
  _BYTE v37[144]; // [sp+1C8h] [bp-168h] BYREF
  _BYTE v38[144]; // [sp+258h] [bp-D8h] BYREF
  int v39[18]; // [sp+2E8h] [bp-48h] BYREF

  v2 = operator new(0x2D0u);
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
  *(_BYTE *)(v2 + 498) = 0;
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
  rglString::rglString((rglString *)v38, "tab_panel_posx");
  v7 = -1;
  v8 = 0.0;
  v9 = (rglString *)game_variables_ini;
  do
  {
    if ( ++v7 >= (int)off_7B1498 )
    {
      v11 = 0.0;
      goto LABEL_7;
    }
    v10 = rglString::same_as(v9, (const rglString *)v38);
    v9 = (rglString *)((char *)v9 + 288);
  }
  while ( !v10 );
  v11 = 0.0;
  if ( v7 >= 0 )
  {
    v12 = rglString::char_p((rglString *)((char *)v9 - 144));
    v11 = strtod(v12, 0);
  }
LABEL_7:
  rglString::rglString((rglString *)v37, "tab_panel_posy");
  v13 = (rglString *)game_variables_ini;
  v14 = -1;
  do
  {
    if ( ++v14 >= (int)off_7B1498 )
    {
      v16 = 0.0;
      goto LABEL_13;
    }
    v15 = rglString::same_as(v13, (const rglString *)v37);
    v13 = (rglString *)((char *)v13 + 288);
  }
  while ( !v15 );
  v16 = 0.0;
  if ( v14 >= 0 )
  {
    v17 = rglString::char_p((rglString *)((char *)v13 - 144));
    v16 = strtod(v17, 0);
  }
LABEL_13:
  *(float *)v39 = v11;
  *(float *)&v39[1] = v16;
  rglWidget_base::set_position((_DWORD *)v2, v39);
  rglString::~rglString((rglString *)v37);
  rglString::~rglString((rglString *)v38);
  v18 = *(void (__fastcall **)(int, _DWORD *))(*(_DWORD *)v2 + 120);
  rglString::rglString((rglString *)v35, "tab_panel_sizex");
  v19 = (rglString *)game_variables_ini;
  v20 = -1;
  do
  {
    if ( ++v20 >= (int)off_7B1498 )
    {
      v22 = 0.0;
      goto LABEL_19;
    }
    v21 = rglString::same_as(v19, (const rglString *)v35);
    v19 = (rglString *)((char *)v19 + 288);
  }
  while ( !v21 );
  v22 = 0.0;
  if ( v20 >= 0 )
  {
    v23 = rglString::char_p((rglString *)((char *)v19 - 144));
    v22 = strtod(v23, 0);
  }
LABEL_19:
  rglString::rglString((rglString *)v34, "tab_panel_sizey");
  v24 = (rglString *)game_variables_ini;
  v25 = -1;
  while ( ++v25 < (int)off_7B1498 )
  {
    v26 = rglString::same_as(v24, (const rglString *)v34);
    v24 = (rglString *)((char *)v24 + 288);
    if ( v26 )
    {
      if ( v25 >= 0 )
      {
        v27 = rglString::char_p((rglString *)((char *)v24 - 144));
        v8 = strtod(v27, 0);
      }
      break;
    }
  }
  *(float *)v36 = v22;
  *(float *)&v36[1] = v8;
  v18(v2, v36);
  rglString::~rglString((rglString *)v34);
  rglString::~rglString((rglString *)v35);
  v28 = *(void (__fastcall **)(int, _DWORD, int))(*(_DWORD *)v2 + 144);
  rglString::rglString((rglString *)v33, "ui_options_bg");
  mesh = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm, (const rglString *)v33);
  copy = rglMesh::create_copy(mesh);
  v28(v2, 0, copy);
  rglString::~rglString((rglString *)v33);
  (*(void (__fastcall **)(rglContainer_widget *, int))(*(_DWORD *)a1 + 252))(a1, v2);
  return v2;
}
