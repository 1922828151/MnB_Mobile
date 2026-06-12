/*
 * func-name: _ZN11Server_infoC2ERKS_
 * func-address: 0xc4030
 * export-type: decompile
 * callers: 0xb7998, 0xc3e98, 0x122c38, 0x12b1bc, 0x12f06c, 0x1318e0, 0x1446b0, 0x263898, 0x264044, 0x27e870
 * callees: 0x50dac, 0x20de90, 0x352b90, 0x3890b0
 */

int __fastcall Server_info::Server_info(int a1, int a2)
{
  __int64 v4; // d18
  __int64 v5; // d17
  __int64 v6; // d17
  __int64 v7; // d19
  char *v8; // r6
  int v9; // r0
  int v10; // r1
  signed int v11; // r0
  unsigned int v12; // r7
  const void *v13; // r1
  signed int v14; // r2
  int v15; // r7
  int v16; // r1
  int result; // r0

  rglString::rglString((rglString *)a1, (const rglString *)a2);
  v4 = *(_QWORD *)(a2 + 160);
  v5 = *(_QWORD *)(a2 + 152);
  *(_QWORD *)(a1 + 144) = *(_QWORD *)(a2 + 144);
  *(_QWORD *)(a1 + 152) = v5;
  *(_QWORD *)(a1 + 160) = v4;
  rglString::rglString((rglString *)(a1 + 168), (const rglString *)(a2 + 168));
  rglString::rglString((rglString *)(a1 + 312), (const rglString *)(a2 + 312));
  rglString::rglString((rglString *)(a1 + 456), (const rglString *)(a2 + 456));
  rglString::rglString((rglString *)(a1 + 600), (const rglString *)(a2 + 600));
  v6 = *(_QWORD *)(a2 + 760);
  v7 = *(_QWORD *)(a2 + 752);
  *(_QWORD *)(a1 + 744) = *(_QWORD *)(a2 + 744);
  *(_QWORD *)(a1 + 752) = v7;
  v8 = 0;
  *(_QWORD *)(a1 + 760) = v6;
  v9 = *(_DWORD *)(a2 + 768);
  v10 = *(_DWORD *)(a2 + 772);
  *(_DWORD *)(a1 + 768) = 0;
  v11 = v10 - v9;
  *(_QWORD *)(a1 + 772) = 0;
  v12 = v11 >> 2;
  if ( v11 >> 2 )
  {
    if ( v12 >= 0x40000000 )
      sub_3890B0();
    v8 = (char *)operator new(v11);
  }
  *(_DWORD *)(a1 + 768) = v8;
  *(_DWORD *)(a1 + 772) = v8;
  *(_DWORD *)(a1 + 776) = &v8[4 * v12];
  v13 = *(const void **)(a2 + 768);
  v14 = *(_DWORD *)(a2 + 772) - (_DWORD)v13;
  v15 = v14 >> 2;
  if ( v14 >> 2 )
    memmove(v8, v13, v14);
  *(_DWORD *)(a1 + 772) = &v8[4 * v15];
  v16 = *(_DWORD *)(a2 + 784);
  *(_DWORD *)(a1 + 780) = *(_DWORD *)(a2 + 780);
  result = a1;
  *(_DWORD *)(a1 + 784) = v16;
  return result;
}
