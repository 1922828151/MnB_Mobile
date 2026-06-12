/*
 * func-name: _ZN9TiXmlBase8ReadNameEPKcP11TiXmlString13TiXmlEncoding
 * func-address: 0x23b460
 * export-type: decompile
 * callers: 0x23cb38, 0x23dfec
 * callees: 0x50f44, 0x51a9c, 0x51cd0, 0x234f44, 0x23502c
 */

_BYTE *__fastcall TiXmlBase::ReadName(_BYTE *a1, int **this)
{
  int v4; // r6
  unsigned int v5; // r0
  unsigned int v6; // r0
  int v7; // r1
  bool v8; // zf
  char v10; // [sp+7h] [bp-11h] BYREF

  v4 = 0;
  TiXmlString::assign(this, "", 0);
  if ( a1 )
  {
    v5 = (unsigned __int8)*a1;
    if ( *a1 && (v5 > 0x7E || isalpha(v5) || *a1 == 95) )
    {
      while ( 1 )
      {
        v6 = (unsigned __int8)*a1;
        if ( !*a1 )
          break;
        if ( v6 <= 0x7E )
        {
          v7 = isalnum(v6);
          v6 = (unsigned __int8)*a1;
          if ( !v7 && (unsigned __int8)(v6 - 45) >= 2u )
          {
            v8 = v6 == 58;
            if ( v6 != 58 )
              v8 = v6 == 95;
            if ( !v8 )
              break;
          }
        }
        v10 = v6;
        TiXmlString::append((size_t **)this, &v10, 1u);
        ++a1;
      }
      return a1;
    }
  }
  else
  {
    _assert2();
  }
  return (_BYTE *)v4;
}
