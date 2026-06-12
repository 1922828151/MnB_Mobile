/*
 * func-name: sub_1FDB8
 * func-address: 0x1fdb8
 * export-type: decompile
 * callers: 0x9e800
 * callees: none
 */

int __fastcall sub_1FDB8(int a1, int a2, _DWORD *a3)
{
  _DWORD *v3; // r0
  _DWORD *v4; // r3
  _DWORD *v5; // t1
  int v6; // r12
  int result; // r0

  if ( !a3 )
    return 37;
  v5 = *(_DWORD **)(a1 + 44);
  v3 = (_DWORD *)(a1 + 44);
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
  *a3 = *(_DWORD *)(v4[2] + 136);
  return result;
}
