/*
 * func-name: _ZN13Face_instance28produce_vertex_map_from_meshER14Vertex_map_reciPK7rglMesh
 * func-address: 0x10dcd8
 * export-type: decompile
 * callers: 0x10daf4
 * callees: 0x352714
 */

int __fastcall Face_instance::produce_vertex_map_from_mesh(int a1, int a2, int a3, int a4)
{
  int v5; // r8
  int v6; // r10
  int v7; // r7
  int v8; // r0
  int v9; // r11
  int v10; // r5
  unsigned int v11; // r4
  int *v12; // r11
  unsigned int v13; // r0
  int v14; // r3
  int result; // r0
  int v16; // r3
  int v17; // r5
  float v18; // s2
  int v19; // r0
  int i; // r4
  float *v21; // r4
  float v22; // s4
  float v23; // s8
  float v24; // s6
  bool v25; // nf
  float *v26; // r4
  float v27; // s8
  float v28; // s6
  float v29; // s4

  v5 = **(_DWORD **)(*(_DWORD *)(a1 + 312) + 52);
  v6 = *(_DWORD *)(v5 + 364);
  v7 = *(_DWORD *)(v5 + 368);
  v8 = a4;
  if ( !*(_BYTE *)(a4 + 401) )
  {
    v8 = a4;
    do
      v8 = *(_DWORD *)(v8 + 160);
    while ( !*(_BYTE *)(v8 + 401) );
  }
  v9 = a2 + 4 * a3;
  v10 = *(_DWORD *)(v8 + 368) - *(_DWORD *)(v8 + 364);
  v11 = -1431655765 * (v10 >> 3);
  *(_DWORD *)(v9 + 144) = v11;
  v12 = (int *)(v9 + 144);
  v14 = (unsigned __int64)v11 >> 30;
  v13 = -1431655764 * (v10 >> 3);
  if ( !is_mul_ok(4u, v11) )
    v14 = 1;
  if ( v14 )
    v13 = -1;
  result = operator new[](v13);
  v12[5] = result;
  if ( v10 >= 1 )
  {
    v16 = 0;
    do
    {
      v17 = 0;
      if ( v7 - v6 >= 1 )
      {
        v18 = 100000.0;
        v19 = 0;
        v17 = 0;
        do
        {
          for ( i = a4; !*(_BYTE *)(i + 401); i = *(_DWORD *)(i + 160) )
            ;
          v21 = (float *)(*(_DWORD *)(i + 364) + 24 * v16);
          v22 = *v21;
          v23 = v21[1];
          v24 = v21[2];
          v25 = *v21 < 0.0;
          v26 = (float *)(*(_DWORD *)(v5 + 364) + 24 * v19);
          v27 = (float)(v23 - v26[1]) * (float)(v23 - v26[1]);
          v28 = (float)(v24 - v26[2]) * (float)(v24 - v26[2]);
          if ( v25 )
            v22 = -v22;
          v29 = (float)((float)((float)(v22 - *v26) * (float)(v22 - *v26)) + v27) + v28;
          if ( v29 < v18 )
          {
            v18 = v29;
            v17 = v19;
          }
          ++v19;
        }
        while ( v19 < -1431655765 * ((v7 - v6) >> 3) );
      }
      *(_DWORD *)(v12[5] + 4 * v16++) = v17;
      result = *v12;
    }
    while ( v16 < *v12 );
  }
  return result;
}
