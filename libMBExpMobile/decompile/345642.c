/*
 * func-name: sub_345642
 * func-address: 0x345642
 * export-type: decompile
 * callers: 0x345386, 0x345f20
 * callees: 0x345e56
 */

int __fastcall sub_345642(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        int a12,
        int a13,
        int a14,
        int a15,
        int a16,
        char *dest,
        char *s)
{
  int v18; // r4
  int v19; // r5
  int v20; // r8
  int v22; // r0
  const char *v23; // r6
  int v24; // r0
  const char *v25; // r6

  if ( *s )
  {
    v22 = curl_easy_unescape(v19, s);
    v23 = (const char *)v22;
    if ( !v22 )
      sub_345534();
    if ( strlen(v23) <= 0xFF )
      JUMPOUT(0x345E42);
    (**(void (__fastcall ***)(const char *))(v20 + 2008))(v23);
  }
  if ( *dest )
  {
    v24 = curl_easy_unescape(v19, dest);
    v25 = (const char *)v24;
    if ( !v24 )
      sub_345534();
    if ( strlen(v25) <= 0xFF )
      strcpy(dest, v25);
    (**(void (__fastcall ***)(const char *))(v20 + 2008))(v25);
  }
  if ( *(_BYTE *)(v18 + 409) )
    sub_345E56();
  return sub_345662();
}
