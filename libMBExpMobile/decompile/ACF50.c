/*
 * func-name: _ZNK12rglMeta_mesh11create_copyEb
 * func-address: 0xacf50
 * export-type: decompile
 * callers: 0x84bc8, 0xe0730, 0xe6180, 0xe93c4, 0xea630, 0xeafb4, 0x102f90, 0x113568, 0x1cfc24, 0x303cc8
 * callees: 0xa9fa0, 0xad160, 0x20ddcc, 0x20e0d8, 0x352b90
 */

int __fastcall rglMeta_mesh::create_copy(rglMeta_mesh *this, bool a2)
{
  int v3; // r10
  int v4; // r11
  int v5; // r0
  __int64 v6; // d16
  __int64 v7; // d17
  __int64 v8; // d21
  __int64 v9; // d18
  __int64 v10; // d19
  __int64 v11; // d17
  __int64 v12; // d18
  __int64 v13; // d19
  __int64 v14; // d20
  __int64 v15; // d21
  __int64 v16; // d22
  __int64 v17; // d23
  int v18; // r8
  int v19; // r12
  char *v20; // r4
  int v21; // r0
  int *v22; // r4
  int v23; // t1
  int v24; // r3
  _DWORD *v25; // r3
  int v26; // t1
  int *v27; // r5
  int v28; // lr
  unsigned int v29; // r2
  unsigned int v30; // r7
  unsigned int v31; // r7

  v3 = operator new(0x14Cu);
  v4 = 0;
  *(_QWORD *)v3 = 0;
  *(_DWORD *)(v3 + 8) = 0;
  *(_DWORD *)(v3 + 16) = 0;
  *(_DWORD *)(v3 + 20) = 0;
  *(_DWORD *)(v3 + 24) = 0;
  *(_DWORD *)(v3 + 32) = 0;
  *(_DWORD *)(v3 + 36) = 0;
  *(_DWORD *)(v3 + 40) = 0;
  *(_QWORD *)(v3 + 96) = 0;
  *(_QWORD *)(v3 + 104) = 0;
  *(_QWORD *)(v3 + 80) = 0;
  *(_QWORD *)(v3 + 88) = 0;
  *(_QWORD *)(v3 + 64) = 0;
  *(_QWORD *)(v3 + 72) = 0;
  *(_QWORD *)(v3 + 48) = 0;
  *(_QWORD *)(v3 + 56) = 0;
  rglString::rglString((rglString *)(v3 + 188));
  *(_DWORD *)(v3 + 112) = 0;
  *(_DWORD *)(v3 + 120) = 1065353216;
  *(_DWORD *)(v3 + 124) = 0;
  *(_DWORD *)(v3 + 128) = 0;
  *(_DWORD *)(v3 + 136) = 0;
  *(_DWORD *)(v3 + 140) = 1065353216;
  *(_DWORD *)(v3 + 144) = 0;
  *(_DWORD *)(v3 + 152) = 0;
  *(_DWORD *)(v3 + 156) = 0;
  *(_DWORD *)(v3 + 160) = 1065353216;
  *(_DWORD *)(v3 + 168) = 0;
  *(_DWORD *)(v3 + 184) = 0xFFFF;
  *(_DWORD *)(v3 + 172) = 0;
  *(_DWORD *)(v3 + 176) = 0;
  *(_DWORD *)(v3 + 116) = 0;
  rglString::operator=(v3 + 188, (char *)this + 188);
  v5 = *((_DWORD *)this + 28);
  *(_DWORD *)(v3 + 112) = v5;
  *(_DWORD *)(v3 + 48) = *((_DWORD *)this + 12);
  v6 = *((_QWORD *)this + 2);
  v7 = *((_QWORD *)this + 3);
  v8 = *((_QWORD *)this + 5);
  v9 = *(_QWORD *)this;
  v10 = *((_QWORD *)this + 1);
  *(_QWORD *)(v3 + 32) = *((_QWORD *)this + 4);
  *(_QWORD *)(v3 + 40) = v8;
  *(_QWORD *)(v3 + 16) = v6;
  *(_QWORD *)(v3 + 24) = v7;
  *(_QWORD *)v3 = v9;
  *(_QWORD *)(v3 + 8) = v10;
  *(_DWORD *)(v3 + 116) = *((_DWORD *)this + 29);
  *(_DWORD *)(v3 + 184) = *((_DWORD *)this + 46);
  v11 = *((_QWORD *)this + 22);
  v12 = *((_QWORD *)this + 19);
  v13 = *((_QWORD *)this + 20);
  v14 = *((_QWORD *)this + 17);
  v15 = *((_QWORD *)this + 18);
  v16 = *((_QWORD *)this + 15);
  v17 = *((_QWORD *)this + 16);
  *(_QWORD *)(v3 + 168) = *((_QWORD *)this + 21);
  *(_QWORD *)(v3 + 176) = v11;
  *(_QWORD *)(v3 + 152) = v12;
  *(_QWORD *)(v3 + 160) = v13;
  *(_QWORD *)(v3 + 136) = v14;
  *(_QWORD *)(v3 + 144) = v15;
  *(_QWORD *)(v3 + 120) = v16;
  *(_QWORD *)(v3 + 128) = v17;
  if ( v5 >= 1 )
  {
    v18 = v3 + 52;
    do
    {
      v19 = *(_DWORD *)(v18 + 12 * v4);
      v20 = (char *)this + 12 * v4;
      v23 = *((_DWORD *)v20 + 13);
      v22 = (int *)(v20 + 52);
      v21 = v23;
      v24 = v18 + 12 * v4;
      v26 = *(_DWORD *)(v24 + 4);
      v25 = (_DWORD *)(v24 + 4);
      v27 = v22 + 1;
      v28 = v22[1];
      v29 = (v26 - v19) >> 2;
      v30 = (v28 - v21) >> 2;
      if ( v29 >= v30 )
      {
        if ( v29 > v30 )
          *v25 = v19 + 4 * v30;
      }
      else
      {
        std::vector<rglMesh *>::_M_default_append(v18 + 12 * v4, v30 - v29);
        v21 = *v22;
        v28 = *v27;
      }
      v31 = 0;
      if ( v28 != v21 )
      {
        do
        {
          *(_DWORD *)(*(_DWORD *)(v18 + 12 * v4) + 4 * v31) = rglMesh::create_copy(*(rglMesh **)(v21 + 4 * v31));
          ++v31;
          v21 = *v22;
        }
        while ( v31 < (*v27 - *v22) >> 2 );
      }
      ++v4;
    }
    while ( v4 < *((_DWORD *)this + 28) );
  }
  return v3;
}
