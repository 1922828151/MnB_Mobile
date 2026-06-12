/*
 * func-name: sub_478B8
 * func-address: 0x478b8
 * export-type: decompile
 * callers: 0xa3a60
 * callees: 0x2a854, 0x7fa70, 0x802b0, 0x80aa4, 0xaace4, 0xaadc4
 */

int __fastcall sub_478B8(int a1, int a2, int a3, int a4, int a5)
{
  int v9; // r10
  int v10; // r9
  int v11; // r4
  bool v12; // zf
  bool v13; // zf
  bool v14; // zf
  bool v15; // zf
  int v16; // r7
  int v18; // r5
  int v19; // r2
  int v20; // [sp+18h] [bp-30h] BYREF
  int v21; // [sp+1Ch] [bp-2Ch] BYREF
  int v22; // [sp+20h] [bp-28h] BYREF
  int v23; // [sp+24h] [bp-24h] BYREF

  v20 = 0;
  v9 = sub_2A854((int)_data_start, &v20);
  if ( !v9 )
  {
    v10 = *(_DWORD *)(a1 + 1948);
    if ( !v10 )
      return 31;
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
    v16 = *(_DWORD *)(a1 + 1384);
    if ( a4 >= v16 )
      return 37;
    v9 = sub_80AA4(*(_DWORD *)(a1 + 1948));
    if ( !v9 )
    {
      v9 = sub_802B0(v10, &v23, &v22, &v21);
      if ( !v9 )
      {
        if ( v11 > v21 )
          return 37;
        v18 = a1 + 22076;
        v19 = v22 - v11;
        v22 -= v11;
        if ( v22 < 0 )
          v22 = v19 + v21;
        sub_AADC4(v18);
        v9 = sub_7FA70(v20, v23, v22, v21, a2, v11, a4, v16, a5);
        sub_AACE4(v18, 95);
      }
    }
  }
  return v9;
}
