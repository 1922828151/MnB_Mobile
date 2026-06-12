/*
 * func-name: _ZN13TiXmlDocument8SetErrorEiPKcP16TiXmlParsingData13TiXmlEncoding
 * func-address: 0x23c3c0
 * export-type: decompile
 * callers: 0x237a18, 0x238774, 0x238860, 0x238a60
 * callees: 0x51c7c, 0x51cd0, 0x234f44, 0x23b054
 */

int __fastcall TiXmlDocument::SetError(int a1, int a2, unsigned int a3, int *a4, int a5)
{
  int result; // r0
  const char *v10; // r7
  size_t v11; // r0
  bool v12; // zf
  int *v13; // r5
  int v14; // r1

  result = *(unsigned __int8 *)(a1 + 44);
  if ( !result )
  {
    if ( (unsigned int)(a2 - 1) >= 0xF )
      _assert2();
    *(_BYTE *)(a1 + 44) = 1;
    *(_DWORD *)(a1 + 48) = a2;
    v10 = TiXmlBase::errorString[a2];
    v11 = strlen(v10);
    TiXmlString::assign((int **)(a1 + 52), v10, v11);
    result = -1;
    v12 = a3 == 0;
    *(_DWORD *)(a1 + 64) = -1;
    if ( a3 )
      v12 = a4 == 0;
    *(_DWORD *)(a1 + 60) = -1;
    v13 = (int *)(a1 + 60);
    if ( !v12 )
    {
      TiXmlParsingData::Stamp(a4, a3, a5);
      result = *a4;
      v14 = a4[1];
      *v13 = *a4;
      v13[1] = v14;
    }
  }
  return result;
}
