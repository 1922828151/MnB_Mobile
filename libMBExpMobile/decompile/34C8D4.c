/*
 * func-name: Curl_llist_move
 * func-address: 0x34c8d4
 * export-type: decompile
 * callers: 0x33b3e0, 0x33b54e
 * callees: none
 */

int __fastcall Curl_llist_move(_DWORD *a1, int a2, _DWORD *a3, int a4)
{
  int v4; // r4
  int v5; // r4
  int result; // r0
  int v7; // r0
  int v8; // r0
  int v9; // r5

  if ( !a2 )
    return 0;
  v4 = a1[3];
  if ( !v4 )
    return 0;
  if ( *a1 == a2 )
  {
    v9 = *(_DWORD *)(a2 + 8);
    *a1 = v9;
    if ( v9 )
    {
      *(_DWORD *)(*(_DWORD *)(a2 + 8) + 4) = 0;
      v4 = a1[3];
    }
    else
    {
      a1[1] = 0;
    }
  }
  else
  {
    *(_DWORD *)(*(_DWORD *)(a2 + 4) + 8) = *(_DWORD *)(a2 + 8);
    v5 = *(_DWORD *)(a2 + 8);
    if ( v5 )
      *(_DWORD *)(v5 + 4) = *(_DWORD *)(a2 + 4);
    else
      a1[1] = *(_DWORD *)(a2 + 4);
    v4 = a1[3];
  }
  a1[3] = v4 - 1;
  if ( a3[3] )
  {
    v7 = *(_DWORD *)(a4 + 8);
    *(_DWORD *)(a2 + 4) = a4;
    *(_DWORD *)(a2 + 8) = v7;
    v8 = *(_DWORD *)(a4 + 8);
    if ( v8 )
      *(_DWORD *)(v8 + 4) = a2;
    else
      a3[1] = a2;
    *(_DWORD *)(a4 + 8) = a2;
  }
  else
  {
    *a3 = a2;
    *(_DWORD *)(a2 + 4) = 0;
    *(_DWORD *)(*a3 + 8) = 0;
    a3[1] = a2;
  }
  result = 1;
  ++a3[3];
  return result;
}
