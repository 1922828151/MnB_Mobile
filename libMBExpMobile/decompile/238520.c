/*
 * func-name: _ZN13TiXmlDocumentC2ERKS_
 * func-address: 0x238520
 * export-type: decompile
 * callers: none
 * callees: 0x51c7c, 0x234f44, 0x235ec4
 */

void __fastcall TiXmlDocument::TiXmlDocument(TiXmlDocument *this, const TiXmlDocument *a2)
{
  int **v4; // r7
  int **v5; // r6
  const char *v6; // r5
  size_t v7; // r0
  size_t v8; // r0
  _DWORD *i; // r5
  TiXmlNode *v10; // r0

  *((_DWORD *)this + 2) = -1;
  *((_DWORD *)this + 1) = -1;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 8) = &TiXmlString::nullrep_;
  v4 = (int **)((char *)this + 32);
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 0;
  *(_DWORD *)this = off_3D4248;
  *((_DWORD *)this + 13) = &TiXmlString::nullrep_;
  v5 = (int **)((char *)this + 52);
  *((_DWORD *)this + 15) = -1;
  *((_DWORD *)this + 16) = -1;
  v6 = (const char *)(*((_DWORD *)a2 + 8) + 8);
  v7 = strlen(v6);
  TiXmlString::assign(v4, v6, v7);
  *((_DWORD *)this + 3) = *((_DWORD *)a2 + 3);
  *((_BYTE *)v5 - 8) = *((_BYTE *)a2 + 44);
  v8 = strlen((const char *)(*((_DWORD *)a2 + 13) + 8));
  TiXmlString::assign(v5, (const char *)(*((_DWORD *)a2 + 13) + 8), v8);
  for ( i = (_DWORD *)*((_DWORD *)a2 + 6); i; i = (_DWORD *)i[10] )
  {
    v10 = (TiXmlNode *)(*(int (__fastcall **)(_DWORD *))(*i + 68))(i);
    TiXmlNode::LinkEndChild(this, v10);
  }
}
