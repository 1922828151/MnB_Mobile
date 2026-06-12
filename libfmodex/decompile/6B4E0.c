/*
 * func-name: sub_6B4E0
 * func-address: 0x6b4e0
 * export-type: decompile
 * callers: 0x6b858, 0x6b974
 * callees: 0x6b2d8, 0x6b32c, 0xa483c, 0xa596c
 */

int __fastcall sub_6B4E0(int a1, int a2, int a3, _DWORD *a4)
{
  int result; // r0
  int v9; // r8
  int v10; // r1
  bool v11; // zf
  int v12; // [sp+0h] [bp-28h] BYREF
  unsigned __int8 v13; // [sp+7h] [bp-21h] BYREF

  v12 = 0;
  result = sub_6B32C(a1, &v12);
  if ( !result )
  {
    v9 = 0;
    while ( 1 )
    {
      result = sub_A596C(*(_DWORD *)(a1 + 272), &v13);
      if ( result )
        return result;
      v10 = v13;
      v11 = v13 == 13;
      if ( v13 != 13 )
        v11 = v13 == 10;
      if ( !v11 && v9 < a3 )
        *(_BYTE *)(a2 + v9++) = v13;
      if ( v10 == 61 )
      {
        result = sub_A483C(*(_DWORD *)(a1 + 272), ~v12 - v9, 1);
        if ( result )
          return result;
        result = sub_A596C(*(_DWORD *)(a1 + 272), &v13);
        if ( result )
          return result;
        result = sub_A483C(*(_DWORD *)(a1 + 272), v9 + v12, 1);
        if ( result )
          return result;
        if ( sub_6B2D8(a1, v13) )
        {
          --v9;
LABEL_17:
          result = 0;
          if ( a4 )
            *a4 = v9;
          *(_BYTE *)(a2 + v9) = 0;
          return result;
        }
        v10 = v13;
      }
      if ( v10 == 93 )
      {
        result = sub_A483C(*(_DWORD *)(a1 + 272), -v9, 1);
        if ( result )
          return result;
        result = sub_A596C(*(_DWORD *)(a1 + 272), &v13);
        if ( result )
          return result;
        result = sub_A483C(*(_DWORD *)(a1 + 272), v9 - 1, 1);
        if ( result )
          return result;
        v10 = v13;
        if ( v13 == 91 )
        {
          result = sub_6B32C(a1, &v12);
          if ( result )
            return result;
          goto LABEL_17;
        }
      }
      if ( sub_6B2D8(a1, v10) )
        goto LABEL_17;
    }
  }
  return result;
}
