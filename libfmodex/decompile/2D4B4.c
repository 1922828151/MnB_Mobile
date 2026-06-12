/*
 * func-name: sub_2D4B4
 * func-address: 0x2d4b4
 * export-type: decompile
 * callers: 0x2de78, 0x31ae8, 0x3d498, 0x3dcc0
 * callees: none
 */

int __fastcall sub_2D4B4(int a1, int a2, _DWORD *a3)
{
  _DWORD *v3; // r3
  _DWORD *v4; // r0
  int result; // r0

  if ( !a3 )
    return 37;
  if ( a2 < 0 )
    return 37;
  v3 = *(_DWORD **)(a1 + 352);
  v4 = (_DWORD *)(a1 + 352);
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
  *a3 = v3[8];
  return result;
}
