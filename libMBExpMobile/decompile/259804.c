/*
 * func-name: _Z13fix_skeletonsv
 * func-address: 0x259804
 * export-type: decompile
 * callers: none
 * callees: 0x512bc, 0x51574, 0x51c7c, 0x20ddf0, 0x20df1c, 0x2598d0, 0x259cfc
 */

int fix_skeletons(void)
{
  _BYTE v1[148]; // [sp+0h] [bp-2B8h] BYREF
  char dest[512]; // [sp+94h] [bp-224h] BYREF

  strcpy(dest, patch_folder_path);
  strcat(dest, "Data/skeleton_bodies.xml");
  rglString::rglString((rglString *)v1, dest);
  rglSkel_body_manager::read_data(
    (rglSkel_body_manager *)&rgl_skel_body_manager,
    (const rglString *)mod_dir,
    (const rglString *)v1);
  rglString::~rglString((rglString *)v1);
  rglSkel_body_manager::do_fix_skeletons((rglSkel_body_manager *)&rgl_skel_body_manager);
  return _stack_chk_guard;
}
