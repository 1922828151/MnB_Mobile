/*
 * func-name: _ZN9TiXmlBase14SkipWhiteSpaceEPKc13TiXmlEncoding
 * func-address: 0x23b354
 * export-type: decompile
 * callers: none
 * callees: 0x51334
 */

unsigned __int8 *__fastcall TiXmlBase::SkipWhiteSpace(unsigned __int8 *a1, int a2)
{
  unsigned __int8 *v2; // r4
  bool v3; // zf
  unsigned __int8 *v4; // r5
  int v5; // r4
  int v6; // r0
  bool v7; // zf
  int v8; // t1
  int v10; // r1
  int v11; // r5
  int v12; // r0
  bool v13; // zf

  v2 = a1;
  v3 = a1 == 0;
  if ( a1 )
    a1 = (unsigned __int8 *)*a1;
  v4 = 0;
  if ( !v3 )
    v3 = a1 == 0;
  if ( v3 )
    return v4;
  if ( a2 != 1 )
  {
    v4 = v2;
    do
    {
      v5 = (unsigned __int8)a1;
      v6 = isspace((unsigned __int8)a1);
      if ( !v6 && v5 != 10 )
      {
        v7 = v5 == 13;
        if ( v5 != 13 )
        {
          v6 = *v4;
          v7 = v6 == 10;
        }
        if ( !v7 && v6 != 13 )
          break;
      }
      v8 = *++v4;
      LOBYTE(a1) = v8;
    }
    while ( v8 );
    return v4;
  }
  while ( (_BYTE)a1 )
  {
    if ( (unsigned __int8)a1 != 239 )
      goto LABEL_25;
    v10 = v2[1];
    LOBYTE(a1) = -17;
    if ( v10 != 191 )
    {
      if ( v10 != 187 )
        goto LABEL_25;
      goto LABEL_23;
    }
    if ( v2[2] == 190 )
    {
LABEL_24:
      v2 += 3;
      LOBYTE(a1) = *v2;
    }
    else
    {
LABEL_23:
      if ( v2[2] == 191 )
        goto LABEL_24;
LABEL_25:
      v11 = (unsigned __int8)a1;
      v12 = isspace((unsigned __int8)a1);
      if ( !v12 && v11 != 10 )
      {
        v13 = v11 == 13;
        if ( v11 != 13 )
        {
          v12 = *v2;
          v13 = v12 == 10;
        }
        if ( !v13 && v12 != 13 )
          return v2;
      }
      LOBYTE(a1) = *++v2;
    }
  }
  return v2;
}
