/*
 * func-name: _ZN9TiXmlBase9PutStringERK11TiXmlStringP14TiXmlOutStream
 * func-address: 0x2358dc
 * export-type: decompile
 * callers: none
 * callees: 0x23502c, 0x235938, 0x352dec
 */

void __fastcall TiXmlBase::PutString(TiXmlBase *a1, size_t **a2)
{
  bool v3; // zf
  void *v4; // [sp+0h] [bp-18h] BYREF

  v4 = &TiXmlString::nullrep_;
  TiXmlBase::PutString(a1, (const TiXmlString *)&v4, (TiXmlString *)&elf_hash_bucket[858]);
  TiXmlString::append(a2, &byte_8[(_DWORD)v4], *(_DWORD *)v4);
  v3 = v4 == &TiXmlString::nullrep_;
  if ( v4 != &TiXmlString::nullrep_ )
    v3 = v4 == 0;
  if ( !v3 )
    operator delete[](v4);
}
