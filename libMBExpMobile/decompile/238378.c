/*
 * func-name: _ZNK12TiXmlElement7GetTextEv
 * func-address: 0x238378
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall TiXmlElement::GetText(TiXmlElement *this)
{
  int v1; // r0
  int v2; // r4
  int v3; // r0

  v1 = *((_DWORD *)this + 6);
  v2 = 0;
  if ( v1 )
  {
    v3 = (*(int (__fastcall **)(int))(*(_DWORD *)v1 + 36))(v1);
    if ( v3 )
      return *(_DWORD *)(v3 + 32) + 8;
  }
  return v2;
}
