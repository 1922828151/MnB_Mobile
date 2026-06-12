/*
 * func-name: _ZN19rglGraphics_context26set_diffuse_texture_earlyzEj
 * func-address: 0x1db0ec
 * export-type: decompile
 * callers: none
 * callees: 0x1db114
 */

int __fastcall rglGraphics_context::set_diffuse_texture_earlyz(rglGraphics_context *this, unsigned int a2)
{
  return rglGraphics_context::set_sampler_state(this, 9, a2, *((_DWORD *)this + 95), 0);
}
