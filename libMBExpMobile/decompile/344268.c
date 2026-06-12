/*
 * func-name: sub_344268
 * func-address: 0x344268
 * export-type: decompile
 * callers: 0x345a2c, 0x346094
 * callees: 0x349d14
 */

int __fastcall sub_344268(int a1)
{
  __int64 v1; // r2
  __int64 *v3; // r5
  int v4; // r1
  char *v5; // r0
  int result; // r0

  v1 = *(_QWORD *)(a1 + 432);
  v3 = (__int64 *)(a1 + 34224);
  *(_QWORD *)(a1 + 34224) = v1;
  v4 = v1 | HIDWORD(v1);
  if ( v1 || *(_DWORD *)(a1 + 756) )
  {
    if ( *(_BYTE *)(a1 + 34218) )
    {
      Curl_cfree(*(void **)(a1 + 34220));
      v1 = *v3;
      v4 = *(_DWORD *)v3 | *((_DWORD *)v3 + 1);
    }
    if ( v4 )
      v5 = (char *)curl_maprintf("%llu-", v1);
    else
      v5 = Curl_cstrdup(*(const char **)(a1 + 756));
    *(_DWORD *)(a1 + 34220) = v5;
    *(_BYTE *)(a1 + 34218) = v5 != 0;
    result = 27;
    if ( *(_DWORD *)(a1 + 34220) )
    {
      result = 0;
      *(_BYTE *)(a1 + 34217) = 1;
    }
  }
  else
  {
    *(_BYTE *)(a1 + 34217) = 0;
    return 0;
  }
  return result;
}
