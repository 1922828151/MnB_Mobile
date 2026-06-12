/*
 * func-name: sub_33B064
 * func-address: 0x33b064
 * export-type: decompile
 * callers: 0x33c204, 0x33c8dc
 * callees: 0x51244, 0x33db9c, 0x33de90, 0x34c83c
 */

int __fastcall sub_33B064(int a1, int a2, int a3, _DWORD *a4)
{
  int v5; // r7
  const void **v7; // r4
  const void **v8; // r5
  const void **v10; // r4

  v5 = a4[8543];
  v7 = *(const void ***)v5;
  if ( *(_DWORD *)v5 )
  {
    do
    {
      v8 = (const void **)v7[2];
      if ( curlx_tvdiff(*(_DWORD *)*v7, *((_DWORD *)*v7 + 1), a1, a2) > 0 )
        break;
      Curl_llist_remove(v5, v7, 0);
      v7 = v8;
    }
    while ( v8 );
  }
  if ( *(_DWORD *)(v5 + 12) )
  {
    v10 = *(const void ***)v5;
    memcpy(a4 + 8535, **(const void ***)v5, 8u);
    Curl_llist_remove(v5, v10, 0);
    *(_DWORD *)(a3 + 88) = Curl_splayinsert(a4[8535], a4[8536], *(_DWORD *)(a3 + 88), a4 + 8537);
  }
  else
  {
    a4[8535] = 0;
    a4[8536] = 0;
  }
  return 0;
}
