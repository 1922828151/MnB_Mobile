/*
 * func-name: sub_354DC4
 * func-address: 0x354dc4
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_354DC4(int result, int a2, int a3)
{
  _DWORD *v3; // r3
  _DWORD *v4; // r12
  _DWORD *v5; // r4

  if ( result != a3 )
  {
    v3 = *(_DWORD **)(result + 4);
    v4 = *(_DWORD **)(a3 + 4);
    v5 = *(_DWORD **)(a2 + 4);
    *v4 = result;
    *v5 = a3;
    *v3 = a2;
    *(_DWORD *)(result + 4) = v4;
    result = *(_DWORD *)(a2 + 4);
    *(_DWORD *)(a3 + 4) = result;
    *(_DWORD *)(a2 + 4) = v3;
  }
  return result;
}
