/*
 * func-name: _ZNK9TiXmlText9StreamOutEP14TiXmlOutStream
 * func-address: 0x239934
 * export-type: decompile
 * callers: none
 * callees: 0x23502c, 0x235938, 0x352dec
 */

void __fastcall TiXmlText::StreamOut(int a1, size_t **this, TiXmlString *a3)
{
  bool v5; // zf
  void *v6; // [sp+0h] [bp-18h] BYREF

  if ( *(_BYTE *)(a1 + 44) )
  {
    TiXmlString::append(this, "<![CDATA[", 9u);
    TiXmlString::append(this, (const char *)(*(_DWORD *)(a1 + 32) + 8), **(_DWORD **)(a1 + 32));
    TiXmlString::append(this, "]]>", 3u);
  }
  else
  {
    v6 = &TiXmlString::nullrep_;
    TiXmlBase::PutString((int **)(a1 + 32), (size_t **)&v6, a3);
    TiXmlString::append(this, &byte_8[(_DWORD)v6], *(_DWORD *)v6);
    v5 = v6 == &TiXmlString::nullrep_;
    if ( v6 != &TiXmlString::nullrep_ )
      v5 = v6 == 0;
    if ( !v5 )
      operator delete[](v6);
  }
}
