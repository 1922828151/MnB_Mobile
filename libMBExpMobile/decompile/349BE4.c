/*
 * func-name: curl_mvaprintf
 * func-address: 0x349be4
 * export-type: decompile
 * callers: 0x340a60, 0x343948
 * callees: 0x348d80
 */

char *__fastcall curl_mvaprintf(char *a1, const char *a2)
{
  char *result; // r0
  void *ptr; // [sp+0h] [bp-18h] BYREF
  int v4; // [sp+4h] [bp-14h]
  int v5; // [sp+8h] [bp-10h]
  int v6; // [sp+Ch] [bp-Ch]

  ptr = 0;
  v4 = 0;
  v5 = 0;
  v6 = 0;
  if ( sub_348D80((char *)&ptr, (char *)sub_348CE8, a1, a2) == -1 || v6 )
  {
    result = 0;
    if ( v5 )
    {
      Curl_cfree(ptr);
      return 0;
    }
  }
  else if ( v5 )
  {
    *((_BYTE *)ptr + v4) = v6;
    return (char *)ptr;
  }
  else
  {
    return Curl_cstrdup("");
  }
  return result;
}
