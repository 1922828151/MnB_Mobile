/*
 * func-name: sub_33E650
 * func-address: 0x33e650
 * export-type: decompile
 * callers: 0x33e778
 * callees: 0x348d68, 0x3a11fc
 */

int __fastcall sub_33E650(__int64 a1, int a2)
{
  if ( a1 <= 0 )
  {
    curl_msnprintf(a2, 6, "%5lld", a1);
    return a2;
  }
  if ( SHIDWORD(a1) <= 2 )
  {
    if ( HIDWORD(a1) != 2 || (unsigned int)a1 <= 0x70FFFFFF )
    {
      curl_msnprintf(a2, 6, "%4lldM", a1 >> 20);
      return a2;
    }
    goto LABEL_4;
  }
  if ( SHIDWORD(a1) <= 24 )
  {
LABEL_4:
    curl_msnprintf(
      a2,
      6,
      "%2lld.%0lldG",
      (_DWORD)((unsigned __int64)(((unsigned int)(4 * a1) >> 2) % 107374182LL) >> 32),
      (unsigned int)((unsigned __int64)a1 >> 30),
      SHIDWORD(a1) >> 30,
      ((unsigned int)(4 * a1) >> 2) / 107374182LL);
    return a2;
  }
  if ( SHIDWORD(a1) <= 2499 )
  {
    curl_msnprintf(a2, 6, "%4lldG", a1 >> 30);
  }
  else if ( SHIDWORD(a1) <= 2559999 )
  {
    curl_msnprintf(a2, 6, "%4lldT", (__int64)(SHIDWORD(a1) >> 8));
  }
  else
  {
    curl_msnprintf(a2, 6, "%4lldP", (__int64)(SHIDWORD(a1) >> 18));
  }
  return a2;
}
