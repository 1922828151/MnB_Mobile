/*
 * func-name: Curl_meets_timecondition
 * func-address: 0x34a868
 * export-type: decompile
 * callers: 0x34b570, 0x34ff20
 * callees: 0x343dd8
 */

int __fastcall Curl_meets_timecondition(int a1, int a2)
{
  int v3; // r3
  int result; // r0

  if ( !a2 )
    return 1;
  v3 = *(_DWORD *)(a1 + 488);
  if ( !v3 )
    return 1;
  if ( *(_DWORD *)(a1 + 484) == 2 )
  {
    if ( a2 < v3 )
      return 1;
    Curl_infof(a1, "The requested document is not old enough\n");
  }
  else
  {
    if ( a2 > v3 )
      return 1;
    Curl_infof(a1, "The requested document is not new enough\n");
  }
  result = 0;
  *(_BYTE *)(a1 + 34300) = 1;
  return result;
}
