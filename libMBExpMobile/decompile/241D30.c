/*
 * func-name: _ZN19rglGraphics_contextD1Ev
 * func-address: 0x241d30
 * export-type: decompile
 * callers: 0x54060
 * callees: 0x352e0c
 */

void __fastcall rglGraphics_context::~rglGraphics_context(rglGraphics_context *this)
{
  void *v2; // r0
  void *v3; // r0

  v2 = (void *)*((_DWORD *)this + 127);
  if ( v2 )
    operator delete(v2);
  v3 = (void *)*((_DWORD *)this + 124);
  if ( v3 )
    operator delete(v3);
}
