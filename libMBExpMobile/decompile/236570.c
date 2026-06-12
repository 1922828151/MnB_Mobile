/*
 * func-name: _ZNK9TiXmlNode15IterateChildrenEPKcPKS_
 * func-address: 0x236570
 * export-type: decompile
 * callers: none
 * callees: 0x51cd0, 0x51e20
 */

TiXmlNode **__fastcall TiXmlNode::IterateChildren(TiXmlNode *this, const char *s2, TiXmlNode **a3)
{
  TiXmlNode **v3; // r5
  TiXmlNode **v5; // r6
  int v6; // r5

  v3 = a3;
  if ( a3 )
  {
    if ( a3[4] != this )
      _assert2();
    do
    {
      v3 = (TiXmlNode **)v3[10];
      v5 = 0;
      if ( !v3 )
        break;
      v5 = v3;
    }
    while ( strcmp((const char *)v3[8] + 8, s2) );
  }
  else
  {
    v6 = *((_DWORD *)this + 6);
    v5 = 0;
    while ( v6 )
    {
      if ( !strcmp((const char *)(*(_DWORD *)(v6 + 32) + 8), s2) )
        return (TiXmlNode **)v6;
      v6 = *(_DWORD *)(v6 + 40);
    }
  }
  return v5;
}
