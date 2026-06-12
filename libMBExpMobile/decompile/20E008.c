/*
 * func-name: _ZNK9rglString8buffer_pEv
 * func-address: 0x20e008
 * export-type: decompile
 * callers: 0xc43c4
 * callees: none
 */

char *__fastcall rglString::buffer_p(rglString *this)
{
  char *result; // r0
  int v3; // r2
  int v4; // t1

  v4 = *((_DWORD *)this + 1);
  result = (char *)this + 4;
  v3 = v4;
  if ( v4 )
    return (char *)(v3 + *(_DWORD *)this);
  return result;
}
