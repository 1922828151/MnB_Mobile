/*
 * func-name: _ZNK9TiXmlText5PrintEP7__sFILEi
 * func-address: 0x23981c
 * export-type: decompile
 * callers: none
 * callees: 0x5101c, 0x510ac, 0x5170c, 0x235938, 0x352dec
 */

void __fastcall TiXmlText::Print(int a1, FILE *stream, TiXmlString *a3)
{
  int v4; // r6
  bool v6; // zf
  void *v7; // [sp+0h] [bp-20h] BYREF

  v4 = (int)a3;
  if ( *(_BYTE *)(a1 + 44) )
  {
    fputc(10, stream);
    if ( v4 >= 1 )
    {
      do
      {
        fwrite("    ", 4u, 1u, stream);
        --v4;
      }
      while ( v4 );
    }
    fwrite("<![CDATA[", 9u, 1u, stream);
    fputs((const char *)(*(_DWORD *)(a1 + 32) + 8), stream);
    fwrite("]]>\n", 4u, 1u, stream);
  }
  else
  {
    v7 = &TiXmlString::nullrep_;
    TiXmlBase::PutString((int **)(a1 + 32), (size_t **)&v7, a3);
    fputs((const char *)v7 + 8, stream);
    v6 = v7 == &TiXmlString::nullrep_;
    if ( v7 != &TiXmlString::nullrep_ )
      v6 = v7 == 0;
    if ( !v6 )
      operator delete[](v7);
  }
}
