/*
 * func-name: _ZNK9rglStringneEPKc
 * func-address: 0x20e2d8
 * export-type: decompile
 * callers: 0xd6e20, 0xdc644, 0xe0730, 0x13ea98, 0x1f6840, 0x1f88c0, 0x23f09c, 0x249ee4, 0x24a1c4, 0x24ca68, 0x24feec, 0x266dbc, 0x290b2c, 0x318fdc
 * callees: 0x51e20
 */

int __fastcall rglString::operator!=(int a1, const char *a2)
{
  int v2; // r12
  int v3; // r3
  _BOOL4 v4; // r2
  bool v5; // zf

  v2 = *(unsigned __int8 *)a2;
  v3 = *(_DWORD *)(a1 + 12);
  v4 = (v3 | v2) == 0;
  v5 = v3 == 0;
  if ( v3 )
    v5 = v2 == 0;
  if ( !v5 )
    v4 = strcmp(*(const char **)(a1 + 4), a2) == 0;
  return !v4;
}
