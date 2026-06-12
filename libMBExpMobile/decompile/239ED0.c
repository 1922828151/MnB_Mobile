/*
 * func-name: _ZNK16TiXmlDeclaration9StreamOutEP14TiXmlOutStream
 * func-address: 0x239ed0
 * export-type: decompile
 * callers: none
 * callees: 0x23502c, 0x235938, 0x352dec
 */

size_t **__fastcall TiXmlDeclaration::StreamOut(int **a1, size_t **this)
{
  TiXmlString *v4; // r2
  bool v5; // zf
  TiXmlString *v6; // r2
  bool v7; // zf
  int **v8; // r5
  int *v9; // t1
  TiXmlString *v10; // r2
  bool v11; // zf
  void *v13; // [sp+0h] [bp-30h] BYREF
  void *v14; // [sp+8h] [bp-28h] BYREF
  void *v15; // [sp+10h] [bp-20h] BYREF

  TiXmlString::append(this, "<?xml ", 6u);
  if ( *a1[11] )
  {
    TiXmlString::append(this, "version=\"", 9u);
    v13 = &TiXmlString::nullrep_;
    TiXmlBase::PutString(a1 + 11, (size_t **)&v13, v4);
    TiXmlString::append(this, &byte_8[(_DWORD)v13], *(_DWORD *)v13);
    v5 = v13 == &TiXmlString::nullrep_;
    if ( v13 != &TiXmlString::nullrep_ )
      v5 = v13 == 0;
    if ( !v5 )
      operator delete[](v13);
    TiXmlString::append(this, "\" ", 2u);
  }
  if ( *a1[12] )
  {
    TiXmlString::append(this, "encoding=\"", 0xAu);
    v14 = &TiXmlString::nullrep_;
    TiXmlBase::PutString(a1 + 12, (size_t **)&v14, v6);
    TiXmlString::append(this, &byte_8[(_DWORD)v14], *(_DWORD *)v14);
    v7 = v14 == &TiXmlString::nullrep_;
    if ( v14 != &TiXmlString::nullrep_ )
      v7 = v14 == 0;
    if ( !v7 )
      operator delete[](v14);
    TiXmlString::append(this, "\" ", 2u);
  }
  v9 = a1[13];
  v8 = a1 + 13;
  if ( *v9 )
  {
    TiXmlString::append(this, "standalone=\"", 0xCu);
    v15 = &TiXmlString::nullrep_;
    TiXmlBase::PutString(v8, (size_t **)&v15, v10);
    TiXmlString::append(this, &byte_8[(_DWORD)v15], *(_DWORD *)v15);
    v11 = v15 == &TiXmlString::nullrep_;
    if ( v15 != &TiXmlString::nullrep_ )
      v11 = v15 == 0;
    if ( !v11 )
      operator delete[](v15);
    TiXmlString::append(this, "\" ", 2u);
  }
  return TiXmlString::append(this, "?>", 2u);
}
