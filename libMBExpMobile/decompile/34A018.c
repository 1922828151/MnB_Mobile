/*
 * func-name: Curl_initinfo
 * func-address: 0x34a018
 * export-type: decompile
 * callers: 0x34ad18, 0x34ff20
 * callees: none
 */

int __fastcall Curl_initinfo(int a1)
{
  void *v2; // r0
  int result; // r0

  *(_DWORD *)(a1 + 1008) = 0;
  *(_DWORD *)(a1 + 1012) = 0;
  *(_DWORD *)(a1 + 1016) = 0;
  *(_DWORD *)(a1 + 1020) = 0;
  *(_DWORD *)(a1 + 1032) = 0;
  *(_DWORD *)(a1 + 1036) = 0;
  *(_DWORD *)(a1 + 1040) = 0;
  *(_DWORD *)(a1 + 1044) = 0;
  *(_DWORD *)(a1 + 984) = 0;
  *(_DWORD *)(a1 + 988) = 0;
  *(_DWORD *)(a1 + 1048) = 0;
  *(_DWORD *)(a1 + 1052) = 0;
  *(_DWORD *)(a1 + 34284) = 0;
  *(_DWORD *)(a1 + 34292) = 0;
  *(_DWORD *)(a1 + 34296) = -1;
  v2 = *(void **)(a1 + 34324);
  if ( v2 )
    Curl_cfree(v2);
  result = 0;
  *(_DWORD *)(a1 + 34324) = 0;
  *(_DWORD *)(a1 + 34304) = 0;
  *(_DWORD *)(a1 + 34308) = 0;
  *(_DWORD *)(a1 + 34320) = 0;
  *(_BYTE *)(a1 + 34332) = 0;
  *(_BYTE *)(a1 + 34384) = 0;
  *(_DWORD *)(a1 + 34380) = 0;
  *(_DWORD *)(a1 + 34432) = 0;
  return result;
}
