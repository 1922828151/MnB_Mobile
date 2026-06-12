/*
 * func-name: _ZN10rglAI_mesh25recompute_face_neighboursEv
 * func-address: 0xdebec
 * export-type: decompile
 * callers: 0xd6e20, 0x2c3f78
 * callees: 0x10d0ac
 */

int __fastcall rglAI_mesh::recompute_face_neighbours(rglAI_mesh *this)
{
  int i; // r1
  float v2; // s4
  float v3; // s6
  float v4; // s8
  int v5; // r2
  int v6; // r3
  _DWORD *v7; // r5
  float *v8; // r4
  int v9; // r4
  int v10; // lr
  int v11; // r4
  float v12; // s10
  float *j; // r1
  float *v14; // r2
  float *v15; // r3
  float v16; // s4
  float v17; // s6

  for ( i = *((_DWORD *)this + 17); i; i = *(_DWORD *)(i + 16) )
  {
    v2 = 0.0;
    *(_QWORD *)(i + 28) = 0;
    v3 = 0.0;
    *(_DWORD *)(i + 36) = 0;
    v4 = 0.0;
    v5 = *(_DWORD *)(i + 68);
    v6 = 0;
    if ( v5 >= 1 )
    {
      do
      {
        v7 = (_DWORD *)(i + 4 * v6);
        v8 = (float *)v7[13];
        *(float *)(i + 28) = v8[1] + v4;
        *(float *)(i + 32) = v8[2] + v3;
        *(float *)(i + 36) = v8[3] + v2;
        v7[18] = 0;
        v9 = *v7;
        if ( *(_DWORD *)(*v7 + 20) == 2 )
        {
          v10 = *(_DWORD *)(v9 + 12);
          v11 = *(_DWORD *)(v9 + 16);
          if ( v10 == i )
          {
            v7[18] = v11;
          }
          else if ( v11 == i )
          {
            v7[18] = v10;
          }
        }
        v5 = *(_DWORD *)(i + 68);
        ++v6;
        v3 = *(float *)(i + 32);
        v2 = *(float *)(i + 36);
        v4 = *(float *)(i + 28);
      }
      while ( v6 < v5 );
    }
    v12 = 1.0 / (float)v5;
    *(float *)(i + 28) = v12 * v4;
    *(float *)(i + 32) = v12 * v3;
    *(float *)(i + 36) = v12 * v2;
  }
  for ( j = (float *)*((_DWORD *)this + 13); j; j = *(float **)j )
  {
    v14 = (float *)*((_DWORD *)j + 1);
    v15 = (float *)*((_DWORD *)j + 2);
    v16 = (float)(v14[2] + v15[2]) * 0.5;
    v17 = (float)(v14[3] + v15[3]) * 0.5;
    j[14] = (float)(v14[1] + v15[1]) * 0.5;
    j[15] = v16;
    j[16] = v17;
  }
  return rglAI_mesh::compute_face_normals(this);
}
