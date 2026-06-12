/*
 * func-name: _ZN7rglMesh22recompute_bounding_boxEv
 * func-address: 0x10d82c
 * export-type: decompile
 * callers: 0x10d6a8, 0x112864, 0x113568, 0x114b14, 0x115158, 0x11b4f4, 0x1337e4, 0x1341cc, 0x1344a8, 0x13477c, 0x1369ec, 0x1b03ec, 0x1dd1c8, 0x1e1c5c, 0x1fd924, 0x1fda74, 0x1fdbc4, 0x1fdd18, 0x21ada0, 0x21bf8c, 0x2979c8, 0x2e3144, 0x308d3c, 0x30e76c, 0x318a24
 * callees: 0x516b8
 */

float __fastcall rglMesh::recompute_bounding_box(rglMesh *this)
{
  float result; // r0
  rglMesh *v3; // r1
  int v4; // r3
  float v5; // s2
  float v6; // s0
  int v7; // r2
  float v8; // s10
  float v9; // s6
  float v10; // s4
  float v11; // s8
  float *v12; // r3
  float v13; // s1
  float v14; // s14
  float v15; // s12
  bool v16; // fnf
  float v17; // s14
  float v18; // s2
  float v19; // s10

  *((_DWORD *)this + 182) = 1287568416;
  *((_DWORD *)this + 183) = 1287568416;
  *((_DWORD *)this + 184) = 1287568416;
  *((_DWORD *)this + 186) = -859915232;
  *((_DWORD *)this + 187) = -859915232;
  *((_DWORD *)this + 188) = -859915232;
  result = 0.0;
  *((_DWORD *)this + 194) = 0;
  *((_DWORD *)this + 190) = 0;
  *((_DWORD *)this + 191) = 0;
  *((_DWORD *)this + 192) = 0;
  v3 = this;
  if ( !*((_BYTE *)this + 401) )
  {
    v3 = this;
    do
      v3 = (rglMesh *)*((_DWORD *)v3 + 40);
    while ( !*((_BYTE *)v3 + 401) );
  }
  v4 = *((_DWORD *)v3 + 91);
  if ( *((_DWORD *)v3 + 92) != v4 )
  {
    v5 = 100000000.0;
    v6 = -100000000.0;
    v7 = 4;
    v8 = 100000000.0;
    v9 = -100000000.0;
    v10 = -100000000.0;
    v11 = 100000000.0;
    do
    {
      v12 = (float *)(v4 + v7);
      v7 += 24;
      ++LODWORD(result);
      v13 = *(v12 - 1);
      v14 = *v12;
      v15 = v12[1];
      v16 = *v12 < v8;
      if ( v13 < v11 )
      {
        *((float *)this + 182) = v13;
        v11 = v13;
      }
      if ( v16 )
      {
        *((float *)this + 183) = v14;
        v8 = v14;
      }
      if ( v15 < v5 )
      {
        *((float *)this + 184) = v15;
        v5 = v15;
      }
      if ( v13 > v10 )
      {
        *((float *)this + 186) = v13;
        v10 = v13;
      }
      if ( v14 > v9 )
      {
        *((float *)this + 187) = v14;
        v9 = v14;
      }
      if ( v15 > v6 )
      {
        *((float *)this + 188) = v15;
        v6 = v15;
      }
      v4 = *((_DWORD *)v3 + 91);
    }
    while ( LODWORD(result) < -1431655765 * ((*((_DWORD *)v3 + 92) - v4) >> 3) );
    if ( v11 <= v10 )
    {
      v17 = v5 + v6;
      v18 = (float)(v8 + v9) * 0.5;
      v19 = (float)(v11 + v10) * 0.5;
      *((float *)this + 190) = v19;
      *((float *)this + 191) = v18;
      *((float *)this + 192) = v17 * 0.5;
      result = sqrtf(
                 (float)((float)((float)(v10 - v19) * (float)(v10 - v19))
                       + (float)((float)(v9 - v18) * (float)(v9 - v18)))
               + (float)((float)(v6 - (float)(v17 * 0.5)) * (float)(v6 - (float)(v17 * 0.5))));
      *((float *)this + 194) = result;
    }
  }
  return result;
}
