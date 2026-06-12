/*
 * func-name: _ZNK9rglStringeqEPKc
 * func-address: 0x20e270
 * export-type: decompile
 * callers: 0xb14cc, 0xb28dc, 0xc9668, 0xcd158, 0xcd4bc, 0xdc644, 0xde4e0, 0x113568, 0x143870, 0x1446b0, 0x1d3d7c, 0x1d40d4, 0x1d94e4, 0x1f88c0, 0x1fa328, 0x1fa70c, 0x200334, 0x216aac, 0x23fa3c, 0x24174c, 0x245b24, 0x24973c, 0x24c678, 0x24d05c, 0x24d208, 0x24d530, 0x2505ac, 0x251540, 0x252eb8, 0x256518, 0x25799c, 0x264468, 0x2900d0, 0x29f534, 0x2a5000, 0x2b54ac, 0x313a68, 0x3346cc
 * callees: 0x51e20
 */

bool __fastcall rglString::operator==(int a1, const char *a2)
{
  __int64 v3; // r2
  _BOOL4 result; // r0
  bool v5; // zf

  HIDWORD(v3) = *(unsigned __int8 *)a2;
  LODWORD(v3) = *(_DWORD *)(a1 + 12);
  result = v3 == 0;
  v5 = (_DWORD)v3 == 0;
  if ( (_DWORD)v3 )
    v5 = HIDWORD(v3) == 0;
  if ( !v5 )
    return strcmp(*(const char **)(a1 + 4), a2) == 0;
  return result;
}
