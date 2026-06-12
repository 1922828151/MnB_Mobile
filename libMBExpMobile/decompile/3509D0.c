/*
 * func-name: Curl_formpostheader
 * func-address: 0x3509d0
 * export-type: decompile
 * callers: 0x342640
 * callees: none
 */

int __fastcall Curl_formpostheader(_DWORD **a1, _DWORD *a2)
{
  _DWORD *v2; // r2
  int result; // r0

  v2 = *a1;
  result = 0;
  if ( v2 )
  {
    result = v2[2];
    *a2 = v2[3];
    *a1 = (_DWORD *)**a1;
  }
  return result;
}
