/*
 * func-name: _ZNK12TiXmlComment6CopyToEPS_
 * func-address: 0x2395f8
 * export-type: decompile
 * callers: none
 * callees: 0x51c7c, 0x234f44
 */

int *__fastcall TiXmlComment::CopyTo(TiXmlComment *this, int **a2)
{
  const char *v4; // r6
  size_t v5; // r0
  int *result; // r0

  v4 = (const char *)(*((_DWORD *)this + 8) + 8);
  v5 = strlen(v4);
  TiXmlString::assign(a2 + 8, v4, v5);
  result = (int *)*((_DWORD *)this + 3);
  a2[3] = result;
  return result;
}
