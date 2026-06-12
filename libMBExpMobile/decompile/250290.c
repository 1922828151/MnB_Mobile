/*
 * func-name: _Z24initialize_dx_effect_Impv
 * func-address: 0x250290
 * export-type: decompile
 * callers: 0x24f540, 0x25a1a4
 * callees: 0x1db38c, 0x1e2a24, 0x1e3440, 0x1fcfb4, 0x257f9c, 0x352b90, 0x352e0c
 */

int initialize_dx_effect_Imp(void)
{
  void *v0; // r4
  int v1; // r4
  int v2; // r1
  int result; // r0

  v0 = (void *)g_pEffect;
  if ( g_pEffect )
  {
    rglOpenGL_effect::~rglOpenGL_effect((rglOpenGL_effect *)g_pEffect);
    operator delete(v0);
    g_pEffect = 0;
  }
  v1 = operator new(0x54u);
  rglOpenGL_effect::rglOpenGL_effect(v1, 0);
  g_pEffect = v1;
  v2 = rglGraphics_context::restore_hlsl_handles((rglGraphics_context *)&rgl_gc);
  result = 1;
  if ( v2 == 1 )
  {
    rglResource_manager::invalidate_hlsl_techniques((int)rgl_rm);
    rglShadowmap::setup_size((rglShadowmap *)&rgl_shadow_map);
    *(float *)&dword_450F4C = 1.0 / (float)SLODWORD(flt_7B15FC);
    *(float *)&dword_450F68 = (float)SLODWORD(flt_7B15FC);
    return 0;
  }
  return result;
}
