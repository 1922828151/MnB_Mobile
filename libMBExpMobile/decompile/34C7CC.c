/*
 * func-name: Curl_llist_insert_next
 * func-address: 0x34c7cc
 * export-type: decompile
 * callers: 0x33adac, 0x33b104, 0x33b54e, 0x3449f4
 * callees: none
 */

int __fastcall Curl_llist_insert_next(_DWORD *a1, int a2, int a3)
{
  _DWORD *v6; // r3
  int result; // r0
  int v8; // r2
  int v9; // r2
  int v10; // r2

  v6 = Curl_cmalloc(0xCu);
  result = 0;
  if ( !v6 )
    return result;
  *v6 = a3;
  if ( !a1[3] )
  {
    *a1 = v6;
    v6[1] = 0;
    *(_DWORD *)(*a1 + 8) = 0;
    a1[1] = v6;
LABEL_9:
    result = 1;
    ++a1[3];
    return result;
  }
  if ( !a2 )
  {
    v10 = *a1;
    v6[1] = 0;
    v6[2] = v10;
    *(_DWORD *)(*a1 + 4) = v6;
    *a1 = v6;
    goto LABEL_9;
  }
  v8 = *(_DWORD *)(a2 + 8);
  v6[1] = a2;
  v6[2] = v8;
  v9 = *(_DWORD *)(a2 + 8);
  if ( v9 )
    *(_DWORD *)(v9 + 4) = v6;
  else
    a1[1] = v6;
  *(_DWORD *)(a2 + 8) = v6;
  result = 1;
  ++a1[3];
  return result;
}
