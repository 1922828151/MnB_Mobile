/*
 * func-name: _ZNK14TiXmlAttribute5PrintEP7__sFILEi
 * func-address: 0x2390d4
 * export-type: decompile
 * callers: none
 * callees: 0x511d8, 0x235938, 0x352dec
 */

void __fastcall TiXmlAttribute::Print(int a1, FILE *a2, TiXmlString *a3)
{
  TiXmlString *v5; // r2
  int v6; // r1
  int v7; // r0
  char v8; // r2
  unsigned __int8 *v9; // r1
  int v10; // t1
  char *v11; // r3
  char *v12; // r2
  bool v13; // zf
  bool v14; // zf
  void *v15; // [sp+0h] [bp-28h] BYREF
  void *v16; // [sp+8h] [bp-20h] BYREF

  v16 = &TiXmlString::nullrep_;
  v15 = &TiXmlString::nullrep_;
  TiXmlBase::PutString((int **)(a1 + 20), (size_t **)&v16, a3);
  TiXmlBase::PutString((int **)(a1 + 24), (size_t **)&v15, v5);
  v6 = *(_DWORD *)(a1 + 24);
  if ( !*(_DWORD *)v6 || (v7 = v6 + 8, (v8 = *(_BYTE *)(v6 + 8)) == 0) )
  {
LABEL_6:
    v11 = (char *)v15 + 8;
    v12 = (char *)v16 + 8;
LABEL_7:
    fprintf(a2, "%s=\"%s\"", v12, v11, v15);
    goto LABEL_8;
  }
  v9 = (unsigned __int8 *)(v6 + 9);
  while ( v8 != 34 )
  {
    v10 = *v9++;
    v8 = v10;
    if ( !v10 )
      goto LABEL_6;
  }
  v12 = (char *)v16 + 8;
  v11 = (char *)v15 + 8;
  if ( &v9[-v7 - 1] == (unsigned __int8 *)-1 )
    goto LABEL_7;
  fprintf(a2, "%s='%s'", v12, v11, v15);
LABEL_8:
  v13 = v15 == &TiXmlString::nullrep_;
  if ( v15 != &TiXmlString::nullrep_ )
    v13 = v15 == 0;
  if ( !v13 )
    operator delete[](v15);
  v14 = v16 == &TiXmlString::nullrep_;
  if ( v16 != &TiXmlString::nullrep_ )
    v14 = v16 == 0;
  if ( !v14 )
    operator delete[](v16);
}
