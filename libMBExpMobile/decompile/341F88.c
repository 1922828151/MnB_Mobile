/*
 * func-name: Curl_http_output_auth
 * func-address: 0x341f88
 * export-type: decompile
 * callers: 0x34214a, 0x34f4f4
 * callees: 0x341d88, 0x34ef44
 */

int __fastcall Curl_http_output_auth(int a1, int a2, int a3, int a4)
{
  int v7; // r4
  int v8; // r2
  int v9; // r2
  int v10; // r0
  int result; // r0

  v7 = *(_DWORD *)a1;
  if ( (!*(_BYTE *)(a1 + 407) || !*(_BYTE *)(a1 + 409)) && !*(_BYTE *)(a1 + 408) )
  {
    result = 0;
    *(_BYTE *)(v7 + 34112) = 1;
    *(_BYTE *)(v7 + 34128) = 1;
    return result;
  }
  v8 = *(_DWORD *)(v7 + 34100);
  if ( v8 && !*(_DWORD *)(v7 + 34104) )
    *(_DWORD *)(v7 + 34104) = v8;
  v9 = *(_DWORD *)(v7 + 34116);
  if ( v9 && !*(_DWORD *)(v7 + 34120) )
    *(_DWORD *)(v7 + 34120) = v9;
  if ( *(_BYTE *)(a1 + 407) && *(unsigned __int8 *)(a1 + 417) == a4 )
  {
    result = sub_341D88(a1, v7 + 34116, a2, a3, 1);
    if ( result )
      return result;
  }
  else
  {
    *(_BYTE *)(v7 + 34128) = 1;
  }
  if ( !*(_BYTE *)(v7 + 33984) )
    return sub_341D88(a1, v7 + 34100, a2, a3, 0);
  if ( *(_BYTE *)(a1 + 423) )
    return sub_341D88(a1, v7 + 34100, a2, a3, 0);
  v10 = *(_DWORD *)(v7 + 33988);
  if ( !v10 || *(_BYTE *)(v7 + 627) || Curl_raw_equal(v10, *(_DWORD *)(a1 + 128)) )
    return sub_341D88(a1, v7 + 34100, a2, a3, 0);
  result = 0;
  *(_BYTE *)(v7 + 34112) = 1;
  return result;
}
