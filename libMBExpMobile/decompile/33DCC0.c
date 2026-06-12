/*
 * func-name: Curl_splayremovebyaddr
 * func-address: 0x33dcc0
 * export-type: decompile
 * callers: 0x33b184
 * callees: 0x33dae4
 */

int __fastcall Curl_splayremovebyaddr(int *a1, int a2, int **a3)
{
  int *v6; // r3
  int result; // r0
  int *v8; // r0
  _DWORD *v9; // r2

  if ( !a2 || !a1 )
    return 1;
  if ( *(_DWORD *)(a2 + 12) == -1 && *(_DWORD *)(a2 + 16) == -1 )
  {
    result = 3;
    if ( *(_DWORD *)a2 )
    {
      *(_DWORD *)(*(_DWORD *)a2 + 8) = *(_DWORD *)(a2 + 8);
      v9 = *(_DWORD **)(a2 + 8);
      if ( v9 )
        *v9 = *(_DWORD *)a2;
      *(_DWORD *)a2 = 0;
      result = 0;
      *a3 = a1;
    }
  }
  else
  {
    v6 = Curl_splay(*(int **)(a2 + 12), *(_DWORD *)(a2 + 16), a1);
    result = 2;
    if ( (int *)a2 == v6 )
    {
      v8 = *(int **)(a2 + 8);
      if ( v8 )
      {
        v8[3] = *(_DWORD *)(a2 + 12);
        v8[4] = *(_DWORD *)(a2 + 16);
        v8[1] = *(_DWORD *)(a2 + 4);
        *v8 = *(_DWORD *)a2;
      }
      else if ( *(_DWORD *)a2 )
      {
        v8 = Curl_splay(*(int **)(a2 + 12), *(_DWORD *)(a2 + 16), *(int **)a2);
        v8[1] = *(_DWORD *)(a2 + 4);
      }
      else
      {
        v8 = *(int **)(a2 + 4);
      }
      *a3 = v8;
      return 0;
    }
  }
  return result;
}
