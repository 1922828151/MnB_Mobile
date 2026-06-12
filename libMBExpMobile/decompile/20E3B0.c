/*
 * func-name: _ZNK9rglStringleERKS_
 * func-address: 0x20e3b0
 * export-type: decompile
 * callers: none
 * callees: 0x51e20
 */

bool __fastcall rglString::operator<=(int a1, int a2)
{
  _BOOL4 result; // r0

  result = 1;
  if ( *(_DWORD *)(a1 + 12) )
  {
    result = 0;
    if ( *(_DWORD *)(a2 + 12) )
      return strcmp(*(const char **)(a1 + 4), *(const char **)(a2 + 4)) < 1;
  }
  return result;
}
