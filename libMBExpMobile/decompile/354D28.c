/*
 * func-name: sub_354D28
 * func-address: 0x354d28
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_354D28(int result, _DWORD *a2)
{
  _DWORD *v2; // r3
  _DWORD *v3; // r2
  int v4; // r3
  _DWORD *v5; // r3
  _DWORD *v6; // r3
  _DWORD *v7; // r1

  v2 = *(_DWORD **)result;
  v3 = (_DWORD *)*a2;
  if ( *(_DWORD *)result == result )
  {
    if ( v3 != a2 )
    {
      result = a2[1];
      *v2 = v3;
      v2[1] = result;
      *(_DWORD *)result = v2;
      v3[1] = v2;
      a2[1] = a2;
      *a2 = a2;
    }
  }
  else if ( v3 == a2 )
  {
    v7 = *(_DWORD **)(result + 4);
    *v3 = v2;
    v3[1] = v7;
    *v7 = v3;
    v2[1] = v3;
    *(_DWORD *)(result + 4) = result;
    *(_DWORD *)result = result;
  }
  else
  {
    *(_DWORD *)result = v3;
    *a2 = v2;
    v4 = *(_DWORD *)(result + 4);
    *(_DWORD *)(result + 4) = a2[1];
    a2[1] = v4;
    v5 = *(_DWORD **)result;
    **(_DWORD **)(result + 4) = result;
    v5[1] = result;
    v6 = (_DWORD *)*a2;
    *(_DWORD *)a2[1] = a2;
    v6[1] = a2;
  }
  return result;
}
