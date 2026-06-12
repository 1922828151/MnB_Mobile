/*
 * func-name: sub_2EC54
 * func-address: 0x2ec54
 * export-type: decompile
 * callers: 0x2edc8
 * callees: 0x2ea24, 0xade1c, 0xadff8
 */

int __fastcall sub_2EC54(int a1)
{
  int v2; // r0
  size_t v3; // r5
  int v5; // r3
  _BYTE v6[12]; // [sp+4h] [bp-401Ch] BYREF
  _BYTE v7[16368]; // [sp+10h] [bp-4010h] BYREF
  int v8; // [sp+4004h] [bp-1Ch]

  if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
  {
    while ( 1 )
    {
      v2 = sub_ADFF8(*(_DWORD *)(a1 + 16), v6, 0xCu);
      if ( v2 == 53 )
        break;
      if ( v2 )
      {
        v5 = 0;
        *(_DWORD *)(a1 + 12) |= 1u;
        return v5;
      }
      if ( v8 != 12 )
      {
        v5 = 0;
        *(_DWORD *)(a1 + 12) |= 1u;
        return v5;
      }
      while ( 1 )
      {
        v3 = (v6[0] | (v6[1] << 8) | (v6[2] << 16) | (v6[3] << 24)) - 12;
        v5 = sub_ADFF8(*(_DWORD *)(a1 + 16), v7, v3);
        if ( !v5 )
          break;
        if ( v5 != 53 )
        {
          v5 = 0;
          *(_DWORD *)(a1 + 12) |= 1u;
          return v5;
        }
        sub_ADE1C(1);
      }
      if ( v8 != v3 )
      {
        *(_DWORD *)(a1 + 12) |= 1u;
        return v5;
      }
      if ( !v6[8] && !v6[9] )
      {
        v5 = sub_2EA24(a1, v7[0], v7[1], v7[2] | (v7[3] << 8) | (v7[4] << 16) | (v7[5] << 24));
        if ( v5 )
          return v5;
      }
    }
  }
  return 0;
}
