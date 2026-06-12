/*
 * func-name: _ZNK9TiXmlText5BlankEv
 * func-address: 0x23da3c
 * export-type: decompile
 * callers: none
 * callees: 0x51334
 */

int __fastcall TiXmlText::Blank(TiXmlText *this)
{
  _DWORD *v2; // r0
  int v3; // r6
  int v4; // r5
  int result; // r0
  bool v6; // zf

  v2 = (_DWORD *)*((_DWORD *)this + 8);
  if ( !*v2 )
    return 1;
  v3 = 0;
  while ( 1 )
  {
    v4 = *((unsigned __int8 *)v2 + v3 + 8);
    result = isspace(v4);
    if ( !result )
    {
      v6 = v4 == 10;
      if ( v4 != 10 )
      {
        result = 0;
        v6 = v4 == 13;
      }
      if ( !v6 )
        break;
    }
    v2 = (_DWORD *)*((_DWORD *)this + 8);
    if ( (unsigned int)++v3 >= *v2 )
      return 1;
  }
  return result;
}
