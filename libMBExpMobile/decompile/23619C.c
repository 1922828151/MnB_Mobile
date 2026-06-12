/*
 * func-name: _ZN9TiXmlNode16InsertAfterChildEPS_RKS_
 * func-address: 0x23619c
 * export-type: decompile
 * callers: none
 * callees: 0x51cd0
 */

TiXmlNode *__fastcall TiXmlNode::InsertAfterChild(TiXmlNode **this, TiXmlNode *a2, const TiXmlNode *a3)
{
  TiXmlNode *v5; // r7
  TiXmlNode *v6; // r0
  TiXmlNode *v7; // r6
  int v8; // r0

  v5 = 0;
  if ( a2 )
  {
    if ( *((TiXmlNode ***)a2 + 4) == this )
    {
      v6 = (TiXmlNode *)(*(int (__fastcall **)(const TiXmlNode *))(*(_DWORD *)a3 + 68))(a3);
      v7 = v6;
      if ( v6 )
      {
        *((_DWORD *)v6 + 4) = this;
        *((_DWORD *)v6 + 9) = a2;
        *((_DWORD *)v6 + 10) = *((_DWORD *)a2 + 10);
        v8 = *((_DWORD *)a2 + 10);
        if ( v8 )
        {
          *(_DWORD *)(v8 + 36) = v7;
        }
        else
        {
          if ( this[7] != a2 )
            _assert2();
          this[7] = v7;
        }
        v5 = v7;
        *((_DWORD *)a2 + 10) = v7;
      }
    }
  }
  return v5;
}
