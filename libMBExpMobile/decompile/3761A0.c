/*
 * func-name: sub_3761A0
 * func-address: 0x3761a0
 * export-type: decompile
 * callers: none
 * callees: 0x389478
 */

int __fastcall sub_3761A0(int result)
{
  if ( result && ((result & 0x3F) == 0 || (result & 0xFFFFFFC0) != 0) )
  {
    switch ( result )
    {
      case 1:
        result = 2;
        break;
      case 2:
        result = 8;
        break;
      case 3:
        result = 4;
        break;
      case 4:
        result = 16;
        break;
      case 5:
        result = 32;
        break;
      case 6:
        result = 63;
        break;
      default:
        sub_389478("locale::_S_normalize_category category not found");
    }
  }
  return result;
}
