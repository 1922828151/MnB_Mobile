/*
 * func-name: _ZNSt6vectorI20Vertex_map_rec_groupSaIS0_EEC2ERKS2_
 * func-address: 0x269e40
 * export-type: decompile
 * callers: 0x269a08
 * callees: 0x50dac, 0x20de90, 0x352b90, 0x3890b0
 */

int __fastcall std::vector<Vertex_map_rec_group>::vector(int a1, int *a2)
{
  signed int v4; // r0
  int v5; // r5
  unsigned int v6; // r4
  int v7; // r9
  int v8; // r0
  int v9; // r10
  int v10; // r8
  int v11; // r6
  int v12; // r7
  int v13; // r0
  char *v14; // r4
  int v15; // r1
  signed int v16; // r0
  unsigned int v17; // r11
  const void *v18; // r1
  signed int v19; // r2
  int v20; // r7
  unsigned int v22; // [sp+0h] [bp-38h]
  int v23; // [sp+4h] [bp-34h]

  v4 = a2[1] - *a2;
  v5 = 0;
  v6 = -1762037865 * (v4 >> 2);
  *(_QWORD *)a1 = 0;
  *(_DWORD *)(a1 + 8) = 0;
  if ( v4 )
  {
    if ( v6 >= 0x1A41A42 )
LABEL_16:
      sub_3890B0();
    v5 = operator new(v4);
  }
  *(_DWORD *)a1 = v5;
  *(_DWORD *)(a1 + 4) = v5;
  *(_DWORD *)(a1 + 8) = v5 + 156 * v6;
  v7 = *a2;
  v8 = a2[1];
  if ( *a2 != v8 )
  {
    v9 = v8 - v7;
    v10 = 0;
    v23 = a1;
    v22 = (v8 - v7 - 156) / 0x9Cu + 1;
    do
    {
      v11 = v5 + v10;
      if ( v5 + v10 )
      {
        v12 = v7 + v10;
        rglString::rglString((rglString *)(v5 + v10), (const rglString *)(v7 + v10));
        v13 = *(_DWORD *)(v7 + v10 + 144);
        v14 = 0;
        v15 = *(_DWORD *)(v7 + v10 + 148);
        *(_QWORD *)(v11 + 144) = 0;
        v16 = v15 - v13;
        *(_DWORD *)(v11 + 152) = 0;
        v17 = v16 >> 2;
        if ( v16 >> 2 )
        {
          if ( v17 >= 0x40000000 )
            goto LABEL_16;
          v14 = (char *)operator new(v16);
        }
        *(_DWORD *)(v11 + 144) = v14;
        *(_DWORD *)(v11 + 148) = v14;
        *(_DWORD *)(v11 + 152) = &v14[4 * v17];
        v18 = *(const void **)(v12 + 144);
        v19 = *(_DWORD *)(v12 + 148) - (_DWORD)v18;
        v20 = v19 >> 2;
        if ( v19 >> 2 )
          memmove(v14, v18, v19);
        *(_DWORD *)(v11 + 148) = &v14[4 * v20];
      }
      v10 += 156;
    }
    while ( v9 != v10 );
    a1 = v23;
    v5 += 156 * v22;
  }
  *(_DWORD *)(a1 + 4) = v5;
  return a1;
}
