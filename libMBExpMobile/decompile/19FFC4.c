/*
 * func-name: _ZN22Presentation_container18add_listbox_objectEv
 * func-address: 0x19ffc4
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x50dac, 0x512bc, 0x51c88, 0x133480, 0x1f7274, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e318, 0x352b90, 0x352e0c, 0x3890b0
 */

int __fastcall Presentation_container::add_listbox_object(Presentation_container *this)
{
  int v1; // r10
  int v2; // r5
  rglString *v3; // r6
  int v4; // r0
  const char *v5; // r0
  float v6; // s0
  rglString *v7; // r6
  int v8; // r5
  int v9; // r0
  const char *v10; // r0
  float v11; // s0
  rglString *v12; // r6
  int v13; // r5
  int v14; // r0
  const char *v15; // r0
  float v16; // s0
  int v17; // r6
  rglString *v18; // r4
  float v19; // r5
  int v20; // r0
  const char *v21; // r0
  float v22; // s0
  int v23; // r6
  rglString *v24; // r4
  float v25; // r0
  int v26; // r0
  const char *v27; // r0
  float v28; // s0
  int v29; // r6
  rglString *v30; // r4
  float v31; // r5
  int v32; // r0
  const char *v33; // r0
  float v34; // s0
  int v35; // r6
  rglString *v36; // r4
  float v37; // r0
  int v38; // r0
  const char *v39; // r0
  float v40; // s0
  rglString *v41; // r6
  int v42; // r5
  int v43; // r0
  const char *v44; // r0
  float v45; // s16
  void (__fastcall *v46)(int, float *); // r2
  void (__fastcall *v47)(int, float *); // r8
  rglString *v48; // r6
  int v49; // r5
  int v50; // r0
  const char *v51; // r0
  float v52; // s16
  rglString *v53; // r6
  int v54; // r5
  int v55; // r0
  const char *v56; // r0
  float v57; // s0
  void (__fastcall *v58)(char *, int, _BYTE *); // r5
  int v59; // r0
  int v60; // r0
  _DWORD *v61; // r0
  int v62; // r1
  char *v63; // r4
  char *v64; // r6
  void *v65; // r8
  signed int v66; // r4
  __int64 v67; // r0
  unsigned int v68; // r5
  char *v69; // r7
  char v72[8]; // [sp+18h] [bp-8C0h] BYREF
  _BYTE v73[144]; // [sp+20h] [bp-8B8h] BYREF
  _BYTE v74[144]; // [sp+B0h] [bp-828h] BYREF
  _BYTE v75[144]; // [sp+140h] [bp-798h] BYREF
  float v76[2]; // [sp+1D0h] [bp-708h] BYREF
  float v77[2]; // [sp+1D8h] [bp-700h] BYREF
  _BYTE v78[144]; // [sp+1E0h] [bp-6F8h] BYREF
  _BYTE v79[144]; // [sp+270h] [bp-668h] BYREF
  _BYTE v80[144]; // [sp+300h] [bp-5D8h] BYREF
  _BYTE v81[144]; // [sp+390h] [bp-548h] BYREF
  _BYTE v82[144]; // [sp+420h] [bp-4B8h] BYREF
  _BYTE v83[144]; // [sp+4B0h] [bp-428h] BYREF
  _BYTE v84[144]; // [sp+540h] [bp-398h] BYREF
  _BYTE v85[144]; // [sp+5D0h] [bp-308h] BYREF
  _BYTE v86[144]; // [sp+660h] [bp-278h] BYREF
  _BYTE v87[144]; // [sp+6F0h] [bp-1E8h] BYREF
  _BYTE v88[144]; // [sp+780h] [bp-158h] BYREF
  _BYTE v89[200]; // [sp+810h] [bp-C8h] BYREF

  v1 = operator new(0x3D0u);
  rglString::rglString((rglString *)v89, "aa");
  rglContainer_widget::rglContainer_widget((rglContainer_widget *)v1, (const rglString *)v89);
  rglString::~rglString((rglString *)v89);
  *(_DWORD *)v1 = off_3D27D8;
  *(_DWORD *)(v1 + 884) = 0;
  *(_DWORD *)(v1 + 888) = 0;
  *(_DWORD *)(v1 + 892) = 0;
  *(_BYTE *)(v1 + 876) = 0;
  *(_DWORD *)(v1 + 696) = 0;
  *(_DWORD *)(v1 + 692) = 0;
  *(_DWORD *)(v1 + 940) = 1022202216;
  *(_DWORD *)(v1 + 936) = 1046998942;
  *(_DWORD *)(v1 + 944) = 1012739867;
  *(_DWORD *)(v1 + 952) = 1016296636;
  *(_DWORD *)(v1 + 948) = 1016296636;
  *(_DWORD *)(v1 + 960) = 1008981770;
  *(_DWORD *)(v1 + 956) = 1017370378;
  *(_BYTE *)(v1 + 964) = 0;
  *(_QWORD *)(v1 + 912) = 0;
  *(_QWORD *)(v1 + 920) = 0;
  *(_QWORD *)(v1 + 896) = 0;
  *(_QWORD *)(v1 + 904) = 0;
  *(_DWORD *)(v1 + 932) = 0;
  *(_DWORD *)(v1 + 928) = 0;
  rglString::rglString((rglString *)v88, "button_drop_child");
  *(_DWORD *)(v1 + 912) = rglResource_manager::get_mesh((rglResource_manager *)&rgl_rm, (const rglString *)v88);
  rglString::~rglString((rglString *)v88);
  rglString::rglString((rglString *)v87, "button_drop_child_clicked");
  *(_DWORD *)(v1 + 908) = rglResource_manager::get_mesh((rglResource_manager *)&rgl_rm, (const rglString *)v87);
  rglString::~rglString((rglString *)v87);
  rglString::rglString((rglString *)v86, "button_drop_child_hl");
  *(_DWORD *)(v1 + 916) = rglResource_manager::get_mesh((rglResource_manager *)&rgl_rm, (const rglString *)v86);
  rglString::~rglString((rglString *)v86);
  rglString::rglString((rglString *)v85, "combobox_child_button_size_x");
  v2 = -1;
  v3 = (rglString *)&game_variables_ini;
  do
  {
    if ( ++v2 >= (int)off_7B1498 )
    {
      v6 = 0.0;
      goto LABEL_8;
    }
    v4 = rglString::same_as(v3, (const rglString *)v85);
    v3 = (rglString *)((char *)v3 + 288);
  }
  while ( v4 != 1 );
  if ( v2 < 0 )
  {
    v6 = 0.0;
  }
  else
  {
    v5 = (const char *)rglString::char_p((rglString *)((char *)v3 - 144));
    v6 = strtod(v5, 0);
  }
LABEL_8:
  *(float *)(v1 + 936) = v6;
  rglString::~rglString((rglString *)v85);
  rglString::rglString((rglString *)v84, "combobox_child_button_size_y");
  v7 = (rglString *)&game_variables_ini;
  v8 = -1;
  do
  {
    if ( ++v8 >= (int)off_7B1498 )
    {
      v11 = 0.0;
      goto LABEL_15;
    }
    v9 = rglString::same_as(v7, (const rglString *)v84);
    v7 = (rglString *)((char *)v7 + 288);
  }
  while ( v9 != 1 );
  if ( v8 < 0 )
  {
    v11 = 0.0;
  }
  else
  {
    v10 = (const char *)rglString::char_p((rglString *)((char *)v7 - 144));
    v11 = strtod(v10, 0);
  }
LABEL_15:
  *(float *)(v1 + 940) = v11;
  rglString::~rglString((rglString *)v84);
  rglString::rglString((rglString *)v83, "combobox_child_button_position_x");
  v12 = (rglString *)&game_variables_ini;
  v13 = -1;
  do
  {
    if ( ++v13 >= (int)off_7B1498 )
    {
      v16 = 0.0;
      goto LABEL_22;
    }
    v14 = rglString::same_as(v12, (const rglString *)v83);
    v12 = (rglString *)((char *)v12 + 288);
  }
  while ( v14 != 1 );
  if ( v13 < 0 )
  {
    v16 = 0.0;
  }
  else
  {
    v15 = (const char *)rglString::char_p((rglString *)((char *)v12 - 144));
    v16 = strtod(v15, 0);
  }
LABEL_22:
  *(float *)(v1 + 944) = v16;
  rglString::~rglString((rglString *)v83);
  rglString::rglString((rglString *)v82, "combobox_child_button_text_size_x");
  v17 = -1;
  v18 = (rglString *)&game_variables_ini;
  while ( 1 )
  {
    ++v17;
    v19 = 0.0;
    if ( v17 >= (int)off_7B1498 )
      break;
    v20 = rglString::same_as(v18, (const rglString *)v82);
    v18 = (rglString *)((char *)v18 + 288);
    if ( v20 == 1 )
    {
      v19 = 0.0;
      if ( v17 >= 0 )
      {
        v21 = (const char *)rglString::char_p((rglString *)((char *)v18 - 144));
        v22 = strtod(v21, 0);
        v19 = v22;
      }
      break;
    }
  }
  rglString::rglString((rglString *)v81, "combobox_child_button_text_size_y");
  v23 = -1;
  v24 = (rglString *)&game_variables_ini;
  while ( 1 )
  {
    ++v23;
    v25 = 0.0;
    if ( v23 >= (int)off_7B1498 )
      break;
    v26 = rglString::same_as(v24, (const rglString *)v81);
    v24 = (rglString *)((char *)v24 + 288);
    if ( v26 == 1 )
    {
      v25 = 0.0;
      if ( v23 >= 0 )
      {
        v27 = (const char *)rglString::char_p((rglString *)((char *)v24 - 144));
        v28 = strtod(v27, 0);
        v25 = v28;
      }
      break;
    }
  }
  *(float *)(v1 + 948) = v19;
  *(float *)(v1 + 952) = v25;
  rglString::~rglString((rglString *)v81);
  rglString::~rglString((rglString *)v82);
  rglString::rglString((rglString *)v80, "combobox_child_button_text_position_x");
  v29 = -1;
  v30 = (rglString *)&game_variables_ini;
  while ( 1 )
  {
    ++v29;
    v31 = 0.0;
    if ( v29 >= (int)off_7B1498 )
      break;
    v32 = rglString::same_as(v30, (const rglString *)v80);
    v30 = (rglString *)((char *)v30 + 288);
    if ( v32 == 1 )
    {
      v31 = 0.0;
      if ( v29 >= 0 )
      {
        v33 = (const char *)rglString::char_p((rglString *)((char *)v30 - 144));
        v34 = strtod(v33, 0);
        v31 = v34;
      }
      break;
    }
  }
  rglString::rglString((rglString *)v79, "combobox_child_button_text_position_y");
  v35 = -1;
  v36 = (rglString *)&game_variables_ini;
  while ( 1 )
  {
    ++v35;
    v37 = 0.0;
    if ( v35 >= (int)off_7B1498 )
      break;
    v38 = rglString::same_as(v36, (const rglString *)v79);
    v36 = (rglString *)((char *)v36 + 288);
    if ( v38 == 1 )
    {
      v37 = 0.0;
      if ( v35 >= 0 )
      {
        v39 = (const char *)rglString::char_p((rglString *)((char *)v36 - 144));
        v40 = strtod(v39, 0);
        v37 = v40;
      }
      break;
    }
  }
  *(float *)(v1 + 956) = v31;
  *(float *)(v1 + 960) = v37;
  rglString::~rglString((rglString *)v79);
  rglString::~rglString((rglString *)v80);
  rglString::rglString((rglString *)v78, "combobox_text_size");
  v41 = (rglString *)&game_variables_ini;
  v42 = -1;
  do
  {
    if ( ++v42 >= (int)off_7B1498 )
    {
      v45 = 0.0;
      goto LABEL_49;
    }
    v43 = rglString::same_as(v41, (const rglString *)v78);
    v41 = (rglString *)((char *)v41 + 288);
  }
  while ( v43 != 1 );
  if ( v42 < 0 )
  {
    v45 = 0.0;
  }
  else
  {
    v44 = (const char *)rglString::char_p((rglString *)((char *)v41 - 144));
    v45 = strtod(v44, 0);
  }
LABEL_49:
  rglString::~rglString((rglString *)v78);
  v46 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v1 + 128);
  v77[0] = v45;
  v77[1] = v45;
  v46(v1, v77);
  v47 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v1 + 132);
  rglString::rglString((rglString *)v75, "combobox_text_position_x");
  v48 = (rglString *)&game_variables_ini;
  v49 = -1;
  do
  {
    if ( ++v49 >= (int)off_7B1498 )
    {
      v52 = 0.0;
      goto LABEL_56;
    }
    v50 = rglString::same_as(v48, (const rglString *)v75);
    v48 = (rglString *)((char *)v48 + 288);
  }
  while ( v50 != 1 );
  if ( v49 < 0 )
  {
    v52 = 0.0;
  }
  else
  {
    v51 = (const char *)rglString::char_p((rglString *)((char *)v48 - 144));
    v52 = strtod(v51, 0);
  }
LABEL_56:
  rglString::rglString((rglString *)v74, "combobox_text_position_y");
  v53 = (rglString *)&game_variables_ini;
  v54 = -1;
  do
  {
    if ( ++v54 >= (int)off_7B1498 )
    {
      v57 = 0.0;
      goto LABEL_63;
    }
    v55 = rglString::same_as(v53, (const rglString *)v74);
    v53 = (rglString *)((char *)v53 + 288);
  }
  while ( v55 != 1 );
  if ( v54 < 0 )
  {
    v57 = 0.0;
  }
  else
  {
    v56 = (const char *)rglString::char_p((rglString *)((char *)v53 - 144));
    v57 = strtod(v56, 0);
  }
LABEL_63:
  v76[0] = v52;
  v76[1] = v57;
  v47(v1, v76);
  rglString::~rglString((rglString *)v74);
  rglString::~rglString((rglString *)v75);
  v58 = *(void (__fastcall **)(char *, int, _BYTE *))(*(_DWORD *)v1 + 204);
  rglString::rglString((rglString *)v73, "");
  v58(v72, v1, v73);
  rglString::~rglString((rglString *)v73);
  v59 = *((_DWORD *)this + 12);
  if ( v59 < 0 )
    v60 = *((_DWORD *)this + 11);
  else
    v60 = *(_DWORD *)(*(_DWORD *)(*(_DWORD *)this + 4 * v59) + 1864);
  (*(void (__fastcall **)(int, int))(*(_DWORD *)v60 + 252))(v60, v1);
  v61 = (_DWORD *)*((_DWORD *)this + 1);
  if ( v61 == *((_DWORD **)this + 2) )
  {
    v65 = *(void **)this;
    v64 = 0;
    v66 = (signed int)v61 - *(_DWORD *)this;
    v67 = 0x100000001LL;
    if ( v66 >> 2 )
      HIDWORD(v67) = v66 >> 2;
    v68 = HIDWORD(v67) + (v66 >> 2);
    if ( !(v68 >> 30) )
      LODWORD(v67) = v68 >> 30;
    HIDWORD(v67) = v68 < v66 >> 2;
    if ( v67 )
      v68 = 0x3FFFFFFF;
    if ( v68 )
    {
      if ( v68 >= 0x40000000 )
        sub_3890B0();
      v64 = (char *)operator new(4 * v68);
    }
    v69 = &v64[4 * (v66 >> 2)];
    if ( v69 )
      *(_DWORD *)v69 = v1;
    if ( v66 >> 2 )
      memmove(v64, v65, v66);
    v63 = v69 + 4;
    if ( v65 )
      operator delete(v65);
    *(_DWORD *)this = v64;
    *((_DWORD *)this + 1) = v63;
    *((_DWORD *)this + 2) = &v64[4 * v68];
  }
  else
  {
    v62 = 0;
    if ( v61 )
    {
      *v61 = v1;
      v62 = *((_DWORD *)this + 1);
    }
    v63 = (char *)(v62 + 4);
    *((_DWORD *)this + 1) = v62 + 4;
    v64 = *(char **)this;
  }
  return ((v63 - v64) >> 2) - 1;
}
