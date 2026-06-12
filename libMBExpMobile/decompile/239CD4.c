/*
 * func-name: _ZNK16TiXmlDeclaration6CopyToEPS_
 * func-address: 0x239cd4
 * export-type: decompile
 * callers: none
 * callees: 0x51c7c, 0x234f44
 */

TiXmlString *__fastcall TiXmlDeclaration::CopyTo(TiXmlDeclaration *this, int **a2)
{
  int v4; // r6
  size_t v5; // r0

  v4 = *((_DWORD *)this + 8) + 8;
  v5 = strlen((const char *)v4);
  TiXmlString::assign(a2 + 8, (const char *)v4, v5);
  a2[3] = (int *)*((_DWORD *)this + 3);
  TiXmlString::assign(a2 + 11, (const char *)(*((_DWORD *)this + 11) + 8), **((_DWORD **)this + 11));
  TiXmlString::assign(a2 + 12, (const char *)(*((_DWORD *)this + 12) + 8), **((_DWORD **)this + 12));
  return TiXmlString::assign(a2 + 13, (const char *)(*((_DWORD *)this + 13) + 8), **((_DWORD **)this + 13));
}
