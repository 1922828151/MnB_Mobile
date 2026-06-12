/*
 * func-name: sub_33B104
 * func-address: 0x33b104
 * export-type: decompile
 * callers: 0x33b184
 * callees: 0x33de90, 0x34c7cc, 0x34c8d0
 */

int __fastcall sub_33B104(int *a1, _DWORD *a2)
{
  _DWORD *v4; // r5
  int result; // r0
  int v6; // r4
  int v7; // r6
  int inserted; // r3

  v4 = Curl_cmalloc(8u);
  result = 3;
  if ( v4 )
  {
    *v4 = *a2;
    v4[1] = a2[1];
    if ( Curl_llist_count(a1) && (v6 = *a1) != 0 )
    {
      v7 = 0;
      while ( curlx_tvdiff(**(_DWORD **)v6, *(_DWORD *)(*(_DWORD *)v6 + 4), *v4, v4[1]) <= 0 )
      {
        v7 = v6;
        if ( !*(_DWORD *)(v6 + 8) )
          break;
        v6 = *(_DWORD *)(v6 + 8);
      }
    }
    else
    {
      v7 = 0;
    }
    inserted = Curl_llist_insert_next(a1, v7);
    result = 0;
    if ( !inserted )
    {
      Curl_cfree(v4);
      return 3;
    }
  }
  return result;
}
