/*
 * func-name: curl_maprintf
 * func-address: 0x349d14
 * export-type: decompile
 * callers: 0x33e060, 0x33e114, 0x33f114, 0x341d88, 0x3421fe, 0x342232, 0x34242a, 0x342cbe, 0x342d48, 0x342ec0, 0x34319c, 0x344268, 0x34472c, 0x345386, 0x345806, 0x349d90, 0x34cc04, 0x34f4f4
 * callees: 0x348d80
 */

char *curl_maprintf(char *a1, ...)
{
  char *result; // r0
  void *ptr; // [sp+4h] [bp-2Ch] BYREF
  int v3; // [sp+8h] [bp-28h]
  int v4; // [sp+Ch] [bp-24h]
  int v5; // [sp+10h] [bp-20h]
  va_list v6; // [sp+14h] [bp-1Ch]
  va_list varg_r1; // [sp+24h] [bp-Ch] BYREF

  va_start(varg_r1, a1);
  ptr = 0;
  v3 = 0;
  v4 = 0;
  v5 = 0;
  va_copy(v6, varg_r1);
  if ( sub_348D80((char *)&ptr, (char *)sub_348CE8, a1, (const char *)varg_r1) == -1 || v5 )
  {
    result = 0;
    if ( v4 )
    {
      Curl_cfree(ptr);
      return 0;
    }
  }
  else if ( v4 )
  {
    *((_BYTE *)ptr + v3) = 0;
    return (char *)ptr;
  }
  else
  {
    return Curl_cstrdup("");
  }
  return result;
}
