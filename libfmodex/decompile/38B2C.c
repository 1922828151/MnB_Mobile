/*
 * func-name: sub_38B2C
 * func-address: 0x38b2c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_38B2C(_DWORD *a1, _DWORD *a2, _DWORD *a3, _DWORD *a4, _DWORD *a5)
{
  if ( a2 )
    *a2 = a1[5];
  if ( a3 )
    *a3 = a1[6];
  if ( a4 )
    *a4 = a1[17];
  if ( a5 )
  {
    switch ( a1[6] )
    {
      case 0:
      case 6:
      case 7:
      case 8:
      case 9:
      case 0xA:
      case 0xB:
      case 0xC:
      case 0xD:
      case 0xF:
        *a5 = 0;
        break;
      case 1:
        *a5 = 8;
        break;
      case 2:
        *a5 = 16;
        break;
      case 3:
        *a5 = 24;
        break;
      case 4:
      case 5:
        *a5 = 32;
        break;
      default:
        return 0;
    }
  }
  return 0;
}
