/*
 * func-name: _ZN13Face_instanceC2ERKS_
 * func-address: 0x269a08
 * export-type: decompile
 * callers: 0x2691a4
 * callees: 0x50dac, 0x51b44, 0x20de90, 0x269cb4, 0x269e40, 0x352b90, 0x3890b0
 */

void __fastcall Face_instance::Face_instance(Face_instance *this, const Face_instance *a2)
{
  __int64 v4; // d18
  __int64 v5; // d17
  __int64 v6; // d17
  char *v7; // r6
  signed int v8; // r0
  unsigned int v9; // r7
  _BYTE *v10; // r1
  _BYTE *v11; // r0
  int v12; // r4
  int v13; // r6
  signed int v14; // r0
  unsigned int v15; // r7
  int v16; // r7
  int v17; // r0
  int v18; // r5
  int v19; // r9
  int v20; // r4
  int v21; // r6
  int v22; // r0
  int v23; // r1
  signed int v24; // r0
  unsigned int v25; // r7
  int v26; // r7
  int v27; // r0
  int v28; // r5
  int v29; // r9
  int v30; // r4
  __int64 v31; // d16
  __int64 v32; // d17
  __int64 v33; // d18
  __int64 v34; // d19
  __int64 v35; // d21

  rglString::rglString(this, a2);
  v4 = *((_QWORD *)a2 + 20);
  v5 = *((_QWORD *)a2 + 19);
  *((_QWORD *)this + 18) = *((_QWORD *)a2 + 18);
  *((_QWORD *)this + 19) = v5;
  *((_QWORD *)this + 20) = v4;
  rglString::rglString((Face_instance *)((char *)this + 168), (const Face_instance *)((char *)a2 + 168));
  v6 = *((_QWORD *)a2 + 40);
  *((_QWORD *)this + 39) = *((_QWORD *)a2 + 39);
  *((_QWORD *)this + 40) = v6;
  std::vector<Vertex_map_rec_group>::vector((char *)this + 328, (char *)a2 + 328);
  std::vector<Vertex_map_rec_group>::vector((char *)this + 340, (char *)a2 + 340);
  std::vector<Vertex_map_rec_group>::vector((char *)this + 352, (char *)a2 + 352);
  v7 = 0;
  v8 = *((_DWORD *)a2 + 92) - *((_DWORD *)a2 + 91);
  *((_DWORD *)this + 91) = 0;
  *((_QWORD *)this + 46) = 0;
  v9 = 266354561 * (v8 >> 2);
  if ( v8 )
  {
    if ( v9 >= 0x7F01FD )
      goto LABEL_25;
    v7 = (char *)operator new(v8);
  }
  *((_DWORD *)this + 91) = v7;
  *((_DWORD *)this + 92) = v7;
  *((_DWORD *)this + 93) = &v7[516 * v9];
  v10 = (_BYTE *)*((_DWORD *)a2 + 91);
  v11 = (_BYTE *)*((_DWORD *)a2 + 92);
  v12 = 266354561 * ((v11 - v10) >> 2);
  if ( v11 != v10 )
    memmove(v7, v10, v11 - v10);
  *((_DWORD *)this + 92) = &v7[516 * v12];
  qmemcpy((char *)this + 376, (char *)a2 + 376, 0x114u);
  v13 = 0;
  v14 = *((_DWORD *)a2 + 164) - *((_DWORD *)a2 + 163);
  *((_DWORD *)this + 163) = 0;
  *((_QWORD *)this + 82) = 0;
  v15 = 954437177 * (v14 >> 4);
  if ( v14 )
  {
    if ( v15 >= 0x1C71C72 )
      goto LABEL_25;
    v13 = operator new(v14);
  }
  *((_DWORD *)this + 163) = v13;
  *((_DWORD *)this + 164) = v13;
  *((_DWORD *)this + 165) = v13 + 144 * v15;
  v16 = *((_DWORD *)a2 + 163);
  v17 = *((_DWORD *)a2 + 164);
  if ( v16 != v17 )
  {
    v18 = v17 - v16;
    v19 = v17 - 144;
    v20 = 0;
    do
    {
      if ( v13 + v20 )
        rglString::rglString((rglString *)(v13 + v20), (const rglString *)(v16 + v20));
      v20 += 144;
    }
    while ( v18 != v20 );
    v13 += 144 * ((v19 - v16) / 0x90u) + 144;
  }
  *((_DWORD *)this + 164) = v13;
  v21 = 0;
  v22 = *((_DWORD *)a2 + 166);
  v23 = *((_DWORD *)a2 + 167);
  *((_DWORD *)this + 166) = 0;
  v24 = v23 - v22;
  *(_QWORD *)((char *)this + 668) = 0;
  v25 = 954437177 * (v24 >> 4);
  if ( v24 )
  {
    if ( v25 < 0x1C71C72 )
    {
      v21 = operator new(v24);
      goto LABEL_18;
    }
LABEL_25:
    sub_3890B0();
  }
LABEL_18:
  *((_DWORD *)this + 166) = v21;
  *((_DWORD *)this + 167) = v21;
  *((_DWORD *)this + 168) = v21 + 144 * v25;
  v26 = *((_DWORD *)a2 + 166);
  v27 = *((_DWORD *)a2 + 167);
  if ( v26 != v27 )
  {
    v28 = v27 - v26;
    v29 = v27 - 144;
    v30 = 0;
    do
    {
      if ( v21 + v30 )
        rglString::rglString((rglString *)(v21 + v30), (const rglString *)(v26 + v30));
      v30 += 144;
    }
    while ( v28 != v30 );
    v21 += 144 * ((v29 - v26) / 0x90u) + 144;
  }
  *((_DWORD *)this + 167) = v21;
  std::vector<Face_texture>::vector((char *)this + 676, (char *)a2 + 676);
  v31 = *((_QWORD *)a2 + 88);
  v32 = *((_QWORD *)a2 + 89);
  v33 = *((_QWORD *)a2 + 86);
  v34 = *((_QWORD *)a2 + 87);
  v35 = *((_QWORD *)a2 + 91);
  *((_QWORD *)this + 90) = *((_QWORD *)a2 + 90);
  *((_QWORD *)this + 91) = v35;
  *((_QWORD *)this + 88) = v31;
  *((_QWORD *)this + 89) = v32;
  *((_QWORD *)this + 86) = v33;
  *((_QWORD *)this + 87) = v34;
}
