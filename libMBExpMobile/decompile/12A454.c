/*
 * func-name: _ZN25Multiplayer_client_window27set_table_size_and_positionEv
 * func-address: 0x12a454
 * export-type: decompile
 * callers: 0x122c38, 0x12b1bc
 * callees: 0x512bc, 0x51c88, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e318, 0x2150bc, 0x217ab8
 */

int __fastcall Multiplayer_client_window::set_table_size_and_position(Multiplayer_client_window *this)
{
  float v2; // s20
  float v3; // s16
  float v4; // s18
  int v5; // r7
  rglString *v6; // r5
  int v7; // r0
  float v8; // s16
  const char *v9; // r0
  rglString *v10; // r5
  int v11; // r7
  int v12; // r0
  float v13; // s22
  const char *v14; // r0
  int v15; // r8
  rglString *v16; // r6
  int v17; // r4
  int v18; // r0
  float v19; // s22
  const char *v20; // r0
  rglString *v21; // r6
  int v22; // r4
  int v23; // r0
  const char *v24; // r0
  rglString *v25; // r6
  int v26; // r4
  float v27; // r11
  int v28; // r0
  const char *v29; // r0
  float v30; // s0
  rglString *v31; // r6
  int v32; // r4
  float v33; // s20
  int v34; // r0
  const char *v35; // r0
  int v36; // r0
  float v37; // s20
  rglString *v38; // r5
  int v39; // r4
  int v40; // r0
  float v41; // s0
  const char *v42; // r0
  rglTable_widget *v43; // r0
  int v44; // r7
  int v45; // r9
  rglString *v46; // r5
  int v47; // r0
  float v48; // s22
  const char *v49; // r0
  rglString *v50; // r5
  int v51; // r4
  int v52; // r0
  float v53; // s24
  const char *v54; // r0
  float v55; // s18
  rglString *v56; // r5
  int v57; // r4
  int v58; // r0
  const char *v59; // r0
  void (__fastcall *v61)(int, float *); // [sp+4h] [bp-61Ch]
  int v62; // [sp+4h] [bp-61Ch]
  _BYTE v63[144]; // [sp+10h] [bp-610h] BYREF
  _BYTE v64[144]; // [sp+A0h] [bp-580h] BYREF
  _BYTE v65[144]; // [sp+130h] [bp-4F0h] BYREF
  float v66[3]; // [sp+1C0h] [bp-460h] BYREF
  int v67; // [sp+1CCh] [bp-454h] BYREF
  _BYTE v68[144]; // [sp+1D0h] [bp-450h] BYREF
  _BYTE v69[144]; // [sp+260h] [bp-3C0h] BYREF
  _BYTE v70[144]; // [sp+2F0h] [bp-330h] BYREF
  _BYTE v71[128]; // [sp+380h] [bp-2A0h] BYREF
  _BYTE v72[144]; // [sp+410h] [bp-210h] BYREF
  float v73[2]; // [sp+4A0h] [bp-180h] BYREF
  _BYTE v74[144]; // [sp+4A8h] [bp-178h] BYREF
  _BYTE v75[232]; // [sp+538h] [bp-E8h] BYREF

  v2 = 0.0;
  v3 = 0.0;
  v4 = 0.0;
  if ( (*(int (__fastcall **)(_DWORD))(**((_DWORD **)this + 206) + 72))(*((_DWORD *)this + 206)) == 1 )
  {
    rglString::rglString((rglString *)v75, "multiplayer_client_filter_area_height");
    v5 = -1;
    v6 = (rglString *)&game_variables_ini;
    do
    {
      if ( ++v5 >= (int)off_7B1498 )
      {
        v8 = 0.0;
        goto LABEL_8;
      }
      v7 = rglString::same_as(v6, (const rglString *)v75);
      v6 = (rglString *)((char *)v6 + 288);
    }
    while ( v7 != 1 );
    v8 = 0.0;
    if ( v5 >= 0 )
    {
      v9 = (const char *)rglString::char_p((rglString *)((char *)v6 - 144));
      v8 = strtod(v9, 0);
    }
LABEL_8:
    rglString::~rglString((rglString *)v75);
    rglString::rglString((rglString *)v74, "multiplayer_client_filter_area_height2");
    v3 = 0.0 - v8;
    v10 = (rglString *)&game_variables_ini;
    v11 = -1;
    do
    {
      if ( ++v11 >= (int)off_7B1498 )
      {
        v13 = 0.0;
        goto LABEL_14;
      }
      v12 = rglString::same_as(v10, (const rglString *)v74);
      v10 = (rglString *)((char *)v10 + 288);
    }
    while ( v12 != 1 );
    v13 = 0.0;
    if ( v11 >= 0 )
    {
      v14 = (const char *)rglString::char_p((rglString *)((char *)v10 - 144));
      v13 = strtod(v14, 0);
    }
LABEL_14:
    rglString::~rglString((rglString *)v74);
    v4 = 0.0 - v13;
  }
  v15 = *((_DWORD *)this + 122);
  v61 = *(void (__fastcall **)(int, float *))(*(_DWORD *)v15 + 120);
  rglString::rglString((rglString *)v72, "multiplayer_client_servers_list_size_x");
  v16 = (rglString *)&game_variables_ini;
  v17 = -1;
  do
  {
    if ( ++v17 >= (int)off_7B1498 )
    {
      v19 = 0.0;
      goto LABEL_21;
    }
    v18 = rglString::same_as(v16, (const rglString *)v72);
    v16 = (rglString *)((char *)v16 + 288);
  }
  while ( v18 != 1 );
  v19 = 0.0;
  if ( v17 >= 0 )
  {
    v20 = (const char *)rglString::char_p((rglString *)((char *)v16 - 144));
    v19 = strtod(v20, 0);
  }
LABEL_21:
  rglString::rglString((rglString *)v71, "multiplayer_client_servers_list_size_y");
  v21 = (rglString *)&game_variables_ini;
  v22 = -1;
  while ( ++v22 < (int)off_7B1498 )
  {
    v23 = rglString::same_as(v21, (const rglString *)v71);
    v21 = (rglString *)((char *)v21 + 288);
    if ( v23 == 1 )
    {
      if ( v22 >= 0 )
      {
        v24 = (const char *)rglString::char_p((rglString *)((char *)v21 - 144));
        v2 = strtod(v24, 0);
      }
      break;
    }
  }
  v73[0] = v19;
  v73[1] = v3 + v2;
  v61(v15, v73);
  rglString::~rglString((rglString *)v71);
  rglString::~rglString((rglString *)v72);
  v62 = *((_DWORD *)this + 122);
  rglString::rglString((rglString *)v70, "multiplayer_client_servers_list_position_x");
  v25 = (rglString *)&game_variables_ini;
  v26 = -1;
  while ( 1 )
  {
    ++v26;
    v27 = 0.0;
    if ( v26 >= (int)off_7B1498 )
      break;
    v28 = rglString::same_as(v25, (const rglString *)v70);
    v25 = (rglString *)((char *)v25 + 288);
    if ( v28 == 1 )
    {
      v27 = 0.0;
      if ( v26 >= 0 )
      {
        v29 = (const char *)rglString::char_p((rglString *)((char *)v25 - 144));
        v30 = strtod(v29, 0);
        v27 = v30;
      }
      break;
    }
  }
  rglString::rglString((rglString *)v69, "multiplayer_client_servers_list_position_y");
  v31 = (rglString *)&game_variables_ini;
  v32 = -1;
  v33 = 0.0;
  while ( ++v32 < (int)off_7B1498 )
  {
    v34 = rglString::same_as(v31, (const rglString *)v69);
    v31 = (rglString *)((char *)v31 + 288);
    if ( v34 == 1 )
    {
      if ( v32 >= 0 )
      {
        v35 = (const char *)rglString::char_p((rglString *)((char *)v31 - 144));
        v33 = strtod(v35, 0);
      }
      break;
    }
  }
  *(float *)(v62 + 420) = v27;
  *(float *)(v62 + 424) = v4 + v33;
  v36 = *(_DWORD *)(v62 + 680);
  if ( v36 )
  {
    (*(void (__fastcall **)(int, int))(*(_DWORD *)v36 + 112))(v36, v62);
  }
  else
  {
    *(float *)(v62 + 412) = v27;
    *(float *)(v62 + 416) = v4 + v33;
  }
  (*(void (__fastcall **)(int))(*(_DWORD *)v62 + 116))(v62);
  rglString::~rglString((rglString *)v69);
  rglString::~rglString((rglString *)v70);
  *(float *)(*((_DWORD *)this + 122) + 5732) = -v4;
  rglString::rglString((rglString *)v68, "table_sort_icon_position_y_displacement_offset");
  v37 = 0.0;
  v38 = (rglString *)&game_variables_ini;
  v39 = -1;
  do
  {
    if ( ++v39 >= (int)off_7B1498 )
    {
      v41 = 0.0;
      goto LABEL_45;
    }
    v40 = rglString::same_as(v38, (const rglString *)v68);
    v38 = (rglString *)((char *)v38 + 288);
  }
  while ( v40 != 1 );
  v41 = 0.0;
  if ( v39 >= 0 )
  {
    v42 = (const char *)rglString::char_p((rglString *)((char *)v38 - 144));
    v41 = strtod(v42, 0);
  }
LABEL_45:
  *(float *)(*((_DWORD *)this + 122) + 5732) = v41 + *(float *)(*((_DWORD *)this + 122) + 5732);
  rglString::~rglString((rglString *)v68);
  v43 = (rglTable_widget *)*((_DWORD *)this + 122);
  v44 = -1;
  v67 = -1;
  rglTable_widget::sort_values(v43, &v67);
  v45 = *((_DWORD *)this + 121);
  rglString::rglString((rglString *)v65, "multiplayer_client_info_text_position_x");
  v46 = (rglString *)&game_variables_ini;
  do
  {
    if ( ++v44 >= (int)off_7B1498 )
    {
      v48 = 0.0;
      goto LABEL_51;
    }
    v47 = rglString::same_as(v46, (const rglString *)v65);
    v46 = (rglString *)((char *)v46 + 288);
  }
  while ( v47 != 1 );
  v48 = 0.0;
  if ( v44 >= 0 )
  {
    v49 = (const char *)rglString::char_p((rglString *)((char *)v46 - 144));
    v48 = strtod(v49, 0);
  }
LABEL_51:
  rglString::rglString((rglString *)v64, "multiplayer_client_servers_list_position_y");
  v50 = (rglString *)&game_variables_ini;
  v51 = -1;
  do
  {
    if ( ++v51 >= (int)off_7B1498 )
    {
      v53 = 0.0;
      goto LABEL_57;
    }
    v52 = rglString::same_as(v50, (const rglString *)v64);
    v50 = (rglString *)((char *)v50 + 288);
  }
  while ( v52 != 1 );
  v53 = 0.0;
  if ( v51 >= 0 )
  {
    v54 = (const char *)rglString::char_p((rglString *)((char *)v50 - 144));
    v53 = strtod(v54, 0);
  }
LABEL_57:
  rglString::rglString((rglString *)v63, "multiplayer_client_servers_list_size_y");
  v55 = v4 + v53;
  v56 = (rglString *)&game_variables_ini;
  v57 = -1;
  while ( ++v57 < (int)off_7B1498 )
  {
    v58 = rglString::same_as(v56, (const rglString *)v63);
    v56 = (rglString *)((char *)v56 + 288);
    if ( v58 == 1 )
    {
      if ( v57 >= 0 )
      {
        v59 = (const char *)rglString::char_p((rglString *)((char *)v56 - 144));
        v37 = strtod(v59, 0);
      }
      break;
    }
  }
  v66[0] = v48;
  v66[1] = v3 + (float)(v55 + v37);
  rglWidget_base::set_position(v45, v66);
  rglString::~rglString((rglString *)v63);
  rglString::~rglString((rglString *)v64);
  rglString::~rglString((rglString *)v65);
  return _stack_chk_guard;
}
