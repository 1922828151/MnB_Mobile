/*
 * func-name: _ZN10rglAI_mesh20compute_face_normalsEv
 * func-address: 0x10d0ac
 * export-type: decompile
 * callers: 0xdebec, 0xef92c
 * callees: 0x516b8
 */

float __fastcall rglAI_mesh::compute_face_normals(float this)
{
  int i; // r4
  float *v2; // r2
  float *v3; // r0
  float *v4; // r1
  float v5; // s2
  float v6; // s0
  float v7; // s4
  float v8; // s10
  float v9; // s6
  float v10; // s2
  float v11; // s12
  float v12; // s4
  float v13; // s8
  float v14; // s0
  float v15; // s6
  float v16; // s0
  float v17; // s4
  float v18; // s2
  float v19; // s0

  for ( i = *(_DWORD *)(LODWORD(this) + 68); i; i = *(_DWORD *)(i + 16) )
  {
    v2 = *(float **)(i + 52);
    v3 = *(float **)(i + 56);
    v4 = *(float **)(i + 60);
    v5 = v2[1];
    v6 = v2[2];
    v7 = v2[3];
    v8 = v4[3] - v7;
    v9 = v3[1] - v5;
    v10 = v4[1] - v5;
    v11 = v3[3] - v7;
    v12 = v4[2] - v6;
    v13 = v3[2] - v6;
    v14 = v9 * v8;
    v15 = v9 * v12;
    v16 = (float)(v11 * v10) - v14;
    v17 = (float)(v13 * v8) - (float)(v11 * v12);
    v18 = v15 - (float)(v13 * v10);
    *(float *)(i + 40) = v17;
    *(float *)(i + 44) = v16;
    *(float *)(i + 48) = v18;
    this = sqrtf((float)((float)(v17 * v17) + (float)(v16 * v16)) + (float)(v18 * v18));
    if ( this <= 1.0e-10 )
    {
      v19 = 0.0;
      *(_DWORD *)(i + 40) = 0;
      *(_DWORD *)(i + 44) = 1065353216;
    }
    else
    {
      *(float *)(i + 40) = (float)(1.0 / this) * *(float *)(i + 40);
      *(float *)(i + 44) = (float)(1.0 / this) * *(float *)(i + 44);
      v19 = (float)(1.0 / this) * *(float *)(i + 48);
    }
    *(float *)(i + 48) = v19;
  }
  return this;
}
