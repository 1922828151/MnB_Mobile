/*
 * func-name: _ZN16rglManifold_body9set_frameERK15rglMatrix_frame
 * func-address: 0x1d65b4
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglManifold_body::set_frame(_DWORD *a1, float *a2)
{
  int v2; // r12
  unsigned int v3; // r4
  int v4; // r2
  int v5; // lr
  float v6; // s10
  float v7; // s3
  float v8; // s2
  float *v9; // r3
  float v10; // s12
  float v11; // s0
  float v12; // s2
  float v13; // s4

  v2 = a1[17];
  if ( a1[18] != v2 )
  {
    v3 = 0;
    v4 = 4;
    do
    {
      v5 = a1[20];
      ++v3;
      v6 = *(float *)(v5 + v4 - 4);
      v7 = *(float *)(v5 + v4);
      v8 = *(float *)(v5 + v4 + 4);
      v9 = (float *)(v2 + v4);
      v4 += 16;
      v10 = v8 * a2[10];
      v11 = (float)((float)(*a2 * v6) + (float)(a2[4] * v7)) + (float)(a2[8] * v8);
      v12 = a2[13] + (float)((float)((float)(v6 * a2[1]) + (float)(v7 * a2[5])) + (float)(v8 * a2[9]));
      v13 = a2[14] + (float)((float)((float)(v6 * a2[2]) + (float)(v7 * a2[6])) + v10);
      *(v9 - 1) = a2[12] + v11;
      *v9 = v12;
      v9[1] = v13;
      v2 = a1[17];
    }
    while ( v3 < (a1[18] - v2) >> 4 );
  }
  return (*(int (__fastcall **)(_DWORD *))(*a1 + 60))(a1);
}
