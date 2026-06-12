/*
 * func-name: sub_39FAD4
 * func-address: 0x39fad4
 * export-type: decompile
 * callers: 0x39ff84
 * callees: none
 */

wctype_t __fastcall sub_39FAD4(int a1, unsigned int a2)
{
  if ( a2 == 8 )
    return wctype("space");
  if ( a2 > 8 )
  {
    if ( a2 == 32 )
    {
      return wctype("cntrl");
    }
    else
    {
      if ( a2 > 0x20 )
      {
        if ( a2 == 68 )
          return wctype("xdigit");
        if ( a2 == 151 )
          return wctype("print");
        return 0;
      }
      if ( a2 != 16 )
      {
        if ( a2 == 23 )
          return wctype("graph");
        return 0;
      }
      return wctype("punct");
    }
  }
  else
  {
    if ( a2 == 3 )
      return wctype("alpha");
    if ( a2 <= 3 )
    {
      if ( a2 != 1 )
      {
        if ( a2 == 2 )
          return wctype("lower");
        return 0;
      }
      return wctype("upper");
    }
    else
    {
      if ( a2 != 4 )
      {
        if ( a2 == 7 )
          return wctype("alnum");
        return 0;
      }
      return wctype("digit");
    }
  }
}
