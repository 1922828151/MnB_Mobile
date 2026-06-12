/*
 * func-name: _ZNSt6vectorI12Face_textureSaIS0_EE17_M_default_appendEj
 * func-address: 0x268c40
 * export-type: decompile
 * callers: 0x267758
 * callees: 0x50dac, 0x51b44, 0x20ddcc, 0x20de90, 0x20df1c, 0x352b90, 0x352e0c, 0x3890b0, 0x389350
 */

_DWORD *__fastcall std::vector<Face_texture>::_M_default_append(_DWORD *result, unsigned int a2)
{
  unsigned int v2; // r10
  _DWORD *v3; // r9
  int v4; // r4
  int v5; // r11
  int v6; // r8
  unsigned int v7; // r1
  rglString *v8; // r0
  unsigned int v9; // r2
  unsigned int v10; // r5
  rglString *v11; // r9
  int v12; // r9
  int v13; // r7
  _DWORD *v14; // r5
  __int64 v15; // d16
  char *v16; // r4
  int v17; // r0
  int v18; // r1
  signed int v19; // r0
  unsigned int v20; // r10
  const void *v21; // r1
  signed int v22; // r2
  int v23; // r6
  unsigned int v24; // r7
  int *v25; // r5
  rglString *v26; // r5
  rglString *v27; // r4
  void *v28; // r0
  int *v29; // r4
  unsigned int v30; // r6
  unsigned int v31; // [sp+0h] [bp-40h]
  unsigned int v32; // [sp+4h] [bp-3Ch]
  rglString **v33; // [sp+8h] [bp-38h]
  rglString *v34; // [sp+Ch] [bp-34h]

  v2 = a2;
  v3 = result;
  if ( a2 )
  {
    v4 = result[1];
    if ( -1775253149 * ((result[2] - v4) >> 2) >= a2 )
    {
      v29 = (int *)(v4 + 296);
      v30 = a2;
      do
      {
        if ( v29 != &elf_hash_bucket[11] )
        {
          rglString::rglString((rglString *)(v29 - 74));
          *(v29 - 35) = 0;
          *(v29 - 34) = 0;
          *(v29 - 33) = 0;
          *(v29 - 37) = 0;
          *v29 = 2;
          *(v29 - 32) = 1065353216;
          *(v29 - 31) = 1065353216;
          *(v29 - 30) = 1065353216;
          *(v29 - 28) = 1065353216;
          *(v29 - 27) = 1065353216;
          *(v29 - 26) = 1065353216;
        }
        v29 += 75;
        --v30;
      }
      while ( v30 );
      result = (_DWORD *)(v3[1] + 300 * v2);
      v3[1] = result;
    }
    else
    {
      v5 = *result;
      v33 = (rglString **)result;
      v6 = v4 - *result;
      if ( 14316557 - -1775253149 * (v6 >> 2) < a2 )
        sub_389350("vector::_M_default_append");
      v7 = -1775253149 * (v6 >> 2);
      v8 = 0;
      v9 = v7;
      if ( v7 < v2 )
        v9 = v2;
      v10 = v7 + v9;
      if ( v7 + v9 < v7 || v7 + v9 > 0xDA740D )
        v10 = 14316557;
      if ( v10 )
      {
        if ( v10 >= 0xDA740E )
LABEL_41:
          sub_3890B0();
        v8 = (rglString *)operator new(300 * v10);
      }
      v11 = v8;
      v34 = v8;
      v31 = v10;
      if ( v5 != v4 )
      {
        v12 = 0;
        v32 = v2;
        do
        {
          v13 = (int)v34 + v12;
          if ( (rglString *)((char *)v34 + v12) )
          {
            v14 = (_DWORD *)(v5 + v12);
            rglString::rglString((rglString *)((char *)v34 + v12), (const rglString *)(v5 + v12));
            v15 = *(_QWORD *)(v5 + v12 + 144);
            v16 = 0;
            *(_DWORD *)(v13 + 152) = *(_DWORD *)(v5 + v12 + 152);
            *(_QWORD *)(v13 + 144) = v15;
            v17 = *(_DWORD *)(v5 + v12 + 156);
            v18 = *(_DWORD *)(v5 + v12 + 160);
            *(_QWORD *)(v13 + 156) = 0;
            v19 = v18 - v17;
            *(_DWORD *)(v13 + 164) = 0;
            v20 = v19 >> 2;
            if ( v19 >> 2 )
            {
              if ( v20 >= 0x40000000 )
                goto LABEL_41;
              v16 = (char *)operator new(v19);
            }
            *(_DWORD *)(v13 + 156) = v16;
            *(_DWORD *)(v13 + 160) = v16;
            *(_DWORD *)(v13 + 164) = &v16[4 * v20];
            v21 = (const void *)v14[39];
            v22 = v14[40] - (_DWORD)v21;
            v23 = v22 >> 2;
            if ( v22 >> 2 )
              memmove(v16, v21, v22);
            *(_DWORD *)(v13 + 160) = &v16[4 * v23];
            qmemcpy((void *)(v13 + 168), v14 + 42, 0x84u);
          }
          v12 += 300;
        }
        while ( v6 != v12 );
        v2 = v32;
        v11 = (rglString *)((char *)v34 + v12);
      }
      v24 = v2;
      v25 = (int *)((char *)v11 + 296);
      do
      {
        if ( v25 != &elf_hash_bucket[11] )
        {
          rglString::rglString((rglString *)(v25 - 74));
          *(v25 - 35) = 0;
          *(v25 - 34) = 0;
          *(v25 - 33) = 0;
          *(v25 - 37) = 0;
          *v25 = 2;
          *(v25 - 32) = 1065353216;
          *(v25 - 31) = 1065353216;
          *(v25 - 30) = 1065353216;
          *(v25 - 28) = 1065353216;
          *(v25 - 27) = 1065353216;
          *(v25 - 26) = 1065353216;
        }
        v25 += 75;
        --v24;
      }
      while ( v24 );
      v26 = *v33;
      v27 = v33[1];
      if ( *v33 != v27 )
      {
        do
        {
          v28 = (void *)*((_DWORD *)v26 + 39);
          if ( v28 )
            operator delete(v28);
          rglString::~rglString(v26);
          v26 = (rglString *)((char *)v26 + 300);
        }
        while ( v27 != v26 );
        v26 = *v33;
      }
      if ( v26 )
        operator delete(v26);
      result = (_DWORD *)((char *)v34 + 300 * v31);
      *v33 = v34;
      v33[1] = (rglString *)((char *)v11 + 300 * v2);
      v33[2] = (rglString *)result;
    }
  }
  return result;
}
