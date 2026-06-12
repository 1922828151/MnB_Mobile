/*
 * func-name: sub_70960
 * func-address: 0x70960
 * export-type: decompile
 * callers: 0x70f4c
 * callees: 0x704d8, 0xa483c, 0xa49c0, 0xa52b0
 */

int __fastcall sub_70960(int a1)
{
  int v2; // r2
  int v4; // r1
  int v5; // r5
  int v6; // [sp+8h] [bp-20h] BYREF
  int v7; // [sp+Ch] [bp-1Ch] BYREF
  _BYTE v8[4]; // [sp+10h] [bp-18h] BYREF
  _BYTE v9[3]; // [sp+14h] [bp-14h] BYREF
  char v10; // [sp+17h] [bp-11h] BYREF

  v2 = sub_A52B0(*(_DWORD *)(a1 + 272), v9, 1, 2, &v7);
  if ( !v2 )
  {
    if ( v7 != 2 )
      return 19;
    v2 = sub_A52B0(*(_DWORD *)(a1 + 272), &v10, 1, 1, &v7);
    if ( v2 )
      return v2;
    if ( v7 != 1 )
      return 19;
    v2 = sub_A52B0(*(_DWORD *)(a1 + 272), v8, 1, 4, &v7);
    if ( v2 )
      return v2;
    if ( v7 == 4 )
    {
      v4 = (v8[1] << 14) + (v8[0] << 21) + v8[3] + (v8[2] << 7);
      if ( (v10 & 0x10) != 0 )
        v4 += 10;
      v2 = sub_A483C(*(_DWORD *)(a1 + 272), 3 - v4, 1);
      if ( !v2 )
      {
        v2 = sub_A49C0(*(_DWORD *)(a1 + 272), &v6);
        if ( !v2 )
        {
          v5 = v6;
          v2 = sub_704D8(a1);
          if ( !v2 )
            return sub_A483C(*(_DWORD *)(a1 + 272), v5 - 3, 0);
        }
      }
    }
    else
    {
      return 19;
    }
  }
  return v2;
}
