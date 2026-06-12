/*
 * func-name: _ZN9TiXmlBase11StringEqualEPKcS1_b13TiXmlEncoding
 * func-address: 0x23b8ac
 * export-type: decompile
 * callers: 0x23ba84, 0x23becc, 0x23c498, 0x23ea00
 * callees: 0x51304, 0x51cd0
 */

bool __fastcall TiXmlBase::StringEqual(unsigned __int8 *a1, unsigned __int8 *a2, int a3, int a4)
{
  int v6; // r7
  bool v8; // zf
  int v9; // r1
  unsigned __int8 *v10; // r6
  int v11; // r0
  int v12; // r5
  int v13; // t1
  int v14; // r5
  int v15; // t1
  unsigned __int8 v16; // r0
  unsigned __int8 *v17; // r4
  unsigned __int8 v18; // t1
  unsigned __int8 *v19; // r1
  unsigned __int8 v20; // t1
  int v21; // t1

  v6 = a3;
  if ( !a1 )
    _assert2();
  if ( !a2 )
    _assert2();
  v8 = a1 == 0;
  if ( a1 )
  {
    a3 = *a1;
    v8 = a3 == 0;
  }
  if ( v8 )
  {
    _assert2();
    return 0;
  }
  else if ( v6 )
  {
    v10 = a1 + 1;
    if ( a4 == 1 )
    {
      while ( 1 )
      {
        v11 = *a2;
        v9 = 1;
        if ( !*a2 )
          break;
        v12 = (unsigned __int8)a3;
        if ( (a3 & 0x80u) == 0 )
        {
          v12 = tolower((unsigned __int8)a3);
          v11 = *a2;
        }
        if ( (v11 & 0x80u) == 0 )
          v11 = tolower(v11);
        if ( v12 == v11 )
        {
          v13 = *v10++;
          LOBYTE(a3) = v13;
          ++a2;
          if ( v13 )
            continue;
        }
        goto LABEL_24;
      }
    }
    else
    {
      while ( 1 )
      {
        v9 = 1;
        if ( !*a2 )
          break;
        v14 = tolower((unsigned __int8)a3);
        if ( v14 == tolower(*a2) )
        {
          v15 = *v10++;
          LOBYTE(a3) = v15;
          ++a2;
          if ( v15 )
            continue;
        }
LABEL_24:
        v9 = 1;
        if ( !*a2 )
          return v9;
        return 0;
      }
    }
  }
  else
  {
    v18 = *a2;
    v17 = a2 + 1;
    v16 = v18;
    v19 = a1 + 1;
    do
    {
      if ( !v16 )
        break;
      if ( (unsigned __int8)a3 != v16 )
        break;
      v20 = *v17++;
      v16 = v20;
      v21 = *v19++;
      LOBYTE(a3) = v21;
    }
    while ( v21 );
    return v16 == 0;
  }
  return v9;
}
