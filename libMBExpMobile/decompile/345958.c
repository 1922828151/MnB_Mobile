/*
 * func-name: sub_345958
 * func-address: 0x345958
 * export-type: decompile
 * callers: 0x3458c0, 0x346294, 0x346740
 * callees: 0x3462c2, 0x34e49c
 */

int sub_345958()
{
  int v0; // r4
  int v1; // r5
  int v3; // r0

  if ( !*(_DWORD *)(v0 + 260) )
    return sub_345534();
  if ( !*(_DWORD *)(v0 + 264) )
    return sub_345534();
  *(_DWORD *)(v1 + 516) = *(_DWORD *)(v1 + 768);
  *(_DWORD *)(v1 + 520) = *(_DWORD *)(v1 + 772);
  *(_DWORD *)(v1 + 524) = *(_DWORD *)(v1 + 792);
  *(_DWORD *)(v1 + 528) = *(_DWORD *)(v1 + 796);
  *(_DWORD *)(v1 + 532) = *(_DWORD *)(v1 + 784);
  *(_DWORD *)(v1 + 536) = *(_DWORD *)(v1 + 780);
  *(_DWORD *)(v1 + 540) = *(_DWORD *)(v1 + 776);
  v3 = Curl_clone_ssl_config(v1 + 500);
  if ( !v3 )
    return sub_345534();
  if ( !*(_BYTE *)(v1 + 643) )
    v3 = ((int (*)(void))sub_3462C2)();
  if ( *(_BYTE *)(v1 + 33984) )
    v3 = sub_3462C2(v3);
  return sub_3459F4(v3);
}
