/*
 * func-name: _ZNK9rglStringeqERKS_
 * func-address: 0x20e2b4
 * export-type: decompile
 * callers: none
 * callees: 0x51e20
 */

bool __fastcall rglString::operator==(int a1, int a2)
{
  return strcmp(*(const char **)(a1 + 4), *(const char **)(a2 + 4)) == 0;
}
