/*
 * func-name: sub_3E530
 * func-address: 0x3e530
 * export-type: decompile
 * callers: 0xa40d8
 * callees: 0x2d574, 0x2d610, 0x2d6ac, 0x3ddfc, 0xaa1c4
 */

int __fastcall sub_3E530(int a1, int (**a2)(), _DWORD *a3, int a4, int a5, _DWORD *a6)
{
  int v10; // r7
  int v11; // r0
  int v13; // r0
  int v14; // [sp+4h] [bp-34h] BYREF
  _DWORD *v15; // [sp+8h] [bp-30h] BYREF
  int v16[11]; // [sp+Ch] [bp-2Ch] BYREF

  if ( *(_BYTE *)(a1 + 18) || (v10 = sub_3DDFC(a1)) == 0 )
  {
    v11 = sub_2D6AC(*(_DWORD *)(a1 + 21688), (int)a2, v16);
    v10 = v11;
    if ( v11 )
    {
      if ( v11 == 66 )
      {
        v13 = sub_2D574(*(_DWORD *)(a1 + 21688), (int)a2, (int *)&v15);
        v10 = v13;
        if ( v13 )
        {
          if ( v13 == 66 )
          {
            v10 = sub_2D610(*(_DWORD *)(a1 + 21688), a2, &v14);
            if ( !v10 )
            {
              if ( a4 )
                sub_AA1C4(a4, v14, a5);
              if ( a6 )
                *a6 = *(_DWORD *)(v14 + 32);
              if ( a3 )
                *a3 = 2;
            }
          }
        }
        else
        {
          if ( a4 )
            sub_AA1C4(a4, *v15, a5);
          if ( a6 )
            *a6 = v15[1];
          if ( a3 )
            *a3 = 1;
        }
      }
    }
    else
    {
      if ( a4 )
        sub_AA1C4(a4, *(_DWORD *)v16[0], a5);
      if ( a6 )
        *a6 = *(_DWORD *)(v16[0] + 4);
      if ( a3 )
        *a3 = 0;
    }
  }
  return v10;
}
