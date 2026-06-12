/*
 * func-name: sub_7E39C
 * func-address: 0x7e39c
 * export-type: decompile
 * callers: 0x7e448
 * callees: none
 */

int __fastcall sub_7E39C(int a1)
{
  int v1; // r3
  int v2; // r6
  int *v3; // r2
  int v5; // r5
  int v6; // r1
  int v7; // r2
  int result; // r0
  int v9; // r3

  v1 = *(_DWORD *)(a1 + 168);
  v2 = 0;
  v3 = *(int **)(a1 + 24);
  *(_DWORD *)(a1 + 360) = 0;
  *(_WORD *)(a1 + 368) = -1;
  _data_start = v3;
  if ( v1 <= 0 )
  {
LABEL_5:
    v9 = *(_DWORD *)(a1 + 364);
    result = 0;
    *(_DWORD *)(a1 + 296) = *(_DWORD *)(a1 + 316);
    *(_DWORD *)(a1 + 300) = *(_DWORD *)(a1 + 320);
    *(_DWORD *)(a1 + 360) = v9;
    *(_DWORD *)(a1 + 304) = *(_DWORD *)(a1 + 324);
    *(_DWORD *)(a1 + 308) = *(_DWORD *)(a1 + 328);
  }
  else
  {
    v5 = 0;
    while ( 1 )
    {
      v6 = v5;
      v7 = *(_DWORD *)(a1 + 172) + v2;
      ++v5;
      v2 += 48;
      result = (*(int (__fastcall **)(int, int, _DWORD))(*(_DWORD *)a1 + 52))(a1, v6, *(_DWORD *)(v7 + 8));
      if ( result )
        break;
      if ( *(_DWORD *)(a1 + 168) <= v5 )
        goto LABEL_5;
    }
  }
  return result;
}
