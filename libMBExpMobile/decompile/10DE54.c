/*
 * func-name: _ZNSt6vectorI20Vertex_map_rec_groupSaIS0_EE17_M_default_appendEj
 * func-address: 0x10de54
 * export-type: decompile
 * callers: 0x10d9c8, 0x267758
 * callees: 0x50dac, 0x51be0, 0x20ddcc, 0x20de90, 0x20df1c, 0x352b90, 0x352e0c, 0x3890b0, 0x389350
 */

_DWORD *__fastcall std::vector<Vertex_map_rec_group>::_M_default_append(_DWORD *result, unsigned int a2)
{
  _DWORD *v2; // r6
  int v3; // r7
  int v4; // r6
  int v5; // r8
  int v6; // r2
  unsigned int v7; // r3
  rglString *v8; // r11
  unsigned int v9; // r2
  unsigned int v10; // r4
  rglString *v11; // r5
  int v12; // r9
  int v13; // r7
  int v14; // r5
  int v15; // r0
  char *v16; // r4
  int v17; // r1
  signed int v18; // r0
  unsigned int v19; // r10
  const void *v20; // r1
  signed int v21; // r2
  int v22; // r5
  unsigned int v23; // r7
  rglString *v24; // r4
  rglString *v25; // r7
  rglString *v26; // r4
  void *v27; // r0
  unsigned int v28; // r5
  unsigned int v30; // [sp+4h] [bp-3Ch]
  rglString **v31; // [sp+8h] [bp-38h]

  v2 = result;
  if ( a2 )
  {
    v3 = result[1];
    if ( -1762037865 * ((result[2] - v3) >> 2) >= a2 )
    {
      v28 = a2;
      do
      {
        if ( v3 )
        {
          memset((void *)v3, 0, 0x9Cu);
          rglString::rglString((rglString *)v3);
          *(_QWORD *)(v3 + 144) = 0;
          *(_DWORD *)(v3 + 152) = 0;
        }
        v3 += 156;
        --v28;
      }
      while ( v28 );
      result = (_DWORD *)(v2[1] + 156 * a2);
      v2[1] = result;
    }
    else
    {
      v31 = (rglString **)result;
      v4 = *result;
      v5 = v3 - *result;
      v6 = v5 >> 2;
      if ( (unsigned int)&unk_1A41A41 + 1762037865 * (v5 >> 2) < a2 )
        sub_389350("vector::_M_default_append");
      v7 = -1762037865 * v6;
      v8 = 0;
      v9 = -1762037865 * v6;
      if ( v9 < a2 )
        v9 = a2;
      v10 = v7 + v9;
      if ( v7 + v9 < v7 || v7 + v9 > (unsigned int)&unk_1A41A41 )
        v10 = (unsigned int)&unk_1A41A41;
      if ( v10 )
      {
        if ( v10 >= 0x1A41A42 )
LABEL_41:
          sub_3890B0();
        v8 = (rglString *)operator new(156 * v10);
      }
      v11 = v8;
      v30 = v10;
      if ( v4 != v3 )
      {
        v12 = 0;
        do
        {
          v13 = (int)v8 + v12;
          if ( (rglString *)((char *)v8 + v12) )
          {
            v14 = v4 + v12;
            rglString::rglString((rglString *)((char *)v8 + v12), (const rglString *)(v4 + v12));
            v15 = *(_DWORD *)(v4 + v12 + 144);
            v16 = 0;
            v17 = *(_DWORD *)(v4 + v12 + 148);
            *(_QWORD *)(v13 + 144) = 0;
            v18 = v17 - v15;
            *(_DWORD *)(v13 + 152) = 0;
            v19 = v18 >> 2;
            if ( v18 >> 2 )
            {
              if ( v19 >= 0x40000000 )
                goto LABEL_41;
              v16 = (char *)operator new(v18);
            }
            *(_DWORD *)(v13 + 144) = v16;
            *(_DWORD *)(v13 + 148) = v16;
            *(_DWORD *)(v13 + 152) = &v16[4 * v19];
            v20 = *(const void **)(v14 + 144);
            v21 = *(_DWORD *)(v14 + 148) - (_DWORD)v20;
            v22 = v21 >> 2;
            if ( v21 >> 2 )
              memmove(v16, v20, v21);
            *(_DWORD *)(v13 + 148) = &v16[4 * v22];
          }
          v12 += 156;
        }
        while ( v5 != v12 );
        v11 = (rglString *)((char *)v8 + v12);
      }
      v23 = a2;
      v24 = v11;
      do
      {
        if ( v24 )
        {
          memset(v24, 0, 0x9Cu);
          rglString::rglString(v24);
          *((_QWORD *)v24 + 18) = 0;
          *((_DWORD *)v24 + 38) = 0;
        }
        v24 = (rglString *)((char *)v24 + 156);
        --v23;
      }
      while ( v23 );
      v25 = *v31;
      v26 = v31[1];
      if ( *v31 != v26 )
      {
        do
        {
          v27 = (void *)*((_DWORD *)v25 + 36);
          if ( v27 )
            operator delete(v27);
          rglString::~rglString(v25);
          v25 = (rglString *)((char *)v25 + 156);
        }
        while ( v26 != v25 );
        v25 = *v31;
      }
      if ( v25 )
        operator delete(v25);
      *v31 = v8;
      v31[1] = (rglString *)((char *)v11 + 156 * a2);
      result = (_DWORD *)((char *)v8 + 156 * v30);
      v31[2] = (rglString *)result;
    }
  }
  return result;
}
