/*
 * func-name: sub_ADA18
 * func-address: 0xada18
 * export-type: decompile
 * callers: 0xae60c, 0xaf75c
 * callees: 0x13058
 */

const char *__fastcall sub_ADA18(const char *result, _DWORD *a2)
{
  bool v2; // zf
  void *v4; // r3

  v2 = result == 0;
  if ( result )
    v2 = a2 == 0;
  if ( v2 )
    result = (char *)&dword_24 + 1;
  if ( !v2 )
  {
    v4 = dlopen(result, 1);
    if ( v4 )
      result = 0;
    else
      result = (_BYTE *)(&dword_14 + 3);
    *a2 = v4;
  }
  return result;
}
