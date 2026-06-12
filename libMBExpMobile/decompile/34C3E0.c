/*
 * func-name: Curl_perform
 * func-address: 0x34c3e0
 * export-type: decompile
 * callers: 0x339d58
 * callees: 0x34bf0c, 0x34c460, 0x34c4c0
 */

int __fastcall Curl_perform(int a1)
{
  int v2; // r7
  int v3; // r5
  int v5; // r0

  if ( !*(_BYTE *)(a1 + 860) )
    return ((int (*)(void))sub_34BF0C)();
  v2 = a1 + 34256;
  v3 = Curl_wildcard_init(a1 + 34256);
  if ( !v3 )
  {
    v3 = sub_34BF0C(a1);
    if ( v3 )
    {
      Curl_wildcard_dtor(v2);
    }
    else
    {
      while ( *(_DWORD *)(a1 + 34256) != 6 )
      {
        v5 = sub_34BF0C(a1);
        if ( v5 )
        {
          v3 = v5;
          break;
        }
      }
      Curl_wildcard_dtor(v2);
      *(_DWORD *)(a1 + 34256) = 0;
    }
  }
  return v3;
}
