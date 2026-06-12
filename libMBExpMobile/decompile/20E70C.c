/*
 * func-name: _ZN9rglString6appendERKS_
 * func-address: 0x20e70c
 * export-type: decompile
 * callers: 0x76c70, 0xa2378, 0xb26a0, 0xb7998, 0xc45e0, 0xc468c, 0xc4750, 0xc483c, 0xc4928, 0xc4cd4, 0xc4db0, 0xc4e74, 0xc6150, 0xcbb80, 0xe6180, 0x113568, 0x12c630, 0x13b88c, 0x13c788, 0x1426f0, 0x143870, 0x1446b0, 0x1480b8, 0x1488dc, 0x149f1c, 0x14a0c8, 0x14a838, 0x14a980, 0x14aac8, 0x1555e0, 0x19c450, 0x1ae830, 0x1d2718, 0x1d7370, 0x1dc0fc, 0x1f42e4, 0x1f6528, 0x1fd180, 0x2230f0, 0x229ea0, 0x22a2e0, 0x22a978, 0x232c68, 0x2331f4, 0x23fb60, 0x23ff2c, 0x241a08, 0x244244, 0x248b30, 0x248e60, 0x24feec, 0x2505ac, 0x251c9c, 0x2529c8, 0x2561d4, 0x25799c, 0x2598d0, 0x2816d0, 0x28c008, 0x2985ac, 0x2dd4ec, 0x2dd700, 0x2f2cd4, 0x2f4634, 0x308d3c, 0x318278, 0x318fdc, 0x31fe68, 0x33009c
 * callees: 0x51058, 0x51b44, 0x51dfc
 */

void __fastcall rglString::append(rglString *this, const rglString *a2)
{
  const void *v4; // r1
  int v5; // r10
  int v6; // r2
  int v7; // r9
  int v8; // r3
  unsigned int v9; // r1
  size_t v10; // r8
  char *v11; // r0
  char *v12; // r6
  void *v13; // r7

  v4 = (const void *)*((_DWORD *)a2 + 1);
  if ( v4 )
  {
    v5 = *((_DWORD *)this + 3);
    v6 = *((_DWORD *)a2 + 3);
    v7 = v6 + v5;
    if ( v6 + v5 )
    {
      v8 = *((_DWORD *)this + 2);
      if ( v8 < (unsigned int)(v7 + 1) )
      {
        v9 = v8 + 128;
        if ( (unsigned int)(float)((float)v8 + (float)v8) > v8 + 128 )
          v9 = (unsigned int)(float)((float)v8 + (float)v8);
        if ( v9 <= v7 + 1 )
          v9 = v7 + 1;
        v10 = 8 - (v9 & 7) + v9;
        v11 = (char *)malloc(v10);
        v12 = (char *)*((_DWORD *)this + 1);
        v13 = v11;
        qmemcpy(v11, v12, v5 + 1);
        if ( v12 != (char *)this + 16 )
        {
          free(v12);
          v5 = *((_DWORD *)this + 3);
        }
        *((_DWORD *)this + 1) = v13;
        *((_DWORD *)this + 2) = v10;
        v4 = (const void *)*((_DWORD *)a2 + 1);
        v6 = *((_DWORD *)a2 + 3);
      }
    }
    qmemcpy((void *)(*((_DWORD *)this + 1) + v5), v4, v6 + 1);
    *((_DWORD *)this + 3) = v7;
  }
}
