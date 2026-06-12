/*
 * func-name: Curl_disconnect
 * func-address: 0x344c80
 * export-type: decompile
 * callers: 0x33b54e, 0x33c0a4, 0x33cb10, 0x344da4, 0x344f08, 0x345454, 0x3462c2, 0x346a64, 0x34bf0c
 * callees: 0x33dfa8, 0x33e008, 0x343dd8, 0x344354, 0x344a10, 0x344a5c, 0x348a28
 */

int __fastcall Curl_disconnect(int a1, int a2)
{
  int v4; // r4
  int v5; // r1
  _BOOL4 v6; // r2
  _BOOL4 v7; // r3
  void *v8; // r0
  void (__fastcall *v9)(int, int); // r3
  int v10; // r2
  _DWORD *v11; // r3

  if ( !a1 )
    return 0;
  v4 = *(_DWORD *)a1;
  if ( !*(_DWORD *)a1 )
    return 0;
  v5 = *(_DWORD *)(a1 + 56);
  if ( v5 )
  {
    Curl_resolv_unlock(*(_DWORD *)a1, v5);
    *(_DWORD *)(a1 + 56) = 0;
  }
  Curl_hostcache_prune((int *)v4);
  v6 = *(_DWORD *)(a1 + 560) != 0;
  v7 = *(_DWORD *)(a1 + 576) != 0;
  if ( *(_DWORD *)(a1 + 560) )
  {
    *(_BYTE *)(v4 + 34112) = 0;
    *(_DWORD *)(v4 + 34104) = *(_DWORD *)(v4 + 34100);
  }
  if ( v7 )
  {
    *(_BYTE *)(v4 + 34128) = 0;
    *(_DWORD *)(v4 + 34120) = *(_DWORD *)(v4 + 34116);
    goto LABEL_9;
  }
  if ( v6 )
LABEL_9:
    *(_BYTE *)(v4 + 34132) = 0;
  v8 = *(void **)(v4 + 196);
  if ( v8 )
  {
    Curl_cfree(v8);
    *(_DWORD *)(v4 + 196) = 0;
  }
  v9 = *(void (__fastcall **)(int, int))(*(_DWORD *)(a1 + 448) + 48);
  if ( v9 )
    v9(a1, a2);
  v10 = *(_DWORD *)(a1 + 52);
  if ( v10 != -1 )
  {
    Curl_infof(v4, "Closing connection #%ld\n", v10);
    v11 = *(_DWORD **)(v4 + 1180);
    if ( v11 )
      *(_DWORD *)(4 * *(_DWORD *)(a1 + 52) + *v11) = 0;
  }
  if ( Curl_isPipeliningEnabled(v4) )
  {
    sub_344A10(*(int ***)(a1 + 516), 1);
    sub_344A10(*(int ***)(a1 + 520), 1);
    sub_344A10(*(int ***)(a1 + 524), 1);
    sub_344A10(*(int ***)(a1 + 528), 0);
  }
  sub_344A5C(a1);
  *(_DWORD *)(v4 + 34248) = 0;
  Curl_speedinit(v4);
  return 0;
}
