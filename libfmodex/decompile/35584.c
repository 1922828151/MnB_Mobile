/*
 * func-name: sub_35584
 * func-address: 0x35584
 * export-type: decompile
 * callers: 0xa2d3c
 * callees: none
 */

int __fastcall sub_35584(int a1, int a2, _DWORD *a3)
{
  _DWORD *v3; // r0
  _DWORD *v4; // r3
  _DWORD *v5; // t1
  int v6; // r12
  int result; // r0

  if ( !a3 )
    return 37;
  v5 = *(_DWORD **)(a1 + 24);
  v3 = (_DWORD *)(a1 + 24);
  v4 = v5;
  v6 = 0;
  *a3 = 0;
  if ( v5 == v3 )
    return 37;
  if ( a2 )
  {
    do
    {
      v4 = (_DWORD *)*v4;
      ++v6;
      if ( v4 == v3 )
        return 37;
    }
    while ( v6 != a2 );
  }
  result = 0;
  *a3 = v4[2];
  return result;
}
