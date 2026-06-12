/*
 * func-name: sub_C1CE0
 * func-address: 0xc1ce0
 * export-type: decompile
 * callers: 0xc2104, 0xc3690
 * callees: 0xb993c, 0xb995c, 0xb9ac0, 0xb9e24, 0xb9f50, 0xc0ff8, 0xc16dc
 */

__int64 __fastcall sub_C1CE0(int a1, int a2, int a3, int a4)
{
  int v6; // r9
  int v8; // r7
  int v9; // r1
  __int64 v10; // r2
  int v12; // r0
  bool v13; // cc
  int v14; // r0
  bool v15; // zf
  int v16; // r3
  int v17; // r3
  int v18; // r0
  int *v19; // [sp+14h] [bp-64h]
  __int64 v20; // [sp+18h] [bp-60h]
  int v21[8]; // [sp+20h] [bp-58h] BYREF
  unsigned __int8 *v22[14]; // [sp+40h] [bp-38h] BYREF

  v6 = *(_DWORD *)(a2 + 448);
  v8 = -1;
  v20 = 0;
  v19 = (int *)(a2 + 112);
  while ( 1 )
  {
    sub_C16DC(a1, a2, v22, a4, -1);
    if ( v9 < 0 || sub_B993C((int)v22) )
      break;
    if ( sub_B9AC0((int)v22) == v6 )
    {
      sub_B9F50(a1, v19, v22);
      while ( 1 )
      {
        v12 = sub_B9E24(v19, (int)v21);
        v13 = v12 <= 0;
        if ( !v12 )
          break;
        while ( !v13 )
        {
          v14 = sub_C0FF8(a3, v21);
          v15 = v8 == -1;
          v16 = v14 + v8;
          v8 = v14;
          v17 = v16 >> 2;
          if ( v15 )
            break;
          v20 += v17;
          v18 = sub_B9E24(v19, (int)v21);
          v13 = v18 <= 0;
          if ( !v18 )
            goto LABEL_13;
        }
      }
LABEL_13:
      if ( sub_B995C((int)v22) != -1 )
      {
        v20 = sub_B995C((int)v22) - v20;
        break;
      }
    }
  }
  v10 = v20;
  if ( v20 < 0 )
    return 0;
  return v10;
}
