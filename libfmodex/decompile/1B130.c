/*
 * func-name: sub_1B130
 * func-address: 0x1b130
 * export-type: decompile
 * callers: none
 * callees: 0x2a854, 0x3a8f4, 0x7fa70, 0x802b0, 0x80aa4
 */

int __fastcall sub_1B130(_DWORD *a1, int a2, int a3, int a4, int a5)
{
  int v9; // r2
  int v10; // r10
  int v11; // r4
  bool v12; // zf
  bool v13; // zf
  bool v14; // zf
  bool v15; // zf
  int v16; // r3
  int v17; // r7
  int v19; // r2
  bool v20; // nf
  int v21; // r3
  int v22; // [sp+1Ch] [bp-34h] BYREF
  _BYTE v23[4]; // [sp+20h] [bp-30h] BYREF
  int v24; // [sp+24h] [bp-2Ch] BYREF
  int v25; // [sp+28h] [bp-28h] BYREF
  int v26; // [sp+2Ch] [bp-24h] BYREF

  v22 = 0;
  v9 = sub_2A854(_data_start, &v22);
  if ( !v9 )
  {
    v10 = a1[23];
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
    v16 = a1[7];
    if ( v16 )
    {
      v17 = *(_DWORD *)(v16 + 68);
    }
    else
    {
      v21 = a1[8];
      if ( !v21 )
        return 36;
      v17 = *(_DWORD *)(v21 + 144);
    }
    if ( v17 <= a4 )
      return 37;
    v9 = sub_80AA4(a1[23]);
    if ( !v9 )
    {
      v9 = sub_802B0(v10, &v26, &v25, &v24);
      if ( !v9 )
      {
        if ( v11 > v24 )
          return 37;
        sub_3A8F4(a1[2], v23, 0);
        v19 = v25 - v11;
        v20 = v25 - v11 < 0;
        v25 -= v11;
        if ( v25 < 0 )
          v19 += v24;
        if ( v20 )
          v25 = v19;
        return sub_7FA70(v22, v26, v19, v24, a2, v11, a4, v17, a5);
      }
    }
  }
  return v9;
}
