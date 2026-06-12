/*
 * func-name: _ZN7rglListI15rglAI_mesh_faceE11remove_itemEPS0_
 * func-address: 0x1d3c98
 * export-type: decompile
 * callers: 0x1d39a4
 * callees: 0x51cd0
 */

int __fastcall rglList<rglAI_mesh_face>::remove_item(int *a1, int a2)
{
  int v4; // r1
  int result; // r0
  int v6; // r6

  v4 = *a1;
  if ( *a1 == a2 )
  {
    *a1 = *(_DWORD *)(a2 + 16);
    if ( a1[1] == a2 )
      a1[1] = 0;
    v6 = a1[2];
    if ( !a2 )
LABEL_11:
      _assert2();
LABEL_12:
    *(_DWORD *)(a2 + 16) = *(_DWORD *)(v6 + 12);
    *(_DWORD *)(v6 + 12) = a2;
    result = a1[3] - 1;
    a1[3] = result;
  }
  else
  {
    while ( 1 )
    {
      result = v4;
      if ( !v4 )
        break;
      v4 = *(_DWORD *)(v4 + 16);
      if ( v4 == a2 )
      {
        *(_DWORD *)(result + 16) = *(_DWORD *)(a2 + 16);
        if ( a1[1] == a2 )
          a1[1] = result;
        v6 = a1[2];
        if ( a2 )
          goto LABEL_12;
        goto LABEL_11;
      }
    }
  }
  return result;
}
