/*
 * func-name: Curl_do_more
 * func-address: 0x3440f8
 * export-type: decompile
 * callers: 0x33b54e
 * callees: none
 */

int __fastcall Curl_do_more(_DWORD *a1)
{
  int (*v2)(void); // r3
  int result; // r0
  int v4; // r2
  int v5; // r3
  int v6; // r1

  v2 = *(int (**)(void))(a1[112] + 16);
  if ( !v2 || (result = v2()) == 0 )
  {
    *(_BYTE *)(*a1 + 208) = 0;
    v4 = a1[116];
    v5 = a1[115];
    v6 = *a1;
    if ( v5 < v4 )
      *(_DWORD *)(v6 + 180) = v4 + 1;
    else
      *(_DWORD *)(v6 + 180) = v5 + 1;
    return 0;
  }
  return result;
}
