/*
 * func-name: _ZNK12TiXmlComment9StreamOutEP14TiXmlOutStream
 * func-address: 0x239710
 * export-type: decompile
 * callers: none
 * callees: 0x23502c
 */

size_t **__fastcall TiXmlComment::StreamOut(int a1, size_t **this)
{
  TiXmlString::append(this, "<!--", 4u);
  TiXmlString::append(this, (const char *)(*(_DWORD *)(a1 + 32) + 8), **(_DWORD **)(a1 + 32));
  return TiXmlString::append(this, "-->", 3u);
}
