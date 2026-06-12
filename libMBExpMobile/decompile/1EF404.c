/*
 * func-name: _ZNK9rglCamera21get_projection_matrixEv
 * func-address: 0x1ef404
 * export-type: decompile
 * callers: 0x1ed040, 0x1edc24, 0x1edfec
 * callees: none
 */

int __fastcall rglCamera::get_projection_matrix(int this, int a2)
{
  float v2; // s8
  float v3; // s10
  float v4; // s4
  float v5; // s6
  float v6; // s0
  float v7; // s2
  float v8; // s12
  float v9; // s14
  float v10; // s1
  float v11; // s10
  float v12; // s3
  float v13; // s6
  float v14; // s5
  float v15; // s7
  float v16; // s9
  float v17; // s0
  float v18; // s8
  float v19; // s4
  float v20; // s6
  float v21; // s2
  float v22; // s0
  float v23; // s14
  float v24; // s12
  float v25; // s3
  float v26; // s1
  float v27; // s10
  float v28; // s0
  float v29; // s12
  float v30; // s1
  float v31; // s3
  float v32; // s5
  float v33; // s14

  v2 = *(float *)(a2 + 264);
  v3 = *(float *)(a2 + 268);
  v4 = *(float *)(a2 + 272);
  v5 = *(float *)(a2 + 276);
  v6 = *(float *)(a2 + 280);
  v7 = *(float *)(a2 + 284);
  if ( *(_BYTE *)(a2 + 1) )
  {
    if ( *(_BYTE *)a2 )
    {
      v8 = v3 - v2;
      v9 = v6 + v6;
      v10 = v4 - v5;
      v11 = v2 + v3;
      v12 = v5 - v4;
      v13 = v5 + v4;
      v14 = v7 - v6;
      v15 = v6 - v7;
      v16 = (float)(v6 + v6) / v8;
      v17 = v6 * v7;
      *(float *)this = v16;
      v18 = v9 / v10;
      v19 = v11 / v8;
      v20 = v13 / v12;
      v21 = v7 / v14;
      v22 = v17 / v15;
LABEL_6:
      *(_DWORD *)(this + 4) = 0;
      *(_DWORD *)(this + 8) = 0;
      *(_DWORD *)(this + 12) = 0;
      *(_DWORD *)(this + 16) = 0;
      *(float *)(this + 20) = v18;
      *(_DWORD *)(this + 24) = 0;
      *(_DWORD *)(this + 28) = 0;
      *(float *)(this + 32) = v19;
      *(float *)(this + 36) = v20;
      *(float *)(this + 40) = v21;
      *(_DWORD *)(this + 44) = -1082130432;
      *(_DWORD *)(this + 48) = 0;
      *(_DWORD *)(this + 52) = 0;
      *(float *)(this + 56) = v22;
      *(_DWORD *)(this + 60) = 0;
      return this;
    }
    v29 = 2.0;
    v30 = v3 - v2;
    v31 = v4 - v5;
    v32 = 1.0;
    v33 = v7 - v6;
  }
  else
  {
    if ( *(_BYTE *)a2 )
    {
      v23 = v4 - v5;
      v24 = v3 - v2;
      v25 = v2 + v3;
      v26 = v6 + v6;
      v27 = v6 - v7;
      v28 = v6 * v7;
      v20 = (float)(v5 + v4) / (float)(v4 - v5);
      v18 = v26 / v23;
      v19 = v25 / v24;
      v21 = v7 / v27;
      v22 = v28 / v27;
      *(float *)this = v26 / v24;
      goto LABEL_6;
    }
    v29 = 2.0;
    v30 = v3 - v2;
    v31 = v4 - v5;
    v32 = 1.0;
    v33 = v6 - v7;
  }
  *(float *)this = v29 / v30;
  *(_DWORD *)(this + 4) = 0;
  *(_DWORD *)(this + 8) = 0;
  *(_DWORD *)(this + 12) = 0;
  *(_DWORD *)(this + 16) = 0;
  *(float *)(this + 20) = v29 / v31;
  *(_QWORD *)(this + 24) = 0;
  *(_QWORD *)(this + 32) = 0;
  *(float *)(this + 40) = v32 / v33;
  *(_DWORD *)(this + 44) = 0;
  *(_DWORD *)(this + 60) = 1065353216;
  *(float *)(this + 48) = (float)(v2 + v3) / (float)(v2 - v3);
  *(float *)(this + 52) = (float)(v5 + v4) / (float)(v5 - v4);
  *(float *)(this + 56) = v6 / v33;
  return this;
}
