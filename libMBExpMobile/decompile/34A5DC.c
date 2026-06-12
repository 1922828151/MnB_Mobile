/*
 * func-name: Curl_sleep_time
 * func-address: 0x34a5dc
 * export-type: decompile
 * callers: 0x33b54e, 0x34bf0c
 * callees: 0x3a11fc
 */

int __fastcall Curl_sleep_time(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // r6
  int v4; // r4

  v3 = a1;
  LODWORD(a1) = 0;
  if ( v3 )
  {
    if ( a2 <= (v3 >> 10) + v3 )
    {
      if ( v3 - (v3 >> 10) > a2 )
        v3 += v3 >> 6;
      v4 = 0;
    }
    else
    {
      v3 -= v3 >> 6;
      v4 = 1;
    }
    a1 = 8000 * a3 / v3;
    if ( a1 >= (unsigned int)v4 )
    {
      if ( a1 == 0x80000000LL )
        LODWORD(a1) = 0x7FFFFFFF;
    }
    else
    {
      LODWORD(a1) = v4;
    }
  }
  return a1;
}
