/*
 * func-name: _ZN14TiXmlAttribute4NextEv
 * func-address: 0x239038
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall TiXmlAttribute::Next(TiXmlAttribute *this)
{
  int v1; // r1
  int result; // r0

  v1 = *((_DWORD *)this + 8);
  if ( **(_DWORD **)(v1 + 24) )
    return *((_DWORD *)this + 8);
  result = 0;
  if ( **(_DWORD **)(v1 + 20) )
    return v1;
  return result;
}
