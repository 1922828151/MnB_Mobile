/*
 * func-name: sub_6B3AC
 * func-address: 0x6b3ac
 * export-type: decompile
 * callers: 0x6b7a8
 * callees: 0x6b2d8, 0x6b32c, 0xa596c
 */

int __fastcall sub_6B3AC(int a1, int a2, int a3, _DWORD *a4)
{
  int v8; // r7
  int v9; // r8
  bool v10; // zf
  int v11; // r1
  unsigned __int8 v13; // [sp+7h] [bp-21h] BYREF

  v8 = sub_6B32C(a1, 0);
  if ( !v8 )
  {
    v9 = 0;
    while ( 1 )
    {
      v8 = sub_A596C(*(_DWORD *)(a1 + 272), &v13);
      if ( v8 )
        break;
      v10 = v13 == 13;
      if ( v13 != 13 )
        v10 = v13 == 10;
      v11 = v13;
      if ( !v10 && v9 < a3 )
        *(_BYTE *)(a2 + v9++) = v13;
      if ( sub_6B2D8(a1, v11) )
      {
        if ( a4 )
          *a4 = v9;
        *(_BYTE *)(a2 + v9) = 0;
        return v8;
      }
    }
  }
  return v8;
}
