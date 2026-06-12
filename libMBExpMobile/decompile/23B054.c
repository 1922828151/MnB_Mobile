/*
 * func-name: _ZN16TiXmlParsingData5StampEPKc13TiXmlEncoding
 * func-address: 0x23b054
 * export-type: decompile
 * callers: 0x23c3c0, 0x23cb38, 0x23da9c, 0x23dcf0, 0x23dfec, 0x23e638, 0x23ea00
 * callees: 0x51c10, 0x51cd0
 */

unsigned int __fastcall TiXmlParsingData::Stamp(int *a1, unsigned int a2, int a3)
{
  unsigned int result; // r0
  int v7; // r4
  int v8; // r6
  unsigned __int8 *v9; // r5
  int v10; // r1
  bool v11; // zf
  bool v12; // zf
  bool v13; // zf
  unsigned int v14; // t1
  bool v15; // zf
  unsigned int v16; // t1
  unsigned int v17; // t1
  bool v18; // zf
  unsigned int v19; // t1

  if ( !a2 )
    _assert2();
  result = a1[3];
  if ( (int)result >= 1 )
  {
    v7 = *a1;
    v8 = a1[1];
    v9 = (unsigned __int8 *)a1[2];
    if ( !v9 )
    {
      result = _assert2();
      v9 = 0;
    }
    if ( (unsigned int)v9 < a2 )
    {
      if ( a3 == 1 )
      {
        v10 = 1556;
        while ( 1 )
        {
          result = *v9;
          if ( result > 0xEE )
            break;
          if ( result <= 8 )
          {
            if ( !*v9 )
              return result;
LABEL_35:
            result = TiXmlBase::utf8ByteTable[result];
            ++v8;
            v9 += result;
            goto LABEL_36;
          }
          if ( result != 9 )
          {
            if ( result == 10 )
            {
              v14 = *++v9;
              result = v14;
              v15 = v14 == 13;
LABEL_32:
              if ( v15 )
                ++v9;
              ++v7;
              v8 = 0;
              goto LABEL_36;
            }
            if ( result == 13 )
            {
              v16 = *++v9;
              result = v16;
              v15 = v16 == 10;
              goto LABEL_32;
            }
            goto LABEL_35;
          }
          result = v8 / a1[3] + 1;
          ++v9;
          v8 = result * a1[3];
LABEL_36:
          if ( (unsigned int)v9 >= a2 )
            goto LABEL_55;
        }
        if ( result == 239 )
        {
          result = v9[1];
          v11 = result == 0;
          if ( v9[1] )
          {
            v10 = v9[2];
            v11 = v10 == 0;
          }
          if ( !v11 )
          {
            v12 = result == 187;
            if ( result == 187 )
              v12 = v10 == 191;
            if ( !v12 )
            {
              v13 = result == 191;
              if ( result == 191 )
                v13 = v10 == 190;
              if ( !v13 && (result != 191 || v10 != 191) )
                ++v8;
            }
            v9 += 3;
          }
          goto LABEL_36;
        }
        goto LABEL_35;
      }
      do
      {
        result = *v9;
        if ( result <= 0xEE )
        {
          if ( result > 8 )
          {
            switch ( result )
            {
              case 9u:
                result = v8 / a1[3] + 1;
                v8 = result * a1[3];
                goto LABEL_39;
              case 0xAu:
                v17 = *++v9;
                result = v17;
                v18 = v17 == 13;
LABEL_48:
                if ( v18 )
                  ++v9;
                ++v7;
                v8 = 0;
                continue;
              case 0xDu:
                v19 = *++v9;
                result = v19;
                v18 = v19 == 10;
                goto LABEL_48;
            }
          }
          else if ( !*v9 )
          {
            return result;
          }
        }
        ++v8;
LABEL_39:
        ++v9;
      }
      while ( (unsigned int)v9 < a2 );
    }
LABEL_55:
    *a1 = v7;
    a1[1] = v8;
    if ( v7 <= -2 )
    {
      result = _assert2();
      v8 = a1[1];
    }
    if ( v8 <= -2 )
      result = _assert2();
    a1[2] = (int)v9;
    if ( !v9 )
      return _assert2();
  }
  return result;
}
