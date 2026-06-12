/*
 * func-name: _ZNK12TiXmlElement9StreamOutEP14TiXmlOutStream
 * func-address: 0x2380fc
 * export-type: decompile
 * callers: none
 * callees: 0x23502c
 */

size_t **__fastcall TiXmlElement::StreamOut(int a1, size_t **this)
{
  int v4; // r6
  _DWORD *i; // r6

  TiXmlString::append(this, "<", 1u);
  TiXmlString::append(this, (const char *)(*(_DWORD *)(a1 + 32) + 8), **(_DWORD **)(a1 + 32));
  v4 = *(_DWORD *)(a1 + 76);
  if ( v4 == a1 + 44 )
    v4 = 0;
  while ( v4 )
  {
    while ( 1 )
    {
      TiXmlString::append(this, " ", 1u);
      (*(void (__fastcall **)(int, size_t **))(*(_DWORD *)v4 + 16))(v4, this);
      v4 = *(_DWORD *)(v4 + 32);
      if ( **(_DWORD **)(v4 + 24) )
        break;
      if ( !**(_DWORD **)(v4 + 20) )
        goto LABEL_8;
    }
  }
LABEL_8:
  if ( !*(_DWORD *)(a1 + 24) )
    return TiXmlString::append(this, " />", 3u);
  TiXmlString::append(this, ">", 1u);
  for ( i = *(_DWORD **)(a1 + 24); i; i = (_DWORD *)i[10] )
    (*(void (__fastcall **)(_DWORD *, size_t **))(*i + 16))(i, this);
  TiXmlString::append(this, "</", 2u);
  TiXmlString::append(this, (const char *)(*(_DWORD *)(a1 + 32) + 8), **(_DWORD **)(a1 + 32));
  return TiXmlString::append(this, ">", 1u);
}
