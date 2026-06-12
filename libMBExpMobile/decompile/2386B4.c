/*
 * func-name: _ZN13TiXmlDocumentaSERKS_
 * func-address: 0x2386b4
 * export-type: decompile
 * callers: 0x1e2a24, 0x251c9c, 0x2598d0
 * callees: 0x51c7c, 0x234f44, 0x235ec4
 */

TiXmlString *__fastcall TiXmlDocument::operator=(int a1, int a2)
{
  _DWORD *v4; // r0
  _DWORD *v5; // r6
  size_t v6; // r0
  size_t v7; // r0
  TiXmlString *result; // r0
  _DWORD *i; // r5
  TiXmlNode *v10; // r0

  v4 = *(_DWORD **)(a1 + 24);
  if ( v4 )
  {
    do
    {
      v5 = (_DWORD *)v4[10];
      (*(void (__fastcall **)(_DWORD *))(*v4 + 4))(v4);
      v4 = v5;
    }
    while ( v5 );
  }
  *(_QWORD *)(a1 + 24) = 0;
  v6 = strlen((const char *)(*(_DWORD *)(a2 + 32) + 8));
  TiXmlString::assign((int **)(a1 + 32), (const char *)(*(_DWORD *)(a2 + 32) + 8), v6);
  *(_DWORD *)(a1 + 12) = *(_DWORD *)(a2 + 12);
  *(_BYTE *)(a1 + 44) = *(_BYTE *)(a2 + 44);
  v7 = strlen((const char *)(*(_DWORD *)(a2 + 52) + 8));
  result = TiXmlString::assign((int **)(a1 + 52), (const char *)(*(_DWORD *)(a2 + 52) + 8), v7);
  for ( i = *(_DWORD **)(a2 + 24); i; i = (_DWORD *)i[10] )
  {
    v10 = (TiXmlNode *)(*(int (__fastcall **)(_DWORD *))(*i + 68))(i);
    result = TiXmlNode::LinkEndChild((TiXmlNode *)a1, v10);
  }
  return result;
}
