/*
 * func-name: _ZN12rglShadowmapD1Ev
 * func-address: 0x241e50
 * export-type: decompile
 * callers: 0x54060
 * callees: 0x1bd2bc
 */

void __fastcall rglShadowmap::~rglShadowmap(rglShadowmap *this)
{
  rglRender_context::~rglRender_context((rglShadowmap *)((char *)this + 20));
}
