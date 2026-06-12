/*
 * func-name: _ZNSt6vectorI13Face_instanceSaIS0_EE17_M_default_appendEj
 * func-address: 0x2691a4
 * export-type: decompile
 * callers: 0x24c8a8
 * callees: 0x20ddcc, 0x269534, 0x269a08, 0x352b90, 0x352e0c, 0x3890b0, 0x389350
 */

int __fastcall std::vector<Face_instance>::_M_default_append(int result, unsigned int a2)
{
  int v3; // r10
  const Face_instance *v4; // r4
  const Face_instance *v5; // r7
  int v6; // r2
  unsigned int v7; // r1
  Face_instance *v8; // r9
  unsigned int v9; // r2
  unsigned int v10; // r6
  unsigned int v11; // r0
  int v12; // r8
  Face_instance *v13; // r5
  unsigned int v14; // r8
  unsigned int v15; // r4
  _QWORD *v16; // r0
  _QWORD *v17; // r0
  _QWORD *v18; // r0
  _QWORD *v19; // r0
  _QWORD *v20; // r0
  _QWORD *v21; // r0
  _QWORD *v22; // r0
  Face_instance *v23; // r7
  Face_instance *v24; // r4
  unsigned int v25; // r5
  int *v26; // r4
  unsigned int v27; // r6
  char *v28; // r0
  char *v29; // r0
  char *v30; // r0
  char *v31; // r0
  char *v32; // r0
  char *v33; // r0
  char *v34; // r0
  unsigned int v35; // [sp+0h] [bp-48h]
  unsigned int v36; // [sp+4h] [bp-44h]

  v3 = result;
  if ( a2 )
  {
    v4 = *(const Face_instance **)(result + 4);
    if ( -373475417 * ((*(_DWORD *)(result + 8) - (int)v4) >> 5) >= a2 )
    {
      v26 = (int *)((char *)v4 + 732);
      v27 = a2;
      do
      {
        if ( v26 != &elf_hash_bucket[120] )
        {
          rglString::rglString((rglString *)(v26 - 183));
          rglString::rglString((rglString *)(v26 - 141));
          *(v26 - 3) = 0;
          v28 = (char *)(v26 - 146);
          *(_QWORD *)v28 = 0;
          *((_QWORD *)v28 + 1) = 0;
          *(v26 - 142) = 0;
          v29 = (char *)(v26 - 93);
          *(_QWORD *)v29 = 0;
          *((_QWORD *)v29 + 1) = 0;
          v30 = (char *)(v26 - 96);
          *(_QWORD *)v30 = 0;
          *((_QWORD *)v30 + 1) = 0;
          v31 = (char *)(v26 - 100);
          *(_QWORD *)v31 = 0;
          *((_QWORD *)v31 + 1) = 0;
          v32 = (char *)(v26 - 104);
          *(_QWORD *)v32 = 0;
          *((_QWORD *)v32 + 1) = 0;
          v33 = (char *)(v26 - 16);
          *(_QWORD *)v33 = 0;
          *((_QWORD *)v33 + 1) = 0;
          v34 = (char *)(v26 - 20);
          *(_QWORD *)v34 = 0;
          *((_QWORD *)v34 + 1) = 0;
          *(v26 - 12) = 0;
          *(v26 - 2) = 1065353216;
          *(_QWORD *)(v26 - 1) = 0;
          *(v26 - 4) = -1;
          *(v26 - 5) = -1;
          *(v26 - 6) = -1;
          *(v26 - 7) = -1;
          *(v26 - 8) = -1;
          *(v26 - 9) = -1;
          *(v26 - 10) = -1;
          *(v26 - 11) = -1;
        }
        v26 += 184;
        --v27;
      }
      while ( v27 );
      result = *(_DWORD *)(v3 + 4) + 736 * a2;
      *(_DWORD *)(v3 + 4) = result;
    }
    else
    {
      v5 = *(const Face_instance **)result;
      v6 = ((int)v4 - *(_DWORD *)result) >> 5;
      if ( 5835553 - -373475417 * v6 < a2 )
        sub_389350("vector::_M_default_append");
      v7 = -373475417 * v6;
      v8 = 0;
      v9 = v7;
      if ( v7 < a2 )
        v9 = a2;
      v10 = v7 + v9;
      if ( v7 + v9 < v7 || v7 + v9 > 0x590B21 )
        v10 = 5835553;
      if ( v10 )
      {
        if ( v10 >= 0x590B22 )
          sub_3890B0();
        v8 = (Face_instance *)operator new(736 * v10);
      }
      v11 = (unsigned int)v8;
      v36 = a2;
      if ( v5 != v4 )
      {
        v12 = -(int)v5;
        v13 = v8;
        do
        {
          if ( v13 )
            Face_instance::Face_instance(v13, v5);
          v5 = (const Face_instance *)((char *)v5 + 736);
          v13 = (Face_instance *)((char *)v13 + 736);
        }
        while ( v4 != v5 );
        v11 = (unsigned int)v8 + 736 * (((unsigned int)v4 + v12 - 736) / 0x2E0) + 736;
      }
      v14 = v36;
      v15 = v11 + 732;
      v35 = v11;
      do
      {
        if ( v15 != 732 )
        {
          rglString::rglString((rglString *)(v15 - 732));
          rglString::rglString((rglString *)(v15 - 564));
          *(_DWORD *)(v15 - 12) = 0;
          v16 = (_QWORD *)(v15 - 584);
          *v16 = 0;
          v16[1] = 0;
          *(_DWORD *)(v15 - 568) = 0;
          v17 = (_QWORD *)(v15 - 372);
          *v17 = 0;
          v17[1] = 0;
          v18 = (_QWORD *)(v15 - 384);
          *v18 = 0;
          v18[1] = 0;
          v19 = (_QWORD *)(v15 - 400);
          *v19 = 0;
          v19[1] = 0;
          v20 = (_QWORD *)(v15 - 416);
          *v20 = 0;
          v20[1] = 0;
          v21 = (_QWORD *)(v15 - 64);
          *v21 = 0;
          v21[1] = 0;
          v22 = (_QWORD *)(v15 - 80);
          *v22 = 0;
          v22[1] = 0;
          *(_DWORD *)(v15 - 48) = 0;
          *(_DWORD *)(v15 - 8) = 1065353216;
          *(_QWORD *)(v15 - 4) = 0;
          *(_DWORD *)(v15 - 16) = -1;
          *(_DWORD *)(v15 - 20) = -1;
          *(_DWORD *)(v15 - 24) = -1;
          *(_DWORD *)(v15 - 28) = -1;
          *(_DWORD *)(v15 - 32) = -1;
          *(_DWORD *)(v15 - 36) = -1;
          *(_DWORD *)(v15 - 40) = -1;
          *(_DWORD *)(v15 - 44) = -1;
        }
        v15 += 736;
        --v14;
      }
      while ( v14 );
      v23 = *(Face_instance **)v3;
      v24 = *(Face_instance **)(v3 + 4);
      if ( *(Face_instance **)v3 == v24 )
      {
        v25 = v36;
      }
      else
      {
        v25 = v36;
        do
        {
          Face_instance::~Face_instance(v23);
          v23 = (Face_instance *)((char *)v23 + 736);
        }
        while ( v24 != v23 );
        v23 = *(Face_instance **)v3;
      }
      if ( v23 )
        operator delete(v23);
      *(_DWORD *)v3 = v8;
      result = (int)v8 + 736 * v10;
      *(_DWORD *)(v3 + 4) = v35 + 736 * v25;
      *(_DWORD *)(v3 + 8) = result;
    }
  }
  return result;
}
