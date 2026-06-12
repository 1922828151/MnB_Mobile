/*
 * func-name: sub_344454
 * func-address: 0x344454
 * export-type: decompile
 * callers: 0x3474d4, 0x347f92
 * callees: 0x50f68, 0x51244, 0x343eb8
 */

int __fastcall sub_344454(char *a1, void **a2, void **a3)
{
  char *v6; // r0
  char *v7; // r8
  int v8; // r9
  void *v9; // r7
  int result; // r0

  if ( a1 )
  {
    v6 = strchr(a1, 58);
    v7 = v6;
    if ( v6 )
    {
      v8 = v6 - a1;
      v9 = Curl_cmalloc(v6 - a1 + 1);
      result = 27;
      if ( v9 )
      {
        memcpy(v9, a1, v7 - a1);
        *((_BYTE *)v9 + v8) = 0;
        if ( *a2 )
        {
          Curl_cfree(*a2);
          *a2 = 0;
        }
        *a2 = v9;
        return sub_343EB8(a3, v7 + 1);
      }
    }
    else
    {
      return sub_343EB8(a2, a1);
    }
  }
  else
  {
    if ( *a2 )
    {
      Curl_cfree(*a2);
      *a2 = 0;
    }
    *a2 = 0;
    if ( *a3 )
    {
      Curl_cfree(*a3);
      *a3 = 0;
    }
    *a3 = 0;
    return 0;
  }
  return result;
}
