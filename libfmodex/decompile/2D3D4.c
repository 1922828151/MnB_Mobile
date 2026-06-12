/*
 * func-name: sub_2D3D4
 * func-address: 0x2d3d4
 * export-type: decompile
 * callers: 0x2de78, 0x31ae8, 0x3d498, 0x3e67c
 * callees: none
 */

int __fastcall sub_2D3D4(int a1, _DWORD *a2)
{
  int result; // r0
  _DWORD *v3; // r3
  _DWORD *v4; // r0
  int v5; // r2

  if ( !a2 )
    return 37;
  v3 = *(_DWORD **)(a1 + 352);
  v4 = (_DWORD *)(a1 + 352);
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
