/*
 * func-name: _ZN19rglResource_manager30get_free_depth_stencil_surfaceEii10_D3DFORMAT20_D3DMULTISAMPLE_TYPE
 * func-address: 0x1f497c
 * export-type: decompile
 * callers: 0x1ebec4, 0x233f84, 0x25b004, 0x25b4c4
 * callees: 0x1f49a4
 */

int __fastcall rglResource_manager::get_free_depth_stencil_surface(int a1, int a2, int a3, int a4, int a5)
{
  return rglResource_manager::get_free_render_target_texture(a1, a2, a3, a4, 2, 0, a5);
}
