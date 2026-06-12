/*
 * func-name: sub_36E24
 * func-address: 0x36e24
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_36E24(int a1, _DWORD *a2, _DWORD *a3)
{
  _DWORD *v3; // r3
  int v4; // r5
  int v5; // r12
  int v6; // r4
  bool v7; // zf
  int result; // r0
  int v9; // r3
  _DWORD *v10; // r0

  v7 = a3 == 0;
  if ( !a3 )
    v7 = a2 == 0;
  if ( v7 )
    return 37;
  if ( a2 )
    *a2 = 0;
  if ( a3 )
    *a3 = 0;
  v9 = *(_DWORD *)(a1 + 64);
  if ( !v9 )
    return 0;
  v10 = *(_DWORD **)(v9 + 268);
  if ( !v10 )
    return 0;
  v3 = (_DWORD *)*v10;
  if ( (_DWORD *)*v10 == v10 )
  {
    v4 = 0;
    v5 = 0;
  }
  else
  {
    v4 = 0;
    v5 = 0;
    do
    {
      v6 = *((unsigned __int8 *)v3 + 36);
      ++v5;
      v3 = (_DWORD *)*v3;
      if ( v6 )
        ++v4;
    }
    while ( v3 != v10 );
  }
  result = 0;
  if ( a2 )
    *a2 = v5;
  if ( a3 )
    *a3 = v4;
  return result;
}
