/*
 * func-name: curl_strequal
 * func-address: 0x34c450
 * export-type: decompile
 * callers: 0x33fd38, 0x33fed0, 0x3462c2, 0x350bec, 0x350d64, 0x3512ec
 * callees: 0x518ec
 */

bool __fastcall curl_strequal(const char *a1, const char *a2)
{
  return strcasecmp(a1, a2) == 0;
}
