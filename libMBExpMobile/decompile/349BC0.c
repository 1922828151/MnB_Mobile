/*
 * func-name: curl_mvsprintf
 * func-address: 0x349bc0
 * export-type: decompile
 * callers: none
 * callees: 0x348d80
 */

int __fastcall curl_mvsprintf(_BYTE *a1, char *a2, const char *a3)
{
  int result; // r0
  _BYTE *v4; // [sp+4h] [bp-Ch] BYREF

  v4 = a1;
  result = sub_348D80((char *)&v4, (char *)sub_348D58, a2, a3);
  *v4 = 0;
  return result;
}
