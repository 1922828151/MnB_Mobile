/*
 * func-name: Curl_FormInit
 * func-address: 0x3509b8
 * export-type: decompile
 * callers: 0x342640, 0x3511f0
 * callees: none
 */

int __fastcall Curl_FormInit(_DWORD *a1, int a2)
{
  int result; // r0

  result = 1;
  if ( a2 )
  {
    *a1 = a2;
    a1[1] = 0;
    a1[2] = 0;
    a1[3] = 0;
    return 0;
  }
  return result;
}
