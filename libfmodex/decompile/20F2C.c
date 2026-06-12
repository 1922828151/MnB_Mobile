/*
 * func-name: sub_20F2C
 * func-address: 0x20f2c
 * export-type: decompile
 * callers: 0x9e7b8
 * callees: 0x2a854, 0x7fa70, 0x802b0, 0x80aa4, 0xaace4, 0xaadc4
 */

int __fastcall sub_20F2C(int a1, int a2, int a3, int a4, int a5)
{
  int v9; // r9
  int v10; // r5
  int v11; // r4
  bool v12; // zf
  bool v13; // zf
  bool v14; // zf
  bool v15; // zf
  int v16; // r8
  int v18; // r0
  int v19; // r2
  int v20; // r0
  int v21; // [sp+18h] [bp-30h] BYREF
  int v22; // [sp+1Ch] [bp-2Ch] BYREF
  int v23; // [sp+20h] [bp-28h] BYREF
  int v24; // [sp+24h] [bp-24h] BYREF

  v21 = 0;
  v9 = *(_DWORD *)(a1 + 28);
  v10 = sub_2A854(_data_start, &v21);
  if ( !v10 )
  {
    if ( !v9 )
      return 16;
    v11 = 2 * a3;
    v12 = v11 == 256;
    if ( v11 != 256 )
      v12 = v11 == 128;
    if ( !v12 )
    {
      v13 = v11 == 1024;
      if ( v11 != 1024 )
        v13 = v11 == 512;
      if ( !v13 )
      {
        v14 = v11 == 4096;
        if ( v11 != 4096 )
          v14 = v11 == 2048;
        if ( !v14 )
        {
          v15 = v11 == 0x4000;
          if ( v11 != 0x4000 )
            v15 = v11 == 0x2000;
          if ( !v15 )
            return 37;
        }
      }
    }
    v16 = *(_DWORD *)(*(_DWORD *)(a1 + 20) + 1384);
    if ( a4 >= v16 )
      return 37;
    v10 = sub_80AA4(v9);
    if ( !v10 )
    {
      v10 = sub_802B0(v9, &v24, &v23, &v22);
      if ( !v10 )
      {
        if ( v11 > v22 )
          return 37;
        v18 = *(_DWORD *)(a1 + 20);
        v19 = v23 - v11;
        v23 = v19;
        v20 = v18 + 22076;
        if ( v19 < 0 )
          v23 = v19 + v22;
        sub_AADC4(v20);
        sub_7FA70(v21, v24, v23, v22, a2, v11, a4, v16, a5);
        sub_AACE4(*(_DWORD *)(a1 + 20) + 22076, 95);
      }
    }
  }
  return v10;
}
