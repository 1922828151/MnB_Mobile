/*
 * func-name: _ZN14TiXmlAttribute8PreviousEv
 * func-address: 0x2390a0
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall TiXmlAttribute::Previous(TiXmlAttribute *this)
{
  int v1; // r1
  int result; // r0

  v1 = *((_DWORD *)this + 7);
  if ( **(_DWORD **)(v1 + 24) )
    return *((_DWORD *)this + 7);
  result = 0;
  if ( **(_DWORD **)(v1 + 20) )
    return v1;
  return result;
}
