/*
 * func-name: _ZN12rglMeta_mesh22calculate_bounding_boxEv
 * func-address: 0x1f8058
 * export-type: decompile
 * callers: 0x1f75d4
 * callees: 0x516b8
 */

float __fastcall rglMeta_mesh::calculate_bounding_box(rglMeta_mesh *this)
{
  int v2; // lr
  float result; // r0
  int v4; // r12
  float v5; // s4
  float v6; // s0
  float v7; // s8
  float v8; // s2
  float v9; // s6
  float v10; // s10
  unsigned int v11; // r1
  float *v12; // r2
  float *v13; // r2
  float v14; // t1
  float *v15; // r0
  float v16; // s12
  float v17; // s12
  float v18; // s12
  float v19; // s12
  float v20; // s12
  float v21; // s12
  float *v22; // r0
  float v23; // s12
  float v24; // s12
  float v25; // s12
  float v26; // s12
  float v27; // s12
  float v28; // s12
  float v29; // s14
  float v30; // s10
  float v31; // s4

  v2 = 0;
  *(_DWORD *)this = 1287568416;
  *((_DWORD *)this + 1) = 1287568416;
  *((_DWORD *)this + 2) = 1287568416;
  result = -100000000.0;
  *((_DWORD *)this + 4) = -859915232;
  *((_DWORD *)this + 5) = -859915232;
  *((_DWORD *)this + 6) = -859915232;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  v4 = *((_DWORD *)this + 28);
  if ( v4 >= 1 )
  {
    v5 = 100000000.0;
    v6 = -100000000.0;
    v7 = 100000000.0;
    v8 = -100000000.0;
    v9 = -100000000.0;
    v10 = 100000000.0;
    do
    {
      v11 = 0;
      v12 = (float *)((char *)this + 12 * v2);
      v14 = v12[13];
      v13 = v12 + 13;
      result = v14;
      if ( *((_DWORD *)v13 + 1) != LODWORD(v14) )
      {
        do
        {
          v15 = *(float **)(LODWORD(result) + 4 * v11);
          v16 = v15[182];
          if ( v16 < v10 )
          {
            *(float *)this = v16;
            v10 = v16;
          }
          v17 = v15[183];
          if ( v17 < v7 )
          {
            *((float *)this + 1) = v17;
            v7 = v17;
          }
          v18 = v15[184];
          if ( v18 < v5 )
          {
            *((float *)this + 2) = v18;
            v5 = v18;
          }
          v19 = v15[182];
          if ( v19 > v9 )
          {
            *((float *)this + 4) = v19;
            v9 = v19;
          }
          v20 = v15[183];
          if ( v20 > v8 )
          {
            *((float *)this + 5) = v20;
            v8 = v20;
          }
          v21 = v15[184];
          if ( v21 > v6 )
          {
            *((float *)this + 6) = v21;
            v6 = v21;
          }
          v22 = *(float **)(*(_DWORD *)v13 + 4 * v11++);
          v23 = v22[186];
          if ( v23 < v10 )
          {
            *(float *)this = v23;
            v10 = v23;
          }
          v24 = v22[187];
          if ( v24 < v7 )
          {
            *((float *)this + 1) = v24;
            v7 = v24;
          }
          v25 = v22[188];
          if ( v25 < v5 )
          {
            *((float *)this + 2) = v25;
            v5 = v25;
          }
          v26 = v22[186];
          if ( v26 > v9 )
          {
            *((float *)this + 4) = v26;
            v9 = v26;
          }
          v27 = v22[187];
          if ( v27 > v8 )
          {
            *((float *)this + 5) = v27;
            v8 = v27;
          }
          v28 = v22[188];
          if ( v28 > v6 )
          {
            v6 = v22[188];
            *((float *)this + 6) = v28;
          }
          result = *v13;
        }
        while ( v11 < (*((_DWORD *)v13 + 1) - *(_DWORD *)v13) >> 2 );
      }
      ++v2;
    }
    while ( v2 < v4 );
    if ( v10 <= v9 )
    {
      v29 = v5 + v6;
      v30 = (float)(v10 + v9) * 0.5;
      v31 = (float)(v7 + v8) * 0.5;
      *((float *)this + 8) = v30;
      *((float *)this + 9) = v31;
      *((float *)this + 10) = v29 * 0.5;
      result = sqrtf(
                 (float)((float)((float)(v9 - v30) * (float)(v9 - v30)) + (float)((float)(v8 - v31) * (float)(v8 - v31)))
               + (float)((float)(v6 - (float)(v29 * 0.5)) * (float)(v6 - (float)(v29 * 0.5))));
      *((float *)this + 12) = result;
    }
  }
  return result;
}
