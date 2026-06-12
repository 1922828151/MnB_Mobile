/*
 * func-name: _ZN14Network_buffer13read_vec3unitERKiRKfS3_
 * func-address: 0xc2718
 * export-type: decompile
 * callers: 0xb7998
 * callees: 0x516b8
 */

int __fastcall Network_buffer::read_vec3unit(
        Network_buffer *this,
        const int *a2,
        const float *a3,
        float *a4,
        float *a5)
{
  int v6; // r6
  int v7; // lr
  int result; // r0
  int v9; // r10
  int v10; // r6
  int v12; // r2
  char v13; // r0
  int v14; // r3
  unsigned int v15; // r1
  unsigned int v16; // r7
  const int *v17; // r8
  int v18; // r7
  int v19; // r8
  int v20; // r7
  unsigned int v21; // r12
  int v22; // r0
  int v23; // r1
  int v24; // r0
  int v25; // r2
  unsigned int v26; // r7
  unsigned int v27; // r6
  int v28; // r0
  float v29; // s4
  float v30; // s0
  float v31; // s2
  float v32; // s6
  float v33; // s18
  float v34; // s20
  float v35; // s0
  float v36; // s16
  float v37; // r0
  float v38; // s0
  int v39; // r0
  int v40; // r2
  int v41; // r7
  unsigned int v42; // r3

  *(_QWORD *)this = 0;
  *((_DWORD *)this + 2) = 0;
  v6 = *(_DWORD *)a3;
  v7 = a2[380];
  result = a2[379];
  if ( v7 + 2 * *(_DWORD *)a3 < result )
  {
    v9 = a2[378];
    if ( v6 == 32 )
    {
      v10 = 0;
      v12 = 0;
      do
      {
        v13 = v7 & 7;
        v14 = 8 - (v7 & 7);
        if ( 64 - v10 < v14 )
          v14 = 64 - v10;
        if ( v14 >= 8 - (v12 & 7) )
          v14 = 8 - (v12 & 7);
        v10 += v14;
        v15 = *(unsigned __int8 *)(v9 + (v7 >> 3));
        v7 += v14;
        v16 = *((unsigned __int8 *)this + (v12 >> 3)) & ((*((_DWORD *)&basic_game + v14 + 7606) << (v12 & 7)) ^ 0xFF)
            | ((v15 & (*((_DWORD *)&basic_game + v14 + 7606) << v13)) >> v13 << (v12 & 7));
        *((_BYTE *)this + (v12 >> 3)) = *((_BYTE *)this + (v12 >> 3))
                                      & ~(*((_BYTE *)&basic_game + 4 * v14 + 30424) << (v12 & 7))
                                      | ((v15 & (*((_DWORD *)&basic_game + v14 + 7606) << v13)) >> v13 << (v12 & 7));
        v12 += v14;
        *((_DWORD *)a2 + 380) = v7;
      }
      while ( v10 < 64 );
      v17 = a2;
      if ( v12 < 0 && (unsigned __int8)v16 >> ((v12 + 7) & 7) )
      {
        do
        {
          v18 = 8 - (v12 & 7);
          if ( v18 > -v12 )
            v18 = -v12;
          *((_BYTE *)this + (v12 >> 3)) |= *((_BYTE *)&basic_game + 4 * v18 + 30424) << (v12 & 7);
          v12 += v18;
        }
        while ( v12 < 0 );
      }
    }
    else
    {
      v19 = v7 >> 5;
      v20 = 32 - (a2[380] & 0x1F);
      if ( v6 < v20 )
        v20 = *(_DWORD *)a3;
      v21 = (unsigned int)(*(_DWORD *)(v9 + 4 * v19) & (*((_DWORD *)&basic_game + v20 + 7606) << (v7 & 0x1F))) >> (v7 & 0x1F);
      if ( v20 < (unsigned int)v6 )
      {
        v22 = *((_DWORD *)&basic_game + v6 - v20 + 7606);
        v21 = v21 & ~(v22 << v20) | ((*(_DWORD *)(v9 + 4 * v19 + 4) & v22) << v20);
      }
      v17 = a2;
      if ( v6 < 0 && v21 >> (v6 - 1) )
        v21 |= ((_DWORD *)&basic_game - v6)[7606] << v6;
      v23 = v7 + v6;
      *((_DWORD *)v17 + 380) = v7 + v6;
      v24 = (v7 + v6) & 0x1F;
      v25 = *(_DWORD *)a3;
      v26 = 32 - v24;
      if ( v25 < 32 - v24 )
        v26 = v25;
      v27 = (unsigned int)(*(_DWORD *)(v9 + 4 * (v23 >> 5)) & (*((_DWORD *)&basic_game + v26 + 7606) << v24)) >> v24;
      if ( v26 < v25 )
      {
        v28 = *((_DWORD *)&basic_game + v25 - v26 + 7606);
        v27 = v27 & ~(v28 << v26) | ((*(_DWORD *)(v9 + 4 * (v23 >> 5) + 4) & v28) << v26);
      }
      if ( v25 < 0 && v27 >> (v25 - 1) )
        v27 |= ((_DWORD *)&basic_game - v25)[7606] << v25;
      *((_DWORD *)v17 + 380) = v23 + v25;
      v29 = *a5;
      v30 = (float)v21 * *a5;
      v31 = (float)v27 * *a5;
      v32 = *a4;
      *((_DWORD *)this + 3) = 0;
      *(float *)this = v30 + v32;
      *((float *)this + 1) = v31 + v32;
      *((float *)this + 2) = (float)(v29 * 0.0) + v32;
    }
    v33 = *(float *)this;
    v34 = *((float *)this + 1);
    v35 = (float)(v33 * v33) + (float)(v34 * v34);
    if ( v35 <= 1.0 )
    {
      v38 = 1.0 - v35;
      v36 = sqrtf(v38);
    }
    else
    {
      v36 = 0.0;
      *((_DWORD *)this + 2) = 0;
      v37 = sqrtf(v35 + 0.0);
      v38 = v37;
      if ( v37 <= 1.0e-10 )
      {
        *(_DWORD *)this = 0;
        *((_DWORD *)this + 1) = 1065353216;
      }
      else
      {
        v38 = 1.0 / v37;
        v36 = (float)(1.0 / v37) * 0.0;
        *(float *)this = (float)(1.0 / v37) * v33;
        *((float *)this + 1) = (float)(1.0 / v37) * v34;
      }
    }
    *((float *)this + 2) = v36;
    v39 = v17[380];
    v40 = v17[378];
    v41 = 32 - (v39 & 0x1F);
    if ( v41 != 1 && (v39 & 0x1F) != 32 )
      v41 = 1;
    v42 = (unsigned int)(*(_DWORD *)(v40 + 4 * (v39 >> 5)) & (*((_DWORD *)&basic_game + v41 + 7606) << (v39 & 0x1F))) >> (v39 & 0x1F);
    if ( !v41 )
      v42 = *(_DWORD *)(v40 + 4 * (v39 >> 5) + 4) & dword_7B8FE4 | v42 & ~dword_7B8FE4;
    result = v39 + 1;
    if ( v42 )
      v38 = -v36;
    *((_DWORD *)v17 + 380) = result;
    if ( v42 )
      *((float *)this + 2) = v38;
  }
  return result;
}
