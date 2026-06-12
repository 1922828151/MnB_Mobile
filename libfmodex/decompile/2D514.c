/*
 * func-name: sub_2D514
 * func-address: 0x2d514
 * export-type: decompile
 * callers: 0x2de78, 0x3dcc0, 0x3e714
 * callees: none
 */

int __fastcall sub_2D514(int a1, int a2, _DWORD *a3)
{
  _DWORD *v3; // r3
  _DWORD *v4; // r0
  int result; // r0

  if ( !a3 )
    return 37;
  if ( a2 < 0 )
    return 37;
  v3 = *(_DWORD **)(a1 + 584);
  v4 = (_DWORD *)(a1 + 584);
  if ( v4 == v3 )
    return 37;
  if ( a2 )
  {
    do
    {
      v3 = (_DWORD *)*v3;
      if ( v4 == v3 )
        return 37;
    }
    while ( --a2 );
  }
  if ( !v3 )
    return 37;
  result = 0;
  *a3 = v3[6];
  return result;
}
