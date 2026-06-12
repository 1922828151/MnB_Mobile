/*
 * func-name: _ZN9TiXmlNode12ReplaceChildEPS_RKS_
 * func-address: 0x236258
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall TiXmlNode::ReplaceChild(TiXmlNode *this, TiXmlNode *a2, const TiXmlNode *a3)
{
  int v5; // r7
  int v6; // r0
  int v7; // r6
  int v8; // r0
  int v9; // r0

  v5 = 0;
  if ( *((TiXmlNode **)a2 + 4) == this )
  {
    v6 = (*(int (__fastcall **)(const TiXmlNode *))(*(_DWORD *)a3 + 68))(a3);
    v7 = v6;
    if ( v6 )
    {
      *(_DWORD *)(v6 + 40) = *((_DWORD *)a2 + 10);
      *(_DWORD *)(v6 + 36) = *((_DWORD *)a2 + 9);
      v8 = *((_DWORD *)a2 + 10);
      if ( v8 )
        *(_DWORD *)(v8 + 36) = v7;
      else
        *((_DWORD *)this + 7) = v7;
      v9 = *((_DWORD *)a2 + 9);
      if ( v9 )
        *(_DWORD *)(v9 + 40) = v7;
      else
        *((_DWORD *)this + 6) = v7;
      if ( a2 )
        (*(void (__fastcall **)(TiXmlNode *))(*(_DWORD *)a2 + 4))(a2);
      v5 = v7;
      *(_DWORD *)(v7 + 16) = this;
    }
  }
  return v5;
}
