/*
 * func-name: sub_4B318
 * func-address: 0x4b318
 * export-type: decompile
 * callers: 0x4b87c, 0x71efc
 * callees: none
 */

int __fastcall sub_4B318(int a1, _DWORD *a2)
{
  int result; // r0

  switch ( a1 )
  {
    case 8:
      result = 0;
      *a2 = 1;
      break;
    case 16:
      result = 0;
      *a2 = 2;
      break;
    case 24:
      result = 0;
      *a2 = 3;
      break;
    case 32:
      result = 0;
      *a2 = 4;
      break;
    default:
      result = 25;
      break;
  }
  return result;
}
