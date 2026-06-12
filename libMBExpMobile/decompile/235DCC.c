/*
 * func-name: _ZN9TiXmlNodeD2Ev
 * func-address: 0x235dcc
 * export-type: decompile
 * callers: 0x1e2a24, 0x1e2fc0, 0x1e5c10, 0x251c9c, 0x2598d0
 * callees: 0x352dec
 */

void __fastcall TiXmlNode::~TiXmlNode(TiXmlNode *this)
{
  _DWORD *v2; // r0
  _DWORD *v3; // r5
  int *v4; // r0
  bool v5; // zf

  *(_DWORD *)this = off_3D4048;
  v2 = (_DWORD *)*((_DWORD *)this + 6);
  if ( v2 )
  {
    do
    {
      v3 = (_DWORD *)v2[10];
      (*(void (__fastcall **)(_DWORD *))(*v2 + 4))(v2);
      v2 = v3;
    }
    while ( v3 );
  }
  v4 = (int *)*((_DWORD *)this + 8);
  v5 = v4 == &TiXmlString::nullrep_;
  if ( v4 != &TiXmlString::nullrep_ )
    v5 = v4 == 0;
  if ( !v5 )
    operator delete[](v4);
}
