/*
 * func-name: sub_3508B0
 * func-address: 0x3508b0
 * export-type: decompile
 * callers: 0x3512ec
 * callees: none
 */

_DWORD *__fastcall sub_3508B0(int a1, int a2, int a3)
{
  _DWORD *result; // r0

  result = Curl_ccalloc(1u, 0x40u);
  if ( result )
  {
    if ( a1 )
      result[3] = a1;
    if ( a2 )
      result[6] = a2;
    result[8] = 1;
    if ( a3 )
    {
      result[15] = *(_DWORD *)(a3 + 60);
      *(_DWORD *)(a3 + 60) = result;
    }
    else
    {
      return 0;
    }
  }
  return result;
}
