/*
 * func-name: _ZNK13TiXmlDocument5CloneEv
 * func-address: 0x238e54
 * export-type: decompile
 * callers: none
 * callees: 0x51c7c, 0x234f44, 0x235ec4, 0x352b90
 */

TiXmlNode *__fastcall TiXmlDocument::Clone(TiXmlDocument *this)
{
  int v2; // r5
  TiXmlNode *v3; // r4
  size_t v4; // r0
  size_t v5; // r0
  _DWORD *i; // r5
  TiXmlNode *v7; // r0

  v2 = operator new(0x48u);
  v3 = 0;
  *(_DWORD *)(v2 + 8) = -1;
  *(_DWORD *)(v2 + 4) = -1;
  *(_DWORD *)(v2 + 12) = 0;
  *(_DWORD *)(v2 + 32) = &TiXmlString::nullrep_;
  *(_DWORD *)(v2 + 36) = 0;
  *(_DWORD *)(v2 + 40) = 0;
  *(_QWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 24) = 0;
  *(_DWORD *)v2 = off_3D4248;
  *(_DWORD *)(v2 + 52) = &TiXmlString::nullrep_;
  *(_DWORD *)(v2 + 56) = 4;
  *(_DWORD *)(v2 + 60) = -1;
  *(_DWORD *)(v2 + 64) = -1;
  *(_BYTE *)(v2 + 68) = 0;
  *(_BYTE *)(v2 + 44) = 0;
  *(_DWORD *)(v2 + 48) = 0;
  TiXmlString::assign((int **)(v2 + 52), "", 0);
  *(_QWORD *)(v2 + 60) = 0;
  if ( v2 )
  {
    v3 = (TiXmlNode *)v2;
    v4 = strlen((const char *)(*((_DWORD *)this + 8) + 8));
    TiXmlString::assign((int **)(v2 + 32), (const char *)(*((_DWORD *)this + 8) + 8), v4);
    *(_DWORD *)(v2 + 12) = *((_DWORD *)this + 3);
    *(_BYTE *)(v2 + 44) = *((_BYTE *)this + 44);
    v5 = strlen((const char *)(*((_DWORD *)this + 13) + 8));
    TiXmlString::assign((int **)(v2 + 52), (const char *)(*((_DWORD *)this + 13) + 8), v5);
    for ( i = (_DWORD *)*((_DWORD *)this + 6); i; i = (_DWORD *)i[10] )
    {
      v7 = (TiXmlNode *)(*(int (__fastcall **)(_DWORD *))(*i + 68))(i);
      TiXmlNode::LinkEndChild(v3, v7);
    }
  }
  return v3;
}
