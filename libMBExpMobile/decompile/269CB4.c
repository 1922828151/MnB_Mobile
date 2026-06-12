/*
 * func-name: _ZNSt6vectorI12Face_textureSaIS0_EEC2ERKS2_
 * func-address: 0x269cb4
 * export-type: decompile
 * callers: 0x269a08
 * callees: 0x50dac, 0x51b44, 0x20de90, 0x352b90, 0x3890b0
 */

int __fastcall std::vector<Face_texture>::vector(int a1, int *a2)
{
  signed int v4; // r0
  int v5; // r10
  unsigned int v6; // r4
  int v7; // r9
  int v8; // r0
  int v9; // r8
  int v10; // r6
  _DWORD *v11; // r7
  __int64 v12; // d16
  char *v13; // r4
  int v14; // r0
  int v15; // r1
  signed int v16; // r0
  unsigned int v17; // r11
  const void *v18; // r1
  signed int v19; // r2
  int v20; // r5
  unsigned int v22; // [sp+4h] [bp-3Ch]
  int v23; // [sp+8h] [bp-38h]
  int v24; // [sp+Ch] [bp-34h]

  v4 = a2[1] - *a2;
  v5 = 0;
  v6 = -1775253149 * (v4 >> 2);
  *(_QWORD *)a1 = 0;
  *(_DWORD *)(a1 + 8) = 0;
  if ( v4 )
  {
    if ( v6 >= 0xDA740E )
LABEL_16:
      sub_3890B0();
    v5 = operator new(v4);
  }
  *(_DWORD *)a1 = v5;
  *(_DWORD *)(a1 + 4) = v5;
  *(_DWORD *)(a1 + 8) = v5 + 300 * v6;
  v7 = *a2;
  v8 = a2[1];
  if ( *a2 != v8 )
  {
    v24 = v8 - v7;
    v9 = 0;
    v23 = a1;
    v22 = (v8 - v7 - 300) / 0x12Cu + 1;
    do
    {
      v10 = v5 + v9;
      if ( v5 + v9 )
      {
        v11 = (_DWORD *)(v7 + v9);
        rglString::rglString((rglString *)(v5 + v9), (const rglString *)(v7 + v9));
        v12 = *(_QWORD *)(v7 + v9 + 144);
        v13 = 0;
        *(_DWORD *)(v10 + 152) = *(_DWORD *)(v7 + v9 + 152);
        *(_QWORD *)(v10 + 144) = v12;
        v14 = *(_DWORD *)(v7 + v9 + 156);
        v15 = *(_DWORD *)(v7 + v9 + 160);
        *(_QWORD *)(v10 + 156) = 0;
        v16 = v15 - v14;
        *(_DWORD *)(v10 + 164) = 0;
        v17 = v16 >> 2;
        if ( v16 >> 2 )
        {
          if ( v17 >= 0x40000000 )
            goto LABEL_16;
          v13 = (char *)operator new(v16);
        }
        *(_DWORD *)(v10 + 156) = v13;
        *(_DWORD *)(v10 + 160) = v13;
        *(_DWORD *)(v10 + 164) = &v13[4 * v17];
        v18 = (const void *)v11[39];
        v19 = v11[40] - (_DWORD)v18;
        v20 = v19 >> 2;
        if ( v19 >> 2 )
          memmove(v13, v18, v19);
        *(_DWORD *)(v10 + 160) = &v13[4 * v20];
        qmemcpy((void *)(v10 + 168), v11 + 42, 0x84u);
      }
      v9 += 300;
    }
    while ( v24 != v9 );
    a1 = v23;
    v5 += 300 * v22;
  }
  *(_DWORD *)(a1 + 4) = v5;
  return a1;
}
