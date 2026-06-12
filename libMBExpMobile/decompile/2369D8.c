/*
 * func-name: _ZN17TiXmlAttributeSet6RemoveEP14TiXmlAttribute
 * func-address: 0x2369d8
 * export-type: decompile
 * callers: none
 * callees: 0x51cd0
 */

int __fastcall TiXmlAttributeSet::Remove(TiXmlAttributeSet *this, TiXmlAttribute *a2)
{
  TiXmlAttributeSet *v2; // r3
  TiXmlAttribute *v3; // r2
  int result; // r0

  v2 = (TiXmlAttributeSet *)*((_DWORD *)this + 8);
  while ( 1 )
  {
    v3 = v2;
    if ( v2 == this )
      break;
    v2 = (TiXmlAttributeSet *)*((_DWORD *)v2 + 8);
    if ( v3 == a2 )
    {
      *(_DWORD *)(*((_DWORD *)a2 + 7) + 32) = v2;
      result = *((_DWORD *)v3 + 8);
      *(_DWORD *)(result + 28) = *((_DWORD *)a2 + 7);
      *((_DWORD *)v3 + 8) = 0;
      *((_DWORD *)a2 + 7) = 0;
      return result;
    }
  }
  return _assert2();
}
