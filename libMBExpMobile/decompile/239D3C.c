/*
 * func-name: _ZN16TiXmlDeclarationaSERKS_
 * func-address: 0x239d3c
 * export-type: decompile
 * callers: none
 * callees: 0x51c7c, 0x234f44
 */

TiXmlString *__fastcall TiXmlDeclaration::operator=(int a1, int a2)
{
  _DWORD *v4; // r0
  _DWORD *v5; // r6
  size_t v6; // r0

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
  TiXmlString::assign((int **)(a1 + 44), (const char *)(*(_DWORD *)(a2 + 44) + 8), **(_DWORD **)(a2 + 44));
  TiXmlString::assign((int **)(a1 + 48), (const char *)(*(_DWORD *)(a2 + 48) + 8), **(_DWORD **)(a2 + 48));
  return TiXmlString::assign((int **)(a1 + 52), (const char *)(*(_DWORD *)(a2 + 52) + 8), **(_DWORD **)(a2 + 52));
}
