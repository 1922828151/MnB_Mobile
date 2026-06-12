/*
 * func-name: _ZN9TiXmlNode11RemoveChildEPS_
 * func-address: 0x2362e8
 * export-type: decompile
 * callers: none
 * callees: 0x51cd0
 */

int __fastcall TiXmlNode::RemoveChild(TiXmlNode *this, TiXmlNode *a2)
{
  int v3; // r3
  int v4; // r2
  int v5; // r3
  int v6; // r2

  if ( *((TiXmlNode **)a2 + 4) == this )
  {
    v3 = *((_DWORD *)a2 + 10);
    v4 = *((_DWORD *)a2 + 9);
    if ( v3 )
      *(_DWORD *)(v3 + 36) = v4;
    else
      *((_DWORD *)this + 7) = v4;
    v5 = *((_DWORD *)a2 + 9);
    v6 = *((_DWORD *)a2 + 10);
    if ( v5 )
      *(_DWORD *)(v5 + 40) = v6;
    else
      *((_DWORD *)this + 6) = v6;
    if ( a2 )
      (*(void (__fastcall **)(TiXmlNode *))(*(_DWORD *)a2 + 4))(a2);
    return 1;
  }
  else
  {
    _assert2();
    return 0;
  }
}
