/*
 * func-name: _ZN9TiXmlNode17InsertBeforeChildEPS_RKS_
 * func-address: 0x2360e0
 * export-type: decompile
 * callers: none
 * callees: 0x51cd0
 */

TiXmlNode *__fastcall TiXmlNode::InsertBeforeChild(TiXmlNode **this, TiXmlNode *a2, const TiXmlNode *a3)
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
        *((_DWORD *)v6 + 10) = a2;
        *((_DWORD *)v6 + 9) = *((_DWORD *)a2 + 9);
        v8 = *((_DWORD *)a2 + 9);
        if ( v8 )
        {
          *(_DWORD *)(v8 + 40) = v7;
        }
        else
        {
          if ( this[6] != a2 )
            _assert2();
          this[6] = v7;
        }
        v5 = v7;
        *((_DWORD *)a2 + 9) = v7;
      }
    }
  }
  return v5;
}
