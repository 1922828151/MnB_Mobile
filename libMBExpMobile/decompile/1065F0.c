/*
 * func-name: _ZN7rglQuad20refresh_edge_normalsEv
 * func-address: 0x1065f0
 * export-type: decompile
 * callers: 0xdc644, 0x101d0c, 0x105e84, 0x105fe0, 0x1060c8, 0x106204, 0x106578, 0x1074e8
 * callees: 0x516b8, 0x3a1134
 */

float __fastcall rglQuad::refresh_edge_normals(float this)
{
  float v1; // r4
  int v2; // r1
  float *v3; // r6
  int v4; // r5
  float *v5; // r0
  float v6; // s2
  float v7; // s4
  float v8; // s14
  float v9; // s0
  float v10; // s6
  float v11; // s8
  float v12; // s12
  float v13; // s14
  float v14; // s10
  float v15; // s0
  float v16; // s4
  float v17; // s0
  float v18; // s0

  v1 = this;
  v2 = *(_DWORD *)(LODWORD(this) + 276);
  if ( v2 >= 1 )
  {
    v3 = (float *)(LODWORD(this) + 224);
    v4 = 0;
    do
    {
      v5 = (float *)(LODWORD(v1) + 16 * (++v4 % v2));
      v6 = v5[17] - *(v3 - 39);
      v7 = v5[18] - *(v3 - 38);
      v8 = *(float *)(LODWORD(v1) + 204);
      v9 = v5[19] - *(v3 - 37);
      v10 = *(float *)(LODWORD(v1) + 196);
      v11 = *(float *)(LODWORD(v1) + 200);
      v12 = v6 * v8;
      v13 = v7 * v8;
      v14 = v9 * v10;
      v15 = v11 * v9;
      v16 = (float)(v7 * v10) - (float)(v6 * v11);
      *(v3 - 3) = v15 - v13;
      *(v3 - 2) = v12 - v14;
      *(v3 - 1) = v16;
      v17 = (float)(v16 * v16)
          + (float)((float)((float)(v15 - v13) * (float)(v15 - v13)) + (float)((float)(v12 - v14) * (float)(v12 - v14)));
      *v3 = v17;
      if ( v17 <= 0.0 )
      {
        LODWORD(this) = v3 - 3;
        v18 = 0.0;
        *(v3 - 3) = 0.0;
        *(v3 - 2) = 1.0;
      }
      else
      {
        this = sqrtf(v17);
        *(v3 - 3) = (float)(1.0 / this) * *(v3 - 3);
        *(v3 - 2) = (float)(1.0 / this) * *(v3 - 2);
        v18 = (float)(1.0 / this) * *(v3 - 1);
      }
      *(v3 - 1) = v18;
      v3 += 4;
      v2 = *(_DWORD *)(LODWORD(v1) + 276);
    }
    while ( v4 < v2 );
  }
  return this;
}
