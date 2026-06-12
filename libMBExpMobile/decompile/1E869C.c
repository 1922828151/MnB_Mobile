/*
 * func-name: _Z16postfx_differentPK16rglPostFX_paramsS1_
 * func-address: 0x1e869c
 * export-type: decompile
 * callers: 0x1e8818, 0x1e88ac
 * callees: 0x20e318
 */

int __fastcall postfx_different(const rglPostFX_params *this, const rglPostFX_params *a2)
{
  int v3; // r3
  int result; // r0

  v3 = *((_DWORD *)this + 36);
  result = 1;
  if ( v3 == *((_DWORD *)a2 + 36)
    && *((_DWORD *)this + 37) == *((_DWORD *)a2 + 37)
    && fabsf(*((float *)this + 38) - *((float *)a2 + 38)) < 0.01
    && fabsf(*((float *)this + 39) - *((float *)a2 + 39)) < 0.01
    && fabsf(*((float *)this + 40) - *((float *)a2 + 40)) < 0.01
    && fabsf(*((float *)this + 42) - *((float *)a2 + 42)) < 0.01
    && fabsf(*((float *)this + 43) - *((float *)a2 + 43)) < 0.01
    && fabsf(*((float *)this + 44) - *((float *)a2 + 44)) < 0.01
    && fabsf(*((float *)this + 46) - *((float *)a2 + 46)) < 0.01
    && fabsf(*((float *)this + 47) - *((float *)a2 + 47)) < 0.01
    && fabsf(*((float *)this + 48) - *((float *)a2 + 48)) < 0.01
    && *((float *)this + 41) == *((float *)a2 + 41)
    && *((float *)this + 45) == *((float *)a2 + 45)
    && *((float *)this + 49) == *((float *)a2 + 49) )
  {
    return rglString::same_as(this, a2) ^ 1;
  }
  return result;
}
