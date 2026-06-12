/*
 * func-name: sub_18164
 * func-address: 0x18164
 * export-type: decompile
 * callers: 0x18764, 0x18908, 0x1a6a4, 0x1a960, 0x1e794, 0x1edac, 0x4d984
 * callees: none
 */

int __fastcall sub_18164(int a1, _DWORD *a2)
{
  int result; // r0

  switch ( a1 )
  {
    case 0:
      result = 0;
      *a2 = 0;
      break;
    case 1:
      result = 0;
      *a2 = 8;
      break;
    case 2:
      result = 0;
      *a2 = 16;
      break;
    case 3:
      result = 0;
      *a2 = 24;
      break;
    case 4:
    case 5:
      result = 0;
      *a2 = 32;
      break;
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 15:
      result = 0;
      *a2 = 0;
      break;
    default:
      result = 25;
      break;
  }
  return result;
}
