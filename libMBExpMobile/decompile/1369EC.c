/*
 * func-name: _ZN14rglWidget_base6renderEP17rglRender_contextRfRK7rglVec2S5_
 * func-address: 0x1369ec
 * export-type: decompile
 * callers: 0x133bf0, 0x1390a0, 0x13a7cc, 0x1b97f0, 0x1bab1c, 0x1bb750, 0x1bd644, 0x21e1ec, 0x274244, 0x2e6568
 * callees: 0x10d82c, 0x1ddd80
 */

int __fastcall rglWidget_base::render(int result, int a2, float *a3)
{
  int v3; // r6
  int v4; // r1
  int v6; // r0
  _DWORD *v7; // r0
  int i; // r7
  int v9; // r5
  int v10; // r0
  bool v11; // zf

  v3 = result;
  v4 = *(_DWORD *)(result + 444);
  if ( (v4 & 1) == 0 )
  {
    v6 = *(_DWORD *)(result + 472);
    if ( v6 )
    {
      if ( (v4 & 2) != 0 )
      {
        *(_DWORD *)(v6 + 324) = *(_DWORD *)(v3 + 672) & 0x77FFFFFF;
      }
      else
      {
        if ( *(_BYTE *)(v3 + 498) && (*(int (__fastcall **)(int))(*(_DWORD *)v3 + 12))(v3) == 1 )
          v7 = (_DWORD *)(v3 + 676);
        else
          v7 = (_DWORD *)(v3 + 672);
        *(_DWORD *)(*(_DWORD *)(v3 + 472) + 324) = *v7;
      }
    }
    for ( i = 0; i != 10; ++i )
    {
      v9 = v3 + 4 * i;
      result = *(_DWORD *)(v9 + 448);
      if ( result )
      {
        if ( i == 4 )
        {
          if ( *(_BYTE *)(v3 + 498) )
          {
            if ( (*(int (__fastcall **)(int))(*(_DWORD *)v3 + 12))(v3) == 1 )
            {
              result = *(_DWORD *)(v3 + 468);
              if ( result )
                continue;
            }
          }
        }
        else if ( i == 5 && *(_BYTE *)(v3 + 498) && (*(int (__fastcall **)(int))(*(_DWORD *)v3 + 12))(v3) == 1 )
        {
          v10 = *(_DWORD *)(v3 + 460);
          v11 = v10 == 0;
          if ( v10 )
            v11 = *(_BYTE *)(v3 + 491) == 0;
          if ( v11 )
          {
            *a3 = *a3 + 1.0;
LABEL_28:
            result = rglMesh::render(*(rglMesh **)(v9 + 448));
            continue;
          }
        }
        result = *(unsigned __int8 *)(v3 + i + 488);
        if ( *(_BYTE *)(v3 + i + 488) )
        {
          *a3 = *a3 + 1.0;
          if ( i == 8 )
            rglMesh::recompute_bounding_box(*(rglMesh **)(v3 + 472));
          goto LABEL_28;
        }
      }
    }
  }
  return result;
}
