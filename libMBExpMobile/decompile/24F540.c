/*
 * func-name: _ZN17CMyD3DApplication17InitDeviceObjectsEv
 * func-address: 0x24f540
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0x1f0d5c, 0x1fc120, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e318, 0x24fc94, 0x24feec, 0x250290
 */

int __fastcall CMyD3DApplication::InitDeviceObjects(CMyD3DApplication *this)
{
  Application *v1; // r0
  int v2; // r6
  rglString *v3; // r5
  _BOOL4 v4; // r0
  int v5; // r6
  rglString *v6; // r4
  _BOOL4 v7; // r0
  int v8; // r6
  rglString *v9; // r4
  _BOOL4 v10; // r0
  int v11; // r6
  rglString *v12; // r4
  _BOOL4 v13; // r0
  int v14; // r6
  rglString *v15; // r4
  _BOOL4 v16; // r0
  int v17; // r6
  rglString *v18; // r4
  _BOOL4 v19; // r0
  int v20; // r6
  rglString *v21; // r4
  _BOOL4 v22; // r0
  int v23; // r6
  rglString *v24; // r4
  _BOOL4 v25; // r0
  int v26; // r6
  rglString *v27; // r4
  _BOOL4 v28; // r0
  int v29; // r6
  rglString *v30; // r4
  _BOOL4 v31; // r0
  int v32; // r6
  rglString *v33; // r4
  _BOOL4 v34; // r0
  int v35; // r6
  rglString *v36; // r4
  _BOOL4 v37; // r0
  int v39; // [sp+4h] [bp-6ECh] BYREF
  _BYTE v40[144]; // [sp+8h] [bp-6E8h] BYREF
  _BYTE v41[144]; // [sp+98h] [bp-658h] BYREF
  _BYTE v42[144]; // [sp+128h] [bp-5C8h] BYREF
  _BYTE v43[144]; // [sp+1B8h] [bp-538h] BYREF
  _BYTE v44[144]; // [sp+248h] [bp-4A8h] BYREF
  _BYTE v45[144]; // [sp+2D8h] [bp-418h] BYREF
  _BYTE v46[144]; // [sp+368h] [bp-388h] BYREF
  _BYTE v47[8]; // [sp+3F8h] [bp-2F8h] BYREF
  _BYTE v48[144]; // [sp+488h] [bp-268h] BYREF
  _BYTE v49[144]; // [sp+518h] [bp-1D8h] BYREF
  _BYTE v50[144]; // [sp+5A8h] [bp-148h] BYREF
  _BYTE v51[148]; // [sp+638h] [bp-B8h] BYREF

  rglGraphics_context::restore_device((rglGraphics_context *)&rgl_gc);
  byte_450AB4 = 0;
  v1 = (Application *)LODWORD(dbl_451220);
  rgl_HDR_mode_selected = HIDWORD(dbl_451220) != 0;
  if ( LODWORD(dbl_451220) )
    v1 = (Application *)((char *)&dword_0 + 1);
  rgl_DOF_mode_selected = (char)v1;
  Application::load_game_variables(v1);
  if ( rgl_HLSL_mode )
    initialize_dx_effect_Imp();
  rglString::rglString((rglString *)v51, "new_buffer_size_regular_ffp_static");
  v2 = -1;
  v3 = (rglString *)&game_variables_ini;
  while ( ++v2 < (int)off_7B1498 )
  {
    v4 = rglString::same_as(v3, (const rglString *)v51);
    v3 = (rglString *)((char *)v3 + 288);
    if ( v4 )
    {
      if ( v2 >= 0 )
        rglString::char_p((rglString *)((char *)v3 - 144));
      break;
    }
  }
  rglString::rglString((rglString *)v50, "new_buffer_size_regular_ffp_dynamic");
  v5 = -1;
  v6 = (rglString *)&game_variables_ini;
  while ( ++v5 < (int)off_7B1498 )
  {
    v7 = rglString::same_as(v6, (const rglString *)v50);
    v6 = (rglString *)((char *)v6 + 288);
    if ( v7 )
    {
      if ( v5 >= 0 )
        rglString::char_p((rglString *)((char *)v6 - 144));
      break;
    }
  }
  rglString::rglString((rglString *)v49, "new_buffer_size_regular_static");
  v8 = -1;
  v9 = (rglString *)&game_variables_ini;
  while ( ++v8 < (int)off_7B1498 )
  {
    v10 = rglString::same_as(v9, (const rglString *)v49);
    v9 = (rglString *)((char *)v9 + 288);
    if ( v10 )
    {
      if ( v8 >= 0 )
        rglString::char_p((rglString *)((char *)v9 - 144));
      break;
    }
  }
  rglString::rglString((rglString *)v48, "new_buffer_size_regular_dynamic");
  v11 = -1;
  v12 = (rglString *)&game_variables_ini;
  while ( ++v11 < (int)off_7B1498 )
  {
    v13 = rglString::same_as(v12, (const rglString *)v48);
    v12 = (rglString *)((char *)v12 + 288);
    if ( v13 )
    {
      if ( v11 >= 0 )
        rglString::char_p((rglString *)((char *)v12 - 144));
      break;
    }
  }
  rglString::rglString((rglString *)v47, "new_buffer_size_skinning_static");
  v14 = -1;
  v15 = (rglString *)&game_variables_ini;
  while ( ++v14 < (int)off_7B1498 )
  {
    v16 = rglString::same_as(v15, (const rglString *)v47);
    v15 = (rglString *)((char *)v15 + 288);
    if ( v16 )
    {
      if ( v14 >= 0 )
        rglString::char_p((rglString *)((char *)v15 - 144));
      break;
    }
  }
  rglString::rglString((rglString *)v46, "new_buffer_size_skinning_dynamic");
  v17 = -1;
  v18 = (rglString *)&game_variables_ini;
  while ( ++v17 < (int)off_7B1498 )
  {
    v19 = rglString::same_as(v18, (const rglString *)v46);
    v18 = (rglString *)((char *)v18 + 288);
    if ( v19 )
    {
      if ( v17 >= 0 )
        rglString::char_p((rglString *)((char *)v18 - 144));
      break;
    }
  }
  rglString::rglString((rglString *)v45, "new_buffer_size_normal_map_static");
  v20 = -1;
  v21 = (rglString *)&game_variables_ini;
  while ( ++v20 < (int)off_7B1498 )
  {
    v22 = rglString::same_as(v21, (const rglString *)v45);
    v21 = (rglString *)((char *)v21 + 288);
    if ( v22 )
    {
      if ( v20 >= 0 )
        rglString::char_p((rglString *)((char *)v21 - 144));
      break;
    }
  }
  rglString::rglString((rglString *)v44, "new_buffer_size_normal_map_dynamic");
  v23 = -1;
  v24 = (rglString *)&game_variables_ini;
  while ( ++v23 < (int)off_7B1498 )
  {
    v25 = rglString::same_as(v24, (const rglString *)v44);
    v24 = (rglString *)((char *)v24 + 288);
    if ( v25 )
    {
      if ( v23 >= 0 )
        rglString::char_p((rglString *)((char *)v24 - 144));
      break;
    }
  }
  rglString::rglString((rglString *)v43, "new_buffer_size_normal_map_skinning_static");
  v26 = -1;
  v27 = (rglString *)&game_variables_ini;
  while ( ++v26 < (int)off_7B1498 )
  {
    v28 = rglString::same_as(v27, (const rglString *)v43);
    v27 = (rglString *)((char *)v27 + 288);
    if ( v28 )
    {
      if ( v26 >= 0 )
        rglString::char_p((rglString *)((char *)v27 - 144));
      break;
    }
  }
  rglString::rglString((rglString *)v42, "new_buffer_size_normal_map_skinning_dynamic");
  v29 = -1;
  v30 = (rglString *)&game_variables_ini;
  while ( ++v29 < (int)off_7B1498 )
  {
    v31 = rglString::same_as(v30, (const rglString *)v42);
    v30 = (rglString *)((char *)v30 + 288);
    if ( v31 )
    {
      if ( v29 >= 0 )
        rglString::char_p((rglString *)((char *)v30 - 144));
      break;
    }
  }
  rglString::rglString((rglString *)v41, "new_buffer_size_dx7_regular_ffp_static");
  v32 = -1;
  v33 = (rglString *)&game_variables_ini;
  while ( ++v32 < (int)off_7B1498 )
  {
    v34 = rglString::same_as(v33, (const rglString *)v41);
    v33 = (rglString *)((char *)v33 + 288);
    if ( v34 )
    {
      if ( v32 >= 0 )
        rglString::char_p((rglString *)((char *)v33 - 144));
      break;
    }
  }
  rglString::rglString((rglString *)v40, "new_buffer_size_dx7_regular_ffp_dynamic");
  v35 = -1;
  v36 = (rglString *)&game_variables_ini;
  while ( ++v35 < (int)off_7B1498 )
  {
    v37 = rglString::same_as(v36, (const rglString *)v40);
    v36 = (rglString *)((char *)v36 + 288);
    if ( v37 )
    {
      if ( v35 >= 0 )
        rglString::char_p((rglString *)((char *)v36 - 144));
      break;
    }
  }
  rgl_renderer[0] = 0;
  rgl_renderer[1] = 1;
  rgl_renderer[2] = 2;
  rgl_renderer[3] = 3;
  dword_3E4F64 = 4;
  rglRenderer::restore_hardcoded_fxs_Imp((rglRenderer *)rgl_renderer);
  rglString::~rglString((rglString *)v40);
  rglString::~rglString((rglString *)v41);
  rglString::~rglString((rglString *)v42);
  rglString::~rglString((rglString *)v43);
  rglString::~rglString((rglString *)v44);
  rglString::~rglString((rglString *)v45);
  rglString::~rglString((rglString *)v46);
  rglString::~rglString((rglString *)v47);
  rglString::~rglString((rglString *)v48);
  rglString::~rglString((rglString *)v49);
  rglString::~rglString((rglString *)v50);
  rglString::~rglString((rglString *)v51);
  v39 = -1;
  rglResource_manager::init_resources((rglResource_manager *)rgl_rm, 1, (const rglString *)mod_dir, &v39);
  return 0;
}
