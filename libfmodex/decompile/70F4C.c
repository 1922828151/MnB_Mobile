/*
 * func-name: sub_70F4C
 * func-address: 0x70f4c
 * export-type: decompile
 * callers: 0x711fc
 * callees: 0x704d8, 0x70960, 0x70b1c, 0xa483c, 0xa49c0, 0xa52b0, 0xaa2f8
 */

int __fastcall sub_70F4C(int a1)
{
  int v2; // r6
  int v3; // r7
  int v4; // r8
  int i; // r9
  int v7; // r0
  _BYTE v8[16]; // [sp+10h] [bp-40h] BYREF
  int v9; // [sp+20h] [bp-30h] BYREF
  _DWORD v10[11]; // [sp+24h] [bp-2Ch] BYREF

  v2 = 0;
LABEL_2:
  v3 = v2 - 128;
  if ( sub_A483C(*(_DWORD *)(a1 + 272), v2 - 128, 2) )
  {
LABEL_10:
    v4 = sub_A483C(*(_DWORD *)(a1 + 272), 0, 0);
    if ( !v4 )
    {
      for ( i = 0; ; i = v10[0] )
      {
        v4 = sub_A52B0(*(_DWORD *)(a1 + 272), v8, 1, 16, &v9);
        if ( v4 )
          break;
        if ( v9 != 16 )
          return 19;
        if ( sub_AA2F8(v8, "TAG", 3) )
        {
          if ( sub_AA2F8(v8, "ID3", 3) )
            return sub_A483C(*(_DWORD *)(a1 + 272), i, v4);
          v4 = sub_A483C(*(_DWORD *)(a1 + 272), -13, 1);
          if ( v4 )
            return v4;
          v4 = sub_704D8(a1);
          if ( v4 )
            return v4;
        }
        else
        {
          v4 = sub_A483C(*(_DWORD *)(a1 + 272), -13, 1);
          if ( v4 )
            return v4;
          v4 = sub_70B1C(a1);
          if ( v4 )
            return v4;
        }
        v4 = sub_A49C0(*(_DWORD *)(a1 + 272), v10);
        if ( v4 )
          return v4;
      }
    }
  }
  else
  {
    while ( 1 )
    {
      v4 = sub_A52B0(*(_DWORD *)(a1 + 272), v8, 1, 3, &v9);
      if ( v4 )
        break;
      if ( v9 != 3 )
        return 19;
      if ( sub_AA2F8(v8, "TAG", 3) )
      {
        v7 = sub_A483C(*(_DWORD *)(a1 + 272), v2 - 10, 2);
        v4 = v7;
        if ( !v7 )
        {
          v4 = sub_A52B0(*(_DWORD *)(a1 + 272), v8, 1, 3, &v9);
          if ( v4 )
            return v4;
          if ( v9 != 3 )
            return 19;
          if ( sub_AA2F8(v8, "3DI", 3) )
            goto LABEL_10;
          v4 = sub_70960(a1);
          if ( !v4 )
          {
            v4 = sub_A49C0(*(_DWORD *)(a1 + 272), v10);
            if ( !v4 )
            {
              v2 = v10[0];
              goto LABEL_2;
            }
          }
          return v4;
        }
        if ( v7 != 20 )
          return v4;
        goto LABEL_10;
      }
      v4 = sub_70B1C(a1);
      if ( v4 )
        return v4;
      v4 = sub_A49C0(*(_DWORD *)(a1 + 272), v10);
      if ( v4 )
        return v4;
      if ( v10[0] > 0x80u )
      {
        v2 = v3;
        v3 -= 128;
        if ( !sub_A483C(*(_DWORD *)(a1 + 272), v3, 2) )
          continue;
      }
      goto LABEL_10;
    }
  }
  return v4;
}
