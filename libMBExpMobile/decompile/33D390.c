/*
 * func-name: curl_multi_strerror
 * func-address: 0x33d390
 * export-type: decompile
 * callers: none
 * callees: none
 */

const char *__fastcall curl_multi_strerror(int a1)
{
  const char *result; // r0

  switch ( a1 )
  {
    case -1:
      result = "Please call curl_multi_perform() soon";
      break;
    case 0:
      result = "No error";
      break;
    case 1:
      result = "Invalid multi handle";
      break;
    case 2:
      result = "Invalid easy handle";
      break;
    case 3:
      result = "Out of memory";
      break;
    case 4:
      result = "Internal error";
      break;
    case 5:
      result = "Invalid socket argument";
      break;
    case 6:
      result = "Unknown option";
      break;
    default:
      result = "Unknown error";
      break;
  }
  return result;
}
