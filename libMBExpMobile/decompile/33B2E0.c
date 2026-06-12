/*
 * func-name: sub_33B2E0
 * func-address: 0x33b2e0
 * export-type: decompile
 * callers: 0x33b350, 0x33b36c
 * callees: 0x33dae4, 0x33de90, 0x33def0
 */

int __fastcall sub_33B2E0(int a1, int *a2)
{
  int v4; // r0
  int v5; // r1
  int v6; // r0
  int v8; // [sp+0h] [bp-18h] BYREF
  int v9; // [sp+4h] [bp-14h]

  if ( *(_DWORD *)(a1 + 88) )
  {
    curlx_tvnow(&v8);
    v4 = Curl_splay(0, 0, *(_DWORD *)(a1 + 88));
    *(_DWORD *)(a1 + 88) = v4;
    v5 = *(_DWORD *)(v4 + 12);
    if ( v5 < v8 || v5 <= v8 && *(_DWORD *)(v4 + 16) <= v9 )
    {
      *a2 = 0;
    }
    else
    {
      v6 = curlx_tvdiff(*(_DWORD *)(v4 + 12), *(_DWORD *)(v4 + 16), v8, v9);
      *a2 = v6;
      if ( !v6 )
        *a2 = 1;
    }
  }
  else
  {
    *a2 = -1;
  }
  return 0;
}
