/*
 * func-name: _ZNK9TiXmlText6CopyToEPS_
 * func-address: 0x2399f8
 * export-type: decompile
 * callers: none
 * callees: 0x51c7c, 0x234f44
 */

int __fastcall TiXmlText::CopyTo(TiXmlText *this, int **a2)
{
  const char *v4; // r6
  size_t v5; // r0
  int result; // r0

  v4 = (const char *)(*((_DWORD *)this + 8) + 8);
  v5 = strlen(v4);
  TiXmlString::assign(a2 + 8, v4, v5);
  a2[3] = (int *)*((_DWORD *)this + 3);
  result = *((unsigned __int8 *)this + 44);
  *((_BYTE *)a2 + 44) = result;
  return result;
}
