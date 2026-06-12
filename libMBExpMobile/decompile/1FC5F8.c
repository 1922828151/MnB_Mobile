/*
 * func-name: _ZN19rglResource_manager27restore_hlsl_techniques_ImpEP16rglOpenGL_effect
 * func-address: 0x1fc5f8
 * export-type: decompile
 * callers: 0x25a1a4
 * callees: 0x1fd180
 */

rglHLSLTechnique **__fastcall rglResource_manager::restore_hlsl_techniques_Imp(
        rglResource_manager *this,
        rglOpenGL_effect *a2)
{
  rglHLSLTechnique **i; // r6
  rglHLSLTechnique *v5; // t1
  rglHLSLTechnique **result; // r0

  for ( i = (rglHLSLTechnique **)*((_DWORD *)this + 296); ; ++i )
  {
    result = (rglHLSLTechnique **)*((_DWORD *)this + 297);
    if ( i == result )
      break;
    v5 = *i;
    rglHLSLTechnique::restore(v5, a2);
  }
  return result;
}
