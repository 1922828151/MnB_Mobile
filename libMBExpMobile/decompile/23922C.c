/*
 * func-name: _ZNK14TiXmlAttribute9StreamOutEP14TiXmlOutStream
 * func-address: 0x23922c
 * export-type: decompile
 * callers: none
 * callees: 0x23502c, 0x235938, 0x352dec
 */

size_t **__fastcall TiXmlAttribute::StreamOut(int a1, size_t **a2)
{
  int v3; // r2
  int **v4; // r9
  int v5; // r1
  char v6; // r3
  unsigned __int8 *v7; // r2
  int v8; // t1
  TiXmlString *v9; // r2
  int v10; // r6
  bool v11; // zf
  const char *v12; // r6
  TiXmlString *v13; // r2
  bool v14; // zf
  TiXmlString *v15; // r2
  bool v16; // zf
  void *v18; // [sp+0h] [bp-38h] BYREF
  void *v19; // [sp+8h] [bp-30h] BYREF
  void *v20; // [sp+10h] [bp-28h] BYREF

  v4 = (int **)(a1 + 24);
  v3 = *(_DWORD *)(a1 + 24);
  if ( !*(_DWORD *)v3 )
  {
    v9 = (TiXmlString *)(elf_hash_bucket + 1544);
    goto LABEL_8;
  }
  v5 = v3 + 8;
  v6 = *(_BYTE *)(v3 + 8);
  if ( !v6 )
  {
LABEL_6:
    v9 = (TiXmlString *)(elf_hash_bucket + 1544);
LABEL_8:
    v10 = -1;
    goto LABEL_10;
  }
  v7 = (unsigned __int8 *)(v3 + 9);
  while ( v6 != 34 )
  {
    v8 = *v7++;
    v6 = v8;
    if ( !v8 )
      goto LABEL_6;
  }
  v9 = (TiXmlString *)(v7 - 1);
  v10 = (int)v9 - v5;
LABEL_10:
  v18 = &TiXmlString::nullrep_;
  TiXmlBase::PutString((int **)(a1 + 20), (size_t **)&v18, v9);
  TiXmlString::append(a2, &byte_8[(_DWORD)v18], *(_DWORD *)v18);
  v11 = v18 == &TiXmlString::nullrep_;
  if ( v18 != &TiXmlString::nullrep_ )
    v11 = v18 == 0;
  if ( !v11 )
    operator delete[](v18);
  TiXmlString::append(a2, "=", 1u);
  if ( v10 == -1 )
  {
    v12 = "\"";
    TiXmlString::append(a2, "\"", 1u);
    v20 = &TiXmlString::nullrep_;
    TiXmlBase::PutString(v4, (size_t **)&v20, v13);
    TiXmlString::append(a2, &byte_8[(_DWORD)v20], *(_DWORD *)v20);
    v14 = v20 == &TiXmlString::nullrep_;
    if ( v20 != &TiXmlString::nullrep_ )
      v14 = v20 == 0;
    if ( !v14 )
      operator delete[](v20);
  }
  else
  {
    v12 = "'";
    TiXmlString::append(a2, "'", 1u);
    v19 = &TiXmlString::nullrep_;
    TiXmlBase::PutString(v4, (size_t **)&v19, v15);
    TiXmlString::append(a2, &byte_8[(_DWORD)v19], *(_DWORD *)v19);
    v16 = v19 == &TiXmlString::nullrep_;
    if ( v19 != &TiXmlString::nullrep_ )
      v16 = v19 == 0;
    if ( !v16 )
      operator delete[](v19);
  }
  return TiXmlString::append(a2, v12, 1u);
}
