/*
 * func-name: _Z16process_ini_fileRKii
 * func-address: 0x2486b8
 * export-type: decompile
 * callers: 0x318278
 * callees: 0xb3790, 0x1fd5c0, 0x1fe61c, 0x245b24, 0x2489a4, 0x34e5e0
 */

int __fastcall process_ini_file(const int *a1, int a2)
{
  int v2; // r4
  int v3; // r6
  const int *v4; // r0
  int result; // r0
  int v6; // r4
  void (__fastcall *v7)(int *, const char *); // r2
  int v8; // r5
  const int *v9; // r0
  int v10; // [sp+4h] [bp-2Ch] BYREF
  int v11; // [sp+8h] [bp-28h] BYREF
  int v12; // [sp+Ch] [bp-24h] BYREF

  v2 = a2;
  v12 = a2;
  if ( a2 >= 1 )
  {
    v3 = dword_571490;
LABEL_4:
    process_ini_file_step(module_info_ini, &v12, 0);
    v2 = v12;
    goto LABEL_5;
  }
  Module_ini_options::reset_to_default((Module_ini_options *)module_ini_options);
  map_valid_max = 50.0;
  flt_177873C = 50.0;
  map_valid_min = -50.0;
  flt_1778744 = -50.0;
  option_display_wp = 1;
  dword_177874C = 1;
  dword_1778750 = 1;
  dword_1778754 = 1;
  dword_1778758 = 1;
  dword_177875C = 1;
  dword_1778760 = 1;
  module_version_no = 0;
  compatible_module_version_no = 0;
  compatible_savegame_module_version_no = 0;
  (*(void (__fastcall **)(int *, const char *))(rgl_log + 16))(&rgl_log, "\n Processing Ini File {\n");
  v4 = module_info_ini;
  v3 = dword_571490;
  if ( v2 >= 0 )
    goto LABEL_4;
  v11 = 0;
  if ( dword_571490 >= 1 )
  {
    do
    {
      process_ini_file_step(v4, &v11, 0);
      v4 = (const int *)(v11 + 1);
      v11 = (int)v4;
    }
    while ( (int)v4 < v3 );
  }
LABEL_5:
  if ( v2 < 0 || (result = v3 - 1, v2 == v3 - 1) )
  {
    if ( !dword_4512F4 )
    {
      (*(void (__fastcall **)(int *, const char *))(rgl_log + 16))(
        &rgl_log,
        "Module is not compatible with Warband, module will load all new compatibility resources.\n");
      v6 = Curl_ssl_config_matches("warband_compatibility.ini", "r");
      v7 = *(void (__fastcall **)(int *, const char *))(rgl_log + 16);
      if ( v6 )
      {
        v7(&rgl_log, "Loading compatibility resources: \n");
        rglIni_file::read(&compatibility_ini, v6);
        v8 = dword_691494;
        v9 = 0;
        v10 = 0;
        if ( dword_691494 >= 1 )
        {
          do
          {
            process_ini_file_step(v9, &v10, 1);
            v9 = (const int *)(v10 + 1);
            v10 = (int)v9;
          }
          while ( (int)v9 < v8 );
        }
      }
      else
      {
        v7(&rgl_log, "Could not load compatibility resources!\n");
      }
    }
    rglResource_manager::remove_gamma_from_mesh_vertex_colors((rglResource_manager *)rgl_rm);
    rglResource_manager::update_meshes_ordered((char **)rgl_rm);
    return (*(int (__fastcall **)(int *, const char *))(rgl_log + 16))(&rgl_log, "\n} //Processing Ini File Finished\n");
  }
  return result;
}
