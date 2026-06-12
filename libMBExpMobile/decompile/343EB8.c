/*
 * func-name: sub_343EB8
 * func-address: 0x343eb8
 * export-type: decompile
 * callers: 0x344454, 0x346b7c, 0x34731a, 0x3474c2, 0x3477ec, 0x347856, 0x347884, 0x3478ba, 0x347922, 0x3479ae, 0x347ab2, 0x347b26, 0x347c5c, 0x347d94, 0x347f5e, 0x347f92, 0x348078, 0x348192, 0x34850c
 * callees: none
 */

int __fastcall sub_343EB8(void **a1, char *s)
{
  void *v3; // r0
  int result; // r0
  char *v6; // r3

  v3 = *a1;
  if ( v3 )
  {
    Curl_cfree(v3);
    *a1 = 0;
  }
  result = 0;
  if ( s )
  {
    v6 = Curl_cstrdup(s);
    result = 27;
    if ( v6 )
    {
      *a1 = v6;
      return 0;
    }
  }
  return result;
}
