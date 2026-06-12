/*
 * func-name: sub_6B43C
 * func-address: 0x6b43c
 * export-type: decompile
 * callers: 0x6b7a8
 * callees: 0x6b2d8, 0x6b32c, 0xa483c, 0xa596c
 */

int __fastcall sub_6B43C(int a1)
{
  int v2; // r3
  bool v3; // zf
  int v5; // [sp+0h] [bp-18h] BYREF
  unsigned __int8 v6; // [sp+7h] [bp-11h] BYREF

  v5 = 0;
LABEL_3:
  v2 = sub_6B32C(a1, &v5);
  if ( !v2 )
  {
    v2 = sub_A596C(*(_DWORD *)(a1 + 272), &v6);
    if ( !v2 )
    {
      v3 = v6 == 35;
      if ( v6 != 35 )
        v3 = v6 == 91;
      if ( v3 )
      {
        while ( 1 )
        {
          v2 = sub_A596C(*(_DWORD *)(a1 + 272), &v6);
          if ( v2 )
            break;
          if ( sub_6B2D8(a1, v6) )
            goto LABEL_3;
        }
      }
      else
      {
        return sub_A483C(*(_DWORD *)(a1 + 272), -1, 1);
      }
    }
  }
  return v2;
}
