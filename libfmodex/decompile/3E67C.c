/*
 * func-name: sub_3E67C
 * func-address: 0x3e67c
 * export-type: decompile
 * callers: 0xa4168
 * callees: 0x2d394, 0x2d3d4, 0x2d414, 0x3ddfc
 */

int __fastcall sub_3E67C(int a1, int a2, _DWORD *a3)
{
  int result; // r0

  if ( !a3 )
    return 37;
  if ( *(_BYTE *)(a1 + 18) || (result = sub_3DDFC(a1)) == 0 )
  {
    switch ( a2 )
    {
      case 1:
        sub_2D394(*(_DWORD *)(a1 + 21688), a3);
        return 0;
      case 2:
        sub_2D3D4(*(_DWORD *)(a1 + 21688), a3);
        return 0;
      case 0:
        sub_2D414(*(_DWORD *)(a1 + 21688), a3);
        return 0;
    }
    return 37;
  }
  return result;
}
