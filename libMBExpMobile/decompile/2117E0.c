/*
 * func-name: _ZNK9rglString16rgl_find_last_ofEc
 * func-address: 0x2117e0
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglString::rgl_find_last_of(rglString *this, int a2)
{
  int v2; // lr
  int result; // r0
  int v4; // r12
  int v5; // r3

  v2 = *((_DWORD *)this + 3);
  if ( v2 < 1 )
    return *((_DWORD *)this + 3);
  v4 = *((_DWORD *)this + 1);
  v5 = 0;
  result = *((_DWORD *)this + 3);
  do
  {
    if ( *(unsigned __int8 *)(v4 + v5) == a2 )
      result = v5;
    ++v5;
  }
  while ( v5 < v2 );
  return result;
}
