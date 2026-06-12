/*
 * func-name: _ZN9TiXmlNode12LinkEndChildEPS_
 * func-address: 0x235ec4
 * export-type: decompile
 * callers: 0x2360b0, 0x236f94, 0x238520, 0x238624, 0x2386b4, 0x238e54, 0x23becc, 0x23d580
 * callees: 0x51cd0
 */

TiXmlNode *__fastcall TiXmlNode::LinkEndChild(TiXmlNode *this, TiXmlNode *a2)
{
  TiXmlNode *v4; // r0
  TiXmlNode *v5; // r6
  TiXmlNode *v6; // r7
  int v7; // r6
  int v8; // r7
  TiXmlNode *v9; // r5
  int v10; // r0
  TiXmlNode *result; // r0

  v4 = (TiXmlNode *)*((_DWORD *)a2 + 4);
  v5 = a2;
  if ( v4 )
  {
    v5 = a2;
    if ( v4 != this )
    {
      _assert2();
      v5 = a2;
    }
  }
  while ( !(*(int (__fastcall **)(TiXmlNode *))(*(_DWORD *)v5 + 44))(v5) )
  {
    v5 = (TiXmlNode *)*((_DWORD *)v5 + 4);
    if ( !v5 )
      goto LABEL_21;
  }
  if ( (*(int (__fastcall **)(TiXmlNode *))(*(_DWORD *)v5 + 44))(v5) )
  {
    v6 = a2;
    while ( !(*(int (__fastcall **)(TiXmlNode *))(*(_DWORD *)v6 + 44))(v6) )
    {
      v6 = (TiXmlNode *)*((_DWORD *)v6 + 4);
      v7 = 0;
      if ( !v6 )
        goto LABEL_13;
    }
    v7 = (*(int (__fastcall **)(TiXmlNode *))(*(_DWORD *)v6 + 44))(v6);
LABEL_13:
    v8 = 0;
    if ( this )
    {
      v9 = this;
      while ( !(*(int (__fastcall **)(TiXmlNode *))(*(_DWORD *)v9 + 44))(v9) )
      {
        v9 = (TiXmlNode *)*((_DWORD *)v9 + 4);
        if ( !v9 )
          goto LABEL_19;
      }
      v8 = (*(int (__fastcall **)(TiXmlNode *))(*(_DWORD *)v9 + 44))(v9);
    }
LABEL_19:
    if ( v7 != v8 )
      _assert2();
  }
LABEL_21:
  *((_DWORD *)a2 + 4) = this;
  *((_DWORD *)a2 + 9) = *((_DWORD *)this + 7);
  *((_DWORD *)a2 + 10) = 0;
  v10 = *((_DWORD *)this + 7);
  if ( v10 )
    *(_DWORD *)(v10 + 40) = a2;
  else
    *((_DWORD *)this + 6) = a2;
  result = a2;
  *((_DWORD *)this + 7) = a2;
  return result;
}
