/*
 * func-name: sub_354ED4
 * func-address: 0x354ed4
 * export-type: decompile
 * callers: 0x3551a4, 0x35522c
 * callees: none
 */

char *__fastcall sub_354ED4(char a1)
{
  char *result; // r0

  switch ( a1 & 0x3D )
  {
    case 1:
    case 0x11:
      result = "a";
      break;
    case 5:
      result = "ab";
      break;
    case 8:
      result = "r";
      break;
    case 9:
      result = "a+";
      break;
    case 0xC:
      result = "rb";
      break;
    case 0xD:
      result = "a+b";
      break;
    case 0x10:
    case 0x30:
      result = "w";
      break;
    case 0x14:
      result = "wb";
      break;
    case 0x15:
      result = "ab";
      break;
    case 0x18:
      result = "r+";
      break;
    case 0x19:
      result = "a+";
      break;
    case 0x1C:
      result = "r+b";
      break;
    case 0x1D:
      result = "a+b";
      break;
    case 0x34:
      result = "wb";
      break;
    case 0x38:
      result = "w+";
      break;
    case 0x3C:
      result = "w+b";
      break;
    default:
      result = 0;
      break;
  }
  return result;
}
