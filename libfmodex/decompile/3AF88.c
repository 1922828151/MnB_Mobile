/*
 * func-name: sub_3AF88
 * func-address: 0x3af88
 * export-type: decompile
 * callers: 0xa3bf8
 * callees: none
 */

int __fastcall sub_3AF88(int a1, _DWORD *a2)
{
  int result; // r0
  _DWORD *v3; // r3
  _DWORD *v4; // r0
  int v5; // r2

  if ( !a2 )
    return 37;
  v3 = *(_DWORD **)(a1 + 372);
  v4 = (_DWORD *)(a1 + 372);
  if ( v4 == v3 )
  {
    v5 = 0;
  }
  else
  {
    v5 = 0;
    do
    {
      v3 = (_DWORD *)*v3;
      ++v5;
    }
    while ( v4 != v3 );
  }
  result = 0;
  *a2 = v5;
  return result;
}
