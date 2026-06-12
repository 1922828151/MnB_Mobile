/*
 * func-name: curl_share_strerror
 * func-address: 0x33d400
 * export-type: decompile
 * callers: none
 * callees: none
 */

const char *__fastcall curl_share_strerror(int a1)
{
  const char *result; // r0

  switch ( a1 )
  {
    case 0:
      result = "No error";
      break;
    case 1:
      result = "Unknown share option";
      break;
    case 2:
      result = "Share currently in use";
      break;
    case 3:
      result = "Invalid share handle";
      break;
    case 4:
      result = "Out of memory";
      break;
    case 5:
      result = "Feature not enabled in this library";
      break;
    default:
      result = "CURLSHcode unknown";
      break;
  }
  return result;
}
